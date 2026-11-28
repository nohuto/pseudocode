/*
 * XREFs of ?_NavigateToTile@OperationTileArea@@AEAAPEAVElement@DirectUI@@PEAV23@H0@Z @ 0x18033DF80
 * Callers:
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180333850 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18033E77C (-_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x1803324E4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 */

struct DirectUI::Element *__fastcall OperationTileArea::_NavigateToTile(
        OperationTileArea *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  struct DirectUI::Element *VisibleDescendent; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  char v17; // [rsp+50h] [rbp-28h]

  v7 = StrToID(L"animationTileContentsSrc", a2);
  VisibleDescendent = GetVisibleDescendent(a2, v7);
  if ( !VisibleDescendent )
  {
    v10 = StrToID(L"animationTileContentsDst", v8);
    VisibleDescendent = GetVisibleDescendent(a2, v10);
    if ( !VisibleDescendent )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v15, a4, 0LL);
      VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
                                                        a2,
                                                        0LL,
                                                        a3,
                                                        v15,
                                                        1);
      v12 = StrToID(L"eltInterruptPane", v11);
      Descendent = DirectUI::Element::FindDescendent(a2, v12);
      if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 && !VisibleDescendent )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v15, a2, 0LL);
        VisibleDescendent = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
                                                          a2,
                                                          0LL,
                                                          11LL,
                                                          v15,
                                                          1);
      }
    }
  }
  if ( !DirectUI::Element::IsDescendent(a2, VisibleDescendent) )
  {
    v16 = OperationTileElement::SetDefaultFocus;
    v17 = 0;
    DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v15, 1, 0);
    return 0LL;
  }
  return VisibleDescendent;
}
