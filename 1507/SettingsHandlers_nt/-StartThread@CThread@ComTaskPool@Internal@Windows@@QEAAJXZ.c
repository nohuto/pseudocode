/*
 * XREFs of ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C39D4
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800C7A74 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x18003E4A0 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x1800C5EFC (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThread(HMODULE *this)
{
  signed int started; // esi
  HMODULE Event; // rax
  HANDLE v4; // rbx
  DWORD ThreadId; // [rsp+48h] [rbp+10h] BYREF

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)this);
  if ( started >= 0 )
  {
    Event = (HMODULE)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    this[7] = Event;
    started = ResultFromWin32Bool(Event != 0LL);
    if ( started >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      (*((void (__fastcall **)(HMODULE *))*this + 1))(this);
      v4 = CreateThread(0LL, 0LL, Windows::Internal::ComTaskPool::CThread::s_ThreadProc, this, 0, &ThreadId);
      started = ResultFromWin32Bool(v4 != 0LL);
      if ( started < 0 )
      {
        (*((void (__fastcall **)(HMODULE *))*this + 2))(this);
        FreeLibrary(this[9]);
        this[9] = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      }
      else
      {
        CloseHandle(v4);
      }
    }
  }
  return (unsigned int)started;
}
