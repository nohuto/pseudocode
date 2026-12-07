/*
 * XREFs of ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 * Callees:
 *     <none>
 */

char __fastcall IsAnimationElement(struct DirectUI::Element *a1)
{
  __int16 ID; // bx
  char v2; // di

  ID = DirectUI::Element::GetID((__int64)a1);
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsSrc") )
  {
    return 1;
  }
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsSrcInner") )
  {
    return 1;
  }
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsDst") )
  {
    return 1;
  }
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationTileContentsDstInner") )
  {
    return 1;
  }
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationProgressSrc") )
  {
    return 1;
  }
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationProgressSrcInner") )
  {
    return 1;
  }
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationProgressDst") )
  {
    return 1;
  }
  v2 = 0;
  if ( ID == (unsigned __int16)StrToID((__int64)L"animationProgressDstInner") )
  {
    return 1;
  }
  return v2;
}
