/*
 * XREFs of NtfsCommonSetSecurityInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsModifySecurity
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpgradeFileSecurity
 *     NtfsWriteUsnJournalChanges
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, PIRP Irp)
{
  int v4; // r14d
  __int64 v5; // rdi
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rbx
  __int64 FsContext2; // r15
  LARGE_INTEGER *v9; // r12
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
  int v20; // edx
  unsigned int v21; // ecx
  __int16 v22; // r9
  LARGE_INTEGER v23; // rdx
  __int16 v24; // dx
  LARGE_INTEGER v25; // rdx
  int v26; // edx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  bool v30; // sf
  unsigned int v32; // r8d
  char v33; // [rsp+50h] [rbp-58h]
  __int64 v34; // [rsp+C0h] [rbp+18h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+C8h] [rbp+20h]

  v33 = 0;
  v4 = 0;
  v5 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v34 = (__int64)FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_117;
  }
  FsContext2 = (__int64)FileObject->FsContext2;
  v9 = *(LARGE_INTEGER **)(FsContext + 184);
  v10 = *(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL);
  if ( (v10 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v10 & 2) == 0) )
  {
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  if ( !FsContext2 || (v11 = *(_BYTE *)(FsContext2 + 88), ((v11 - 2) & 0xFA) != 0) || v11 == 7 )
  {
LABEL_117:
    v14 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_103;
    }
    v32 = 2097447;
    goto LABEL_119;
  }
  if ( (v10 & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_103;
    }
    v32 = 2097451;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v32);
    goto LABEL_103;
  }
  if ( (*(_DWORD *)(FsContext2 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(FsContext2 + 100);
    v12 = *(_DWORD *)(FsContext + 256);
    if ( v12 == 128 && *(_WORD *)FsContext == 1797
      || v12 == 160
      && *(_WORD *)(FsContext + 264) == 8
      && **(_QWORD **)(FsContext + 272) == 0x30003300490024LL
      && (*(_WORD *)FsContext == 1796 || *(_WORD *)FsContext == 1795) )
    {
      v13 = FsRtlCheckOplockEx((POPLOCK)(FsContext + 88), Irp, 0, 0LL, 0LL, 0LL);
      v14 = v13;
      if ( v13 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != STATUS_MORE_PROCESSING_REQUIRED
          && v13 != STATUS_END_OF_FILE
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v13, 0x20015Eu);
        }
        goto LABEL_101;
      }
      v5 = 0LL;
    }
    v15 = *(_QWORD *)(FsContext2 + 80);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 56) )
      {
        v27 = *(_QWORD *)(FsContext2 + 72);
        if ( v27 )
        {
          v28 = *(_QWORD *)(v27 + 24);
          if ( v28 )
          {
            v5 = v28;
            NtfsAcquireSharedVcb(a1, v9[12].QuadPart, 0);
            v33 = 1;
            NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
          }
        }
      }
    }
    if ( !v5 )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    }
    v16 = *(_DWORD *)(FsContext + 512);
    if ( (v16 & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x200197u);
      }
      goto LABEL_101;
    }
    if ( (v16 & 0x4000000) != 0 )
    {
      v14 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x20019Du);
      }
      goto LABEL_101;
    }
    v17 = *(_QWORD *)(FsContext2 + 80);
    if ( !v17 )
    {
      goto LABEL_132;
    }
    v29 = *(_QWORD *)(v9[41].QuadPart + 24);
    if ( !v29 || *(_QWORD *)(v17 + 56) != *(_QWORD *)(v29 + 232) || *(_DWORD *)(v17 + 36) )
    {
      v14 = -1072103423;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2001B4u);
      }
      goto LABEL_101;
    }
    v14 = TxfSetupTransactionContextFromCcb(a1, v34, 1, 0, 0LL);
    if ( v14 >= 0 )
    {
LABEL_132:
      if ( !*(_QWORD *)(a1 + 400) || (v14 = NtfsUpgradeFileSecurity(a1, (__int64)v9, 0LL), v14 >= 0) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, FsContext, 2048, 0, 0LL, 0LL, 0LL);
        v18 = NtfsModifySecurity(
                (_QWORD *)a1,
                FsContext2,
                v9,
                (ULONG *)&CurrentStackLocation->Parameters,
                CurrentStackLocation->Parameters.QueryDirectory.FileName);
        v14 = v18;
        v19 = *(_QWORD *)(a1 + 144);
        if ( a1 != v19 && *(_BYTE *)(a1 + 32) == 3 )
        {
          v19 = a1;
        }
        v20 = *(_DWORD *)(v19 + 24);
        if ( v20 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
        }
        if ( v18 < 0 && *(_DWORD *)(v19 + 28) )
        {
          NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
        }
        if ( *(_DWORD *)(a1 + 256) || *(_DWORD *)(a1 + 260) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v26 = *(_DWORD *)(v19 + 24);
          if ( v26 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v26, 0, 0, 0LL);
          }
        }
        if ( v14 >= 0 )
        {
          v21 = ~(v9[22].LowPart >> 6) & 0x400000;
          if ( (*(_DWORD *)(FsContext2 + 4) & 0x20) != 0 )
          {
            if ( (~(v9[22].LowPart >> 6) & 0x400000) != 0 )
            {
              v21 |= 0x200000u;
            }
            v24 = *(_WORD *)(v9[13].QuadPart + 4);
            if ( (v24 & 7) != 0 )
            {
              if ( (v24 & 2) != 0 && v9[17].QuadPart != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
              {
                v9[17] = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              }
              if ( (v24 & 4) != 0 && v9[18].QuadPart != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
              {
                v9[18] = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              }
              if ( (v24 & 1) != 0
                && ((dword_140099CC4 & 1) == 0 || (v24 & 6) != 0 || (v9->HighPart & 0x10) != 0)
                && v9[24].QuadPart != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
              {
                v9[24] = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              }
            }
            v25 = v9[13];
            if ( (*(_WORD *)(v25.QuadPart + 4) & 7) != 0 )
            {
              _InterlockedAnd16((volatile signed __int16 *)(v25.QuadPart + 4), 0xFFF8u);
            }
          }
          else
          {
            v22 = *(_WORD *)(v9[13].QuadPart + 4);
            if ( (v22 & 7) != 0 )
            {
              if ( (v22 & 2) != 0 && v9[17].QuadPart != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
              {
                v9[17] = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              }
              if ( (v22 & 4) != 0 && v9[18].QuadPart != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
              {
                v9[18] = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              }
              if ( (v22 & 1) != 0
                && ((dword_140099CC4 & 1) == 0 || (v22 & 6) != 0 || (v9->HighPart & 0x10) != 0)
                && v9[24].QuadPart != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
              {
                v9[24] = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
              }
            }
            v23 = v9[13];
            if ( (*(_WORD *)(v23.QuadPart + 4) & 7) != 0 )
            {
              _InterlockedAnd16((volatile signed __int16 *)(v23.QuadPart + 4), 0xFFF8u);
            }
            if ( (v22 & 4) == 0 )
            {
              v9[18] = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
            }
            v21 |= 0x200000u;
          }
          if ( (v21 & *(_DWORD *)(FsContext2 + 4)) != v21 )
          {
            _InterlockedOr((volatile signed __int32 *)(FsContext2 + 4), v21);
          }
        }
      }
    }
LABEL_101:
    if ( v33 )
    {
      NtfsReleaseVcb(a1, v9[12].QuadPart);
    }
LABEL_103:
    if ( NtfsStatusDebugFlags )
    {
      v30 = v14 < 0;
      if ( !v14 )
      {
        goto LABEL_105;
      }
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
    v30 = v14 < 0;
LABEL_105:
    LOBYTE(v4) = !v30;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v14, Irp != 0LL, v4);
    return (unsigned int)v14;
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x200137u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200138u);
  }
  return (unsigned int)v14;
}
