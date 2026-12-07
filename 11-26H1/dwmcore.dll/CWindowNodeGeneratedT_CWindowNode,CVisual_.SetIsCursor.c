/*
 * XREFs of ?SetIsCursor@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnIsCursorChanged@CWindowNode@@AEAAXXZ
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsCursor(CWindowNode *a1, char a2)
{
  if ( a2 != *((_BYTE *)a1 + 746) )
  {
    *((_BYTE *)a1 + 746) = a2;
    CWindowNode::OnIsCursorChanged(a1);
  }
  return 0LL;
}
