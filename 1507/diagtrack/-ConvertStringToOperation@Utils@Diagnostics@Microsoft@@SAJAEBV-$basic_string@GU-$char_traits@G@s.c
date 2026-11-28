/*
 * XREFs of ?ConvertStringToOperation@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FilterComparisonOperator@23@@Z @ 0x18000BC18
 * Callers:
 *     ?Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B32A0 (-Parse@CDualPropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@2.c)
 *     ?Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B59C0 (-Parse@CFileInfoFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B6F40 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B9270 (-Parse@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800BB150 (-Parse@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToOperation(wchar_t *String1, _DWORD *a2)
{
  wchar_t *v3; // rbx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rcx
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  unsigned int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = String1;
  if ( *((_QWORD *)String1 + 3) >= 8uLL )
    String1 = *(wchar_t **)String1;
  if ( !_wcsicmp(String1, L"notequal") )
  {
    *a2 = 2;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v4 = v3;
  else
    v4 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v4, L"greaterthan") )
  {
    *a2 = 3;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v5 = v3;
  else
    v5 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v5, L"lessthan") )
  {
    *a2 = 4;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v6 = v3;
  else
    v6 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v6, L"greaterthanequal") )
  {
    *a2 = 5;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v7 = v3;
  else
    v7 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v7, L"lessthanequal") )
  {
    *a2 = 6;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v8 = v3;
  else
    v8 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v8, L"regex") )
  {
    *a2 = 7;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v9 = v3;
  else
    v9 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v9, L"notregex") )
  {
    *a2 = 8;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v10 = v3;
  else
    v10 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v10, L"like") )
  {
    *a2 = 9;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v11 = v3;
  else
    v11 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v11, L"notlike") )
  {
    *a2 = 10;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) < 8uLL )
    v12 = v3;
  else
    v12 = *(const wchar_t **)v3;
  if ( !_wcsicmp(v12, L"exists") )
  {
    *a2 = 11;
    return 0LL;
  }
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(wchar_t **)v3;
  if ( !_wcsicmp(v3, L"notexists") )
  {
    *a2 = 12;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x264,
           (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
           (const char *)0x490,
           v14);
}
