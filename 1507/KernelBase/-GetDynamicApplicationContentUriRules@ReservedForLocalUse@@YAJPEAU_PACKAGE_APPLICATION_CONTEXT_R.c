/*
 * XREFs of ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800063CC
 * Callers:
 *     GetPackageApplicationProperty @ 0x18006E5A0 (GetPackageApplicationProperty.c)
 * Callees:
 *     ?SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z @ 0x180006444 (-SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x1800B3CBC (-EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z.c)
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800B6584 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDynamicApplicationContentUriRules(
        ReservedForLocalUse *this,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int *v7; // rdx
  unsigned int v9; // ebx
  unsigned int v10; // eax
  const unsigned __int16 *v11; // r9
  unsigned int v12; // edi
  const wchar_t *v13; // r8
  unsigned __int64 v14; // rdx
  HKEY v15; // rcx
  unsigned int v16; // eax
  const unsigned __int16 *v17; // r9
  unsigned int v18; // r15d
  unsigned int v19; // esi
  unsigned int v20; // edi
  unsigned int v21; // eax
  const unsigned __int16 *v22; // r9
  unsigned int v23; // esi
  unsigned __int64 v24; // r8
  unsigned int v25; // esi
  DWORD cbData; // [rsp+30h] [rbp-39h] BYREF
  DWORD Type; // [rsp+34h] [rbp-35h] BYREF
  int v28; // [rsp+38h] [rbp-31h]
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-21h] BYREF
  HKEY v31; // [rsp+50h] [rbp-19h] BYREF
  LPBYTE lpData; // [rsp+58h] [rbp-11h]
  unsigned int v33; // [rsp+60h] [rbp-9h] BYREF
  WCHAR ValueName[12]; // [rsp+68h] [rbp-1h] BYREF

  if ( (*((_BYTE *)this + 7) & 1) == 0 )
  {
    v7 = a3;
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v7, a3);
  }
  v9 = 0;
  v10 = RegOpenKeyExInternalW(
          -2147483646LL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications",
          0LL,
          131097LL,
          &hKey,
          0LL);
  v12 = v10;
  if ( v10 == 2 )
  {
LABEL_9:
    v7 = a3;
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v7, a3);
  }
  if ( v10 )
  {
    v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications";
    v14 = v10;
LABEL_11:
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v14,
      (int)v13,
      v11);
    return v12;
  }
  cbData = 4;
  v16 = RegQueryValueExW(hKey, L"EnableDynamicContentUriRules", 0LL, &Type, Data, &cbData);
  v12 = v16;
  if ( v16 == 2 )
  {
    v15 = hKey;
LABEL_8:
    RegCloseKey(v15);
    goto LABEL_9;
  }
  if ( v16 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v16,
      (int)L"EnableDynamicContentUriRules",
      v17);
    goto LABEL_13;
  }
  if ( Type != 4 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)0x3D59,
      (int)L"EnableDynamicContentUriRules",
      v17);
    v12 = 15705;
LABEL_13:
    RegCloseKey(hKey);
    return v12;
  }
  v15 = hKey;
  if ( !*(_DWORD *)Data )
    goto LABEL_8;
  v12 = RegOpenKeyExInternalW(hKey, L"ContentUriRules", 0LL, 131097LL, &v31, 0LL);
  RegCloseKey(hKey);
  if ( v12 == 2 )
    goto LABEL_9;
  if ( v12 )
  {
    v13 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications\\ContentUriRules";
    v14 = v12;
    goto LABEL_11;
  }
  v18 = *(_DWORD *)a2;
  v19 = 1;
  v28 = 1;
  v20 = 0;
  while ( 1 )
  {
    if ( v18 <= 2 )
    {
      lpData = 0LL;
      cbData = 0;
    }
    else
    {
      lpData = (LPBYTE)a4 + 2;
      cbData = v18 - 2;
    }
    Common::UInt32::Encode(v19, ValueName, 0xBu, &v33);
    v21 = RegQueryValueExW(v31, ValueName, 0LL, &Type, lpData, &cbData);
    v23 = v21;
    if ( v21 == 2 )
      break;
    v24 = cbData;
    if ( v21 == 234 )
      goto LABEL_30;
    if ( v21 )
    {
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesReadFailed,
        (const struct _EVENT_DESCRIPTOR *)v21,
        (int)ValueName,
        v22);
LABEL_44:
      RegCloseKey(v31);
      return v23;
    }
    if ( v18 < (unsigned __int64)cbData + 2 )
    {
LABEL_30:
      a4 = 0LL;
      v20 += cbData + 2;
      v18 = 0;
    }
    if ( Type != 1 || !cbData || (cbData & 1) != 0 )
    {
LABEL_43:
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesInvalid,
        (const struct _EVENT_DESCRIPTOR *)0x3D59,
        (int)ValueName,
        v22);
      v23 = 15705;
      goto LABEL_44;
    }
    if ( !v21 && v18 > (unsigned __int64)cbData + 2 )
    {
      if ( a4 )
      {
        if ( ((unsigned __int64)cbData >> 1) - 2 > 0x823 )
          goto LABEL_43;
        *(_WORD *)a4 = 43;
        *((_WORD *)a4 + (v24 >> 1)) = 0;
        a4 = (unsigned int *)((char *)a4 + v24 + 2);
        v18 += -2 - v24;
      }
      v20 += v24 + 2;
    }
    v19 = v28 + 1;
    v28 = v19;
    if ( v19 > 0x64 )
      goto LABEL_46;
  }
  v19 = v28;
LABEL_46:
  RegCloseKey(v31);
  v25 = v19 - 1;
  if ( a4 && v18 >= 2 )
    *(_WORD *)a4 = 0;
  if ( v20 )
    v20 += 2;
  if ( a3 )
    *a3 = v25;
  if ( *(_DWORD *)a2 < v20 )
    v9 = 122;
  *(_DWORD *)a2 = v20;
  return v9;
}
