/*
 * XREFs of ?InitializeCustomThreadPool@@YAKXZ @ 0x140043C64
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     <none>
 */

unsigned int InitializeCustomThreadPool(void)
{
  _TP_POOL *Threadpool; // rax
  _TP_POOL *v1; // rbx
  unsigned int result; // eax
  _TP_CLEANUP_GROUP *ThreadpoolCleanupGroup; // rcx

  g_TpEnvironment.Version = 3;
  *(_OWORD *)&g_TpEnvironment.RaceDll = 0LL;
  g_TpEnvironment.Pool = 0LL;
  g_TpEnvironment.CleanupGroup = 0LL;
  g_TpEnvironment.CleanupGroupCancelCallback = 0LL;
  g_TpEnvironment.FinalizationCallback = 0LL;
  g_TpEnvironment.u.Flags = 0;
  g_TpEnvironment.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
  g_TpEnvironment.Size = 72;
  Threadpool = CreateThreadpool(0LL);
  v1 = Threadpool;
  if ( !Threadpool )
    return GetLastError();
  SetThreadpoolThreadMaximum(Threadpool, 0xAu);
  SetThreadpoolThreadMinimum(v1, 1u);
  ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
  if ( !ThreadpoolCleanupGroup )
  {
    CloseThreadpool(v1);
    return GetLastError();
  }
  result = 0;
  g_TpEnvironment.Pool = v1;
  g_TpEnvironment.CleanupGroupCancelCallback = 0LL;
  g_TpEnvironment.CleanupGroup = ThreadpoolCleanupGroup;
  g_CleanupGroup = ThreadpoolCleanupGroup;
  g_pThreadPool = (__int64)v1;
  return result;
}
