/*
 * XREFs of ?_InitializeAppsHeaderUI@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293154
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCSearchButton@@@@YAPEAVCSearchButton@@PEAVElement@DirectUI@@@Z @ 0x18028CBB4 (--$element_cast@VCSearchButton@@@@YAPEAVCSearchButton@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_InitializeAppsHeaderUI(CImmersiveLauncherApps *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v5; // r9
  __int64 result; // rax
  IUnknown *v7; // rsi
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  __int64 v11; // r9
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  __int64 v15; // r9
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  __int64 v19; // r9
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  __int64 v23; // r9
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  DirectUI::Element *v29; // rbx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  __int64 v32; // r9
  int v33; // [rsp+50h] [rbp+20h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 67);
  v3 = StrToID(L"appstop");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 280, Descendent);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v33,
    L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
    (const unsigned __int16 *)0x12F4,
    v5);
  result = (unsigned int)v33;
  v7 = 0LL;
  if ( v33 >= 0 )
  {
    v8 = (DirectUI::Element *)*((_QWORD *)this + 67);
    v9 = StrToID(L"appsfulltitlecontainer");
    v10 = DirectUI::Element::FindDescendent(v8, v9);
    v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 296, v10);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v33,
      L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
      (const unsigned __int16 *)0x12F9,
      v11);
    result = (unsigned int)v33;
    if ( v33 >= 0 )
    {
      v12 = (DirectUI::Element *)*((_QWORD *)this + 67);
      v13 = StrToID(L"appstitle");
      v14 = DirectUI::Element::FindDescendent(v12, v13);
      v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 328, v14);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v33,
        L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
        (const unsigned __int16 *)0x12FF,
        v15);
      result = (unsigned int)v33;
      if ( v33 >= 0 )
      {
        v16 = (DirectUI::Element *)*((_QWORD *)this + 67);
        v17 = StrToID(L"appssortdropdownholder");
        v18 = DirectUI::Element::FindDescendent(v16, v17);
        v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 408, v18);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v33,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x1305,
          v19);
        result = (unsigned int)v33;
        if ( v33 >= 0 )
        {
          v20 = (DirectUI::Element *)*((_QWORD *)this + 67);
          v21 = StrToID(L"appssearchboxholder");
          v22 = DirectUI::Element::FindDescendent(v20, v21);
          v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 440, v22);
          CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v33,
            L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
            (const unsigned __int16 *)0x130B,
            v23);
          result = (unsigned int)v33;
          if ( v33 >= 0 )
          {
            v24 = (DirectUI::Element *)*((_QWORD *)this + 67);
            v25 = StrToID(L"appssearchbutton");
            v26 = DirectUI::Element::FindDescendent(v24, v25);
            v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 504, v26);
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&v33,
              L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
              (const unsigned __int16 *)0x1311,
              v27);
            result = (unsigned int)v33;
            if ( v33 >= 0 )
            {
              v28 = element_cast<CSearchButton>(*((_QWORD *)this + 64));
              if ( v28 )
                v7 = (IUnknown *)(v28 + 376);
              IUnknown_SetSite(v7, (IUnknown *)this + 7);
              v29 = (DirectUI::Element *)*((_QWORD *)this + 67);
              v30 = StrToID(L"appstoprightcontainer");
              v31 = DirectUI::Element::FindDescendent(v29, v30);
              v33 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 312, v31);
              CRVPrivate::_VerifyCriticalResult(
                (CRVPrivate *)&v33,
                L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                (const unsigned __int16 *)0x131C,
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
