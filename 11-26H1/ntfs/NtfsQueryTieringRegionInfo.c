/*
 * XREFs of NtfsQueryTieringRegionInfo @ 0x1400C2EDC
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x140176AE4 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1400D4278 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryTieringRegionInfo(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // r13
  unsigned int v6; // esi
  int v7; // edi
  _DWORD *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  _QWORD *v17; // rcx
  char v19; // [rsp+A0h] [rbp+8h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 104);
  v6 = 0;
  v19 = 0;
  Entry = 0LL;
  v7 = NtfsCallQueryTieringRegionIoctl(a1, v5, 0, 0, 0, 0, 0LL, (__int64)&Entry, (__int64)&v19, 0LL);
  v8 = Entry;
  if ( v7 >= 0 )
  {
    a2[5] = *((_QWORD *)Entry + 2);
    while ( v6 < v8[7] )
    {
      v9 = 8LL * v6;
      v10 = *a3 - *(_QWORD *)&v8[v9 + 8];
      if ( *a3 == *(_QWORD *)&v8[v9 + 8] )
        v10 = a3[1] - *(_QWORD *)&v8[v9 + 10];
      if ( !v10 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4E745472u);
        v12 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v7 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x463DFu);
          break;
        }
        v13 = (__int64)(*(unsigned int *)(v5 + 480) + *(_QWORD *)&v8[v9 + 12]) >> *(_BYTE *)(v5 + 488);
        PoolWithTag[2] = v13;
        v14 = (__int64)(*(unsigned int *)(v5 + 480) + *(_QWORD *)&v8[v9 + 14]) >> *(_BYTE *)(v5 + 488);
        PoolWithTag[4] = v14;
        v15 = v14 + v13 - 1;
        v12[3] = v15;
        v16 = *(_QWORD *)(v5 + 296);
        if ( v13 < v16 )
        {
          if ( v15 >= v16 )
          {
            v12[3] = v16 - 1;
            v14 = v16 - v13;
            v12[4] = v16 - v13;
          }
          a2[4] += v14;
          v17 = (_QWORD *)a2[10];
          if ( (_QWORD *)*v17 != a2 + 9 )
            __fastfail(3u);
          *v12 = a2 + 9;
          v12[1] = v17;
          *v17 = v12;
          a2[10] = v12;
        }
        else
        {
          ExFreePoolWithTag(v12, 0);
        }
      }
      ++v6;
    }
  }
  if ( v8 )
  {
    if ( v19 )
      ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v8);
    else
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v7;
}
