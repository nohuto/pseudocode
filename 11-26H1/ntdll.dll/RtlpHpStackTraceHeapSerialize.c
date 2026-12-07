/*
 * XREFs of RtlpHpStackTraceHeapSerialize
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockShared
 *     RtlLockHeap
 *     RtlpHpStackTraceAllocFindMapping
 *     RtlpHpStackTraceHeapGetContext
 *     RtlpWalkHeapInternal
 *     RtlReleaseSRWLockShared
 *     RtlUnlockHeap
 */

__int64 __fastcall RtlpHpStackTraceHeapSerialize(_QWORD *HeapHandle, __int64 a2)
{
  NTSTATUS Context; // eax
  _RTL_SRWLOCK *v5; // rsi
  __int64 v6; // rcx
  int v7; // edi
  __int64 Mapping; // rax
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int128 *, __int64, __int64); // rax
  __int128 v12; // [rsp+20h] [rbp-49h] BYREF
  __int64 v13; // [rsp+30h] [rbp-39h]
  _RTL_SRWLOCK *v14; // [rsp+38h] [rbp-31h] BYREF
  __int128 v15; // [rsp+40h] [rbp-29h] BYREF
  __int128 v16; // [rsp+50h] [rbp-19h]
  __int128 v17; // [rsp+60h] [rbp-9h]
  __int128 v18; // [rsp+70h] [rbp+7h] BYREF
  __int128 v19; // [rsp+80h] [rbp+17h]

  v14 = 0LL;
  v13 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Context = RtlpHpStackTraceHeapGetContext((__int64)HeapHandle, 0, (PVOID *)&v14);
  v5 = v14;
  *(_QWORD *)&v18 = 524290LL;
  *((_QWORD *)&v18 + 1) = HeapHandle;
  if ( Context < 0 )
  {
    v5 = 0LL;
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    *((_QWORD *)&v19 + 1) = HeapHandle[16] << 12;
    *((_QWORD *)&v19 + 1) += HeapHandle[11] << 12;
    *(_QWORD *)&v19 = HeapHandle[17] << 12;
    *(_QWORD *)&v19 = (HeapHandle[12] << 12) + v19;
  }
  else
  {
    v6 = HeapHandle[72] - HeapHandle[84];
    *((_QWORD *)&v19 + 1) = HeapHandle[71];
    *(_QWORD *)&v19 = v6;
  }
  v7 = (*(__int64 (__fastcall **)(__int128 *, __int64, _QWORD))(a2 + 16))(&v18, 32LL, *(_QWORD *)(a2 + 24));
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    RtlLockHeap(HeapHandle);
    while ( (int)RtlpWalkHeapInternal((__int64)HeapHandle, (__int64)&v15, 1) >= 0 )
    {
      if ( (BYTE2(v16) & 1) != 0 )
      {
        v13 = *((_QWORD *)&v15 + 1);
        v12 = (unsigned __int64)v15;
        if ( v5 )
        {
          RtlAcquireSRWLockShared(v5 + 1);
          ++*(_DWORD *)&v5->0;
          Mapping = RtlpHpStackTraceAllocFindMapping((__int64)v5, v15);
          if ( Mapping )
          {
            *((_QWORD *)&v12 + 1) = *(_QWORD *)(Mapping + 16);
          }
          --*(_DWORD *)&v5->0;
          RtlReleaseSRWLockShared(v5 + 1);
        }
        v7 = (*(__int64 (__fastcall **)(__int128 *, __int64, _QWORD))(a2 + 16))(&v12, 24LL, *(_QWORD *)(a2 + 24));
        if ( v7 < 0 )
        {
          goto LABEL_18;
        }
      }
    }
    v9 = *(_QWORD *)(a2 + 24);
    v10 = *(__int64 (__fastcall **)(__int128 *, __int64, __int64))(a2 + 16);
    v12 = 0x1234CDEFuLL;
    v13 = 0xFFFFFFFFLL;
    v7 = v10(&v12, 24LL, v9);
    if ( v7 >= 0 )
    {
      v7 = 0;
    }
LABEL_18:
    RtlUnlockHeap(HeapHandle);
  }
  return (unsigned int)v7;
}
