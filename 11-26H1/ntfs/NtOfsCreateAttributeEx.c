/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1401F4B40
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1400B86D8 (NtfsClearDesiredStorageClass.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x14011A658 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x14011A718 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x1401F48AC (NtfsSetDesiredStorageClass.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsConditionallyUpdateQuota @ 0x140030618 (NtfsConditionallyUpdateQuota.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031F40 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtOfsFlushAttribute @ 0x140210010 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        int a4,
        int a5,
        int a6,
        __int16 **a7)
{
  unsigned int v11; // ebx
  __int16 *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // r8d
  char v16; // di
  __int64 v17; // rbx
  unsigned int v18; // eax
  size_t Size; // [rsp+90h] [rbp-120h]
  __int128 v21; // [rsp+F8h] [rbp-B8h]
  __int64 v22; // [rsp+110h] [rbp-A0h] BYREF
  __int64 v23[12]; // [rsp+118h] [rbp-98h] BYREF
  __int128 v24; // [rsp+178h] [rbp-38h]
  char v25; // [rsp+1D0h] [rbp+20h] BYREF

  v25 = 0;
  v11 = 0;
  v12 = 0LL;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v23, 0, 0x58uLL);
    v25 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v23);
    if ( v25 )
    {
      if ( a5 )
      {
LABEL_4:
        v12 = NtfsCreateScb(a1, a2, a4, a3, 0, 0LL, &v25);
        NtfsIncrementCloseCounts(v13, (__int64)v12, 1, 0);
        if ( a6 && (*(_DWORD *)(v14 + 512) & 0x20) == 0 )
        {
          if ( *((_DWORD *)v12 + 52) > 1u )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
            {
              v17 = *(_QWORD *)(*((_QWORD *)v12 + 24) + 248LL);
              v18 = *(unsigned __int16 *)(v17 + 6);
              if ( v18 > 0x40 || (v18 & 1) != 0 )
                LOWORD(v18) = 0;
              *(_QWORD *)&v21 = (unsigned __int16)v18;
              *((_QWORD *)&v21 + 1) = v17 + 32;
              v24 = v21;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                (unsigned __int16)v12[132] >> 1,
                &vattrsup_c348,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000043, 0x2C016Du);
            NtfsRaiseStatusInternal(a1, 3221225539LL, 0LL, 0LL, 2883949LL);
          }
          if ( v25 )
          {
            NtOfsFlushAttribute(a1, v14, 1LL);
            NtfsDeleteInternalAttributeStream(a1, (__int64)v12, 1, 0);
          }
          *((_DWORD *)v12 + 128) |= 0x20u;
          *((_DWORD *)v12 + 50) = *((_DWORD *)v12 + 50);
          if ( (*((_DWORD *)v12 + 50) & 0x20000) != 0 && *((_QWORD *)v12 + 58) != 0x7FFFFFFFFFFFFFFFLL )
            *((_QWORD *)v12 + 58) = 0x7FFFFFFFFFFFFFFFLL;
          *((_QWORD *)v12 + 5) = 0x7FFFFFFFFFFFFFFFLL;
        }
        if ( !*((_QWORD *)v12 + 35) && (*((_DWORD *)v12 + 128) & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v12, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v12, v23[0]);
        goto LABEL_44;
      }
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 2883888;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v15);
      }
    }
    else
    {
      if ( a5 <= 1 )
      {
        v16 = 0;
        if ( a4 == 128 && *(_QWORD *)(a2 + 120) )
        {
          NtfsAcquireQuotaControl(a1);
          v16 = 1;
        }
        if ( v23[2] )
        {
          CcUnpinData((PVOID)v23[2]);
          v23[2] = 0LL;
        }
        if ( v23[5] )
        {
          CcUnpinData((PVOID)v23[5]);
          v23[5] = 0LL;
        }
        if ( v23[9] )
        {
          CcUnpinData((PVOID)v23[9]);
          v23[9] = 0LL;
        }
        memset(v23, 0, 0x58uLL);
        LODWORD(Size) = 0;
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, Size, 0, 0LL, 1, (char *)v23);
        if ( v16 )
        {
          v22 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
          NtfsConditionallyUpdateQuota(a1, a2, (__int64)&v22, 1LL, 1);
        }
        goto LABEL_4;
      }
      v11 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 2883898;
        goto LABEL_12;
      }
    }
LABEL_44:
    if ( v23[2] )
    {
      CcUnpinData((PVOID)v23[2]);
      v23[2] = 0LL;
    }
    if ( v23[5] )
    {
      CcUnpinData((PVOID)v23[5]);
      v23[5] = 0LL;
    }
    if ( v23[9] )
      CcUnpinData((PVOID)v23[9]);
    *a7 = v12;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2C00D5u);
  return 3221225485LL;
}
