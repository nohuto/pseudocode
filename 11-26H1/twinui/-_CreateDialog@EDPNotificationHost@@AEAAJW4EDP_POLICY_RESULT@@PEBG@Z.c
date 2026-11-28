/*
 * XREFs of ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802D8F40
 * Callers:
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802D960C (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x1802D7F78 (--$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VED.c)
 *     ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D886C (-InternalRelease@-$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EDPNotificationHost::_CreateDialog(DirectUI::Element *a1, int a2, const unsigned __int16 *a3)
{
  char v6; // r15
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v16; // rdi
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // r9
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rbx
  int v31; // edi
  DirectUI::Element *v32; // rdi
  _QWORD *v33; // rcx
  int v34; // r14d
  __int64 v35; // rdx
  int v36; // eax
  unsigned int v37; // esi
  __int64 v38; // rdx
  struct DirectUI::DUIXmlParser *v40; // [rsp+30h] [rbp-50h] BYREF
  DirectUI::Element *v41; // [rsp+38h] [rbp-48h] BYREF
  DirectUI::Element *v42; // [rsp+40h] [rbp-40h] BYREF
  DirectUI::Element *v43; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v44[2]; // [rsp+50h] [rbp-30h] BYREF
  const unsigned __int16 *v45[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v47; // [rsp+C8h] [rbp+48h] BYREF
  DirectUI::Element *v48; // [rsp+D8h] [rbp+58h] BYREF

  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    v6 = 1;
    v7 = 12401LL;
    if ( a2 != 3 )
      v7 = 12403LL;
  }
  else
  {
    v6 = 0;
    v7 = 12411LL;
  }
  memset(v45, 0, 24);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v45,
         (HINSTANCE)&_ImageBase,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *, const unsigned __int16 *))(**((_QWORD **)a1 + 19) + 32LL))(
           *((_QWORD **)a1 + 19),
           v45[0]);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 146LL;
      goto LABEL_9;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD *, const unsigned __int16 *, _QWORD))(**((_QWORD **)a1 + 19) + 256LL))(
           *((_QWORD **)a1 + 19),
           v45[0],
           0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 147LL;
      goto LABEL_9;
    }
    v40 = 0LL;
    v8 = DirectUI::DUIXmlParser::Create(&v40, 0LL, 0LL, 0LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 150LL;
      goto LABEL_9;
    }
    v11 = DirectUI::DUIXmlParser::SetXMLFromResource(v40, 0x308Fu, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v11);
LABEL_67:
      DirectUI::DUIXmlParser::Destroy(v40);
      goto LABEL_68;
    }
    v48 = 0LL;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v48);
    v12 = DirectUI::DUIXmlParser::CreateElement(v40, L"edpmain", 0LL, 0LL, 0LL, &v48);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)(unsigned int)v12);
LABEL_66:
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v48);
      goto LABEL_67;
    }
    v13 = v48;
    v41 = 0LL;
    v14 = StrToID(L"ModalElement");
    Descendent = DirectUI::Element::FindDescendent(v13, v14);
    v16 = Descendent;
    if ( !Descendent )
    {
      v20 = 162LL;
      goto LABEL_64;
    }
    DirectUI::Element::AddRef(Descendent);
    v42 = 0LL;
    v41 = v16;
    Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v42);
    v17 = v48;
    v18 = StrToID(L"LearnMoreLink");
    v19 = DirectUI::Element::FindDescendent(v17, v18);
    if ( !v19 )
    {
      v20 = 166LL;
LABEL_64:
      v9 = -2147467259;
      v22 = 2147500037LL;
      goto LABEL_65;
    }
    v21 = DirectUI::Element::AddListener(
            v19,
            (struct DirectUI::IElementListener *)(((unsigned __int64)a1 + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v20 = 167LL;
LABEL_65:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)v22);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v41);
      goto LABEL_66;
    }
    if ( a3 && *a3 )
    {
      v23 = DirectUI::Element::SetContentString(v16, a3);
      v9 = v23;
      if ( v23 < 0 )
      {
        v22 = (unsigned int)v23;
        v20 = 178LL;
        goto LABEL_65;
      }
      v24 = DirectUI::Element::SetAccValue(v16, a3);
      v9 = v24;
      if ( v24 < 0 )
      {
        v22 = (unsigned int)v24;
        v20 = 179LL;
        goto LABEL_65;
      }
    }
    else
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (__int64)v45,
              (HINSTANCE)&_ImageBase,
              v6 != 0 ? 12402 : 12412);
      v9 = v25;
      if ( v25 < 0 )
      {
        v22 = (unsigned int)v25;
        v20 = 172LL;
        goto LABEL_65;
      }
      v26 = DirectUI::Element::SetContentString(v16, v45[0]);
      v9 = v26;
      if ( v26 < 0 )
      {
        v22 = (unsigned int)v26;
        v20 = 173LL;
        goto LABEL_65;
      }
      v27 = DirectUI::Element::SetAccValue(v16, v45[0]);
      v9 = v27;
      if ( v27 < 0 )
      {
        v22 = (unsigned int)v27;
        v20 = 174LL;
        goto LABEL_65;
      }
    }
    v28 = (*(__int64 (__fastcall **)(_QWORD *, DirectUI::Element *))(**((_QWORD **)a1 + 19) + 352LL))(
            *((_QWORD **)a1 + 19),
            v48);
    v9 = v28;
    if ( v28 < 0 )
    {
      v22 = (unsigned int)v28;
      v20 = 182LL;
      goto LABEL_65;
    }
    if ( v6 )
      v29 = (a2 != 3) + 12423;
    else
      v29 = 12422;
    v47 = v29;
    v42 = a1;
    Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
      (__int64 *)&v43,
      (unsigned int *)&v47,
      &v42);
    v30 = (__int64)v43;
    if ( !v43 )
    {
      v31 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF,
        (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
        (const char *)0x8007000ELL);
LABEL_42:
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v48);
      DirectUI::DUIXmlParser::Destroy(v40);
      v9 = v31;
      goto LABEL_68;
    }
    if ( v6 )
    {
      v43 = a1;
      v47 = 12421;
      Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        (__int64 *)&v42,
        (unsigned int *)&v47,
        &v43);
      v32 = v42;
      if ( !v42 )
      {
        v31 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5,
          (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (const char *)0x8007000ELL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        goto LABEL_42;
      }
      v33 = (_QWORD *)*((_QWORD *)a1 + 19);
      v44[0] = v42;
      v44[1] = v30;
      v34 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))(*v33 + 64LL))(v33, 2LL, v44);
      if ( v34 < 0 )
      {
        v35 = 200LL;
LABEL_49:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (const char *)(unsigned int)v34);
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v32 + 16LL))(v32);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v41);
        Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v48);
        DirectUI::DUIXmlParser::Destroy(v40);
        v9 = v34;
        goto LABEL_68;
      }
      v34 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 19) + 88LL))(*((_QWORD **)a1 + 19), 1LL);
      if ( v34 < 0 )
      {
        v35 = 203LL;
        goto LABEL_49;
      }
      v36 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 19) + 120LL))(*((_QWORD **)a1 + 19), 1LL);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCC,
          (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
          (const char *)(unsigned int)v36);
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v32 + 16LL))(v32);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v41);
        Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v48);
        DirectUI::DUIXmlParser::Destroy(v40);
        v9 = v37;
        goto LABEL_68;
      }
      (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v32 + 16LL))(v32);
LABEL_55:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(&v48);
      DirectUI::DUIXmlParser::Destroy(v40);
      v9 = 0;
      goto LABEL_68;
    }
    v31 = (*(__int64 (__fastcall **)(_QWORD *, __int64, DirectUI::Element **))(**((_QWORD **)a1 + 19) + 64LL))(
            *((_QWORD **)a1 + 19),
            1LL,
            &v43);
    if ( v31 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)a1 + 19) + 88LL))(*((_QWORD **)a1 + 19), 0LL);
      if ( v31 >= 0 )
      {
        v31 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(**((_QWORD **)a1 + 19) + 120LL))(*((_QWORD **)a1 + 19), 0LL);
        if ( v31 >= 0 )
          goto LABEL_55;
        v38 = 213LL;
      }
      else
      {
        v38 = 212LL;
      }
    }
    else
    {
      v38 = 209LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v31);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    goto LABEL_42;
  }
  v10 = 144LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)(unsigned int)v8);
LABEL_68:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v45);
  return v9;
}
