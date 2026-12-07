/*
 * XREFs of ??0CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 *     ProcessFreezeChangeNotify
 *     RIMDeviceClassNotifyUsingAsyncInputWork
 *     RIMDeviceNotifyUsingAsyncInputWork
 *     rimDeviceResetApc
 *     W32CalloutDispatchWorker
 *     W32pLkmdDataCollectionCallback
 *     Win32kBaseDriverEntry
 *     Win32kBaseVideoPortCallout
 * Callees:
 *     IsThreadCrossSessionAttached
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ReferenceW32Thread
 */

CTempW32ThreadNonPaged *__fastcall CTempW32ThreadNonPaged::CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 *v5; // rdi

  memset(this, 0, 0xB0uLL);
  *((_BYTE *)this + 176) = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
  v5 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    if ( *CurrentThreadWin32Thread )
    {
      if ( !IsThreadCrossSessionAttached() )
      {
        if ( *(_DWORD *)(*v5 + 368) )
        {
          *(_QWORD *)this = *v5;
          if ( (int)ReferenceW32Thread(*v5) <= 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 100);
          }
        }
      }
    }
  }
  else
  {
    ExInitializeFastOwnerEntry((__int64)this + 32);
    ExInitializeFastOwnerEntry((__int64)this + 104);
    *((_DWORD *)this + 6) |= 1u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)this, 0LL);
    *((_BYTE *)this + 176) = 1;
  }
  return this;
}
