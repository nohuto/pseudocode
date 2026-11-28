/*
 * XREFs of ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x18035B3F4
 * Callers:
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x18035B664 (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x1804B0C18 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x1804B0DF8 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x180304288 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x18035B2D4 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 */

__int64 __fastcall PathGetComputerName(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  const unsigned __int16 **v6; // r9
  unsigned int ComputerNameForUNCPath; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0;
  pv = 0LL;
  if ( PathConvertToUNC(a1, (unsigned __int16 **)&pv) < 0 )
  {
    LODWORD(pv) = a4;
    if ( GetComputerNameW(a3, (LPDWORD)&pv) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    ComputerNameForUNCPath = GetComputerNameForUNCPathEx((const unsigned __int16 *)pv, a3, a4, v6);
    CoTaskMemFree(pv);
  }
  return ComputerNameForUNCPath;
}
