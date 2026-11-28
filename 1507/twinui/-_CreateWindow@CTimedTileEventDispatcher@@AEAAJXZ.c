/*
 * XREFs of ?_CreateWindow@CTimedTileEventDispatcher@@AEAAJXZ @ 0x180114A14
 * Callers:
 *     ?Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z @ 0x180114B10 (-Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::_CreateWindow(CTimedTileEventDispatcher *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v3 = SHCreateWorkerWindowW(CTimedTileEventDispatcher::_WndProc, -3LL, 0LL, 0LL, 0LL, *((unsigned int *)this + 16));
    *((_QWORD *)this + 9) = v3;
    if ( !v3 )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
