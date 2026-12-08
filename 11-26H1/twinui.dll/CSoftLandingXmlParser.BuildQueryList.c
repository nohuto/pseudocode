/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details@wil@@QEAA_NXZ
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v15; // rcx
  unsigned int (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  HSTRING_HEADER *v19; // r9
  CSoftLandingXmlParser *v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 *); // rbx
  int v24; // eax
  int v25; // eax
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  struct IObjectCollection *v29; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+64h] [rbp-9Ch] BYREF
  int v35; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH lpString2; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v40[4]; // [rsp+88h] [rbp-78h] BYREF
  char v41; // [rsp+A8h] [rbp-58h]
  volatile signed __int32 *v42[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v29 = a3;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v42,
    (__int64)"ParseXML");
  v42[0] = (volatile signed __int32 *)&SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v42);
  v27 = -2147467259;
  ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
  v40[1] = &v27;
  v40[2] = &v29;
  v40[3] = v42;
  v41 = 1;
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v5 = v4;
  v27 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
    goto LABEL_101;
  }
  v7 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v5 = v7;
  v27 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      26LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
    goto LABEL_101;
  }
  v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
    goto LABEL_101;
  }
  v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      28LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
    goto LABEL_101;
  }
  v10 = 0;
  v35 = 0;
  v11 = 0;
  v31 = 0;
  if ( v27 < 0 )
  {
    goto LABEL_97;
  }
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
    {
      goto LABEL_97;
    }
    v38 = 0;
    v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v38);
    v27 = v12;
    if ( v12 < 0 || v12 == 1 || !v38 )
    {
      if ( v10 > 0 && !v11 )
      {
LABEL_98:
        v27 = 0;
LABEL_99:
        v5 = v27;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
        v6 = v27;
        if ( v27 < 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
          v6 = v27;
        }
        goto LABEL_101;
      }
      SoftLandingTelemetry::MismatchedElements<int &,int &>(&v35, &v31);
LABEL_97:
      if ( v27 != 1 )
      {
        goto LABEL_99;
      }
      goto LABEL_98;
    }
    v34 = 0;
    if ( v38 != 1 )
    {
      if ( v38 == 15 )
      {
        v31 = --v11;
        if ( v11 < 0 )
        {
          SoftLandingTelemetry::MismatchedElements<int &,int &>(&v35, &v31);
          v5 = -1072894419;
          v27 = -1072894419;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
          v6 = v27;
          if ( v27 < 0 )
          {
            ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
            v6 = v27;
          }
          goto LABEL_101;
        }
      }
      goto LABEL_62;
    }
    v35 = ++v10;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
    {
      v31 = ++v11;
    }
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, &v34) >= 0 )
    {
      break;
    }
LABEL_62:
    if ( v27 < 0 )
    {
      goto LABEL_97;
    }
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(v40);
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v40[0];
  if ( !v40[0] )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
    goto LABEL_101;
  }
  v33 = 0;
  v14 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v33);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v14);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
    goto LABEL_101;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( v33 )
    {
      SoftLandingTelemetry::MultipleRootElements(v15);
      v5 = -1072894419;
      v27 = -1072894419;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
      v6 = v27;
      if ( v27 < 0 )
      {
        ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
        v6 = v27;
      }
      goto LABEL_101;
    }
    *((_BYTE *)v13 + 16) = 1;
  }
  else if ( !v33 )
  {
    SoftLandingTelemetry::NoRootElement(v15);
    v5 = -1072894419;
    v27 = -1072894419;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
    goto LABEL_101;
  }
  v16 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 64LL);
  while ( 2 )
  {
    if ( !v16() )
    {
      v30 = 0LL;
      v32 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v30, &v34) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v32, &v34) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v30, -1, 1) == 2 )
        {
          v19 = (HSTRING_HEADER *)(v13 + 6);
        }
        else if ( CompareStringOrdinal(L"Class", -1, v30, -1, 1) == 2 )
        {
          v19 = (HSTRING_HEADER *)(v13 + 5);
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v30, -1, 1) == 2 )
          {
            v36 = -1;
            if ( (int)CSoftLandingXmlParser::_UIAControlStringToValue(v20, v32, &v36) >= 0 )
            {
              *((_DWORD *)v13 + 5) = v36;
            }
            goto LABEL_53;
          }
          if ( CompareStringOrdinal(L"Name", -1, v30, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v30, -1, 1) == 2 )
            {
              *((_BYTE *)v13 + 17) = CompareStringOrdinal(L"true", -1, v32, -1, 1) == 2;
            }
            else if ( CompareStringOrdinal(L"UseRegExForId", -1, v30, -1, 1) == 2 )
            {
              *((_BYTE *)v13 + 18) = CompareStringOrdinal(L"true", -1, v32, -1, 1) == 2;
            }
            else
            {
              if ( CompareStringOrdinal(L"Index", -1, v30, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v30);
                v5 = -1072894419;
                v27 = -1072894419;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
                v6 = v27;
                if ( v27 < 0 )
                {
                  ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
                  v6 = v27;
                }
                goto LABEL_101;
              }
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::GetImpl'::`2'::impl) )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v30);
                v5 = -1072894419;
                v27 = -1072894419;
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
                v6 = v27;
                if ( v27 < 0 )
                {
                  ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
                  v6 = v27;
                }
                goto LABEL_101;
              }
              v21 = _o__wtoi((__int64)v32);
              if ( v21 >= 0 )
              {
                *((_DWORD *)v13 + 6) = v21;
              }
            }
            goto LABEL_53;
          }
          v19 = (HSTRING_HEADER *)(v13 + 4);
        }
        _AllocString<CTCoAllocPolicy>(v18, v17, v32, v19);
      }
LABEL_53:
      v16 = *(unsigned int (**)(void))(*(_QWORD *)ppvObject + 72LL);
      continue;
    }
    break;
  }
  if ( v27 < 0 || ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[3])(v13) )
  {
    SoftLandingTelemetry::EmptyQuery(v22);
    v5 = -1072894419;
    v27 = -1072894419;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
    v6 = v27;
    if ( v27 < 0 )
    {
      ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
      v6 = v27;
    }
  }
  else
  {
    v37 = 0LL;
    v23 = **v13;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
    v24 = v23(v13, &GUID_00000000_0000_0000_c000_000000000046, &v37);
    v5 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        155LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
      v6 = v27;
      if ( v27 < 0 )
      {
        ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
        v6 = v27;
      }
    }
    else
    {
      v25 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v29->lpVtbl->AddObject)(v29, v37);
      v5 = v25;
      if ( v25 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
        v40[0] = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
        goto LABEL_62;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        156LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v13)[2])(v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
      v6 = v27;
      if ( v27 < 0 )
      {
        ((void (__fastcall *)(struct IObjectCollection *))v29->lpVtbl->Clear)(v29);
        v6 = v27;
      }
    }
  }
LABEL_101:
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v42,
    v6);
  SoftLandingTelemetry::ParseXML::~ParseXML(v42);
  return v5;
}
