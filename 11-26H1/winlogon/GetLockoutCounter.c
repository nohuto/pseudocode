/*
 * XREFs of GetLockoutCounter @ 0x1400A46BC
 * Callers:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x1400A45D4 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14003BED8 (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009C424 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetUserStateKeyName @ 0x1400A4888 (GetUserStateKeyName.c)
 */

__int64 __fastcall GetLockoutCounter(PSID Sid, _DWORD *a2)
{
  unsigned __int32 UserStateKeyName; // eax
  unsigned __int32 v5; // esi
  unsigned __int32 v7; // eax
  unsigned __int32 v8; // eax
  int phkResultb; // [rsp+20h] [rbp-30h]
  PHKEY phkResult; // [rsp+20h] [rbp-30h]
  PHKEY phkResulta; // [rsp+20h] [rbp-30h]
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-8h] BYREF
  int Data; // [rsp+78h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+30h] BYREF
  DWORD Type; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0;
  lpSubKey = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  UserStateKeyName = GetUserStateKeyName(Sid);
  v5 = UserStateKeyName;
  if ( UserStateKeyName )
  {
    phkResultb = 483;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      UserStateKeyName,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      phkResultb,
      L"GetUserStateKeyName",
      &pPassword);
LABEL_3:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
    return v5;
  }
  hKey = 0LL;
  CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
  v5 = v7;
  if ( v7 - 2 <= 1 )
    goto LABEL_12;
  if ( v7 )
  {
    LODWORD(phkResult) = 502;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      phkResult,
      L"RegOpenKeyEx",
      &pPassword);
LABEL_7:
    CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
    goto LABEL_3;
  }
  Data = 0;
  Type = 0;
  cbData = 4;
  v8 = RegQueryValueExW(hKey, L"DevicePasswordFailedAttempts", 0LL, &Type, (LPBYTE)&Data, &cbData);
  v5 = v8;
  if ( v8 - 2 <= 1 )
  {
LABEL_12:
    *a2 = 0;
  }
  else
  {
    if ( v8 )
    {
      LODWORD(phkResulta) = 524;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v8,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        phkResulta,
        L"RegQueryValueEx",
        &pPassword);
      goto LABEL_7;
    }
    *a2 = Data;
  }
  CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  return 0LL;
}
