/*
 * XREFs of ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x1801EED50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801EFF7C (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveHandlerGroup(DirectUI::Element **a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  int v10; // edx

  v2 = a2;
  v4 = 0;
  v5 = StrToID((&off_180682240)[a2]);
  Descendent = DirectUI::Element::FindDescendent(a1[29], v5);
  v7 = StrToID((&off_180682270)[v2]);
  v8 = DirectUI::Element::FindDescendent(a1[29], v7);
  v9 = v8;
  if ( Descendent )
  {
    if ( v8 )
    {
      v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( v4 >= 0 )
      {
        v4 = DirectUI::Element::RemoveAll(v9);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          if ( v4 >= 0 )
            return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
                                   (CAutoPlayHandlerChooser *)a1,
                                   v10);
        }
      }
    }
  }
  return (unsigned int)v4;
}
