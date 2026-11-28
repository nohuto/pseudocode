/*
 * XREFs of ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x180163A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800915AC (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveHandlerGroup(CAutoPlayHandlerChooser *a1, int a2)
{
  DirectUI::Element *v2; // rbx
  __int64 v3; // rdi
  int v5; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbp
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rbx
  unsigned int v12; // edx

  v2 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
  v3 = a2;
  v5 = 0;
  v6 = StrToID(off_18040A920[a2]);
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
  v9 = StrToID(off_1803D5960[v3]);
  v10 = DirectUI::Element::FindDescendent(v8, v9);
  v11 = v10;
  if ( Descendent )
  {
    if ( v10 )
    {
      v5 = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::Element::RemoveAll(v11);
        if ( v5 >= 0 )
        {
          v5 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          if ( v5 >= 0 )
            return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(a1, v12);
        }
      }
    }
  }
  return (unsigned int)v5;
}
