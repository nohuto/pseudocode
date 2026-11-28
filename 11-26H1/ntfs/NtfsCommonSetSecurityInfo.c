/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x140181030
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *Irp)
{
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // r12
  int v10; // edx
  char v11; // cl
  int v12; // eax
  NTSTATUS v13; // eax
  int v14; // edi
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  __int64 v22; // r8
  __int16 v23; // r9
  __int64 v24; // rdx
  __int16 v25; // dx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  bool v32; // sf
  unsigned int v34; // r8d
  char v35; // [rsp+50h] [rbp-58h]
  __int64 v36; // [rsp+C0h] [rbp+18h]
  __int64 v37; // [rsp+C8h] [rbp+20h]

  v35 = 0;
  v4 = 0;
  v5 = 0LL;
  v37 = *((_QWORD *)Irp + 23);
  v6 = *(_QWORD *)(v37 + 48);
  v36 = v6;
  v7 = *(_QWORD *)(v6 + 24);
  if ( !v7 )
    goto LABEL_117;
  v8 = *(_QWORD *)(v6 + 32);
  v9 = *(_QWORD *)(v7 + 184);
  v10 = *(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL);
  if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
  if ( !v8 || (v11 = *(_BYTE *)(v8 + 88), ((v11 - 2) & 0xFA) != 0) || v11 == 7 )
  {
LABEL_117:
    v14 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_103;
    v34 = 2097447;
    goto LABEL_119;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_103;
    v34 = 2097451;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v34);
    goto LABEL_103;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(v8 + 100);
    v12 = *(_DWORD *)(v7 + 256);
    if ( v12 == 128 && *(_WORD *)v7 == 1797
      || v12 == 160
      && *(_WORD *)(v7 + 264) == 8
      && **(_QWORD **)(v7 + 272) == 0x30003300490024LL
      && (*(_WORD *)v7 == 1796 || *(_WORD *)v7 == 1795) )
    {
      v13 = FsRtlCheckOplockEx((POPLOCK)(v7 + 88), Irp, 0, 0LL, 0LL, 0LL);
      v14 = v13;
      if ( v13 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != -1073741802
          && v13 != -1073741807
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v13, 0x20015Eu);
        }
        goto LABEL_101;
      }
      v5 = 0LL;
    }
    v15 = *(_QWORD *)(v8 + 80);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 56) )
      {
        v28 = *(_QWORD *)(v8 + 72);
        if ( v28 )
        {
          v29 = *(_QWORD *)(v28 + 24);
          if ( v29 )
          {
            v5 = v29;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(v9 + 96), 0LL);
            v35 = 1;
            NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
            NtfsAcquireExclusiveScbEx(a1, v5, 0);
          }
        }
      }
    }
    if ( !v5 )
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    v16 = *(_DWORD *)(v7 + 512);
    if ( (v16 & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x200197u);
      goto LABEL_101;
    }
    if ( (v16 & 0x4000000) != 0 )
    {
      v14 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x20019Du);
      goto LABEL_101;
    }
    v17 = *(_QWORD *)(v8 + 80);
    if ( !v17 )
      goto LABEL_132;
    v30 = *(_QWORD *)(*(_QWORD *)(v9 + 328) + 24LL);
    if ( !v30 || *(_QWORD *)(v17 + 56) != *(_QWORD *)(v30 + 232) || *(_DWORD *)(v17 + 36) )
    {
      v14 = -1072103423;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2001B4u);
      goto LABEL_101;
    }
    v14 = TxfSetupTransactionContextFromCcb(a1, v36, 1u, 0, 0LL);
    if ( v14 >= 0 )
    {
LABEL_132:
      if ( !*(_QWORD *)(a1 + 400) || (v14 = NtfsUpgradeFileSecurity(a1, v9), v14 >= 0) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v7, 2048, 0, 0LL, 0LL, 0LL);
        v18 = NtfsModifySecurity(a1, *(PSECURITY_DESCRIPTOR *)(v37 + 16));
        v14 = v18;
        v19 = *(_QWORD *)(a1 + 144);
        if ( a1 != v19 && *(_BYTE *)(a1 + 32) == 3 )
          v19 = a1;
        v20 = *(unsigned int *)(v19 + 24);
        if ( (int)v20 < 0 )
          NtfsRaiseStatusInternal(a1, v20, 0LL, 0LL, 0LL);
        if ( v18 < 0 && *(_DWORD *)(v19 + 28) )
          NtfsRaiseStatusInternal(a1, (unsigned int)v18, 0LL, 0LL, 0LL);
        if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v27 = *(unsigned int *)(v19 + 24);
          if ( (int)v27 < 0 )
            NtfsRaiseStatusInternal(a1, v27, 0LL, 0LL, 0LL);
        }
        if ( v14 >= 0 )
        {
          v21 = ~(*(_DWORD *)(v9 + 176) >> 6) & 0x400000;
          if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
          {
            if ( (~(*(_DWORD *)(v9 + 176) >> 6) & 0x400000) != 0 )
              v21 |= 0x200000u;
            v25 = *(_WORD *)(*(_QWORD *)(v9 + 104) + 4LL);
            if ( (v25 & 7) != 0 )
            {
              v31 = MEMORY[0xFFFFF78000000014];
              if ( (v25 & 2) != 0 && *(_QWORD *)(v9 + 136) != MEMORY[0xFFFFF78000000014] )
                *(_QWORD *)(v9 + 136) = MEMORY[0xFFFFF78000000014];
              if ( (v25 & 4) != 0 && *(_QWORD *)(v9 + 144) != v31 )
                *(_QWORD *)(v9 + 144) = v31;
              if ( (v25 & 1) != 0
                && ((dword_140099CC4 & 1) == 0 || (v25 & 6) != 0 || (*(_DWORD *)(v9 + 4) & 0x10) != 0)
                && *(_QWORD *)(v9 + 192) != v31 )
              {
                *(_QWORD *)(v9 + 192) = v31;
              }
            }
            v26 = *(_QWORD *)(v9 + 104);
            if ( (*(_WORD *)(v26 + 4) & 7) != 0 )
              _InterlockedAnd16((volatile signed __int16 *)(v26 + 4), 0xFFF8u);
          }
          else
          {
            v22 = MEMORY[0xFFFFF78000000014];
            v23 = *(_WORD *)(*(_QWORD *)(v9 + 104) + 4LL);
            if ( (v23 & 7) != 0 )
            {
              if ( (v23 & 2) != 0 && *(_QWORD *)(v9 + 136) != MEMORY[0xFFFFF78000000014] )
                *(_QWORD *)(v9 + 136) = MEMORY[0xFFFFF78000000014];
              if ( (v23 & 4) != 0 && *(_QWORD *)(v9 + 144) != v22 )
                *(_QWORD *)(v9 + 144) = v22;
              if ( (v23 & 1) != 0
                && ((dword_140099CC4 & 1) == 0 || (v23 & 6) != 0 || (*(_DWORD *)(v9 + 4) & 0x10) != 0)
                && *(_QWORD *)(v9 + 192) != v22 )
              {
                *(_QWORD *)(v9 + 192) = v22;
              }
            }
            v24 = *(_QWORD *)(v9 + 104);
            if ( (*(_WORD *)(v24 + 4) & 7) != 0 )
              _InterlockedAnd16((volatile signed __int16 *)(v24 + 4), 0xFFF8u);
            if ( (v23 & 4) == 0 )
              *(_QWORD *)(v9 + 144) = v22;
            v21 |= 0x200000u;
          }
          if ( (v21 & *(_DWORD *)(v8 + 4)) != v21 )
            _InterlockedOr((volatile signed __int32 *)(v8 + 4), v21);
        }
      }
    }
LABEL_101:
    if ( v35 )
      NtfsReleaseVcb(a1, *(_QWORD *)(v9 + 96));
LABEL_103:
    if ( NtfsStatusDebugFlags )
    {
      v32 = v14 < 0;
      if ( !v14 )
        goto LABEL_105;
      if ( v14 != 294
        && (unsigned int)(v14 - 298) > 1
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741608
        && v14 != -1073741802
        && v14 != -1073741807
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v14, 0x200209u);
      }
    }
    v32 = v14 < 0;
LABEL_105:
    LOBYTE(v4) = !v32;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v14, Irp != 0LL, v4);
    return (unsigned int)v14;
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x200137u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200138u);
  return (unsigned int)v14;
}
