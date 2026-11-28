/*
 * XREFs of ?ReleaseReusableElement@CZoomTileElement@@UEAAJXZ @ 0x180362BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeStateVariables@CZoomTileElement@@AEAAX_N@Z @ 0x1803630E0 (-_InitializeStateVariables@CZoomTileElement@@AEAAX_N@Z.c)
 */

__int64 __fastcall CZoomTileElement::ReleaseReusableElement(CZoomTileElement *this)
{
  char *v1; // rsi

  v1 = (char *)this - 224;
  CZoomTileElement::_InitializeStateVariables((CZoomTileElement *)((char *)this - 224), 0);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 14) + 32LL))(
           *((_QWORD *)this + 14),
           *((unsigned int *)this + 30),
           v1);
}
