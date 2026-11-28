/*
 * XREFs of ?_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804373EC
 * Callers:
 *     ?RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@_NPEBG@Z @ 0x180433050 (-RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PE.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$IsSubclassOf@VUISaveBar@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F7AC (--$IsSubclassOf@VUISaveBar@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4 (-Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@.c)
 *     ?DUI_FindChildWithID@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x180546B58 (-DUI_FindChildWithID@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 */

int __fastcall CSaveActionBar::_SetUpDUITree(CSaveActionBar *this, HWND a2, struct DirectUI::Element *a3)
{
  unsigned __int64 v4; // rsi
  int result; // eax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *ChildWithID; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  struct DirectUI::Element *v21; // [rsp+40h] [rbp+8h] BYREF

  v4 = (unsigned __int64)this + 16;
  result = CFloatingBar::Initialize((CSaveActionBar *)((char *)this + 16), L"savebar", L"SaveBarHost", a3, a2, &v21);
  if ( result >= 0 )
  {
    v6 = StrToID(L"SaveBar");
    ChildWithID = DUI_FindChildWithID(v21, v6);
    v8 = ChildWithID;
    if ( ChildWithID && (unsigned int)IsSubclassOf<UISaveBar>((__int64)ChildWithID) )
    {
      result = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener(
                 (__int64)this + 560,
                 v8,
                 v4 & -(__int64)(this != 0LL));
      if ( result >= 0 )
      {
        v9 = (DirectUI::Element *)*((_QWORD *)this + 71);
        v10 = StrToID(L"SaveBarContentWrapper");
        Descendent = DirectUI::Element::FindDescendent(v9, v10);
        result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 784, Descendent);
        if ( result >= 0 )
        {
          v12 = (DirectUI::Element *)*((_QWORD *)this + 71);
          v13 = StrToID(L"SaveBarButtonContainer");
          v14 = DirectUI::Element::FindDescendent(v12, v13);
          result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 800, v14);
          if ( result >= 0 )
          {
            v15 = (DirectUI::Element *)*((_QWORD *)this + 71);
            v16 = StrToID(L"SaveBarFileTypesContainer");
            v17 = DirectUI::Element::FindDescendent(v15, v16);
            result = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 816, v17);
            if ( result >= 0 )
            {
              v18 = (DirectUI::Element *)*((_QWORD *)this + 71);
              v19 = StrToID(L"SaveBarEditBoxContainer");
              v20 = DirectUI::Element::FindDescendent(v18, v19);
              return CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 832, v20);
            }
          }
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
