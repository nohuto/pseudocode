/*
 * XREFs of ?ValidateGUIDString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001193C
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E948 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x180018D18 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018D18.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180018DEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018DEC.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::ValidateGUIDString(__int64 a1)
{
  _WORD *v1; // rax
  __int64 v2; // rax
  void *v3; // rax
  OLECHAR *v4; // rcx
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  OLECHAR sz[4]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h]
  unsigned __int64 v10; // [rsp+48h] [rbp-9h]
  void *v11[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+17h]
  CLSID pclsid; // [rsp+70h] [rbp+1Fh] BYREF
  void *Src[4]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  v10 = 7LL;
  v9 = 0LL;
  sz[0] = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v1 = *(_QWORD *)(a1 + 24) < 8uLL ? (_WORD *)a1 : *(_WORD **)a1;
    if ( *v1 != 123 )
    {
      v2 = std::operator+<unsigned short>(Src, L"{");
      v3 = (void *)std::operator+<unsigned short>(v11, v2, L"}");
      std::wstring::operator=(sz, v3);
      if ( v12 >= 8 )
        operator delete(v11[0]);
      v12 = 7LL;
      v11[2] = 0LL;
      LOWORD(v11[0]) = 0;
      if ( Src[3] >= (void *)8 )
        operator delete(Src[0]);
LABEL_12:
      v4 = *(OLECHAR **)sz;
      if ( v10 >= 8 )
        goto LABEL_14;
      goto LABEL_13;
    }
  }
  if ( sz != (OLECHAR *)a1 )
  {
    std::wstring::assign((void **)sz, (void **)a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_12;
  }
LABEL_13:
  v4 = sz;
LABEL_14:
  v5 = CLSIDFromString(v4, &pclsid);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC4D,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v5);
  if ( v10 >= 8 )
    operator delete(*(void **)sz);
  return v6;
}
