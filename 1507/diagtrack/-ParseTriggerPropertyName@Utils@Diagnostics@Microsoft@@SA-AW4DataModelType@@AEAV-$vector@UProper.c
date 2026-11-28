/*
 * XREFs of ?ParseTriggerPropertyName@Utils@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAV?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@@Z @ 0x1800159A0
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B32A0 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B9270 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::ParseTriggerPropertyName(void ***a1)
{
  char v2; // bl
  __int64 *v3; // rdi
  void **v4; // r10
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  _WORD *v7; // rdx
  unsigned __int64 v8; // rcx
  bool i; // zf
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  _WORD *v13; // rcx
  void *v14; // rax
  void *v15; // rax
  void *v17[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = &qword_180144AA8;
  if ( (dword_180144AA4 & 1) == 0 )
  {
    dword_180144AA4 |= 1u;
    qword_180144AC0 = 7LL;
    qword_180144AB8 = 0LL;
    LOWORD(qword_180144AA8) = 0;
    std::wstring::assign((void **)&qword_180144AA8, (char *)L"COUNT(", 6uLL);
    atexit(Microsoft::Diagnostics::Utils::ParseTriggerPropertyName_::_2_::_dynamic_atexit_destructor_for__k_countPrefix__);
  }
  v4 = *a1;
  v5 = -1LL;
  if ( qword_180144AB8 != -1 )
    v5 = qword_180144AB8;
  if ( (unsigned __int64)qword_180144AC0 >= 8 )
    v3 = (__int64 *)qword_180144AA8;
  v6 = qword_180144AB8;
  if ( (unsigned __int64)v4[2] < qword_180144AB8 )
    v6 = (unsigned __int64)v4[2];
  if ( (unsigned __int64)v4[3] < 8 )
    v7 = *a1;
  else
    v7 = *v4;
  v8 = v5;
  if ( v6 < v5 )
    v8 = v6;
  for ( i = v8 == 0; ; i = v8 == 0 )
  {
    if ( i )
    {
      v10 = 0;
      goto LABEL_20;
    }
    if ( *v7 != *(_WORD *)v3 )
      break;
    ++v7;
    v3 = (__int64 *)((char *)v3 + 2);
    --v8;
  }
  v10 = *v7 < *(_WORD *)v3 ? -1 : 1;
LABEL_20:
  v11 = v10;
  v12 = v6 != v5;
  if ( v6 < v5 )
    v12 = -1;
  if ( v11 )
    v12 = v11;
  if ( !v12 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v13 = *a1;
    else
      v13 = *v4;
    v14 = v4[2];
    if ( v13[(_QWORD)v14 - 1] == 41 )
    {
      v2 = 1;
      v15 = (void *)std::wstring::substr(
                      *a1,
                      (__int64)v17,
                      qword_180144AB8,
                      (unsigned __int64)v14 - qword_180144AB8 - 1);
      std::wstring::operator=(*a1, v15);
      if ( v17[3] >= (void *)8 )
        operator delete(v17[0]);
    }
  }
  return v2;
}
