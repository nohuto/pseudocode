/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C00F58BC
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(LARGE_INTEGER *a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // r13
  __int64 v18; // rax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-88h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-88h]
  char v22; // [rsp+40h] [rbp-68h]
  int v23; // [rsp+44h] [rbp-64h]
  __int64 v24; // [rsp+48h] [rbp-60h] BYREF
  __int64 v25; // [rsp+50h] [rbp-58h] BYREF
  __int64 v26; // [rsp+58h] [rbp-50h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h]
  __int64 v28; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+18h]
  __int64 v30; // [rsp+C8h] [rbp+20h]

  v4 = 0;
  v22 = 0;
  v30 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2097424);
  v5 = *((_QWORD *)a2 + 23);
  v27 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v29 = v6;
  v7 = NtfsDecodeFileObject((int)a1, v6, (__int64)&v24, &v28, (__int64)&v26, (__int64)&v25, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2097447);
    v23 = -1073741811;
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(v24 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2097451);
    v23 = -1073741662;
    goto LABEL_46;
  }
  v8 = v25;
  if ( !v25 || (*(_DWORD *)(v25 + 4) & 0x2000) == 0 )
  {
    a1[1].LowPart |= 1u;
    a1[29].LowPart = *(_DWORD *)(v8 + 100);
    v9 = v26;
    v10 = *(_DWORD *)(v26 + 240);
    if ( (v10 != 128 || *(_WORD *)v26 != 1797)
      && (v10 != 160
       || *(_WORD *)(v26 + 248) != 8
       || **(_QWORD **)(v26 + 256) != *(_QWORD *)L"$I30"
       || (unsigned __int16)(*(_WORD *)v26 - 1795) > 1u)
      || (v23 = FsRtlCheckOplockEx((POPLOCK)(v26 + 88), a2, 0, 0LL, 0LL, 0LL), v23 >= 0) )
    {
      v11 = *(_QWORD *)(v8 + 80);
      if ( v11 )
      {
        if ( *(_QWORD *)(v11 + 56) )
        {
          v15 = *(_QWORD *)(v8 + 72);
          if ( v15 )
          {
            v16 = *(_QWORD *)(v15 + 24);
            if ( v16 )
            {
              v30 = *(_QWORD *)(v15 + 24);
              v17 = v28;
              NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v28 + 88), 0);
              v22 = 1;
              NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 0);
              NtfsAcquireExclusiveScbEx((__int64)a1, v16);
              v5 = v27;
            }
            v6 = v29;
          }
        }
      }
      if ( !v30 )
        NtfsAcquireExclusiveFcb((__int64)a1, v28, 0LL, 0);
      v12 = *(_DWORD *)(v9 + 496);
      if ( (v12 & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2097556);
        v23 = -1073741202;
        goto LABEL_44;
      }
      if ( (v12 & 0x4000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 2097562);
        v23 = -1073741431;
        goto LABEL_44;
      }
      v13 = *(_QWORD *)(v8 + 80);
      if ( !v13 )
        goto LABEL_63;
      v18 = *(_QWORD *)(*(_QWORD *)(v28 + 296) + 24LL);
      if ( !v18 || *(_QWORD *)(v13 + 56) != *(_QWORD *)(v18 + 232) || *(_DWORD *)(v13 + 36) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2097585);
        v23 = -1072103423;
        goto LABEL_44;
      }
      v23 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0, (__int64)CompletionRoutine);
      if ( !v23 )
      {
LABEL_63:
        if ( !a1[45].QuadPart || (v23 = NtfsUpgradeFileSecurity((__int64)a1, v28)) == 0 )
        {
          NtfsPostUsnChangeWithOverrideOption((__int64)a1, v9, 2048, 0, 0LL, 0LL, 0LL);
          CompletionRoutinea = *(POPLOCK_WAIT_COMPLETE_ROUTINE *)(v5 + 16);
          v14 = v28;
          v23 = NtfsModifySecurity((_DWORD)a1, CompletionRoutinea);
          NtfsCleanupTransaction((__int64)a1, v23, 0);
          *(_DWORD *)(v8 + 4) |= ~(*(_DWORD *)(v14 + 160) >> 6) & 0x400000 | 0x200000;
        }
      }
    }
LABEL_44:
    if ( v22 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v28 + 88) + 2176LL));
LABEL_46:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v23 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v23, 2097663);
    }
    LOBYTE(v4) = v23 >= 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v23, 1u, v4);
    return (unsigned int)v23;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 2097463);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2097464);
  return 3221225485LL;
}
