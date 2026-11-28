/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1803463F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180331970 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180338E94 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details@wil@@QEAA_NXZ @ 0x180346118 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details.c)
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x180346170 (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x180346264 (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x1803462D8 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x180346384 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x180346EF8 (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x180346F38 (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x180346F78 (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x18034709C (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x18034738C (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        struct IStream *a2,
        struct IObjectCollection *a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // r14d
  int v11; // esi
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  unsigned int (*v15)(void); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // r9
  CSoftLandingXmlParser *v19; // rcx
  int v20; // eax
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rbx
  int v22; // eax
  int v23; // eax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  struct IObjectCollection *v27; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+64h] [rbp-9Ch] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH lpString2; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v38[4]; // [rsp+88h] [rbp-78h] BYREF
  char v39; // [rsp+A8h] [rbp-58h]
  __int64 v40[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v27 = a3;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"ParseXML");
  v40[0] = (__int64)&SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v40);
  v25 = -2147467259;
  ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
  v38[1] = &v25;
  v38[2] = &v27;
  v38[3] = v40;
  v39 = 1;
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v5 = v4;
  v25 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
    goto LABEL_101;
  }
  v7 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v5 = v7;
  v25 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
    goto LABEL_101;
  }
  v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
    goto LABEL_101;
  }
  v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
    goto LABEL_101;
  }
  v10 = 0;
  v33 = 0;
  v11 = 0;
  v29 = 0;
  if ( v25 < 0 )
    goto LABEL_97;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
      goto LABEL_97;
    v36 = 0;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v36);
    v25 = v12;
    if ( v12 < 0 || v12 == 1 || !v36 )
    {
      if ( v10 > 0 && !v11 )
      {
LABEL_98:
        v25 = 0;
LABEL_99:
        v5 = v25;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
        v6 = v25;
        if ( v25 < 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
          v6 = v25;
        }
        goto LABEL_101;
      }
      SoftLandingTelemetry::MismatchedElements<int &,int &>(&v33, &v29);
LABEL_97:
      if ( v25 != 1 )
        goto LABEL_99;
      goto LABEL_98;
    }
    v32 = 0;
    if ( v36 != 1 )
    {
      if ( v36 == 15 )
      {
        v29 = --v11;
        if ( v11 < 0 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v33, &v29);
          v5 = -1072894419;
          v25 = -1072894419;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
          v6 = v25;
          if ( v25 < 0 )
          {
            ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
            v6 = v25;
          }
          goto LABEL_101;
        }
      }
      goto LABEL_62;
    }
    v33 = ++v10;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      v29 = ++v11;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, &v32) >= 0 )
      break;
LABEL_62:
    if ( v25 < 0 )
      goto LABEL_97;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(v38);
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v38[0];
  if ( !v38[0] )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
    goto LABEL_101;
  }
  v31 = 0;
  v14 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v31);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v14);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
    goto LABEL_101;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( v31 )
    {
      SoftLandingTelemetry::MultipleRootElements();
      v5 = -1072894419;
      v25 = -1072894419;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
      v6 = v25;
      if ( v25 < 0 )
      {
        ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
        v6 = v25;
      }
      goto LABEL_101;
    }
    *((_BYTE *)v13 + 16) = 1;
  }
  else if ( !v31 )
  {
    SoftLandingTelemetry::NoRootElement();
    v5 = -1072894419;
    v25 = -1072894419;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
    goto LABEL_101;
  }
  v15 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 64LL);
  while ( 2 )
  {
    if ( !v15() )
    {
      v28 = 0LL;
      v30 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v28, &v32) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v30, &v32) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v28, -1, 1) == 2 )
        {
          v18 = v13 + 6;
        }
        else if ( CompareStringOrdinal(L"Class", -1, v28, -1, 1) == 2 )
        {
          v18 = v13 + 5;
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v28, -1, 1) == 2 )
          {
            v34 = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v19, (const unsigned __int16 *)v30, &v34) >= 0 )
              *((_DWORD *)v13 + 5) = v34;
            goto LABEL_53;
          }
          if ( CompareStringOrdinal(L"Name", -1, v28, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v28, -1, 1) == 2 )
            {
              *((_BYTE *)v13 + 17) = CompareStringOrdinal(L"true", -1, v30, -1, 1) == 2;
            }
            else if ( CompareStringOrdinal(L"UseRegExForId", -1, v28, -1, 1) == 2 )
            {
              *((_BYTE *)v13 + 18) = CompareStringOrdinal(L"true", -1, v30, -1, 1) == 2;
            }
            else
            {
              if ( CompareStringOrdinal(L"Index", -1, v28, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v28);
                v5 = -1072894419;
                v25 = -1072894419;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
                v6 = v25;
                if ( v25 < 0 )
                {
                  ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
                  v6 = v25;
                }
                goto LABEL_101;
              }
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::GetImpl'::`2'::impl) )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v28);
                v5 = -1072894419;
                v25 = -1072894419;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
                v6 = v25;
                if ( v25 < 0 )
                {
                  ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
                  v6 = v25;
                }
                goto LABEL_101;
              }
              v20 = _o__wtoi(v30);
              if ( v20 >= 0 )
                *((_DWORD *)v13 + 6) = v20;
            }
            goto LABEL_53;
          }
          v18 = v13 + 4;
        }
        _AllocString<CTCoAllocPolicy>(v17, v16, v30, v18);
      }
LABEL_53:
      v15 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 72LL);
      continue;
    }
    break;
  }
  if ( v25 < 0 || ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[3])(v13) )
  {
    SoftLandingTelemetry::EmptyQuery();
    v5 = -1072894419;
    v25 = -1072894419;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v25;
    if ( v25 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
      v6 = v25;
    }
  }
  else
  {
    v35 = 0LL;
    v21 = **v13;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
    v22 = v21(v13, &GUID_00000000_0000_0000_c000_000000000046, &v35);
    v5 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
      v6 = v25;
      if ( v25 < 0 )
      {
        ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
        v6 = v25;
      }
    }
    else
    {
      v23 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v27->lpVtbl->AddObject)(v27, v35);
      v5 = v23;
      if ( v23 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
        v38[0] = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
        goto LABEL_62;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9C,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v35);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
      v6 = v25;
      if ( v25 < 0 )
      {
        ((void (__fastcall *)(struct IObjectCollection *))v27->lpVtbl->Clear)(v27);
        v6 = v25;
      }
    }
  }
LABEL_101:
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v40, v6);
  SoftLandingTelemetry::ParseXML::~ParseXML((SoftLandingTelemetry::ParseXML *)v40);
  return v5;
}
