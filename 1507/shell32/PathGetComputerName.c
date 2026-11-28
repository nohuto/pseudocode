/*
 * XREFs of PathGetComputerName @ 0x1804F9BB4
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800F2AC0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x180241D0C (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x1803066E0 (-_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z.c)
 *     ?_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z @ 0x180307A44 (-_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z.c)
 *     ?_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803FEB54 (-_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1804050B8 (-_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x18045D708 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x18045D834 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetComputerNameForUNCPathEx @ 0x1804F9A04 (GetComputerNameForUNCPathEx.c)
 *     PathConvertToUNC @ 0x1804F9ADC (PathConvertToUNC.c)
 */

__int64 __fastcall PathGetComputerName(const WCHAR *a1, void *a2, WCHAR *a3, unsigned int a4)
{
  unsigned int ComputerNameForUNCPath; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  pv = a2;
  ComputerNameForUNCPath = 0;
  *a3 = 0;
  if ( PathConvertToUNC(a1, (char **)&pv) < 0 )
  {
    LODWORD(pv) = a4;
    if ( !GetComputerNameW(a3, (LPDWORD)&pv) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    ComputerNameForUNCPath = GetComputerNameForUNCPathEx((const WCHAR *)pv, (char *)a3, a4);
    CoTaskMemFree(pv);
  }
  return ComputerNameForUNCPath;
}
