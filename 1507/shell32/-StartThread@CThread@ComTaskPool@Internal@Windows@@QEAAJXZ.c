/*
 * XREFs of ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18007CFE4
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007C690 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18007D120 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThread(HMODULE *this)
{
  signed int started; // edi
  HMODULE Event; // rax
  HANDLE v4; // rbx
  DWORD ThreadId; // [rsp+30h] [rbp-18h] BYREF

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)this);
  if ( started >= 0 )
  {
    Event = (HMODULE)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    this[7] = Event;
    if ( Event || (started = ResultFromKnownLastError(), started >= 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      (*((void (__fastcall **)(HMODULE *))*this + 1))(this);
      v4 = CreateThread(0LL, 0LL, Windows::Internal::ComTaskPool::CThread::s_ThreadProc, this, 0, &ThreadId);
      if ( v4 )
      {
        started = 0;
      }
      else
      {
        started = ResultFromKnownLastError();
        if ( started < 0 )
        {
          (*((void (__fastcall **)(HMODULE *))*this + 2))(this);
          FreeLibrary(this[9]);
          this[9] = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
          return (unsigned int)started;
        }
      }
      CloseHandle(v4);
    }
  }
  return (unsigned int)started;
}
