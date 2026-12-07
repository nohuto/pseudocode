/*
 * XREFs of EtwTraceUiAuditReadClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldLogClipboardEvent@tagPROCESSINFO@@QEAA_N_N@Z
 *     Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qmqmq_EtwWriteTransfer
 *     McTemplateK0qsqmqmq_EtwWriteTransfer
 */

char __fastcall EtwTraceUiAuditReadClipboard(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v6; // si
  int v8; // r14d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  tagPROCESSINFO *v12; // rcx
  char CurrentThreadId; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8

  v6 = a3;
  v8 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x80000000000LL) != 0 )
  {
    McTemplateK0qmqmq_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5);
  }
  IsEnabledDeviceUsageNoInline = Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    v12 = (tagPROCESSINFO *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v12 = (tagPROCESSINFO *)(((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process);
    }
    LOBYTE(IsEnabledDeviceUsageNoInline) = tagPROCESSINFO::ShouldLogClipboardEvent(v12, 0);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline && (Microsoft_Windows_Kernel_ClipboardEnableBits & 1) != 0 )
    {
      CurrentThreadId = (unsigned __int8)PsGetCurrentThreadId();
      CurrentProcess = PsGetCurrentProcess(v15, v14);
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
      LOBYTE(IsEnabledDeviceUsageNoInline) = McTemplateK0qsqmqmq_EtwWriteTransfer(
                                               v19,
                                               v18,
                                               v20,
                                               v8,
                                               ProcessImageFileName,
                                               CurrentThreadId,
                                               a2,
                                               v6,
                                               a4,
                                               a5);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
