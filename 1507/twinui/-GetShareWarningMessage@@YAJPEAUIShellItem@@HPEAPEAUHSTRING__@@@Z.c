/*
 * XREFs of ?GetShareWarningMessage@@YAJPEAUIShellItem@@HPEAPEAUHSTRING__@@@Z @ 0x18059CBF4
 * Callers:
 *     ?_ShareHandler@CTileController@@AEAAJPEAUIDataRequestedEventArgs@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180591C34 (-_ShareHandler@CTileController@@AEAAJPEAUIDataRequestedEventArgs@DataTransfer@ApplicationModel@W.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetShareWarningMessage(struct IShellItem *a1, unsigned __int16 a2, HSTRING *a3)
{
  LPVOID v6; // r8
  int v7; // edi
  WCHAR *v8; // rbx
  HRESULT Error; // eax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string[4]; // [rsp+28h] [rbp-40h] BYREF

  pv = 0LL;
  v6 = 0LL;
  if ( a1 )
  {
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 0LL, &pv);
    if ( v7 < 0 )
      goto LABEL_9;
    v6 = pv;
  }
  v8 = (WCHAR *)ShellConstructMessageStringW((__int64)&_ImageBase, a2, v6);
  LocalFree(0LL);
  if ( v8 && *v8 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, v8);
    Error = WindowsDuplicateString(string[0], a3);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  v7 = Error;
  LocalFree(v8);
LABEL_9:
  CoTaskMemFree(pv);
  return (unsigned int)v7;
}
