/*
 * XREFs of ?ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FA90
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FFF0 (-ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FC8C (-ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?FindEndOfStructureInString@CProperty@Diagnostics@Microsoft@@IEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180050318 (-FindEndOfStructureInString@CProperty@Diagnostics@Microsoft@@IEAA_KAEBV-$basic_string@GU-$char_t.c)
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x1800503A0 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CProperty::ParseFromJSON(
        Microsoft::Diagnostics::CProperty *this,
        _QWORD *a2)
{
  _WORD *v4; // rax
  _QWORD *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 first_of; // rdi
  _WORD *v16; // rax
  unsigned __int64 EndOfStructureInString; // rax
  unsigned __int64 v18; // r9
  int v19; // eax
  unsigned int v20; // ebp
  int v21; // eax
  int v22; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+28h] [rbp-50h]
  void *v24[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v23 = -2LL;
  Microsoft::Diagnostics::Utils::TrimString(a2);
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_WORD *)*a2;
  if ( *v4 == 91 )
  {
    if ( a2[3] < 8uLL )
      v5 = a2;
    else
      v5 = (_QWORD *)*a2;
    if ( *((_WORD *)v5 + a2[2] - 1) != 93 )
    {
      v6 = -2147023286;
      v7 = 2147944010LL;
      v8 = 588LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\property.cpp",
        (const char *)v7);
      return v6;
    }
    *(_DWORD *)this = 1;
    v10 = a2[2];
    v11 = v10 - 1;
    if ( !v10 )
      std::wstring::_Xran();
    a2[2] = v11;
    if ( a2[3] < 8uLL )
      v12 = a2;
    else
      v12 = (_QWORD *)*a2;
    *((_WORD *)v12 + v11) = 0;
    v13 = 1LL;
    while ( 1 )
    {
      first_of = std::wstring::find_first_of(a2, L",{", v13);
      if ( first_of != -1 )
      {
        v16 = a2[3] < 8uLL ? a2 : (_WORD *)*a2;
        if ( v16[first_of] == 123 )
        {
          LOWORD(v22) = 44;
          EndOfStructureInString = Microsoft::Diagnostics::CProperty::FindEndOfStructureInString(v14, a2, first_of);
          first_of = std::wstring::find((char *)a2, &v22, EndOfStructureInString, 1uLL);
        }
      }
      v18 = first_of - v13;
      if ( first_of == -1 )
        v18 = -1LL;
      std::wstring::substr((void **)a2, (__int64)v24, v13, v18);
      v19 = Microsoft::Diagnostics::CProperty::ParseSingleItem(this, v24);
      v20 = v19;
      if ( v19 < 0 )
        break;
      v13 = first_of + 1;
      if ( v25 >= 8 )
        operator delete(v24[0]);
      if ( first_of == -1 )
        return 0LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x266,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\property.cpp",
      (const char *)(unsigned int)v19);
    if ( v25 >= 8 )
      operator delete(v24[0]);
    return v20;
  }
  else
  {
    v21 = Microsoft::Diagnostics::CProperty::ParseSingleItem(this, a2);
    v6 = v21;
    if ( v21 < 0 )
    {
      v7 = (unsigned int)v21;
      v8 = 622LL;
      goto LABEL_10;
    }
    return 0LL;
  }
}
