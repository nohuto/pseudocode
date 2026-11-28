/*
 * XREFs of ?ReleaseReusableElement@CGridListTileElement@@UEAAJXZ @ 0x180359A20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z @ 0x18035A6D0 (-_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z.c)
 */

__int64 __fastcall CGridListTileElement::ReleaseReusableElement(CGridListTileElement *this)
{
  char *v1; // rsi

  v1 = (char *)this - 400;
  CGridListTileElement::_InitializeStateVariables((CGridListTileElement *)((char *)this - 400), 0);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 40) + 32LL))(
           *((_QWORD *)this + 40),
           *((unsigned int *)this + 82),
           v1);
}
