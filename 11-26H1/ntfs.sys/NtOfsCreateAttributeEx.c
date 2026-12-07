/*
 * XREFs of NtOfsCreateAttributeEx
 * Callers:
 *     EfsDeleteEfsData
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     NtfsClearDesiredStorageClass
 *     NtfsCreateCorruptLog
 *     NtfsInitializeRepairLog
 *     NtfsInitializeSecurity
 *     NtfsSetDesiredStorageClass
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     SetEfsData
 *     TxfInitializeTopsStream
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyUpdateQuota
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtOfsFlushAttribute
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        _DWORD *a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        unsigned int a4,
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
  __int64 v17; // rdx
  __int64 v18; // rbx
  unsigned int v19; // eax
  size_t Size; // [rsp+90h] [rbp-120h]
  __int128 v22; // [rsp+F8h] [rbp-B8h]
  __int64 v23; // [rsp+110h] [rbp-A0h] BYREF
  PVOID v24[12]; // [rsp+118h] [rbp-98h] BYREF
  __int128 v25; // [rsp+178h] [rbp-38h]
  char v26; // [rsp+1D0h] [rbp+20h] BYREF

  v26 = 0;
  v11 = 0;
  v12 = 0LL;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v24, 0, 0x58uLL);
    v26 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1u, 0LL, 0, (__int64)v24);
    if ( v26 )
    {
      if ( a5 )
      {
LABEL_4:
        v12 = NtfsCreateScb((__int64)a1, a2, a4, a3, 0, 0LL, &v26);
        NtfsIncrementCloseCounts(v13, (__int64)v12, 1, 0);
        if ( a6 && (*(_DWORD *)(v14 + 512) & 0x20) == 0 )
        {
          if ( *((_DWORD *)v12 + 52) > 1u )
          {
            if ( (!a1 || (a1[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
            {
              v18 = *(_QWORD *)(*((_QWORD *)v12 + 24) + 248LL);
              v19 = *(unsigned __int16 *)(v18 + 6);
              if ( v19 > 0x40 || (v19 & 1) != 0 )
              {
                LOWORD(v19) = 0;
              }
              *(_QWORD *)&v22 = (unsigned __int16)v19;
              *((_QWORD *)&v22 + 1) = v18 + 32;
              v25 = v22;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                (unsigned __int16)v12[132] >> 1,
                &vattrsup_c348,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000043, 0x2C016Du);
            }
            NtfsRaiseStatusInternal((__int64)a1, -1073741757, 0, 0, 2883949LL);
          }
          if ( v26 )
          {
            NtOfsFlushAttribute((__int64)a1, v14, 1);
            NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)v12, 1, 0);
          }
          *((_DWORD *)v12 + 128) |= 0x20u;
          *((_DWORD *)v12 + 50) = *((_DWORD *)v12 + 50);
          if ( (*((_DWORD *)v12 + 50) & 0x20000) != 0 && *((_QWORD *)v12 + 58) != 0x7FFFFFFFFFFFFFFFLL )
          {
            *((_QWORD *)v12 + 58) = 0x7FFFFFFFFFFFFFFFLL;
          }
          *((_QWORD *)v12 + 5) = 0x7FFFFFFFFFFFFFFFLL;
        }
        if ( !*((_QWORD *)v12 + 35) && (*((_DWORD *)v12 + 128) & 1) == 0 )
        {
          NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v12, 1, 0, 0LL, 0LL);
        }
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v12, (__int64)v24[0]);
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
        if ( a4 == 128 )
        {
          v17 = *(_QWORD *)(a2 + 120);
          if ( v17 )
          {
            NtfsAcquireQuotaControl((__int64)a1, v17);
            v16 = 1;
          }
        }
        if ( v24[2] )
        {
          CcUnpinData(v24[2]);
          v24[2] = 0LL;
        }
        if ( v24[5] )
        {
          CcUnpinData(v24[5]);
          v24[5] = 0LL;
        }
        if ( v24[9] )
        {
          CcUnpinData(v24[9]);
          v24[9] = 0LL;
        }
        memset(v24, 0, 0x58uLL);
        LODWORD(Size) = 0;
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, Size, 0, 0LL, 1, v24);
        if ( v16 )
        {
          v23 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
          NtfsConditionallyUpdateQuota((__int64)a1, a2, &v23, 1, 1);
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
    if ( v24[2] )
    {
      CcUnpinData(v24[2]);
      v24[2] = 0LL;
    }
    if ( v24[5] )
    {
      CcUnpinData(v24[5]);
      v24[5] = 0LL;
    }
    if ( v24[9] )
    {
      CcUnpinData(v24[9]);
    }
    *a7 = v12;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2C00D5u);
  }
  return 3221225485LL;
}
