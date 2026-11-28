/*
 * XREFs of ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x1801587B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

__int64 __fastcall CSyncStatusHandler::Initialize(CSyncStatusHandler *this, IUnknown *a2)
{
  HRESULT v3; // ebx
  LSTATUS v4; // eax
  bool v5; // sf
  IID v6; // xmm0
  DWORD cSubKeys; // [rsp+60h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-30h] BYREF
  IID rclsid; // [rsp+70h] [rbp-28h] BYREF

  v3 = -2147023649;
  if ( !*((_BYTE *)this + 32) )
  {
    v3 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 3);
    if ( v3 >= 0 )
    {
      cSubKeys = 0;
      hKey = 0LL;
      v4 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
             0,
             9u,
             &hKey);
      v5 = v4 < 0;
      if ( v4 > 0 )
        v5 = 1;
      if ( !v5 )
      {
        RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        RegCloseKey(hKey);
      }
      if ( cSubKeys )
      {
        if ( !memcmp_0(&g_clsidTestSyncManager, &GUID_NULL, 0x10uLL) )
          v6 = CLSID_SyncIntegrationManager;
        else
          v6 = g_clsidTestSyncManager;
        rclsid = v6;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)this + 2);
        v3 = CoCreateInstance(&rclsid, 0LL, 4u, &GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b, (LPVOID *)this + 2);
      }
    }
    *((_BYTE *)this + 32) = 1;
  }
  return (unsigned int)v3;
}
