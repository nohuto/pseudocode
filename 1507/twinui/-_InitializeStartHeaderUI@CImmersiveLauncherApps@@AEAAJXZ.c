/*
 * XREFs of ?_InitializeStartHeaderUI@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293964
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCSearchButton@@@@YAPEAVCSearchButton@@PEAVElement@DirectUI@@@Z @ 0x18028CBB4 (--$element_cast@VCSearchButton@@@@YAPEAVCSearchButton@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_InitializeStartHeaderUI(CImmersiveLauncherApps *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v5; // r9
  __int64 result; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  __int64 v10; // r9
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  __int64 v14; // r9
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v18; // r9
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  __int64 v22; // r9
  __int64 v23; // rax
  IUnknown *v24; // rcx
  DirectUI::Element *v25; // rbx
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  __int64 v28; // r9
  DirectUI::Element *v29; // rbx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  __int64 v32; // r9
  int v33; // [rsp+40h] [rbp+10h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 67);
  v3 = StrToID(L"starttop");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 216, Descendent);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v33,
    L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
    (const unsigned __int16 *)0x12C2,
    v5);
  result = (unsigned int)v33;
  if ( v33 >= 0 )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)this + 67);
    v8 = StrToID(L"starttitle");
    v9 = DirectUI::Element::FindDescendent(v7, v8);
    v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 232, v9);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v33,
      L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
      (const unsigned __int16 *)0x12C7,
      v10);
    result = (unsigned int)v33;
    if ( v33 >= 0 )
    {
      v11 = (DirectUI::Element *)*((_QWORD *)this + 67);
      v12 = StrToID(L"startfulltitlecontainer");
      v13 = DirectUI::Element::FindDescendent(v11, v12);
      v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 248, v13);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v33,
        L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
        (const unsigned __int16 *)0x12CD,
        v14);
      result = (unsigned int)v33;
      if ( v33 >= 0 )
      {
        v15 = (DirectUI::Element *)*((_QWORD *)this + 67);
        v16 = StrToID(L"startusertileholder");
        v17 = DirectUI::Element::FindDescendent(v15, v16);
        v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 424, v17);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v33,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x12D4,
          v18);
        result = (unsigned int)v33;
        if ( v33 >= 0 )
        {
          v19 = (DirectUI::Element *)*((_QWORD *)this + 67);
          v20 = StrToID(L"startsearchbutton");
          v21 = DirectUI::Element::FindDescendent(v19, v20);
          v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 472, v21);
          CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v33,
            L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
            (const unsigned __int16 *)0x12DA,
            v22);
          result = (unsigned int)v33;
          if ( v33 >= 0 )
          {
            v23 = element_cast<CSearchButton>(*((_QWORD *)this + 60));
            if ( v23 )
              v24 = (IUnknown *)(v23 + 376);
            else
              v24 = 0LL;
            IUnknown_SetSite(v24, (IUnknown *)this + 7);
            v25 = (DirectUI::Element *)*((_QWORD *)this + 67);
            v26 = StrToID(L"startpowerbutton");
            v27 = DirectUI::Element::FindDescendent(v25, v26);
            v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 488, v27);
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&v33,
              L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
              (const unsigned __int16 *)0x12E5,
              v28);
            result = (unsigned int)v33;
            if ( v33 >= 0 )
            {
              v29 = (DirectUI::Element *)*((_QWORD *)this + 67);
              v30 = StrToID(L"starttoprightcontainer");
              v31 = DirectUI::Element::FindDescendent(v29, v30);
              v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 264, v31);
              CRVPrivate::_VerifyCriticalResult(
                (CRVPrivate *)&v33,
                L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                (const unsigned __int16 *)0x12EB,
                v32);
              return (unsigned int)v33;
            }
          }
        }
      }
    }
  }
  return result;
}
