/*
 * XREFs of ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005B7DC
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180098850 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ??$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18009BAB0 (--$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?ToString@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18009DBF0 (-ToString@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F130 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F754 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009FF50 (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CWideStringStream::operator<<(__int64 appended, unsigned int a2)
{
  __int16 v4; // dx
  wchar_t **v5; // rcx
  const wchar_t *v6; // r8
  int v7; // eax
  unsigned __int64 v8; // r8
  wchar_t *Format[2]; // [rsp+28h] [rbp-49h] BYREF
  __int64 v11; // [rsp+38h] [rbp-39h]
  unsigned __int64 v12; // [rsp+40h] [rbp-31h]
  wchar_t **v13; // [rsp+48h] [rbp-29h]
  __int64 v14; // [rsp+50h] [rbp-21h]
  void *v15[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-9h]
  unsigned __int64 v17; // [rsp+70h] [rbp-1h]
  wchar_t Buffer[24]; // [rsp+78h] [rbp+7h] BYREF

  v14 = -2LL;
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(Format[0]) = 0;
  std::wstring::assign((void **)Format, (char *)L"%ld", 3uLL);
  v13 = Format;
  memset_0(Buffer, 0, 0x2AuLL);
  if ( *(_DWORD *)(appended + 40) == 1 )
  {
    v4 = 88;
  }
  else
  {
    if ( *(_DWORD *)(appended + 40) != 2 )
      goto LABEL_8;
    v4 = 111;
  }
  v5 = Format;
  if ( v12 >= 8 )
    v5 = (wchar_t **)Format[0];
  *((_WORD *)v5 + v11 - 1) = v4;
LABEL_8:
  v6 = (const wchar_t *)Format;
  if ( v12 >= 8 )
    v6 = Format[0];
  v7 = swprintf_s(Buffer, 0x15uLL, v6, a2);
  v8 = -1LL;
  if ( v7 != -1 )
  {
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
    if ( Buffer[0] )
    {
      do
        ++v8;
      while ( Buffer[v8] );
    }
    else
    {
      v8 = 0LL;
    }
    std::wstring::assign(v15, (char *)Buffer, v8);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v15);
    if ( v17 >= 8 )
      operator delete(v15[0]);
    v17 = 7LL;
    v16 = 0LL;
    LOWORD(v15[0]) = 0;
  }
  if ( v12 >= 8 )
    operator delete(Format[0]);
  return appended;
}
