/*
 * XREFs of ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x18041B270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18006B7F4 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z @ 0x18041C568 (-_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalCopyHelper::NotifyDownloaded(__int64 a1, char a2, void **a3)
{
  unsigned int updated; // ebx
  __int64 v6; // rdx
  HRESULT v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( *(_WORD *)(a1 + 92) )
  {
    updated = CLocalCopyHelper::_UpdateLocalCopyIfNeeded((CLocalCopyHelper *)(a1 - 8), a2 & 1);
    if ( (updated & 0x80000000) != 0 )
    {
      v6 = 597LL;
      goto LABEL_3;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = SHCreateItemFromParsingName((PCWSTR)(a1 + 92), 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    updated = v7;
    if ( v7 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 90) || !IShellItem_IsPartialCloudFilePlaceholder((struct IShellItem *)ppv) )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppv);
        *a3 = ppv;
        updated = 0;
        goto LABEL_13;
      }
      updated = -2147023673;
      v8 = 2147943623LL;
      v9 = 603LL;
    }
    else
    {
      v8 = (unsigned int)v7;
      v9 = 599LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\itemhelp.cpp", (const char *)v8);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return updated;
  }
  updated = -2147467259;
  v6 = 596LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (int)"shell\\shell32\\itemhelp.cpp", (const char *)updated);
  return updated;
}
