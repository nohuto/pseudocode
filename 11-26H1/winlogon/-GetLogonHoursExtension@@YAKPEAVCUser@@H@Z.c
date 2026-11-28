/*
 * XREFs of ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14008D87C
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008DB00 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008DFF0 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14004A5E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall GetLogonHoursExtension(struct CUser *this, int a2)
{
  LSTATUS v4; // eax
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[520]; // [rsp+250h] [rbp+150h] BYREF

  memset_0(v11, 0, 0x208uLL);
  hKey = 0LL;
  cbData = 0;
  *(_DWORD *)Data = 0;
  if ( !CUser::GetUserSidString(this, v11) )
  {
    StringCchPrintfW(
      (unsigned __int16 *)SubKey,
      0x208uLL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\Users\\%s",
      v11);
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2001Bu, &hKey);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x50u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v4);
      }
    }
    else
    {
      cbData = 4;
      v5 = RegQueryValueExW(hKey, L"LogonExtension", 0LL, 0LL, Data, &cbData);
      if ( v5
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x51u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v5);
      }
      if ( a2 )
      {
        v6 = RegDeleteValueW(hKey, L"LogonExtension");
        if ( v6 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x52u,
              (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
              v6);
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return *(unsigned int *)Data;
}
