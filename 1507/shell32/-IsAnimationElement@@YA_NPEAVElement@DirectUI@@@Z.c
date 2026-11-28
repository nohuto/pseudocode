/*
 * XREFs of ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x180332638
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18033FC6C (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsAnimationElement(struct DirectUI::Element *a1)
{
  char v1; // di
  unsigned __int16 ID; // bx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx

  v1 = 0;
  ID = DirectUI::Element::GetID(a1);
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsSrc", v3)
    || ID == (unsigned __int16)StrToID(L"animationTileContentsSrcInner", v4)
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDst", v5)
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDstInner", v6)
    || ID == (unsigned __int16)StrToID(L"animationProgressSrc", v7)
    || ID == (unsigned __int16)StrToID(L"animationProgressSrcInner", v8)
    || ID == (unsigned __int16)StrToID(L"animationProgressDst", v9)
    || ID == (unsigned __int16)StrToID(L"animationProgressDstInner", v10) )
  {
    return 1;
  }
  return v1;
}
