/*
 * XREFs of ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F6BC
 * Callers:
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180056FAC (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingError.c)
 *     ?AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F250 (-AddTraceProfileToStore@CTraceManager@Diagnostics@Microsoft@@QEAAJ_KAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@I@Z @ 0x18001212C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@I@Z @ 0x180012274 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180018590 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?Base64Decode@ATL@@YAHPEBDHPEAEPEAH@Z @ 0x18001D55C (-Base64Decode@ATL@@YAHPEBDHPEAEPEAH@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18001DAFC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::DecodeStringFromBase64(void *a1)
{
  __int64 result; // rax
  int v3; // ebx
  unsigned __int8 *v4; // r8
  unsigned __int8 *v5; // r9
  unsigned __int64 v6; // r10
  const char *v7; // rcx
  int v8; // eax
  unsigned __int8 **v9; // rax
  void *v10; // rax
  int v11; // [rsp+20h] [rbp-88h] BYREF
  __int64 v12; // [rsp+28h] [rbp-80h]
  unsigned __int8 *v13[2]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-68h]
  unsigned __int64 v15; // [rsp+48h] [rbp-60h]
  char *v16[2]; // [rsp+50h] [rbp-58h] BYREF
  int v17[2]; // [rsp+60h] [rbp-48h]
  unsigned __int64 v18; // [rsp+68h] [rbp-40h]
  void *v19[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v12 = -2LL;
  try
  {
    if ( *((_QWORD *)a1 + 2) )
    {
      Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v16, a1, 0LL);
      v3 = v17[0];
      v11 = v17[0];
      std::string::string(v13, v17[0]);
      v4 = (unsigned __int8 *)v13;
      v5 = v13[0];
      v6 = v15;
      if ( v15 >= 0x10 )
        v4 = v13[0];
      v7 = (const char *)v16;
      if ( v18 >= 0x10 )
        v7 = v16[0];
      if ( v7 )
      {
        v8 = ATL::Base64Decode(v7, v17[0], v4, &v11);
        v3 = v11;
        v6 = v15;
        v5 = v13[0];
      }
      else
      {
        v8 = 0;
      }
      if ( v8 )
      {
        if ( v3 > v14 )
        {
          std::string::append(v13, v3 - v14, 0LL);
        }
        else
        {
          v14 = v3;
          v9 = v13;
          if ( v6 >= 0x10 )
            v9 = (unsigned __int8 **)v5;
          *((_BYTE *)v9 + v3) = 0;
        }
        v10 = (void *)Microsoft::Diagnostics::Utils::MultiByteStringToWideString(v19, v13, v4, v5);
        std::wstring::operator=(a1, v10);
        if ( v19[3] >= (void *)8 )
          operator delete(v19[0]);
        if ( v15 >= 0x10 )
          operator delete(v13[0]);
        v15 = 15LL;
        v14 = 0LL;
        LOBYTE(v13[0]) = 0;
        if ( v18 >= 0x10 )
          operator delete(v16[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x895,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x80004005LL);
        if ( v15 >= 0x10 )
          operator delete(v13[0]);
        v15 = 15LL;
        v14 = 0LL;
        LOBYTE(v13[0]) = 0;
        if ( v18 >= 0x10 )
          operator delete(v16[0]);
        result = 2147500037LL;
      }
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException((wil *)a1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89E,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  return result;
}
