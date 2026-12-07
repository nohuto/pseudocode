/*
 * XREFs of ?DxgMmsInitDebug@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_GraphicsKernel2606BugFixes__private_IsEnabledDeviceUsageNoInline
 */

void DxgMmsInitDebug(void)
{
  char *Pool2; // rax
  _KBUGCHECK_REASON_CALLBACK_RECORD *v1; // rdi
  struct _KTRIAGE_DUMP_DATA_ARRAY *v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8

  g_Feature_GraphicsKernel2606BugFixes_Enabled = (unsigned int)Feature_GraphicsKernel2606BugFixes__private_IsEnabledDeviceUsageNoInline() != 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2C0uLL, 'KgxD');
  v1 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)Pool2;
  if ( Pool2 )
  {
    v2 = (struct _KTRIAGE_DUMP_DATA_ARRAY *)(Pool2 + 48);
    Pool2[44] = 0;
    v3 = KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)(Pool2 + 48), 0x290u);
    if ( v3 < 0 )
    {
      v4 = v3;
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 127;
      DxgkLogInternalTriageEvent(
        v5,
        0x40000LL,
        v6,
        (__int64)L"Failed to initialize Triage Dump Data Array with status = 0x%I64x",
        v4,
        0LL,
        0LL,
        0LL);
LABEL_4:
      ExFreePoolWithTag(v1, 'KgxD');
      return;
    }
    if ( !KeRegisterBugCheckReasonCallback(
            v1,
            (PKBUGCHECK_REASON_CALLBACK_ROUTINE)DxgMmsDbgTriageDumpCallback,
            KbCallbackTriageDumpData,
            (PUCHAR)"DxgKrnlTriageDump") )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 140;
      DxgkLogInternalTriageEvent(
        v7,
        0x40000LL,
        v8,
        (__int64)L"Failed to register Triage Dump Callback",
        140LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_4;
    }
    P = v1;
    qword_14008C2F0 = v2;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 151;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Failed to allocate buffer for Triage Dump Callback",
      151LL,
      0LL,
      0LL,
      0LL);
  }
}
