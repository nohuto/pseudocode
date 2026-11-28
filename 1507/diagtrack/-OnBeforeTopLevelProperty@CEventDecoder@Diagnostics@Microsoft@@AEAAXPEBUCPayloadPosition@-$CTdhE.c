/*
 * XREFs of ?OnBeforeTopLevelProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008D6B4
 * Callers:
 *     ?Visit@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJPEBUCEventInformation@23@PEBX_K_N@Z @ 0x1800912D0 (-Visit@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJ.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetPropertyFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@6@@Z @ 0x18004CF30 (-GetPropertyFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic.c)
 *     ?AddKeyPropertyPair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@6@@Z @ 0x18004D6C8 (-AddKeyPropertyPair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V-$basic_st.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@Z @ 0x180057750 (-push_back@-$vector@V-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     ??$make_shared@VCProperty@Diagnostics@Microsoft@@W4PropertyContent@23@@std@@YA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@0@$$QEAW4PropertyContent@Diagnostics@Microsoft@@@Z @ 0x18007D98C (--$make_shared@VCProperty@Diagnostics@Microsoft@@W4PropertyContent@23@@std@@YA-AV-$shared_ptr@VC.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CEventDecoder::OnBeforeTopLevelProperty(__int64 a1, __int64 a2)
{
  char *v4; // rdx
  unsigned __int64 v5; // r8
  char v6; // bl
  void **v7; // rbx
  int v8; // ebx
  void *v9; // rcx
  bool v10; // bl
  Microsoft::Diagnostics::CProperty **v11; // rax
  Microsoft::Diagnostics::CProperty *v12; // rcx
  Microsoft::Diagnostics::CProperty *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  int v16; // edx
  __int128 v17; // [rsp+28h] [rbp-69h] BYREF
  Microsoft::Diagnostics::CProperty *v18[2]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v19[3]; // [rsp+48h] [rbp-49h] BYREF
  void *v20[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v21; // [rsp+70h] [rbp-21h]
  unsigned __int64 v22; // [rsp+78h] [rbp-19h]
  void *v23[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v24; // [rsp+90h] [rbp-1h]
  unsigned __int64 v25; // [rsp+98h] [rbp+7h]
  void *v26[3]; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned __int64 v27; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v19[2] = -2LL;
  v4 = **(char ***)a2;
  v27 = 7LL;
  v26[2] = 0LL;
  LOWORD(v26[0]) = 0;
  if ( *(_WORD *)v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&v4[2 * v5] );
  }
  else
  {
    v5 = 0LL;
  }
  std::wstring::assign(v26, v4, v5);
  v6 = *(_BYTE *)(*(_QWORD *)a2 + 8LL) & 1;
  if ( !v6 || std::wstring::find((char *)v26, L"PartB_", 0LL, aPartb[0] != 0 ? 6 : 0) )
  {
    *(_DWORD *)(a1 + 80) = 3;
    if ( *(_BYTE *)(a2 + 16) )
      v8 = v6 != 0 ? 3 : 1;
    else
      v8 = v6 != 0 ? 2 : 0;
    LODWORD(v17) = v8;
    std::make_shared<Microsoft::Diagnostics::CProperty,enum Microsoft::Diagnostics::PropertyContent>(v19, (int *)&v17);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CProperty>>::push_back((_QWORD *)(a1 + 88), v19);
    if ( std::wstring::find((char *)v26, L"PartA_", 0LL, aParta[0] != 0 ? 6 : 0) )
    {
      if ( !std::wstring::find((char *)v26, L"PartAExts_", 0LL, aPartaexts[0] != 0 ? 0xA : 0) )
      {
        *(_OWORD *)v18 = 0LL;
        v25 = 7LL;
        v24 = 0LL;
        LOWORD(v23[0]) = 0;
        std::wstring::assign(v23, (char *)L"ext", 3uLL);
        v10 = (unsigned int)Microsoft::Diagnostics::CPropertySet::GetPropertyFromKey(
                              *(__int64 **)(a1 + 72),
                              1,
                              v23,
                              v18) == 0;
        if ( v25 >= 8 )
          operator delete(v23[0]);
        if ( v10 )
        {
          LODWORD(v17) = 2;
          v11 = (Microsoft::Diagnostics::CProperty **)std::make_shared<Microsoft::Diagnostics::CProperty,enum Microsoft::Diagnostics::PropertyContent>(
                                                        v23,
                                                        (int *)&v17);
          v17 = 0LL;
          if ( &v17 == (__int128 *)v11 )
          {
            v12 = (Microsoft::Diagnostics::CProperty *)*((_QWORD *)&v17 + 1);
            v13 = (Microsoft::Diagnostics::CProperty *)v17;
          }
          else
          {
            v12 = v11[1];
            v11[1] = 0LL;
            v13 = *v11;
            *v11 = 0LL;
          }
          v17 = *(_OWORD *)v18;
          v18[1] = v12;
          v18[0] = v13;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v17);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v23);
          if ( !(unsigned int)Microsoft::Diagnostics::CProperty::CreateStructure(v18[0]) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              294LL,
              (__int64)"base\\diagnosis\\diagtrack\\include\\eventdecoder.h",
              (const char *)0x80070057LL);
            __debugbreak();
          }
          v25 = 7LL;
          v24 = 0LL;
          LOWORD(v23[0]) = 0;
          std::wstring::assign(v23, (char *)L"ext", 3uLL);
          Microsoft::Diagnostics::CPropertySet::AddKeyPropertyPair(
            *(__int64 **)(a1 + 72),
            1,
            (__int64)v23,
            (__int64)v18);
        }
        std::wstring::substr(v26, (__int64)v20, 0xAuLL, 0xFFFFFFFFFFFFFFFFuLL);
        v14 = std::wstring::wstring(v23, v20);
        if ( !(unsigned int)Microsoft::Diagnostics::CProperty::AddPropertyToStructure(
                              (__int64)v18[0],
                              (__int64)v14,
                              v19) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            301LL,
            (__int64)"base\\diagnosis\\diagtrack\\include\\eventdecoder.h",
            (const char *)0x80070057LL);
        if ( v22 >= 8 )
          operator delete(v20[0]);
        v22 = 7LL;
        v21 = 0LL;
        LOWORD(v20[0]) = 0;
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v18);
        goto LABEL_41;
      }
      if ( std::wstring::find((char *)v26, L"UTCReplace_", 0LL, aUtcreplace[0] != 0 ? 0xB : 0) )
      {
        if ( (unsigned int)std::wstring::compare(v26, L"__TlgCV__") )
        {
          v22 = 7LL;
          v21 = 0LL;
          LOWORD(v20[0]) = 0;
          std::wstring::assign(v20, v26, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v16 = *(_DWORD *)(a1 + 80);
        }
        else
        {
          if ( v8 )
            goto LABEL_41;
          v22 = 7LL;
          v21 = 0LL;
          LOWORD(v20[0]) = 0;
          std::wstring::assign(v20, (char *)L"cV", 2uLL);
          v16 = 1;
        }
        Microsoft::Diagnostics::CPropertySet::AddKeyPropertyPair(
          *(__int64 **)(a1 + 72),
          v16,
          (__int64)v20,
          (__int64)v19);
        goto LABEL_41;
      }
      std::wstring::substr(v26, (__int64)v20, 0xBuLL, 0xFFFFFFFFFFFFFFFFuLL);
      v15 = std::wstring::wstring(v23, v20);
      Microsoft::Diagnostics::CPropertySet::AddKeyPropertyPair(
        *(__int64 **)(a1 + 72),
        *(_DWORD *)(a1 + 80),
        (__int64)v15,
        (__int64)v19);
      if ( v22 >= 8 )
      {
        v9 = v20[0];
        goto LABEL_35;
      }
    }
    else
    {
      std::wstring::substr(v26, (__int64)v23, 6uLL, 0xFFFFFFFFFFFFFFFFuLL);
      v22 = 7LL;
      v21 = 0LL;
      LOWORD(v20[0]) = 0;
      std::wstring::assign(v20, v23, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::Diagnostics::CPropertySet::AddKeyPropertyPair(*(__int64 **)(a1 + 72), 1, (__int64)v20, (__int64)v19);
      if ( v25 >= 8 )
      {
        v9 = v23[0];
LABEL_35:
        operator delete(v9);
      }
    }
LABEL_41:
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v19);
    goto LABEL_42;
  }
  *(_DWORD *)(a1 + 80) = 2;
  std::wstring::substr(v26, (__int64)v20, 6uLL, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = (void **)std::wstring::wstring(v23, v20);
  std::wstring::operator=((void **)(*(_QWORD *)(a1 + 72) + 80LL), v7);
  if ( (unsigned __int64)v7[3] >= 8 )
    operator delete(*v7);
  v7[3] = (void *)7;
  v7[2] = 0LL;
  *(_WORD *)v7 = 0;
  if ( v22 >= 8 )
    operator delete(v20[0]);
LABEL_42:
  if ( v27 >= 8 )
    operator delete(v26[0]);
}
