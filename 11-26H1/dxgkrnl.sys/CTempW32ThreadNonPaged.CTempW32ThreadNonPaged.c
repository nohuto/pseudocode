/*
 * XREFs of ??0CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?Close@DxgkCompositionObject@@SAXPEAU_EPROCESS@@PEAX_K2@Z
 *     ?Delete@DxgkCompositionObject@@SAXPEAX@Z
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?DxgkProcessNotify@@YAXPEAU_EPROCESS@@PEAXPEAU_PS_CREATE_NOTIFY_INFO@@@Z
 *     ?OkToClose@DxgkCompositionObject@@SAEPEAU_EPROCESS@@PEAX1D@Z
 *     ?Open@DxgkCompositionObject@@SAJW4_OB_OPEN_REASON@@DPEAU_EPROCESS@@PEAXPEAKK@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

CTempW32ThreadNonPaged *__fastcall CTempW32ThreadNonPaged::CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  _QWORD *v3; // rsi
  CTempW32ThreadNonPaged *result; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 Win32kImportTable; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  memset(this, 0, 0xB0uLL);
  *((_BYTE *)this + 176) = 0;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
  v3 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    if ( *CurrentThreadWin32Thread )
    {
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (CurrentProcess = PsGetCurrentProcess(),
            ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
            CurrentThreadProcess = PsGetCurrentThreadProcess(),
            ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
      {
        if ( *(_DWORD *)(*v3 + 368LL) )
        {
          *(_QWORD *)this = *v3;
          Win32kImportTable = DxgkGetWin32kImportTable();
          if ( (*(int (__fastcall **)(_QWORD))(Win32kImportTable + 8))(*v3) <= 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 100;
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(v10, v9, v11, 0LL, 2, -1, L"newRefCount > 1", 100, 0, 0, 0, 0);
              }
            }
          }
        }
      }
    }
    return this;
  }
  else
  {
    ExInitializeFastOwnerEntry((__int64)this + 32);
    ExInitializeFastOwnerEntry((__int64)this + 104);
    *((_DWORD *)this + 6) |= 1u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)this, 0LL);
    result = this;
    *((_BYTE *)this + 176) = 1;
  }
  return result;
}
