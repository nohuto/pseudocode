/*
 * XREFs of ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007C558
 * Callers:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18001A8C0 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x18007C66C (-Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007C690 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?WaitForThreadStart@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18007D0C4 (-WaitForThreadStart@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AC860 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  Windows::Internal::ComTaskPool::CThread *v5; // rbx
  HANDLE Event; // rax
  signed int v10; // eax
  signed int Error; // edi
  __int64 (__fastcall *v13)(Windows::Internal::ComTaskPool::CThread *); // rsi
  HANDLE v14; // rax
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  HANDLE hHandle; // [rsp+50h] [rbp-20h] BYREF
  DWORD dwindex[2]; // [rsp+58h] [rbp-18h] BYREF

  hHandle = 0LL;
  v5 = 0LL;
  *(_QWORD *)dwindex = 0LL;
  v15 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (a2 & 0x60) != 0 )
  {
    Event = Windows::Internal::ComTaskPool::s_hEventCache;
    if ( Windows::Internal::ComTaskPool::s_hEventCache )
    {
      Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
      hHandle = Event;
      goto LABEL_3;
    }
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    hHandle = Event;
    if ( Event )
      goto LABEL_3;
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_4;
  }
  Event = hHandle;
LABEL_3:
  v10 = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(Event, a1, a2, a3, a4, &v15, dwindex);
  v5 = *(Windows::Internal::ComTaskPool::CThread **)dwindex;
  Error = v10;
LABEL_4:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  Windows::Internal::ComTaskPool::TaskList::Clear((Windows::Internal::ComTaskPool::TaskList *)&v15);
  if ( Error >= 0 && v5 )
    Error = Windows::Internal::ComTaskPool::CThread::WaitForThreadStart(v5);
  if ( hHandle )
  {
    if ( Error >= 0 )
    {
      if ( (a2 & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hHandle, dwindex) < 0 && WaitForSingleObject(hHandle, 0) )
          Sleep(1u);
      }
      else if ( (a2 & 0x20) != 0 )
      {
        WaitForSingleObject(hHandle, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      v14 = hHandle;
      hHandle = 0LL;
      Windows::Internal::ComTaskPool::s_hEventCache = v14;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( hHandle )
      CloseHandle(hHandle);
  }
  if ( v5 )
  {
    v13 = *(__int64 (__fastcall **)(Windows::Internal::ComTaskPool::CThread *))(*(_QWORD *)v5 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v13(v5);
  }
  return (unsigned int)Error;
}
