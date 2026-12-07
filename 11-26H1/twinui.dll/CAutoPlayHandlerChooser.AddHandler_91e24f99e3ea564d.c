/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(__int64 a1, struct IAutoplayHandler *a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v9; // edi
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rbx
  unsigned int v13; // edx
  struct AutoPlayTile *v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 232);
  v9 = -2147024809;
  v10 = StrToID((__int64)off_1803D5960[a3]);
  Descendent = DirectUI::Element::FindDescendent(v4, v10);
  v12 = Descendent;
  if ( Descendent )
  {
    v9 = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
    if ( v9 >= 0 )
    {
      if ( !a4 )
      {
        return (unsigned int)CAutoPlayHandlerChooser::AddHandler((const unsigned __int16 **)a1, v12, a2, a3);
      }
      v16 = 0LL;
      v9 = CAutoPlayHandlerChooser::_RemoveAndGetHandler((CAutoPlayHandlerChooser *)a1, a2, &v16);
      if ( v9 >= 0 )
      {
        v9 = DirectUI::Element::Add(v12, (__int64)v16);
        if ( v9 >= 0 )
        {
          return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
                                 (CAutoPlayHandlerChooser *)a1,
                                 v13);
        }
      }
    }
  }
  return (unsigned int)v9;
}
