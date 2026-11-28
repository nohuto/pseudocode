/*
 * XREFs of ?SetBackgroundSink@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventAutoTimerDispatcherSink@@@Z @ 0x18059A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::SetBackgroundSink(
        CTimedTileEventDispatcher *this,
        struct ITimedTileEventAutoTimerDispatcherSink *a2)
{
  __int64 v4; // rbx

  if ( *((struct ITimedTileEventAutoTimerDispatcherSink **)this + 5) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ITimedTileEventAutoTimerDispatcherSink *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
