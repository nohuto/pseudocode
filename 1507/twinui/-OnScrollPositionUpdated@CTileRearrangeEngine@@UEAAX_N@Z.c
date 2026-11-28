/*
 * XREFs of ?OnScrollPositionUpdated@CTileRearrangeEngine@@UEAAX_N@Z @ 0x1802F75A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileRearrangeEngine::OnScrollPositionUpdated(CTileRearrangeEngine *this, char a2)
{
  if ( a2 )
    *((_BYTE *)this + 442) = 1;
  else
    CTileRearrangeEngine::_TryHandleLastMove(this);
}
