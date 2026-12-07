/*
 * XREFs of SmHwAcceleratorParitionCtxCreate
 * Callers:
 *     SmHwAcceleratorMgrCreatePartitionAccelerators
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionEx
 *     ExReleaseRundownProtection_0
 *     InterlockedPushListSList
 *     memset_0
 *     SmAllocEx
 *     SmHwInitializeAccelDescriptor
 */

__int64 __fastcall SmHwAcceleratorParitionCtxCreate(_QWORD *a1, __int64 a2, int a3)
{
  _EX_RUNDOWN_REF *v3; // r15
  __int64 v4; // rbp
  BOOLEAN v6; // al
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r12
  unsigned __int64 v12; // r13
  unsigned int v13; // r8d
  unsigned __int64 v14; // r14
  char *v15; // rax
  char *v16; // rbx
  unsigned __int64 v17; // rcx
  char *v18; // r12
  _SLIST_ENTRY *v19; // rax
  char *v20; // rcx
  unsigned __int64 v21; // r14
  __int64 v22; // rsi
  unsigned __int64 v23; // r15
  ULONG Count; // [rsp+20h] [rbp-48h]
  _SLIST_ENTRY *List; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp+20h]

  v3 = (_EX_RUNDOWN_REF *)(a2 + 32);
  v4 = a3;
  v28 = 0LL;
  v6 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 32));
  v8 = v6;
  if ( v6 )
  {
    if ( (_DWORD)v4
      || (LOBYTE(v7) = 1, v9 = AccelShareAddressSpaceWithResource(*(_QWORD *)(a2 + 16), v7, (__int64)&v28), v9 >= 0) )
    {
      v10 = *(unsigned int *)(a2 + 64);
      v11 = ((int)v10 + *(_DWORD *)(a2 + 4 * v4 + 48) - 1) / (unsigned int)v10;
      v12 = ((unsigned int)(*(_DWORD *)(a2 + 40) * *(_DWORD *)(a2 + 64)) + 47LL) & 0xFFFFFFFFFFFFFFF0uLL;
      Count = ((int)v10 + *(_DWORD *)(a2 + 4 * v4 + 48) - 1) / (unsigned int)v10;
      v13 = *(_DWORD *)(a2 + 44) | 0x80000000;
      v14 = (v11 * v10 * *(unsigned int *)(a2 + 4 * v4 + 56) + 95) & 0xFFFFFFFFFFFFFFF0uLL;
      v29 = v12 * v11;
      v15 = (char *)SmAllocEx(v12 * v11 + v14, 'cAms', v13);
      v16 = v15;
      if ( v15 )
      {
        memset_0(v15, 0, 0x50uLL);
        v17 = v29;
        *((_DWORD *)v16 + 14) = v11;
        v18 = v16 + 80;
        *((_QWORD *)v16 + 4) = a2;
        *((_DWORD *)v16 + 15) = v4;
        *((_QWORD *)v16 + 5) = v28;
        v19 = (_SLIST_ENTRY *)&v16[v14];
        v20 = &v16[v14 + v17];
        *((_QWORD *)v16 + 6) = 0LL;
        v21 = (unsigned __int64)&v16[v14 + v12];
        List = v19;
        v22 = (__int64)v19;
        if ( v21 < (unsigned __int64)v20 )
        {
          v23 = (unsigned __int64)v20;
          do
          {
            *(_QWORD *)v22 = v21;
            *(_QWORD *)(v22 + 8) = v16;
            *(_QWORD *)(v22 + 16) = v18;
            SmHwInitializeAccelDescriptor(v22, a2, v4);
            v22 = v21;
            v21 += v12;
            v18 += (unsigned int)(*(_DWORD *)(a2 + 64) * *(_DWORD *)(a2 + 4 * v4 + 56));
          }
          while ( v21 < v23 );
          v3 = (_EX_RUNDOWN_REF *)(a2 + 32);
        }
        *(_QWORD *)v22 = 0LL;
        *(_QWORD *)(v22 + 8) = v16;
        *(_QWORD *)(v22 + 16) = v18;
        SmHwInitializeAccelDescriptor(v22, a2, v4);
        InterlockedPushListSList((PSLIST_HEADER)v16 + 1, List, (PSLIST_ENTRY)v22, Count);
        ExAcquireRundownProtectionEx((PEX_RUNDOWN_REF)v16 + 6, Count);
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v16 + 4) + 68LL));
        v8 = 0;
        v28 = 0LL;
        *a1 = v16;
        v9 = 0;
      }
      else
      {
        v9 = -1073741670;
      }
    }
  }
  else
  {
    v9 = -1073741431;
  }
  if ( v28 )
  {
    AccelStopSharingAddressSpaceWithResource();
  }
  if ( v8 )
  {
    ExReleaseRundownProtection_0(v3);
  }
  return (unsigned int)v9;
}
