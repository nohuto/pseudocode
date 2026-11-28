/*
 * XREFs of ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x180242F7C
 * Callers:
 *     ?GetProperty@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003B7E0 (-GetProperty@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?get_Description@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003F2C0 (-get_Description@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180041A78 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CProviderUtils::GetLastActivationError(int *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // ecx
  UINT v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp+20h] BYREF

  hMem = 0LL;
  v2 = SLGetWindowsInformation(L"Security-SPP-LastWindowsActivationHResult", (SLDATATYPE *)&v7, &v6, (PBYTE *)&hMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = v2;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_7;
  }
  if ( v6 != 4 )
  {
    v3 = -2147418113;
    v4 = -2147418113;
    goto LABEL_3;
  }
  *a1 = *(_DWORD *)hMem;
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( hMem )
    LocalFree(hMem);
  return v3;
}
