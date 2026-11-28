/*
 * XREFs of ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x1801C2FD0
 * Callers:
 *     ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x18003941C (-_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::_DispatchMessage(
        Windows::Internal::ComTaskPool::CThread *this,
        struct tagMSG *a2)
{
  *((_BYTE *)this + 96) = 1;
  TranslateMessage(a2);
  DispatchMessageW(a2);
  *((_BYTE *)this + 96) = 0;
}
