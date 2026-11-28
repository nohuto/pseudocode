/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18002AFA8
 * Callers:
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180028E54 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@PEAUIStoreCategoryResolver@@H@Z @ 0x1803D1CF0 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@PEAUIStoreCa.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateAppUserModelId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  unsigned __int16 v7[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v7, 0x82uLL, L"%s!%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v7[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (unsigned int)v7, v6);
  }
  return result;
}
