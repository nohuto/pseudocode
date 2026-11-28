/*
 * XREFs of ?GetInnerTextImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6F70
 * Callers:
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6D40 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetInnerTextImpl(_QWORD *a1, void **a2)
{
  wil *v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 result; // rax
  _DWORD *v7; // r12
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *Src; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    std::wstring::assign(a2, (char *)&psz, 0LL);
    v5 = 0LL;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 160LL))(*a1) )
    {
      result = 0LL;
    }
    else
    {
      do
      {
        v7 = a1 + 2;
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, a1 + 2);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x212,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v8);
          return v9;
        }
        if ( *v7 == 15 )
        {
          *((_BYTE *)a1 + 57) = 1;
          return 0LL;
        }
      }
      while ( *v7 != 3 && *v7 != 13 );
      v10 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(*(_QWORD *)*a1 + 128LL))(*a1, &Src, 0LL);
      v11 = v10;
      if ( v10 >= 0 )
      {
        if ( *(_WORD *)Src )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( *((_WORD *)Src + v12) );
          v5 = v12;
        }
        std::wstring::assign(a2, (char *)Src, v5);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x221,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v10);
        result = v11;
      }
    }
  }
  catch ( ... )
  {
    LODWORD(Src) = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)Src);
    return (unsigned int)Src;
  }
  return result;
}
