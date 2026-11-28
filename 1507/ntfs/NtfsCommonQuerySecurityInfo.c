/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00BC978
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00379EC (TxfDereferenceForDefaultReader.c)
 *     NtfsQuerySecurity @ 0x1C00BCD00 (NtfsQuerySecurity.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int *v13; // r12
  PVOID v14; // rax
  int Security; // eax
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r13
  int v20; // edx
  int v21; // edx
  NTSTATUS v23; // [rsp+34h] [rbp-54h]
  int v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+A0h] [rbp+18h]
  __int64 v28; // [rsp+A8h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v24 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2097244);
  v25 = *(_QWORD *)(v2 + 184);
  v5 = *(_QWORD *)(v25 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v28 = v7;
    v8 = *(_QWORD *)(v6 + 168);
    v27 = v8;
    v9 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v7 )
      goto LABEL_49;
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v7 = 0LL;
    v28 = 0LL;
    v10 = 1;
    v8 = v27;
  }
  if ( ((v10 - 2) & 0xFFFFFFFA) == 0 && v10 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v8, 0LL, 0);
    if ( v7 && *(int *)(v7 + 4) >= 0 )
    {
      v23 = TxfSetupTransactionContextFromCcb(a1, v5, 0, 0);
      if ( v23 )
      {
LABEL_47:
        NtfsReleaseFcb(a1, v8);
        if ( v24 )
          TxfDereferenceForDefaultReader(v7);
        goto LABEL_52;
      }
      v11 = *(_QWORD *)(v7 + 80);
      if ( !v11 || (*(_DWORD *)(v11 + 4) & 2) == 0 || (v12 = 1, !*(_DWORD *)(v11 + 36)) )
        v12 = 0;
      v24 = v12;
    }
    if ( !*(_QWORD *)(v8 + 192) )
    {
      NtfsReleaseFcb(a1, v8);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    if ( (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2097317);
      v23 = -1073741202;
      v7 = v28;
      v8 = v27;
    }
    else
    {
      v13 = (unsigned int *)(v25 + 16);
      v14 = NtfsMapUserBuffer(a2, 16);
      Security = NtfsQuerySecurity(a1, v7, v8, v25 + 8, v14, v25 + 16, 1);
      v16 = Security;
      v23 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          v18 = *v13;
          v2 = a2;
          *(_QWORD *)(a2 + 56) = v18;
          v16 = -2147483643;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2097336);
          v23 = -2147483643;
          v7 = v28;
          v8 = v27;
        }
        else
        {
          v2 = a2;
        }
      }
      else
      {
        v17 = *v13;
        v2 = a2;
        *(_QWORD *)(a2 + 56) = v17;
      }
      v19 = *(_QWORD *)(a1 + 104);
      if ( a1 != v19 && *(_BYTE *)(a1 + 24) == 3 )
        v19 = a1;
      v20 = *(_DWORD *)(v19 + 16);
      if ( v20 < 0 )
        NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
      if ( v16 < 0 && *(_DWORD *)(v19 + 20) )
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v21 = *(_DWORD *)(v19 + 16);
        if ( v21 < 0 )
          NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
      }
    }
    goto LABEL_47;
  }
LABEL_49:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2097267);
  v23 = -1073741811;
LABEL_52:
  if ( (_BYTE)NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 2097371);
  LOBYTE(v4) = v23 >= 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v23, 1u, v4);
  return (unsigned int)v23;
}
