/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1800D7304
 * Callers:
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1800D70CC (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 **a1,
        void *a2,
        __int64 a3,
        void **a4)
{
  int v7; // eax
  wil *v8; // rcx
  unsigned int v9; // ebx
  unsigned __int64 v10; // rsi
  __int64 result; // rax
  __int64 v12; // r14
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // zf
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // [rsp+20h] [rbp-88h] BYREF
  void *Src; // [rsp+28h] [rbp-80h] BYREF
  void *v26; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v27[8]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v28; // [rsp+40h] [rbp-68h]
  wchar_t *String1[3]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v28 = -2LL;
  Src = a2;
  try
  {
    std::wstring::assign(a4, (char *)&psz, 0LL);
    v7 = (*(__int64 (__fastcall **)(__int64 *))(**a1 + 64))(*a1);
    v9 = v7;
    v10 = 0LL;
    if ( v7 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x270,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v7);
      result = v9;
    }
    else
    {
      v12 = -1LL;
      while ( 1 )
      {
        v30 = 7LL;
        String1[2] = 0LL;
        LOWORD(String1[0]) = 0;
        v13 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, unsigned int *))(**a1 + 120))(*a1, v27, &v24);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x279,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v13);
          if ( v30 >= 8 )
            operator delete(String1[0]);
          return v14;
        }
        if ( v24 )
          std::wstring::append(String1, Src, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v15 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(**a1 + 112))(*a1, &v26, 0LL);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x282,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v15);
          if ( v30 >= 8 )
            operator delete(String1[0]);
          return v16;
        }
        std::wstring::append(String1, v26);
        if ( *(_QWORD *)(a3 + 24) < 8uLL )
          v17 = (const wchar_t *)a3;
        else
          v17 = *(const wchar_t **)a3;
        v18 = (const wchar_t *)String1;
        if ( v30 >= 8 )
          v18 = String1[0];
        v19 = _wcsicmp(v18, v17) == 0;
        v20 = **a1;
        if ( v19 )
          break;
        v23 = (*(__int64 (__fastcall **)(__int64 *))(v20 + 72))(*a1);
        if ( v30 >= 8 )
          operator delete(String1[0]);
        if ( v23 )
          return v23;
      }
      v21 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(v20 + 128))(*a1, &Src, 0LL);
      v22 = v21;
      if ( v21 >= 0 )
      {
        if ( *(_WORD *)Src )
        {
          do
            ++v12;
          while ( *((_WORD *)Src + v12) );
          v10 = v12;
        }
        std::wstring::assign(a4, (char *)Src, v10);
        if ( v30 >= 8 )
          operator delete(String1[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x289,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v21);
        if ( v30 >= 8 )
          operator delete(String1[0]);
        result = v22;
      }
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x295,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v24);
    return v24;
  }
  return result;
}
