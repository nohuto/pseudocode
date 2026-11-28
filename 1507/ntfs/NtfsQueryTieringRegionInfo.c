/*
 * XREFs of NtfsQueryTieringRegionInfo @ 0x1C0164A40
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C012A3E8 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0176968 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryTieringRegionInfo(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // r13
  int v6; // esi
  _DWORD *v7; // rbx
  unsigned int i; // edi
  __int64 v9; // r14
  __int64 v10; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  _QWORD *v17; // rcx
  ULONG v19; // [rsp+48h] [rbp-40h]
  char v20; // [rsp+90h] [rbp+8h] BYREF
  PVOID Entry; // [rsp+A8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  Entry = 0LL;
  v6 = NtfsCallQueryTieringRegionIoctl(v5, 0, 0, 0, 0, 0LL, (__int64)&Entry, (__int64)&v20, 0LL, v19);
  v7 = Entry;
  if ( v6 >= 0 )
  {
    a2[4] = *((_QWORD *)Entry + 2);
    for ( i = 0; i < v7[7]; ++i )
    {
      v9 = 8LL * i;
      v10 = *a3 - *(_QWORD *)&v7[v9 + 8];
      if ( *a3 == *(_QWORD *)&v7[v9 + 8] )
        v10 = a3[1] - *(_QWORD *)&v7[v9 + 10];
      if ( !v10 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x4246744Eu);
        v12 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v6 = -1073741670;
          break;
        }
        PoolWithTag[2] = (__int64)(*(unsigned int *)(v5 + 464) + *(_QWORD *)&v7[v9 + 12]) >> *(_BYTE *)(v5 + 472);
        v13 = (__int64)(*(unsigned int *)(v5 + 464) + *(_QWORD *)&v7[v9 + 14]) >> *(_BYTE *)(v5 + 472);
        PoolWithTag[4] = v13;
        v14 = v13 + PoolWithTag[2] - 1LL;
        PoolWithTag[3] = v14;
        v15 = *(_QWORD *)(v5 + 280);
        if ( v12[2] < v15 )
        {
          if ( v14 >= v15 )
          {
            v16 = v15 - 1;
            v12[3] = v16;
            v12[4] = v16 - v12[2] + 1;
          }
          a2[3] += v12[4];
          v17 = (_QWORD *)a2[9];
          *v12 = a2 + 8;
          v12[1] = v17;
          if ( (_QWORD *)*v17 != a2 + 8 )
            __fastfail(3u);
          *v17 = v12;
          a2[9] = v12;
        }
        else
        {
          ExFreePoolWithTag(v12, 0);
        }
      }
    }
  }
  if ( v7 )
  {
    if ( v20 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v7);
    else
      ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v6;
}
