/*
 * XREFs of TxfFsctlGetTransactedVersion @ 0x1C01BA054
 * Callers:
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00379EC (TxfDereferenceForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall TxfFsctlGetTransactedVersion(LARGE_INTEGER *a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // edx
  __int64 i; // rcx
  __int64 v17; // rdx
  __int16 v18; // ax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // r8
  int v21; // r9d
  __int64 v23; // [rsp+20h] [rbp-68h]
  char v24; // [rsp+30h] [rbp-58h]
  int v25; // [rsp+3Ch] [rbp-4Ch]
  __int64 v26; // [rsp+48h] [rbp-40h]
  char v27; // [rsp+A8h] [rbp+20h]

  v26 = 0LL;
  v25 = 0;
  v24 = 0;
  v27 = 0;
  if ( a4 && a3 >= 0x10 )
  {
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    v8 = *(_QWORD *)(a2 + 24);
    v9 = *(_QWORD *)(a2 + 32);
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v8 + 168), 0LL, 0);
    v10 = *(_QWORD *)(v9 + 80);
    if ( v10 && *(int *)(v9 + 4) >= 0 && *(_QWORD *)(v10 + 56) )
    {
      if ( _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 280LL) + 132LL),
             4,
             4) != 2 )
      {
        v25 = -1072103419;
LABEL_41:
        if ( v24 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v8 + 168));
        if ( v25 >= 0 )
          *a5 = 16;
        return (unsigned int)v25;
      }
      v25 = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0, v23);
      if ( v25 < 0 )
        goto LABEL_41;
      v11 = *(_QWORD *)(v9 + 80);
      if ( v11 && (*(_DWORD *)(v11 + 4) & 2) != 0 && *(_DWORD *)(v11 + 36) )
      {
        TxfDereferenceForDefaultReader(v9);
        goto LABEL_41;
      }
    }
    else
    {
      v27 = 1;
    }
    if ( _InterlockedCompareExchange(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 280LL) + 132LL),
           4,
           4) == 2
      && (v12 = *(_QWORD *)(v8 + 512)) != 0 )
    {
      v26 = *(_QWORD *)(v8 + 512);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
      v24 = 1;
      if ( v27 )
      {
        *(_DWORD *)a4 = -2;
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(v12 + 40);
      }
      else
      {
        v13 = *(_QWORD *)(v9 + 80);
        if ( *(_DWORD *)(v13 + 36) )
        {
          v14 = *(_QWORD *)(v13 + 8);
          v15 = 0;
          for ( i = *(_QWORD *)(v26 + 56); ; i = *(_QWORD *)(i + 32) )
          {
            if ( !*(_WORD *)(i + 304) && (*(_DWORD *)(i + 8) & 0x20041) == 1 )
              ++v15;
            if ( i == v14 )
              break;
          }
          *(_DWORD *)a4 = *(_DWORD *)(v26 + 40) - v15;
          *(_WORD *)(a4 + 8) = *(_WORD *)(v14 + 304);
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(v26 + 40);
        }
        else
        {
          *(_DWORD *)a4 = -1;
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(v26 + 40);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v26 + 64) + 24LL) == a1[45].QuadPart )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(v8 + 512) + 56LL);
          v18 = 0;
          v19 = 0;
          while ( v17 )
          {
            v20 = *(_WORD *)(v17 + 304);
            if ( !v20 )
              break;
            v21 = *(_DWORD *)(v17 + 8);
            if ( (v21 & 0x2000) == 0 )
            {
              if ( (v21 & 1) != 0 )
                break;
              if ( !v18 )
                v18 = *(_WORD *)(v17 + 304);
              if ( v19 > v20 || !v19 )
                v19 = *(_WORD *)(v17 + 304);
            }
            v17 = *(_QWORD *)(v17 + 32);
          }
          *(_WORD *)(a4 + 12) = v18;
          *(_WORD *)(a4 + 10) = v19;
        }
      }
    }
    else
    {
      *(_DWORD *)a4 = -2;
    }
    goto LABEL_41;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2691442);
  return 3221225485LL;
}
