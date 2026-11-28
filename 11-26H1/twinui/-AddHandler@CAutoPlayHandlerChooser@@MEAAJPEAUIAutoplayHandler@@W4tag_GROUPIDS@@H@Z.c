/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801628B0
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1800C96D0 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x180091200 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800915AC (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@Z @ 0x18009E130 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AEAAJPEAUIAutoplayHandler@@PEAPEAVAutoPlayTile@@@.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(CAutoPlayHandlerChooser *a1, __int64 *a2, int a3, int a4)
{
  DirectUI::Element *v4; // rbx
  int v9; // edi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  unsigned int v13; // edx
  struct AutoPlayTile *v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
  v9 = -2147024809;
  v10 = StrToID(off_1803D5960[a3]);
  Descendent = DirectUI::Element::FindDescendent(v4, v10);
  v12 = Descendent;
  if ( Descendent )
  {
    v9 = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( v9 >= 0 )
    {
      if ( !a4 )
        return (unsigned int)CAutoPlayHandlerChooser::AddHandler(a1, v12, a2, a3);
      v16 = 0LL;
      v9 = CAutoPlayHandlerChooser::_RemoveAndGetHandler((DirectUI::Element **)a1, (struct IAutoplayHandler *)a2, &v16);
      if ( v9 >= 0 )
      {
        v9 = DirectUI::Element::Add(v12, v16);
        if ( v9 >= 0 )
          return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(a1, v13);
      }
    }
  }
  return (unsigned int)v9;
}
