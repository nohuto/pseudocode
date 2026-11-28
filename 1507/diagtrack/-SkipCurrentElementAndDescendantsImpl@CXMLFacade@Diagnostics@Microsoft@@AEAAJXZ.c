/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D69BC
 * Callers:
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D6740 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D75B4 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::CXMLFacade *this)
{
  int CurrentElementName; // eax
  unsigned int v3; // ebx
  wil *v4; // rcx
  __int64 result; // rax
  int v6; // esi
  _DWORD *v7; // r15
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  unsigned int v18; // [rsp+20h] [rbp-78h]
  wchar_t *String2[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  unsigned __int64 v21; // [rsp+48h] [rbp-50h]
  wchar_t *String1[3]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
      goto LABEL_49;
    v23 = 7LL;
    String1[2] = 0LL;
    LOWORD(String1[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, String1);
    v3 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1A2,
        (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)CurrentElementName);
      if ( v23 >= 8 )
        operator delete(String1[0]);
      return v3;
    }
    v6 = 1;
    while ( v6 > 0 )
    {
      v7 = (_DWORD *)((char *)this + 16);
      v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
      v9 = v8;
      if ( v8 == 1 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1AA,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)0x8000FFFFLL);
        if ( v23 >= 8 )
          operator delete(String1[0]);
        return 2147549183LL;
      }
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1C4,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
        if ( v23 >= 8 )
          operator delete(String1[0]);
        return v9;
      }
      if ( *v7 == 1 && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) )
      {
        v21 = 7LL;
        v20 = 0LL;
        LOWORD(String2[0]) = 0;
        v10 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, String2);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1B1,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v10);
          if ( v21 >= 8 )
            operator delete(String2[0]);
          v21 = 7LL;
          v20 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v23 >= 8 )
            operator delete(String1[0]);
          return v11;
        }
        v12 = (const wchar_t *)String2;
        if ( v21 >= 8 )
          v12 = String2[0];
        v13 = (const wchar_t *)String1;
        if ( v23 >= 8 )
          v13 = String1[0];
        if ( !_wcsicmp(v13, v12) )
          ++v6;
        goto LABEL_42;
      }
      if ( *v7 == 15 )
      {
        v21 = 7LL;
        v20 = 0LL;
        LOWORD(String2[0]) = 0;
        v14 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(this, String2);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1BB,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v14);
          if ( v21 >= 8 )
            operator delete(String2[0]);
          v21 = 7LL;
          v20 = 0LL;
          LOWORD(String2[0]) = 0;
          if ( v23 >= 8 )
            operator delete(String1[0]);
          return v15;
        }
        v16 = (const wchar_t *)String2;
        if ( v21 >= 8 )
          v16 = String2[0];
        v17 = (const wchar_t *)String1;
        if ( v23 >= 8 )
          v17 = String1[0];
        if ( !_wcsicmp(v17, v16) )
          --v6;
LABEL_42:
        if ( v21 >= 8 )
          operator delete(String2[0]);
      }
    }
    if ( v23 >= 8 )
      operator delete(String1[0]);
LABEL_49:
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, (char *)this + 16);
  }
  catch ( ... )
  {
    v18 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v18);
    return v18;
  }
  return result;
}
