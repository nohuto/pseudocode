/*
 * XREFs of ?StartSecondarySwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18024D600
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::StartSecondarySwipe(CEdgeInvoker *this, __int64 a2, struct tagPOINT a3)
{
  if ( *((_BYTE *)this + 24) )
    (*(void (__fastcall **)(char *, _QWORD, struct tagPOINT, __int64))(*((_QWORD *)this - 4) + 56LL))(
      (char *)this - 32,
      0LL,
      a3,
      4LL);
  return 0LL;
}
