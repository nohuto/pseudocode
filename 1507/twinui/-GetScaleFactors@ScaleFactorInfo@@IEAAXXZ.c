/*
 * XREFs of ?GetScaleFactors@ScaleFactorInfo@@IEAAXXZ @ 0x1800E5E68
 * Callers:
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1800A84F0 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_50b5d4f3f0cd83c1591cc8691fe626cb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D5560 (-Run@-$CTaskWrapper@V_lambda_50b5d4f3f0cd83c1591cc8691fe626cb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E5FB4 (-OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x18051D940 (-OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 */

void __fastcall ScaleFactorInfo::GetScaleFactors(ScaleFactorInfo *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rcx
  int v4; // eax
  LSTATUS v5; // ebx
  DWORD Type; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)this = 0;
  v3 = (const unsigned __int16 *)*((_QWORD *)this + 44);
  hKey = 0LL;
  if ( v3 )
    v4 = OpenSystemDataRegistryPathForUser(v3, a2, &hKey);
  else
    v4 = OpenSystemDataRegistryPathForCurrentUser(L"ScaleFactors", &hKey);
  if ( v4 >= 0 )
  {
    Type = 0;
    cbData = 320;
    v5 = RegQueryValueExW(hKey, L"ScaleFactors", 0LL, &Type, (LPBYTE)this + 32, &cbData);
    RegCloseKey(hKey);
    if ( !v5 && Type == 3 && (cbData & 0x1F) == 0 )
      *(_DWORD *)this = cbData >> 5;
  }
}
