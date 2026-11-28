/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18007D184
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18007C690 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18007D120 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800B7318 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800B7344 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(HMODULE *pv)
{
  int started; // esi
  HMODULE v3; // rax
  unsigned int v5; // edx
  Windows::Internal::ComTaskPool::TaskData *v6; // rcx

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)pv);
  if ( started >= 0 )
  {
    v3 = (HMODULE)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v3 = (HMODULE)Windows::Internal::ComTaskPool::TaskData::TaskData(
                      v3,
                      *((unsigned int *)pv + 32),
                      *((unsigned int *)pv + 33),
                      *((unsigned int *)pv + 34),
                      pv[18]);
    pv[8] = v3;
    if ( !v3 )
    {
      started = -2147024882;
LABEL_13:
      FreeLibrary(pv[9]);
      pv[9] = 0LL;
      return (unsigned int)started;
    }
    started = 0;
    _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    (*((void (__fastcall **)(HMODULE *))*pv + 1))(pv);
    if ( !TrySubmitThreadpoolCallback(Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback, pv, 0LL) )
    {
      started = ResultFromKnownLastError();
      (*((void (__fastcall **)(HMODULE *))*pv + 2))(pv);
      if ( started < 0 )
      {
        v6 = (Windows::Internal::ComTaskPool::TaskData *)pv[8];
        if ( v6 )
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v6, v5);
        pv[8] = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)started;
}
