/*
 * XREFs of ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x1803F4CA4
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18016BD98 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsAnimationElement(struct DirectUI::Element *a1)
{
  unsigned __int16 ID; // bx
  char v2; // di

  ID = DirectUI::Element::GetID(a1);
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsSrc") )
    return 1;
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsSrcInner") )
    return 1;
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsDst") )
    return 1;
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsDstInner") )
    return 1;
  if ( ID == (unsigned __int16)StrToID(L"animationProgressSrc") )
    return 1;
  if ( ID == (unsigned __int16)StrToID(L"animationProgressSrcInner") )
    return 1;
  if ( ID == (unsigned __int16)StrToID(L"animationProgressDst") )
    return 1;
  v2 = 0;
  if ( ID == (unsigned __int16)StrToID(L"animationProgressDstInner") )
    return 1;
  return v2;
}
