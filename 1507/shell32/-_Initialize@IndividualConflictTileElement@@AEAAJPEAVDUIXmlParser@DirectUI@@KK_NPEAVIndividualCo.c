/*
 * XREFs of ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x180453EE8
 * Callers:
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z @ 0x18044F148 (-CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NP.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18032EF48 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z @ 0x18044DF38 (--$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180450E90 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 */

int __fastcall IndividualConflictTileElement::_Initialize(
        DirectUI::Element **this,
        struct DirectUI::DUIXmlParser *a2,
        int a3,
        int a4,
        bool a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        struct DirectUI::Element *a7)
{
  int result; // eax
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  __int64 v24; // rdx
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  __int64 v32; // rdx
  unsigned __int16 v33; // ax
  __int64 v34; // rdx
  unsigned __int16 v35; // ax
  __int64 v36; // rdx
  unsigned __int16 v37; // ax
  struct DirectUI::Element *v38; // rax
  DirectUI::Element *v39; // rdx
  struct DirectUI::Element *v40; // [rsp+30h] [rbp-28h] BYREF

  result = DirectUI::Element::Initialize((DirectUI::Element *)this, 0, a7, 0LL);
  if ( result >= 0 )
  {
    result = DirectUI::DUIXmlParser::CreateElement(
               a2,
               L"eltIndividualConflictTile",
               (struct DirectUI::Element *)this,
               0LL,
               0LL,
               &v40);
    if ( result >= 0 )
    {
      this[24] = a6;
      *((_BYTE *)this + 293) = 0;
      v13 = StrToID(L"eltTileSourceCheckbox", v12);
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
      this[25] = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
      v16 = StrToID(L"eltTileDestinationCheckbox", v15);
      v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v16);
      this[26] = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v17);
      v19 = StrToID(L"eltConflictItem", v18);
      v20 = DirectUI::Element::FindDescendent(this[25], v19);
      this[27] = (DirectUI::Element *)element_cast<ConflictItemElement>((__int64)v20);
      v22 = StrToID(L"eltConflictItem", v21);
      v23 = DirectUI::Element::FindDescendent(this[26], v22);
      this[28] = (DirectUI::Element *)element_cast<ConflictItemElement>((__int64)v23);
      v25 = StrToID(L"eltTileFileName", v24);
      this[29] = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v25);
      v27 = StrToID(L"eltItemDate", v26);
      this[30] = DirectUI::Element::FindDescendent(this[25], v27);
      v29 = StrToID(L"eltItemDate", v28);
      this[31] = DirectUI::Element::FindDescendent(this[26], v29);
      v31 = StrToID(L"eltItemSize", v30);
      this[32] = DirectUI::Element::FindDescendent(this[25], v31);
      v33 = StrToID(L"eltItemSize", v32);
      this[33] = DirectUI::Element::FindDescendent(this[26], v33);
      v35 = StrToID(L"eltItemIcon", v34);
      this[34] = DirectUI::Element::FindDescendent(this[25], v35);
      v37 = StrToID(L"eltItemIcon", v36);
      v38 = DirectUI::Element::FindDescendent(this[26], v37);
      v39 = this[27];
      this[35] = v38;
      *((_QWORD *)v39 + 26) = *((_QWORD *)this[24] + 59);
      *((_QWORD *)this[28] + 26) = *((_QWORD *)this[24] + 59);
      return IndividualConflictTileElement::ResetTileContentToDiscovering(
               (IndividualConflictTileElement *)this,
               a3,
               a4,
               a5);
    }
  }
  return result;
}
