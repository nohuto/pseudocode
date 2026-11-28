/*
 * XREFs of ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x1400517B8
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140012340 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void WaitForBootshRunOnceComplete(void)
{
  HANDLE EventW; // rbx
  DWORD v1; // r9d
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF
  int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD Type; // [rsp+70h] [rbp+30h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp+38h] BYREF

  hKey = 0LL;
  phkResult = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SYSTEM\\CurrentControlSet\\Services\\Bootsh\\Parameters\\RunOnce",
          0,
          0x20019u,
          &hKey) )
  {
    RegCloseKey(hKey);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SYSTEM\\CurrentControlSet\\Services\\Bootsh\\Parameters",
            0,
            0x20019u,
            &phkResult) )
    {
      Data = 0;
      Type = 4;
      cbData = 4;
      if ( RegQueryValueExW(phkResult, L"RunOnce.Done", 0LL, &Type, (LPBYTE)&Data, &cbData) )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        if ( EventW )
        {
          while ( !RegNotifyChangeKeyValue(phkResult, 0, 4u, EventW, 1) )
          {
            v1 = WaitForSingleObject(EventW, 0x4E20u);
            if ( v1 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x69u,
                  (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
                  v1);
              }
              break;
            }
            Data = 0;
            Type = 4;
            cbData = 4;
            if ( !RegQueryValueExW(phkResult, L"RunOnce.Done", 0LL, &Type, (LPBYTE)&Data, &cbData) )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x6Au,
                  (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
              }
              break;
            }
          }
          CloseHandle(EventW);
        }
      }
      RegCloseKey(phkResult);
    }
  }
}
