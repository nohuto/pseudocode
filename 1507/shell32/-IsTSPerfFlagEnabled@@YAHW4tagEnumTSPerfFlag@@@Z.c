/*
 * XREFs of ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x18013751C
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137478 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804A5FA0 (-Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x1804C10A0 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetCurrentSessionId@@YAKXZ @ 0x18014CED8 (-GetCurrentSessionId@@YAKXZ.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x18014E47C (-IsSessionRemoteable@@YAH_N@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsTSPerfFlagEnabled(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v4; // rdi
  unsigned int CurrentSessionId; // eax
  DWORD pcbData; // [rsp+30h] [rbp-448h] BYREF
  DWORD pdwType[3]; // [rsp+34h] [rbp-444h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE pvData[528]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = a1;
  if ( (unsigned __int64)a1 < 5 && (unsigned int)IsSessionRemoteable(1) )
  {
    pcbData = 520;
    v4 = 2 * v2;
    CurrentSessionId = GetCurrentSessionId();
    StringCchPrintfW(pszSubKey, 260LL, (&off_180686530)[v4], CurrentSessionId);
    return SHGetValueW(HKEY_CURRENT_USER, pszSubKey, *(&off_180686530 + v4 + 1), pdwType, pvData, &pcbData) == 0;
  }
  return v1;
}
