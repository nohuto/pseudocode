/*
 * XREFs of split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??0invalid_argument@std@@QEAA@PEBD@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____(
        wil::details::in1diag3 *a1,
        __int64 a2,
        _PROGRESS_INVOKE_SETTING *a3,
        __int64 a4)
{
  wil::details::in1diag3 *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  __int64 v11; // r14
  __int16 v12; // ax
  __int64 v13; // r10
  int v14; // [rsp+20h] [rbp-78h]
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = a1;
  v5 = -1LL;
  v6 = (__int64)&_ImageBase;
  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 1:
    case 3:
    case 5:
    case 7:
      __ExceptionPtrDestroy((__int64)a1 - 24);
      if ( *((_WORD *)v4 + 5) )
      {
        std::_Deallocate<16>((_QWORD *)v4 - 4, (const struct std::nothrow_t *)0xE0);
      }
      return;
    case 2:
      v7 = *((_QWORD *)a1 + 19);
      *((_QWORD *)a1 + 2) = v7;
      v8 = v7;
      goto LABEL_5;
    case 4:
      break;
    case 6:
      goto LABEL_31;
    default:
      __debugbreak();
      return;
  }
  while ( 2 )
  {
    v16 = *((_QWORD *)v4 + 4);
    v7 = *((_QWORD *)v4 + 2) + 2 * v16;
    *((_QWORD *)v4 + 2) = v7 - 2;
    do
    {
      *((_QWORD *)v4 + 2) += 2LL;
      v8 = *((_QWORD *)v4 + 2);
LABEL_5:
      v9 = *((_QWORD *)v4 + 19) + 2LL * *((_QWORD *)v4 + 20);
      if ( v8 >= v9 )
      {
        v13 = (__int64)(v9 - v7) >> 1;
        if ( v13 >= 0 )
        {
          v5 = v13;
        }
        a4 = 0LL;
        if ( v13 < 0 )
        {
          a4 = 2147942934LL;
        }
        a1 = retaddr;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            87LL,
            (__int64)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
            (const char *)a4,
            v14);
        }
        if ( v5 )
        {
          *((_QWORD *)v4 + 10) = v7;
          *((_QWORD *)v4 + 11) = v5;
          *((_QWORD *)v4 - 4) = (char *)v4 + 80;
          *((_BYTE *)v4 + 96) = 0;
          v12 = 6;
        }
        else
        {
LABEL_31:
          v12 = 0;
          *((_BYTE *)v4 + 97) = 0;
        }
        goto LABEL_22;
      }
      if ( (__int64)(v9 - v8) >> 1 < 0 )
      {
        std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, "end < start!");
        throw (std::invalid_argument *)pExceptionObject;
      }
      v10 = 0LL;
      if ( v9 != v8 )
      {
        v10 = v8;
      }
      *((_QWORD *)v4 + 14) = v10;
      *((_QWORD *)v4 + 15) = ((__int64)(v9 - v8) >> 1) & -(__int64)(v8 != v9);
      (*((void (__fastcall **)(__int64))v4 + 21))((__int64)v4 + 24);
      v16 = *((_QWORD *)v4 + 4);
    }
    while ( !v16 );
    v11 = (__int64)(v8 - v7) >> 1;
    v6 = -1LL;
    if ( v11 >= 0 )
    {
      v6 = v11;
    }
    a4 = 0LL;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        74LL,
        (__int64)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
        (const char *)0x80070216LL,
        v14);
    }
    if ( v6 )
    {
      *((_QWORD *)v4 + 5) = v7;
      *((_QWORD *)v4 + 6) = v6;
    }
    else
    {
      if ( !*((_BYTE *)v4 + 176) )
      {
        continue;
      }
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 8) = 0LL;
    }
    break;
  }
  a1 = (wil::details::in1diag3 *)((char *)v4 + 40);
  if ( !v6 )
  {
    a1 = (wil::details::in1diag3 *)((char *)v4 + 56);
  }
  *((_QWORD *)v4 - 4) = a1;
  *((_BYTE *)v4 + 72) = 0;
  v12 = 4;
LABEL_22:
  *((_WORD *)v4 + 4) = v12;
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)a1, v6, a3, (PVOID)a4);
}
