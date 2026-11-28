/*
 * XREFs of ?ParseSingleValue@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FD30
 * Callers:
 *     ?ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FC8C (-ParseSingleItem@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800149B4 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?AddValue@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E3D0 (-AddValue@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CProperty::ParseSingleValue(__int64 a1, wchar_t *a2)
{
  const wchar_t *v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rcx
  wchar_t *v10; // rax
  wchar_t *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  bool v14; // cf
  wchar_t *v15; // rax
  __int64 v16; // rax
  void *v17[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int16 v21; // [rsp+58h] [rbp+18h] BYREF

  Microsoft::Diagnostics::Utils::TrimString(a2);
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v4 = a2;
  else
    v4 = *(const wchar_t **)a2;
  if ( _wcsicmp(v4, L"null") )
  {
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v8 = a2;
    else
      v8 = *(const wchar_t **)a2;
    if ( _wcsicmp(v8, L"true") )
    {
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v9 = a2;
      else
        v9 = *(const wchar_t **)a2;
      if ( _wcsicmp(v9, L"false") )
      {
        if ( *((_QWORD *)a2 + 3) < 8uLL )
          v10 = a2;
        else
          v10 = *(wchar_t **)a2;
        if ( *v10 == 34 )
        {
          if ( *((_QWORD *)a2 + 3) < 8uLL )
            v11 = a2;
          else
            v11 = *(wchar_t **)a2;
          v12 = *((_QWORD *)a2 + 2);
          if ( v11[v12 - 1] != 34 )
          {
            v6 = -2147023286;
            v5 = 694LL;
            goto LABEL_8;
          }
          v13 = v12 - 1;
          if ( !v12 )
            std::wstring::_Xran();
          v14 = *((_QWORD *)a2 + 3) < 8uLL;
          *((_QWORD *)a2 + 2) = v13;
          if ( v14 )
            v15 = a2;
          else
            v15 = *(wchar_t **)a2;
          v15[v13] = 0;
          v16 = std::wstring::substr((void **)a2, (__int64)v17, 1uLL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CProperty::AddValue(a1, v16, 1) )
          {
            v5 = 698LL;
            goto LABEL_7;
          }
        }
        else
        {
          v21 = 46;
          v19 = 7LL;
          v18 = 0LL;
          LOWORD(v17[0]) = 0;
          if ( std::wstring::find((char *)a2, &v21, 0LL, 1uLL) == -1 )
          {
            std::wstring::assign(v17, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            if ( !(unsigned int)Microsoft::Diagnostics::CProperty::AddValue(a1, (__int64)v17, 10) )
            {
              v5 = 711LL;
              goto LABEL_7;
            }
          }
          else
          {
            std::wstring::assign(v17, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            if ( !(unsigned int)Microsoft::Diagnostics::CProperty::AddValue(a1, (__int64)v17, 12) )
            {
              v5 = 703LL;
              goto LABEL_7;
            }
          }
        }
      }
      else
      {
        v19 = 7LL;
        v18 = 0LL;
        LOWORD(v17[0]) = 0;
        std::wstring::assign(v17, (char *)L"0", 1uLL);
        if ( !(unsigned int)Microsoft::Diagnostics::CProperty::AddValue(a1, (__int64)v17, 13) )
        {
          v5 = 689LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
      v19 = 7LL;
      v18 = 0LL;
      LOWORD(v17[0]) = 0;
      std::wstring::assign(v17, (char *)L"1", 1uLL);
      if ( !(unsigned int)Microsoft::Diagnostics::CProperty::AddValue(a1, (__int64)v17, 13) )
      {
        v5 = 685LL;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    std::wstring::assign(v17, (char *)&psz, 0LL);
    if ( !(unsigned int)Microsoft::Diagnostics::CProperty::AddValue(a1, (__int64)v17, 0) )
    {
      v5 = 681LL;
LABEL_7:
      v6 = -2147024883;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v5,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\property.cpp",
        (const char *)v6);
      return v6;
    }
  }
  return 0LL;
}
