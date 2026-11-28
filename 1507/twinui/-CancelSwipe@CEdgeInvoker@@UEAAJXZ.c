/*
 * XREFs of ?CancelSwipe@CEdgeInvoker@@UEAAJXZ @ 0x18024D260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::CancelSwipe(CEdgeInvoker *this)
{
  if ( *((_BYTE *)this + 32) )
    (*(void (__fastcall **)(char *, _QWORD, _QWORD, __int64))(*((_QWORD *)this - 3) + 56LL))(
      (char *)this - 24,
      0LL,
      0LL,
      4LL);
  return 0LL;
}
