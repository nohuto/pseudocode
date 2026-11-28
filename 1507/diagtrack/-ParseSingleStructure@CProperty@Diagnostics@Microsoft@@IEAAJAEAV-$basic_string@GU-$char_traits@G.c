/*
 * XREFs of ?ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FFF0
 * Callers:
 *     ?ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FC8C (-ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??$make_shared@VCProperty@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@0@XZ @ 0x18004D998 (--$make_shared@VCProperty@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCProperty@Diagnostics@.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FA90 (-ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?FindEndOfStructureInString@CProperty@Diagnostics@Microsoft@@IEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180050318 (-FindEndOfStructureInString@CProperty@Diagnostics@Microsoft@@IEAA_KAEBV-$basic_string@GU-$char_t.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x1800503A0 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CProperty::ParseSingleStructure(__int64 a1, _QWORD *a2)
{
  _WORD *v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // edi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned __int64 first_of; // rsi
  _QWORD *v14; // rax
  void **v15; // rax
  __int64 v16; // rdi
  _QWORD *v17; // rax
  int v18; // eax
  __int64 v20; // rdx
  Microsoft::Diagnostics::CProperty *v21[4]; // [rsp+28h] [rbp-79h] BYREF
  _QWORD v22[4]; // [rsp+48h] [rbp-59h] BYREF
  void *v23[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v24; // [rsp+78h] [rbp-29h]
  unsigned __int64 v25; // [rsp+80h] [rbp-21h]
  void *v26[3]; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-1h]
  void *v28[2]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+17h]
  unsigned __int64 v30; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v21[3] = (Microsoft::Diagnostics::CProperty *)-2LL;
  Microsoft::Diagnostics::Utils::TrimString(a2);
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_WORD *)*a2;
  if ( *v4 != 123 )
  {
    v5 = 735LL;
LABEL_6:
    v6 = -2147023286;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\property.cpp",
      (const char *)0x8007064ALL);
    return v6;
  }
  if ( a2[3] < 8uLL )
    v7 = a2;
  else
    v7 = (_QWORD *)*a2;
  v8 = a2[2];
  if ( *((_WORD *)v7 + v8 - 1) != 125 )
  {
    v5 = 736LL;
    goto LABEL_6;
  }
  v9 = v8 - 1;
  if ( !v8 )
    std::wstring::_Xran();
  a2[2] = v9;
  if ( a2[3] < 8uLL )
    v10 = a2;
  else
    v10 = (_QWORD *)*a2;
  *((_WORD *)v10 + v9) = 0;
  v11 = 1LL;
  while ( 1 )
  {
    first_of = std::wstring::find_first_of(a2, L",{", v11);
    if ( first_of != -1LL )
    {
      v14 = a2[3] < 8uLL ? a2 : (_QWORD *)*a2;
      if ( *((_WORD *)v14 + first_of) == 123 )
      {
        first_of = Microsoft::Diagnostics::CProperty::FindEndOfStructureInString(v12, a2, first_of) + 1;
        if ( first_of >= a2[2] )
          first_of = -1LL;
      }
    }
    std::wstring::substr((void **)a2, (__int64)v26, v11, first_of - v11);
    Microsoft::Diagnostics::Utils::TrimString(v26);
    v15 = v26;
    if ( v27 >= 8 )
      v15 = (void **)v26[0];
    if ( *(_WORD *)v15 != 34 )
    {
      v20 = 773LL;
      goto LABEL_45;
    }
    v16 = std::wstring::find((char *)v26, L"\":", 0LL, 2uLL);
    if ( v16 == -1 )
    {
      v20 = 781LL;
LABEL_45:
      v6 = -2147023286;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\property.cpp",
        (const char *)0x8007064ALL);
      goto LABEL_46;
    }
    std::wstring::substr(v26, (__int64)v28, 1uLL, v16 - 1);
    std::wstring::substr(v26, (__int64)v23, v16 + 2, 0xFFFFFFFFFFFFFFFFuLL);
    std::make_shared<Microsoft::Diagnostics::CProperty>(v21);
    v17 = std::wstring::wstring(v22, v28);
    Microsoft::Diagnostics::CProperty::AddPropertyToStructure(a1, (__int64)v17, (__int64 *)v21);
    v18 = Microsoft::Diagnostics::CProperty::ParseFromJSON(v21[0], v23);
    v6 = v18;
    if ( v18 < 0 )
      break;
    v11 = first_of + 1;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v21);
    if ( v25 >= 8 )
      operator delete(v23[0]);
    v25 = 7LL;
    v24 = 0LL;
    LOWORD(v23[0]) = 0;
    if ( v30 >= 8 )
      operator delete(v28[0]);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(v28[0]) = 0;
    if ( v27 >= 8 )
      operator delete(v26[0]);
    if ( first_of == -1LL )
      return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x316,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\property.cpp",
    (const char *)(unsigned int)v18);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v21);
  if ( v25 >= 8 )
    operator delete(v23[0]);
  v25 = 7LL;
  v24 = 0LL;
  LOWORD(v23[0]) = 0;
  if ( v30 >= 8 )
    operator delete(v28[0]);
  v30 = 7LL;
  v29 = 0LL;
  LOWORD(v28[0]) = 0;
LABEL_46:
  if ( v27 >= 8 )
    operator delete(v26[0]);
  return v6;
}
