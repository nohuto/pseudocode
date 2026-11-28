/*
 * XREFs of ?SQMBitLockerIfNeeded@@YAXXZ @ 0x1400A6004
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14000C9E0 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

void SQMBitLockerIfNeeded(void)
{
  unsigned __int32 ValueW; // eax
  unsigned __int32 v1; // eax
  unsigned __int32 v2; // eax
  DWORD dwOptions[2]; // [rsp+20h] [rbp-38h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-38h]
  DWORD dwOptionsb[2]; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+60h] [rbp+8h] BYREF
  DWORD v7; // [rsp+68h] [rbp+10h] BYREF
  int Data; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 4;
  hKey = 0LL;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"SQMBitLockerAlreadySet",
             0x10u,
             0LL,
             &v6,
             &v7);
  if ( ValueW - 2 <= 1 )
    goto LABEL_4;
  if ( ValueW )
  {
    dwOptions[0] = 679;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      ValueW,
      L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
      *(_QWORD *)dwOptions,
      L"RegGetValueW(SYSTEM\\CurrentControlSet\\Control\\EAS)",
      &pPassword);
  }
  else if ( !v6 )
  {
LABEL_4:
    Data = 1;
    v1 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS", 0, 0LL, 0, 3u, 0LL, &hKey, 0LL);
    if ( v1 )
    {
      dwOptionsa[0] = 656;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v1,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        *(_QWORD *)dwOptionsa,
        L"RegCreateKeyEx(SYSTEM\\CurrentControlSet\\Control\\EAS)",
        &pPassword);
    }
    else
    {
      v2 = RegSetValueExW(hKey, L"SQMBitLockerAlreadySet", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v2 )
      {
        dwOptionsb[0] = 666;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v2,
          L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
          *(_QWORD *)dwOptionsb,
          L"RegSetValueEx",
          &pPassword);
      }
      else
      {
        WinSqmSetString(0LL, 11705LL, L"BitLocker");
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
}
