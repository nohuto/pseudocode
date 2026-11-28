/*
 * XREFs of IncrementPackageStatusVersion @ 0x1800052E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180001EB8 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800B4290 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 */

__int64 IncrementPackageStatusVersion()
{
  unsigned int v0; // eax
  const unsigned __int16 *v1; // r8
  unsigned int v2; // edi
  LSTATUS v3; // eax
  const unsigned __int16 *v4; // r8
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  struct _EVENT_DATA_DESCRIPTOR *v7; // r9
  int Data; // [rsp+50h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+28h] BYREF
  DWORD Type; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  v0 = RegOpenKeyExInternalW(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
         0LL,
         131103LL,
         &hKey,
         0LL);
  v2 = v0;
  if ( !v0 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    cbData = 4;
    v3 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v5 = v3;
    if ( v3 != 2 )
    {
      if ( v3 )
      {
LABEL_13:
        ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v5, (int)L"Read:PackageVersion", v4);
        RegCloseKey(hKey);
LABEL_7:
        RtlReleaseSRWLockExclusive(&SRWLock);
        return v5;
      }
      if ( Type == 4 )
      {
        ++Data;
        v5 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
        RegCloseKey(hKey);
        if ( v5 )
          ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v5, (int)L"Write:PackageVersion", v6);
        else
          ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v7);
        goto LABEL_7;
      }
    }
    v5 = 15701;
    goto LABEL_13;
  }
  if ( v0 == 2 )
    v2 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError(
    (ARI::Internal *)v2,
    (int)L"Open:Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
    v1);
  return v2;
}
