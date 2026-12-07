/*
 * XREFs of DxgkSubmitCommand
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSubmitCommand(struct _D3DKMT_SUBMITCOMMAND *Source, __int64 a2)
{
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  struct DXGPROCESS *v7; // rdi
  __int64 v8; // rdx
  struct DXGPROCESS *v9; // rbx
  unsigned int v10; // edi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax

  CurrentProcess = PsGetCurrentProcess(Source, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess
    || (v8 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7, (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0) )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v9 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v9 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( !v7 )
  {
    v12 = PsGetCurrentProcess(v5, v8);
    WdLogSingleEntry2(2LL, v12, -1073741811LL);
    WdLogGlobalForLineNumber = 2059;
    v15 = PsGetCurrentProcess(v14, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v15,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v9 = v7;
LABEL_5:
  v10 = DxgkSubmitCommandInternal(Source, v9, v6);
  if ( (int)(v10 + 0x80000000) >= 0
    && v10 != -1073741130
    && !g_DwmRenderDebugMode
    && (*((_DWORD *)v9 + 102) & 4) != 0
    && !KdRefreshDebuggerNotPresent() )
  {
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      "An unexpected render failure 0x%x from DWM has been detected.\n"
      "We broke into the debugger to allow a chance for debugging this issue.\n"
      "To disable debug breaks for DWM render failures, run \"?? dxgmms2!g_DwmRenderDebugMode=1\" command,\n"
      "or \"ed 0x%p 1\"\n"
      "\n",
      v10,
      (const void *)&g_DwmRenderDebugMode);
    __debugbreak();
  }
  return v10;
}
