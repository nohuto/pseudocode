/*
 * XREFs of ?PathGetComputerName@@YAJPEBG0PEAGI@Z
 * Callers:
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z
 * Callees:
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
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
    {
      return 0;
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    ComputerNameForUNCPath = GetComputerNameForUNCPathEx((const unsigned __int16 *)pv, a3, a4, v6);
    CoTaskMemFree(pv);
  }
  return ComputerNameForUNCPath;
}
