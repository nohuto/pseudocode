/*
 * XREFs of NtfsCommonQuerySecurityInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsQuerySecurity
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r13
  _QWORD *v8; // r12
  int v9; // ecx
  char v10; // cl
  int v11; // edi
  __int64 v12; // rcx
  BOOL v13; // eax
  unsigned int *v14; // rsi
  PVOID v15; // rax
  int Security; // eax
  __int64 v17; // rsi
  int v18; // edx
  int v19; // edx
  bool v20; // sf
  BOOL v22; // [rsp+98h] [rbp+10h]
  __int64 v23; // [rsp+A0h] [rbp+18h]

  v4 = 0;
  v22 = 0;
  v23 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v23 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD **)(v6 + 184);
    v9 = *(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( v7 )
    {
      v10 = *(_BYTE *)(v7 + 88);
      if ( ((v10 - 2) & 0xFA) == 0 && v10 != 7 )
      {
        NtfsAcquireSharedFcb(a1, (__int64)v8, 0LL, 0);
        if ( *(int *)(v7 + 4) >= 0 )
        {
          v11 = TxfSetupTransactionContextFromCcb(a1, v5, 0, 0, 0LL);
          if ( v11 )
          {
LABEL_36:
            NtfsReleaseFcbEx(a1, (__int64)v8, 0);
            if ( v22 )
            {
              TxfDereferenceForDefaultReader(v7);
            }
            goto LABEL_38;
          }
          v12 = *(_QWORD *)(v7 + 80);
          v13 = v12 && (*(_DWORD *)(v12 + 4) & 2) != 0 && *(_DWORD *)(v12 + 36);
          v22 = v13;
        }
        if ( !v8[26] )
        {
          NtfsReleaseFcbEx(a1, (__int64)v8, 0);
          NtfsAcquireExclusiveFcb(a1, (__int64)v8, 0LL, 0);
        }
        if ( (*(_DWORD *)(v6 + 512) & 0x10000) != 0 )
        {
          v11 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2000A4u);
          }
        }
        else
        {
          v14 = (unsigned int *)(v23 + 16);
          v15 = NtfsMapUserBuffer(a2, 16);
          Security = NtfsQuerySecurity((_QWORD *)a1, v7, v8, (ULONG *)(v23 + 8), v15, (ULONG *)(v23 + 16));
          v11 = Security;
          if ( Security < 0 )
          {
            if ( Security == -1073741789 )
            {
              *(_QWORD *)(a2 + 56) = *v14;
              v11 = -2147483643;
            }
          }
          else
          {
            *(_QWORD *)(a2 + 56) = *v14;
          }
          v17 = *(_QWORD *)(a1 + 144);
          if ( a1 != v17 && *(_BYTE *)(a1 + 32) == 3 )
          {
            v17 = a1;
          }
          v18 = *(_DWORD *)(v17 + 24);
          if ( v18 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
          }
          if ( v11 < 0 && *(_DWORD *)(v17 + 28) )
          {
            NtfsRaiseStatusInternal(a1, v11, 0, 0, 0LL);
          }
          if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v19 = *(_DWORD *)(v17 + 24);
            if ( v19 < 0 )
            {
              NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
            }
          }
        }
        goto LABEL_36;
      }
    }
  }
  v11 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200071u);
  }
LABEL_38:
  if ( NtfsStatusDebugFlags )
  {
    v20 = v11 < 0;
    if ( !v11 )
    {
      goto LABEL_40;
    }
    if ( v11 != 294
      && (unsigned int)(v11 - 298) > 1
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x2000DAu);
    }
  }
  v20 = v11 < 0;
LABEL_40:
  LOBYTE(v4) = !v20;
  NtfsExtendedCompleteRequestInternal(a1, a2, v11, a2 != 0, v4);
  return (unsigned int)v11;
}
