/*
 * XREFs of ??1CTempW32ThreadNonPaged@@QEAA@XZ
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
 *     GreDeleteFastMutex
 *     GreIsCurrentProcessSystemCritical
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     UserDeleteW32Thread
 */

void __fastcall CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  __int64 v1; // rdi
  void *v2; // rsi
  __int64 v3; // rcx
  void *ThreadWin32Thread; // rbx

  if ( *((_BYTE *)this + 176) )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)this);
  }
  else
  {
    v1 = *(_QWORD *)this;
    if ( *(_QWORD *)this )
    {
      v2 = *(void **)v1;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 368), 0xFFFFFFFF) == 1 )
      {
        if ( (int)IsGreIsCurrentProcessSystemCriticalSupported((__int64)this) >= 0
          && (unsigned int)GreIsCurrentProcessSystemCritical(v3) )
        {
          ThreadWin32Thread = (void *)PsGetThreadWin32Thread((__int64)v2);
          PsSetThreadWin32Thread(*(_QWORD *)v1, 0LL, (__int64)ThreadWin32Thread);
          GreDeleteFastMutex((char *)v1);
          ExFreePoolWithTag(ThreadWin32Thread, 0);
        }
        else
        {
          UserDeleteW32Thread((PVOID)v1);
        }
      }
      ObfDereferenceObject(v2);
    }
  }
}
