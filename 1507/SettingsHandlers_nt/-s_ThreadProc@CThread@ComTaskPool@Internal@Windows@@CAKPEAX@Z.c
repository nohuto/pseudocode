/*
 * XREFs of ?s_ThreadProc@CThread@ComTaskPool@Internal@Windows@@CAKPEAX@Z @ 0x1800C7FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z @ 0x1800C76AC (-s_ExecuteThreadProc@CThread@ComTaskPool@Internal@Windows@@CAPEAUHINSTANCE__@@PEAX@Z.c)
 */

void __fastcall __noreturn Windows::Internal::ComTaskPool::CThread::s_ThreadProc(LPVOID a1)
{
  HMODULE v1; // rax

  v1 = (HMODULE)Windows::Internal::ComTaskPool::CThread::s_ExecuteThreadProc(a1);
  g_pfnGetThreadRef = SHGetThreadRef;
  FreeLibraryAndExitThread(v1, 0);
}
