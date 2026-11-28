/*
 * XREFs of TxfFsctlGetTransactedVersion @ 0x1400FED50
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x140035968 (TxfDereferenceForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall TxfFsctlGetTransactedVersion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  int v6; // r15d
  __int64 v7; // r13
  int v8; // esi
  char v9; // r12
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rdi
  char v16; // cl
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // edx
  __int64 i; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int16 v24; // ax
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // r8
  int v27; // r9d
  char v29; // [rsp+30h] [rbp-58h]
  __int64 v31; // [rsp+A8h] [rbp+20h]

  v6 = a2;
  v7 = 0LL;
  v8 = 0;
  v29 = 0;
  v9 = 0;
  if ( a4 && a3 >= 0x10 )
  {
    *(_OWORD *)a4 = 0LL;
    v10 = *(_QWORD *)(a2 + 24);
    v31 = v10;
    v11 = *(_QWORD *)(a2 + 32);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 184), 0LL, 0);
    v12 = *(_QWORD *)(v11 + 80);
    if ( v12 && *(int *)(v11 + 4) >= 0 && *(_QWORD *)(v12 + 56) )
    {
      if ( _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 320LL) + 132LL),
             4,
             4) != 2 )
      {
        v8 = -1072103419;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2911D9u);
        goto LABEL_43;
      }
      v8 = TxfSetupTransactionContextFromCcb(a1, v6, 0, 0, 0LL);
      if ( v8 < 0 )
      {
LABEL_43:
        v14 = v10;
        goto LABEL_44;
      }
      v13 = *(_QWORD *)(v11 + 80);
      if ( v13 && (*(_DWORD *)(v13 + 4) & 2) != 0 && *(_DWORD *)(v13 + 36) )
      {
        TxfDereferenceForDefaultReader(v11);
        goto LABEL_43;
      }
    }
    else
    {
      v9 = 1;
    }
    v14 = v10;
    if ( _InterlockedCompareExchange(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 320LL) + 132LL),
           4,
           4) == 2 )
    {
      v15 = *(_QWORD *)(v10 + 528);
      if ( v15 )
      {
        v7 = *(_QWORD *)(v31 + 528);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
        v16 = 1;
        v29 = 1;
        if ( v9 )
        {
          *(_DWORD *)a4 = -2;
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(v15 + 40);
          v17 = a1;
LABEL_46:
          if ( v16 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 64) + 136LL));
          NtfsReleaseFcbEx(v17, *(_QWORD *)(v14 + 184), 0);
          if ( v8 >= 0 )
            *a5 = 16;
          return (unsigned int)v8;
        }
        v18 = *(_QWORD *)(v11 + 80);
        if ( *(_DWORD *)(v18 + 36) )
        {
          v19 = *(_QWORD *)(v18 + 8);
          v20 = 0;
          for ( i = *(_QWORD *)(v15 + 56); ; i = *(_QWORD *)(i + 32) )
          {
            if ( !*(_WORD *)(i + 304) && (*(_DWORD *)(i + 8) & 0x20041) == 1 )
              ++v20;
            if ( i == v19 )
              break;
          }
          *(_DWORD *)a4 = *(_DWORD *)(v15 + 40) - v20;
          *(_WORD *)(a4 + 8) = *(_WORD *)(v19 + 304);
        }
        else
        {
          *(_DWORD *)a4 = -1;
        }
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(v15 + 40);
        v22 = *(_QWORD *)(v15 + 64);
        v17 = a1;
        if ( *(_QWORD *)(v22 + 24) == *(_QWORD *)(a1 + 400) )
        {
          v23 = *(_QWORD *)(*(_QWORD *)(v31 + 528) + 56LL);
          v24 = 0;
          v25 = 0;
          while ( v23 )
          {
            v26 = *(_WORD *)(v23 + 304);
            if ( !v26 )
              break;
            v27 = *(_DWORD *)(v23 + 8);
            if ( (v27 & 0x2000) == 0 )
            {
              if ( (v27 & 1) != 0 )
                break;
              if ( !v24 )
                v24 = *(_WORD *)(v23 + 304);
              if ( v25 > v26 || !v25 )
                v25 = *(_WORD *)(v23 + 304);
            }
            v23 = *(_QWORD *)(v23 + 32);
          }
          *(_WORD *)(a4 + 12) = v24;
          *(_WORD *)(a4 + 10) = v25;
        }
LABEL_45:
        v16 = v29;
        goto LABEL_46;
      }
    }
    *(_DWORD *)a4 = -2;
LABEL_44:
    v17 = a1;
    goto LABEL_45;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2911B7u);
  return 3221225485LL;
}
