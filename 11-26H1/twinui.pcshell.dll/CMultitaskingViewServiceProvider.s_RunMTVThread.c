/*
 * XREFs of ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z
 *     ?s_RunMessageLoop@LockScreenDirectorServiceProviderImpl@@CAXPEAX@Z
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_RunMTVThread(
        struct CMultitaskingViewServiceProvider::INIT_THREAD_DATA *lpThreadParameter)
{
  int MTVManager; // eax
  void *v3; // rsi
  int v4; // ebx

  MTVManager = CMultitaskingViewServiceProvider::s_CreateMTVManager(lpThreadParameter);
  v3 = (void *)*((_QWORD *)lpThreadParameter + 24);
  v4 = MTVManager;
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(lpThreadParameter);
  if ( v4 >= 0 )
  {
    LockScreenDirectorServiceProviderImpl::s_RunMessageLoop(v3);
  }
  return 0LL;
}
