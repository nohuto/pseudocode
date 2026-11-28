/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1804B5400
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1804B50CC (--$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntry@@.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1804B5148 (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x1804B51F0 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x1804B5308 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     _lambda_907269ae09ac7541c8140c164fead1d5_::operator() @ 0x1804B5334 (_lambda_907269ae09ac7541c8140c164fead1d5_--operator().c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x1804B5B0C (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x1804B5B7C (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x1804B5BEC (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x1804B5CE0 (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x1804B6000 (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        struct IStream *a2,
        struct IObjectCollection *a3)
{
  struct SoftLandingTelemetry *v4; // rax
  HRESULT v5; // eax
  int v6; // edi
  __int64 v7; // rdx
  int v8; // eax
  LPCWCH v9; // rsi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 *v14; // r8
  unsigned __int16 **v15; // rax
  unsigned __int64 v16; // r9
  CSoftLandingXmlParser *v17; // rcx
  volatile int *v18; // rdx
  int v19; // eax
  volatile int *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  volatile int *v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+64h] [rbp-9Ch] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v37[4]; // [rsp+6Ch] [rbp-94h] BYREF
  struct IObjectCollection *v38; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH lpString2; // [rsp+78h] [rbp-88h] BYREF
  __int128 v40; // [rsp+80h] [rbp-80h]
  volatile signed __int32 **v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 **v43; // [rsp+A8h] [rbp-58h]
  char v44; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v45[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v38 = a3;
  v4 = SoftLandingTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v45,
    *((_QWORD *)v4 + 1),
    (__int64)"ParseXML");
  v45[0] = (volatile signed __int32 *)&SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity((SoftLandingTelemetry::ParseXML *)v45);
  v28 = -2147467259;
  ((void (__fastcall *)(struct IObjectCollection *))v38->lpVtbl->Clear)(v38);
  *(_QWORD *)&v40 = &v28;
  v44 = 1;
  *((_QWORD *)&v40 + 1) = &v38;
  ppvObject = 0LL;
  v41 = v45;
  v43 = v45;
  v42 = v40;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v5 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  v28 = v5;
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 23LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_79;
  }
  v5 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a2);
  v28 = v5;
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 24LL;
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 25LL;
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 6LL, 200LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 26LL;
    goto LABEL_9;
  }
  v6 = v28;
  v32 = 0;
  v30 = 0;
  if ( v28 < 0 )
    goto LABEL_76;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
      goto LABEL_75;
    v35 = 0;
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v35);
    v28 = v8;
    v6 = v8;
    if ( v8 < 0 || v8 == 1 || !v35 )
    {
      if ( v32 > 0 && !v30 )
      {
        v6 = 0;
        v28 = 0;
        goto LABEL_79;
      }
      SoftLandingTelemetry::MismatchedElements<int &,int &>((__int64)&v32, (__int64)&v30);
LABEL_75:
      v6 = v28;
LABEL_76:
      if ( v6 == 1 )
        v6 = 0;
      goto LABEL_78;
    }
    if ( v35 != 1 )
    {
      if ( v35 != 15 )
        goto LABEL_55;
      if ( --v30 >= 0 )
        goto LABEL_55;
      SoftLandingTelemetry::MismatchedElements<int &,int &>((__int64)&v32, (__int64)&v30);
      v6 = -1072894419;
LABEL_78:
      v28 = v6;
      goto LABEL_79;
    }
    ++v32;
    if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 160LL))(ppvObject) )
      ++v30;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &lpString2, v37) >= 0 )
      break;
LABEL_52:
    v6 = v28;
LABEL_55:
    if ( v6 < 0 )
      goto LABEL_76;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry>((CSoftLandingQueryEntry **)&v31);
  v9 = v31;
  if ( !v31 )
  {
    v6 = -2147024882;
    v25 = 69LL;
    v24 = 2147942414LL;
    goto LABEL_67;
  }
  v34 = 0;
  v10 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v34);
  v6 = v10;
  if ( v10 < 0 )
  {
    v24 = (unsigned int)v10;
    v25 = 71LL;
LABEL_67:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      (const char *)v24);
    goto LABEL_68;
  }
  if ( CompareStringOrdinal(L"Root", -1, lpString2, -1, 1) == 2 )
  {
    if ( !v34 )
    {
      *((_BYTE *)v9 + 16) = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_63:
    v6 = -1072894419;
    v28 = -1072894419;
    goto LABEL_68;
  }
  if ( !v34 )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_63;
  }
LABEL_25:
  v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 64LL))(ppvObject);
  while ( 2 )
  {
    if ( !v11 )
    {
      v33 = 0LL;
      v31 = 0LL;
      if ( (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 112LL))(ppvObject, &v33, v37) >= 0
        && (*(int (__fastcall **)(void *, LPCWCH *, _BYTE *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, &v31, v37) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, v33, -1, 1) == 2 )
        {
          v14 = (const unsigned __int16 *)v31;
          v15 = (unsigned __int16 **)(v9 + 20);
          v16 = -1LL;
          do
            ++v16;
          while ( v31[v16] );
        }
        else if ( CompareStringOrdinal(L"Class", -1, v33, -1, 1) == 2 )
        {
          v14 = (const unsigned __int16 *)v31;
          v15 = (unsigned __int16 **)(v9 + 16);
          v16 = -1LL;
          do
            ++v16;
          while ( v31[v16] );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, v33, -1, 1) == 2 )
          {
            v36 = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v17, (const unsigned __int16 *)v31, &v36) >= 0 )
              *((_DWORD *)v9 + 5) = v36;
            goto LABEL_45;
          }
          if ( CompareStringOrdinal(L"Name", -1, v33, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, v33, -1, 1) != 2 )
            {
              SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&v33);
              goto LABEL_63;
            }
            *((_BYTE *)v9 + 17) = CompareStringOrdinal(L"true", -1, v31, -1, 1) == 2;
            goto LABEL_45;
          }
          v14 = (const unsigned __int16 *)v31;
          v15 = (unsigned __int16 **)(v9 + 12);
          v16 = -1LL;
          do
            ++v16;
          while ( v31[v16] );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v16, bIgnoreCase, v15);
      }
LABEL_45:
      v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 72LL))(ppvObject);
      continue;
    }
    break;
  }
  if ( v28 < 0 || (*(unsigned __int8 (__fastcall **)(LPCWCH))(*(_QWORD *)v9 + 24LL))(v9) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_63;
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v31, v18);
  v19 = (**(__int64 (__fastcall ***)(LPCWCH, GUID *, LPCWCH *))v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, &v31);
  v6 = v19;
  if ( v19 < 0 )
  {
    v22 = 132LL;
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCWCH))v38->lpVtbl->AddObject)(v38, v31);
    v6 = v19;
    if ( v19 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v31, v20);
      v21 = *(_QWORD *)v9;
      v31 = 0LL;
      (*(void (__fastcall **)(LPCWCH))(v21 + 16))(v9);
      goto LABEL_52;
    }
    v22 = 133LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v22,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    (const char *)(unsigned int)v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v31, v23);
LABEL_68:
  if ( v9 )
    (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_79:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  v44 = 0;
  lambda_907269ae09ac7541c8140c164fead1d5_::operator()((__int64)&v42);
  SoftLandingTelemetry::ParseXML::~ParseXML(v45);
  return (unsigned int)v6;
}
