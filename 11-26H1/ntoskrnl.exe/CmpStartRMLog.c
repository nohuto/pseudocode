/*
 * XREFs of CmpStartRMLog
 * Callers:
 *     CmpInitCmRM
 *     CmpStartRMLogs
 * Callees:
 *     CmpIsFileInSystemConfig
 *     CmpQueryFileSecurityDescriptor
 *     CmpQueryNameString
 *     CmpRmAnalysisPhase
 *     CmpRmReDoPhase
 *     CmpRmUnDoPhase
 *     CmpStartCLFSLog
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     LockRMLog
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall CmpStartRMLog(char *a1, _OWORD *a2)
{
  PVOID v3; // r14
  int FileSecurityDescriptor; // ebx
  CLFS_INFORMATION *Pool2; // r15
  bool v7; // zf
  ULONGLONG *v8; // r13
  void *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r8
  PVOID *v12; // rsi
  PLOG_FILE_OBJECT *v13; // r12
  unsigned int *v14; // rcx
  CLFS_INFORMATION *v15; // rax
  CLFS_INFORMATION *v16; // rbx
  FILE_OBJECT *v17; // rcx
  PVOID v18; // rcx
  NTSTATUS v19; // eax
  const CLFS_LSN *p_LastLsn; // rbx
  CLFS_LSN v21; // rax
  CLFS_LSN v22; // rbx
  PVOID v23; // rcx
  NTSTATUS v24; // eax
  FILE_OBJECT *v25; // rcx
  int ppvReadContext; // [rsp+20h] [rbp-A9h]
  CLFS_LSN plsn2; // [rsp+50h] [rbp-79h] BYREF
  ULONG pcbWritten; // [rsp+58h] [rbp-71h] BYREF
  PVOID pvCursorContext; // [rsp+60h] [rbp-69h] BYREF
  PVOID pvReadContext; // [rsp+68h] [rbp-61h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-59h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-51h] BYREF
  UNICODE_STRING GuidString; // [rsp+88h] [rbp-41h] BYREF
  ULONG pcbRestartBuffer; // [rsp+98h] [rbp-31h] BYREF
  PCUNICODE_STRING Source; // [rsp+A0h] [rbp-29h]
  PVOID ppvRestartBuffer; // [rsp+A8h] [rbp-21h] BYREF
  CLFS_LSN plsn; // [rsp+B0h] [rbp-19h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+B8h] [rbp-11h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+C0h] [rbp-9h] BYREF
  PVOID ppvReadBuffer; // [rsp+C8h] [rbp-1h] BYREF
  CLFS_LSN plsnRecord; // [rsp+D0h] [rbp+7h] BYREF
  CLS_LSN pvRestartBuffer; // [rsp+D8h] [rbp+Fh] BYREF
  CLFS_LSN plsnFirst; // [rsp+E0h] [rbp+17h] BYREF
  char v45; // [rsp+130h] [rbp+67h]
  ULONG pcbInfoBuffer; // [rsp+140h] [rbp+77h] BYREF
  char v47; // [rsp+148h] [rbp+7Fh]

  *(_QWORD *)&UnicodeString.Length = 0LL;
  v3 = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.ullOffset = 0LL;
  pvCursorContext = 0LL;
  plsn2.ullOffset = 0LL;
  pcbWritten = 0;
  pvRestartBuffer.ullOffset = 0LL;
  pvReadContext = 0LL;
  v45 = 0;
  LOBYTE(pcbInfoBuffer) = 0;
  LockRMLog((__int64)a1);
  if ( (*((_DWORD *)a1 + 26) & 1) != 0 )
  {
    FileSecurityDescriptor = 0;
LABEL_5:
    ExReleaseResourceLite(*((PERESOURCE *)a1 + 16));
    KeLeaveCriticalRegion();
    return (unsigned int)FileSecurityDescriptor;
  }
  Pool2 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
  if ( !Pool2 )
  {
    FileSecurityDescriptor = -1073741670;
    goto LABEL_5;
  }
  *((_DWORD *)a1 + 26) |= 2u;
  v7 = a1 == CmRmSystem;
  *((_QWORD *)a1 + 15) = 0xFFFFFFFF00000000uLL;
  if ( v7 )
  {
    if ( a2 )
    {
      *(_OWORD *)(*(_QWORD *)(qword_140E09B30 + 64) + 128LL) = *a2;
    }
    FileSecurityDescriptor = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(qword_140E09B30 + 64) + 128LL), &GuidString, 1u);
    if ( FileSecurityDescriptor >= 0 )
    {
      v8 = (ULONGLONG *)(a1 + 72);
      *((_QWORD *)a1 + 9) = 5242880LL;
      Source = &CmpLogPath;
      v9 = *(void **)(qword_140E09B30 + 1544);
      if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
      {
        v45 = 1;
      }
LABEL_19:
      FileSecurityDescriptor = CmpQueryFileSecurityDescriptor(v9, (struct _PRIVILEGE_SET **)&pvReadContext);
      if ( FileSecurityDescriptor < 0 )
      {
        goto LABEL_58;
      }
      v3 = pvReadContext;
      v12 = (PVOID *)(a1 + 96);
      v47 = 1;
      v13 = (PLOG_FILE_OBJECT *)(a1 + 88);
      v14 = (unsigned int *)(a1 + 68);
      while ( 1 )
      {
        FileSecurityDescriptor = CmpStartCLFSLog(
                                   Source,
                                   &GuidString,
                                   v11,
                                   v3,
                                   ppvReadContext,
                                   v8,
                                   v45 == 0,
                                   v14,
                                   (FILE_OBJECT **)a1 + 11,
                                   (PVOID *)a1 + 12);
        if ( FileSecurityDescriptor < 0 )
        {
          goto LABEL_52;
        }
        pcbInfoBuffer = 120;
        v15 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
        v16 = v15;
        if ( v15 )
        {
          ClfsGetLogFileInformation(*v13, v15, &pcbInfoBuffer);
          ExFreePoolWithTag(v16, 0);
        }
        v17 = *v13;
        pcbWritten = 120;
        FileSecurityDescriptor = ClfsGetLogFileInformation(v17, Pool2, &pcbWritten);
        *((_QWORD *)a1 + 15) = Pool2->BaseLsn.ullOffset;
        if ( FileSecurityDescriptor < 0 )
        {
LABEL_52:
          if ( pvCursorContext )
          {
            ClfsTerminateReadLog(pvCursorContext);
          }
          if ( FileSecurityDescriptor >= 0 )
          {
            *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 26) & 0xFFFFFFFC | 1;
          }
          else if ( *v12 )
          {
            *v12 = 0LL;
          }
          break;
        }
        if ( ClfsReadRestartArea(*v12, &ppvRestartBuffer, &pcbRestartBuffer, &plsn, &pvCursorContext) == STATUS_LOG_NO_RESTART
          || !ppvRestartBuffer )
        {
          plsn2 = Pool2->BaseLsn;
LABEL_38:
          p_LastLsn = &Pool2->LastLsn;
          goto LABEL_39;
        }
        plsn2 = *(CLFS_LSN *)ppvRestartBuffer;
        if ( !ClfsLsnEqual(&plsn, &plsn2) )
        {
          goto LABEL_38;
        }
        v18 = *v12;
        plsnFirst = plsn2;
        pvReadContext = 0LL;
        ppvReadBuffer = 0LL;
        pcbReadBuffer = 0;
        plsnUndoNext.ullOffset = 0LL;
        plsnPrevious.ullOffset = 0LL;
        plsnRecord.ullOffset = 0LL;
        LOBYTE(pcbInfoBuffer) = 0;
        if ( ClfsReadLogRecord(
               v18,
               &plsnFirst,
               ClfsContextForward,
               &ppvReadBuffer,
               &pcbReadBuffer,
               (PCLFS_RECORD_TYPE)&pcbInfoBuffer,
               &plsnUndoNext,
               &plsnPrevious,
               &pvReadContext) < 0 )
        {
          p_LastLsn = &Pool2->LastLsn;
        }
        else
        {
          LOBYTE(pcbInfoBuffer) = 1;
          v19 = ClfsReadNextLogRecord(
                  pvReadContext,
                  &ppvReadBuffer,
                  &pcbReadBuffer,
                  (PCLFS_RECORD_TYPE)&pcbInfoBuffer,
                  0LL,
                  &plsnUndoNext,
                  &plsnPrevious,
                  &plsnRecord);
          p_LastLsn = &Pool2->LastLsn;
          if ( v19 == STATUS_END_OF_FILE )
          {
            v21 = *p_LastLsn;
LABEL_31:
            plsn2 = v21;
            goto LABEL_35;
          }
          if ( v19 >= 0 )
          {
            v21 = plsnRecord;
            goto LABEL_31;
          }
        }
LABEL_35:
        if ( pvReadContext )
        {
          ClfsTerminateReadLog(pvReadContext);
        }
LABEL_39:
        if ( pvCursorContext )
        {
          ClfsTerminateReadLog(pvCursorContext);
          pvCursorContext = 0LL;
        }
        if ( !ClfsLsnEqual(&plsn2, p_LastLsn) && (*((_DWORD *)a1 + 26) & 4) != 0 )
        {
          v22 = plsn2;
          if ( (int)CmpRmAnalysisPhase((__int64)a1, plsn2) >= 0 )
          {
            CmpRmReDoPhase((__int64)a1, v22);
            CmpRmUnDoPhase((__int64)a1);
          }
          *((_DWORD *)a1 + 26) &= ~4u;
        }
        v23 = *v12;
        pvRestartBuffer = Pool2->LastLsn;
        v24 = ClfsWriteRestartArea(v23, &pvRestartBuffer, 8u, 0LL, 0, &pcbWritten, 0LL);
        FileSecurityDescriptor = v24;
        if ( !v47 || v24 != STATUS_LOG_FULL && *((_DWORD *)a1 + 17) <= 0xAu )
        {
          goto LABEL_52;
        }
        v47 = 0;
        if ( pvCursorContext )
        {
          ClfsTerminateReadLog(pvCursorContext);
          pvCursorContext = 0LL;
        }
        ClfsDeleteLogByPointer(*v13);
        ClfsDeleteMarshallingArea(*v12);
        v25 = *v13;
        *v12 = 0LL;
        ClfsCloseLogFileObject(v25);
        v14 = (unsigned int *)(a1 + 68);
        *v13 = 0LL;
        *((_DWORD *)a1 + 17) = 0;
      }
    }
  }
  else
  {
    FileSecurityDescriptor = CmpQueryNameString(*(void **)(*((_QWORD *)a1 + 10) + 1544LL), &UnicodeString);
    if ( FileSecurityDescriptor >= 0 )
    {
      if ( a2 )
      {
        *(_OWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 64LL) + 128LL) = *a2;
      }
      FileSecurityDescriptor = RtlStringFromGUIDEx(
                                 (PGUID)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 64LL) + 128LL),
                                 &GuidString,
                                 1u);
      if ( FileSecurityDescriptor >= 0 )
      {
        Source = &UnicodeString;
        v8 = (ULONGLONG *)(a1 + 72);
        v10 = *((_QWORD *)a1 + 10);
        *((_QWORD *)a1 + 9) = 0x100000LL;
        v9 = *(void **)(v10 + 1544);
        if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
        {
          FileSecurityDescriptor = CmpIsFileInSystemConfig(&UnicodeString, (BOOLEAN *)&pcbInfoBuffer);
          if ( FileSecurityDescriptor < 0 )
          {
            goto LABEL_58;
          }
          v45 = pcbInfoBuffer;
        }
        goto LABEL_19;
      }
    }
  }
LABEL_58:
  ExReleaseResourceLite(*((PERESOURCE *)a1 + 16));
  KeLeaveCriticalRegion();
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  if ( GuidString.Buffer )
  {
    RtlFreeAnsiString(&GuidString);
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)FileSecurityDescriptor;
}
