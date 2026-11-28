/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18003A278
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003DA60 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18000DD4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(PVOID pv)
{
  HANDLE Event; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rsi
  __int64 v5; // r14
  int v6; // r9d
  int v7; // r8d
  int Error; // esi
  Windows::Internal::ComTaskPool::TaskData *v10; // rcx

  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  *((_QWORD *)pv + 14) = Event;
  if ( !Event )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_14:
      if ( Error < 0 )
        return (unsigned int)Error;
      goto LABEL_3;
    }
  }
  if ( !GetModuleHandleExW(4u, (LPCWSTR)Windows::Internal::ComTaskPool::CThread::s_ThreadProc, (HMODULE *)pv + 9) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_14;
  }
LABEL_3:
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v5 = *((_QWORD *)pv + 18);
    v6 = *((_DWORD *)pv + 34);
    v7 = *((_DWORD *)pv + 33);
    *v3 = *((_DWORD *)pv + 32);
    v3[1] = v7;
    v3[2] = v6;
    *((_QWORD *)v3 + 2) = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)pv + 8) = v4;
  if ( !v4 )
  {
    Error = -2147024882;
LABEL_21:
    FreeLibrary(*((HMODULE *)pv + 9));
    *((_QWORD *)pv + 9) = 0LL;
    return (unsigned int)Error;
  }
  Error = 0;
  _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)pv + 8LL))(pv);
  if ( !TrySubmitThreadpoolCallback(Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback, pv, 0LL) )
  {
    Error = ResultFromKnownLastError();
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)pv + 16LL))(pv);
    if ( Error < 0 )
    {
      v10 = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)pv + 8);
      if ( v10 )
        Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v10);
      *((_QWORD *)pv + 8) = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      goto LABEL_21;
    }
  }
  return (unsigned int)Error;
}
