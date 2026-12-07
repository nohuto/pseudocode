/*
 * XREFs of TxfOverwriteAttribute
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsOverwriteAttr
 *     NtfsRemoveDataAttributes
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     memset
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsFreeSnapshotsForFcb
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpgradeFileSecurity
 *     TxfCreateBackupAttr
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfGetBackupFcb
 *     TxfSetAttrSize
 */

char __fastcall TxfOverwriteAttribute(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 *v4; // r12
  LARGE_INTEGER *v7; // r13
  LARGE_INTEGER *BackupFcb; // rsi
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned int v11; // edi
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  char BackupAttr; // di
  BOOL v16; // edx
  __int64 v17; // rcx
  unsigned int i; // eax
  LARGE_INTEGER *v19; // r8
  LARGE_INTEGER **v20; // rax
  __int64 v21; // rdx
  char v23; // [rsp+50h] [rbp-D8h]
  LONGLONG v24; // [rsp+60h] [rbp-C8h]
  UNICODE_STRING v25; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+80h] [rbp-A8h]
  _QWORD v27[19]; // [rsp+90h] [rbp-98h] BYREF
  char v28; // [rsp+138h] [rbp+10h] BYREF
  _QWORD *v29; // [rsp+140h] [rbp+18h]
  int v30; // [rsp+148h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v4 = a3;
  v25 = 0LL;
  v7 = *(LARGE_INTEGER **)(a2 + 184);
  v24 = *(_QWORD *)(a1 + 400);
  BackupFcb = 0LL;
  v23 = 0;
  v28 = 0;
  memset(v27, 0, 0x58uLL);
  if ( !v4 )
  {
    v4 = v27;
    v29 = v27;
    if ( !NtfsLookupInFileRecord(
            a1,
            (__int64)v7,
            &v7[1],
            *(unsigned int *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v27)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900285484LL,
        v9,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900285484LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285484u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2643076LL);
    }
  }
  v26 = *v4;
  v10 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 528), 0, 1);
  if ( !v7[14].QuadPart )
  {
    NtfsAddPagingIoToFcb(a1, (__int64)v7, 1);
  }
  v11 = NtfsUpgradeFileSecurity(a1, (__int64)v7, &v28);
  if ( v11 )
  {
    if ( NtfsStatusDebugFlags
      && (((v11 - 294) & 0xFFFFFFFA) != 0 || v11 == 295)
      && v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x2854A7u);
    }
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2643111LL);
  }
  if ( v28 )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2643122LL);
  }
  if ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 8) & 4) != 0 || (v12 = v30) == 0 && !*(_QWORD *)(v10 + 88) )
    {
      TxfSetAttrSize(a1, a2, 0LL, 0, 0LL, 1);
      BackupAttr = 0;
      goto LABEL_33;
    }
  }
  else
  {
    v12 = v30;
  }
  v25.Buffer = (PWCH)(v26 + *(unsigned __int16 *)(v26 + 10));
  v25.Length = 2 * *(unsigned __int8 *)(v26 + 9);
  v25.MaximumLength = v25.Length;
  BackupFcb = (LARGE_INTEGER *)TxfGetBackupFcb((_QWORD *)a1, v24, v7, 1, *(_DWORD *)v26, &v25);
  v23 = 1;
  v16 = 0;
  if ( v7[15].QuadPart && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4504LL) & 0x10) != 0 )
  {
    v16 = *(char *)(a2 + 512) < 0;
  }
  BackupAttr = TxfCreateBackupAttr((_QWORD *)a1, v24, v7, v4, BackupFcb, v16, v12);
LABEL_33:
  if ( v4 == v27 )
  {
    NtfsCleanupAttributeContext(v13, v27);
  }
  if ( v23 )
  {
    if ( *(_DWORD *)(a1 + 28) || (NtfsFreeSnapshotsForFcb(a1, (__int64)BackupFcb), *(_DWORD *)(a1 + 28)) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v19 = *(LARGE_INTEGER **)(a1 + 8LL * i + 48);
        if ( !v19 || v19 == BackupFcb )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = BackupFcb;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v17, (__int64)BackupFcb);
      v20 = (LARGE_INTEGER **)(a1 + 48);
      v21 = 2LL;
      do
      {
        if ( *v20 == BackupFcb )
        {
          *v20 = 0LL;
        }
        ++v20;
        --v21;
      }
      while ( v21 );
    }
    NtfsReleaseFcbEx(a1, (__int64)BackupFcb, 0);
  }
  if ( v10 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v10, 0, v14, 0);
  }
  return BackupAttr;
}
