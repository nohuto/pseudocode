/*
 * XREFs of ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E378 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F130 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009FF50 (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800CE930 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800CED38 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::Execute(
        Microsoft::Diagnostics::CGetRegKeyAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  HRESULT v8; // eax
  unsigned __int32 v9; // r14d
  void *v10; // rdi
  int v11; // eax
  unsigned int v12; // r14d
  void *v13; // rdi
  int v14; // eax
  unsigned int v15; // r14d
  void *v16; // rdi
  int v17; // eax
  unsigned int v18; // r14d
  void *v19; // rdi
  int v20; // eax
  unsigned int v21; // edi
  void *v22; // rsi
  int v23; // eax
  unsigned int v24; // edi
  void *v25; // rsi
  int v26; // eax
  unsigned int v27; // r14d
  void *v28; // rdi
  void **v29; // rax
  char *v30; // rax
  void **v31; // r10
  void **v32; // rcx
  void **v33; // rcx
  _WORD *v34; // rdx
  __int64 v35; // rax
  char v36; // bl
  const wchar_t *v37; // rcx
  bool v38; // al
  int v39; // eax
  unsigned int v40; // edi
  void *v41; // rsi
  int v42; // eax
  unsigned int v43; // edi
  void *v44; // rsi
  int v45; // eax
  int v46; // r9d
  int v47; // esi
  void *v48; // rdi
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  const WCHAR *v54; // rcx
  void *v55; // rdi
  void *ppvObject; // [rsp+30h] [rbp-F8h] BYREF
  void **v57; // [rsp+38h] [rbp-F0h] BYREF
  const void *v58; // [rsp+40h] [rbp-E8h]
  __int64 v59; // [rsp+48h] [rbp-E0h]
  __int64 v60; // [rsp+50h] [rbp-D8h]
  _QWORD v61[2]; // [rsp+58h] [rbp-D0h] BYREF
  int v62; // [rsp+68h] [rbp-C0h]
  __int64 v63; // [rsp+70h] [rbp-B8h]
  void *v64[2]; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v65; // [rsp+88h] [rbp-A0h]
  unsigned __int64 v66; // [rsp+90h] [rbp-98h]
  wchar_t *String1[2]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v69; // [rsp+B0h] [rbp-78h]
  void *Src[3]; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 v71; // [rsp+D0h] [rbp-58h]
  void *v72[2]; // [rsp+D8h] [rbp-50h] BYREF
  unsigned __int64 v73; // [rsp+E8h] [rbp-40h]
  unsigned __int64 v74; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v63 = -2LL;
  try
  {
    if ( !*((_QWORD *)this + 4) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x45,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)0x8007010BLL);
      return 2147942667LL;
    }
    std::operator+<unsigned short>(Src, (_QWORD *)this + 2, L"regkeyquery.xml");
    v66 = 7LL;
    v65 = 0LL;
    LOWORD(v64[0]) = 0;
    std::wstring::assign(v64, (void **)this + 17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v6 = *((_QWORD *)this + 6);
    if ( v6 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v6, (unsigned __int64 *)v64);
    v69 = 7LL;
    v68 = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, (void **)this + 21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = *((_QWORD *)this + 6);
    if ( v7 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v7, (unsigned __int64 *)String1);
    v57 = &CMemoryByteStream::`vftable';
    v59 = 0LL;
    v58 = 0LL;
    v60 = 0LL;
    v61[0] = &CIStreamAdapter::`vftable';
    v61[1] = &v57;
    v62 = 1;
    CMemoryByteStream::Close((CMemoryByteStream *)&v57);
    HIDWORD(v60) = 0;
    ppvObject = 0LL;
    v8 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v8);
      v10 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      if ( v69 >= 8 )
        operator delete(String1[0]);
      v69 = 7LL;
      v68 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v66 >= 8 )
        operator delete(v64[0]);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(v64[0]) = 0;
      if ( v71 >= 8 )
        operator delete(Src[0]);
      return v9;
    }
    v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v11);
      v13 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      if ( v69 >= 8 )
        operator delete(String1[0]);
      v69 = 7LL;
      v68 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v66 >= 8 )
        operator delete(v64[0]);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(v64[0]) = 0;
      if ( v71 >= 8 )
        operator delete(Src[0]);
      return v12;
    }
    v14 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5D,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v14);
      v16 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      if ( v69 >= 8 )
        operator delete(String1[0]);
      v69 = 7LL;
      v68 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v66 >= 8 )
        operator delete(v64[0]);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(v64[0]) = 0;
      if ( v71 >= 8 )
        operator delete(Src[0]);
      return v15;
    }
    v17 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v17);
      v19 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      if ( v69 >= 8 )
        operator delete(String1[0]);
      v69 = 7LL;
      v68 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v66 >= 8 )
        operator delete(v64[0]);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(v64[0]) = 0;
      if ( v71 >= 8 )
        operator delete(Src[0]);
      return v18;
    }
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v61);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v20);
      v22 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      if ( v69 >= 8 )
        operator delete(String1[0]);
      v69 = 7LL;
      v68 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v66 >= 8 )
        operator delete(v64[0]);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(v64[0]) = 0;
      if ( v71 >= 8 )
        operator delete(Src[0]);
      return v21;
    }
    v23 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x61,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v23);
      v25 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      if ( v69 >= 8 )
        operator delete(String1[0]);
      v69 = 7LL;
      v68 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v66 >= 8 )
        operator delete(v64[0]);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(v64[0]) = 0;
      if ( v71 >= 8 )
        operator delete(Src[0]);
      return v24;
    }
    v26 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
            ppvObject,
            0LL,
            L"regkeyquery",
            0LL);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x64,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v26);
      v28 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      if ( v69 >= 8 )
        operator delete(String1[0]);
      v69 = 7LL;
      v68 = 0LL;
      LOWORD(String1[0]) = 0;
      if ( v66 >= 8 )
        operator delete(v64[0]);
      v66 = 7LL;
      v65 = 0LL;
      LOWORD(v64[0]) = 0;
      if ( v71 >= 8 )
        operator delete(Src[0]);
      return v27;
    }
    v74 = 7LL;
    v73 = 0LL;
    LOWORD(v72[0]) = 0;
    std::wstring::assign(v72, (char *)L"\\*", 2uLL);
    if ( v65 >= v73 )
    {
      v29 = v64;
      if ( v66 >= 8 )
        v29 = (void **)v64[0];
      v30 = (char *)v29 + 2 * v65;
      v31 = v72;
      if ( v74 >= 8 )
        v31 = (void **)v72[0];
      v32 = v72;
      if ( v74 >= 8 )
        v32 = (void **)v72[0];
      v33 = (void **)((char *)v32 + 2 * v73);
      if ( v33 == v31 )
      {
LABEL_89:
        v36 = 1;
        goto LABEL_91;
      }
      v34 = (_WORD *)v33 - 1;
      v35 = v30 - (char *)v33;
      while ( *v34 == *(_WORD *)((char *)v34 + v35) )
      {
        if ( v34-- == (_WORD *)v31 )
          goto LABEL_89;
      }
    }
    v36 = 0;
LABEL_91:
    if ( v74 >= 8 )
      operator delete(v72[0]);
    v37 = (const wchar_t *)String1;
    if ( v69 >= 8 )
      v37 = String1[0];
    v38 = _wcsicmp(v37, (const wchar_t *)L"*") == 0;
    if ( !v36 )
    {
      if ( v38 )
      {
        v42 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(
                (_DWORD)this,
                (unsigned int)v64,
                (_DWORD)a2,
                0,
                (unsigned int)&ppvObject);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x77,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v42);
          v44 = ppvObject;
          if ( ppvObject )
          {
            ppvObject = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 16LL))(v44);
          }
          v61[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
          if ( v69 >= 8 )
            operator delete(String1[0]);
          v69 = 7LL;
          v68 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v66 >= 8 )
            operator delete(v64[0]);
          v66 = 7LL;
          v65 = 0LL;
          LOWORD(v64[0]) = 0;
          std::wstring::_Tidy(Src, 1, 0LL);
          return v43;
        }
      }
      else
      {
        v39 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValue(
                (_DWORD)this,
                (unsigned int)v64,
                (unsigned int)String1,
                (_DWORD)a2,
                (unsigned int)&ppvObject);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x72,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)(unsigned int)v39);
          v41 = ppvObject;
          if ( ppvObject )
          {
            ppvObject = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
          }
          v61[0] = &CIStreamAdapter::`vftable';
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
          if ( v69 >= 8 )
            operator delete(String1[0]);
          v69 = 7LL;
          v68 = 0LL;
          LOWORD(String1[0]) = 0;
          if ( v66 >= 8 )
            operator delete(v64[0]);
          v66 = 7LL;
          v65 = 0LL;
          LOWORD(v64[0]) = 0;
          if ( v71 >= 8 )
            operator delete(Src[0]);
          return v40;
        }
      }
      goto LABEL_130;
    }
    if ( v38 )
    {
      v45 = std::wstring::substr(v64, (__int64)v72, 0LL, v65 - 2);
      LOBYTE(v46) = 1;
      v47 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(
              (_DWORD)this,
              v45,
              (_DWORD)a2,
              v46,
              (unsigned int)&ppvObject);
      std::wstring::_Tidy(v72, 1, 0LL);
      if ( v47 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7C,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v47);
        v48 = ppvObject;
        if ( !ppvObject )
          goto LABEL_141;
LABEL_140:
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v48 + 16LL))(v48);
        goto LABEL_141;
      }
    }
    else
    {
      v49 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
              ppvObject,
              0LL,
              L"error",
              0LL);
      v47 = v49;
      if ( v49 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x80,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v49);
        v48 = ppvObject;
        if ( !ppvObject )
          goto LABEL_141;
        goto LABEL_140;
      }
      v50 = (*(__int64 (__fastcall **)(void *, const wchar_t *))(*(_QWORD *)ppvObject + 224LL))(
              ppvObject,
              L"Invalid registry query");
      v47 = v50;
      if ( v50 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x81,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v50);
        v48 = ppvObject;
        if ( !ppvObject )
          goto LABEL_141;
        goto LABEL_140;
      }
      v51 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
      v47 = v51;
      if ( v51 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x82,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v51);
        v48 = ppvObject;
        if ( !ppvObject )
          goto LABEL_141;
        goto LABEL_140;
      }
      if ( a2 )
        Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)a2, (char *)L"Invalid registry query");
    }
LABEL_130:
    v52 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
    v47 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8A,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v52);
      v48 = ppvObject;
      if ( ppvObject )
        goto LABEL_140;
LABEL_141:
      v61[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
      std::wstring::_Tidy((void **)String1, 1, 0LL);
      std::wstring::_Tidy(v64, 1, 0LL);
      std::wstring::_Tidy(Src, 1, 0LL);
      return (unsigned int)v47;
    }
    v53 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
    v47 = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v53);
      v48 = ppvObject;
      if ( ppvObject )
        goto LABEL_140;
      goto LABEL_141;
    }
    v74 = 7LL;
    v73 = 0LL;
    LOWORD(v72[0]) = 0;
    std::wstring::assign(v72, (char *)&psz, 0LL);
    v54 = (const WCHAR *)Src;
    if ( v71 >= 8 )
      v54 = (const WCHAR *)Src[0];
    v47 = Microsoft::Diagnostics::Utils::WriteBytesToFile(v54, v58, v59);
    std::wstring::_Tidy(v72, 1, 0LL);
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x8C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v47);
      v48 = ppvObject;
      if ( !ppvObject )
        goto LABEL_141;
      goto LABEL_140;
    }
    v55 = ppvObject;
    if ( ppvObject )
    {
      ppvObject = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v61[0] = &CIStreamAdapter::`vftable';
    CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v57);
    std::wstring::_Tidy((void **)String1, 1, 0LL);
    std::wstring::_Tidy(v64, 1, 0LL);
    std::wstring::_Tidy(Src, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(ppvObject) = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)ppvObject);
    return (unsigned int)ppvObject;
  }
  return result;
}
