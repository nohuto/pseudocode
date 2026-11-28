/*
 * XREFs of GetPackageStatus @ 0x18003D900
 * Callers:
 *     UpdatePackageStatus @ 0x180005220 (UpdatePackageStatus.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     GetEffectivePackageStatusForUser @ 0x180030130 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18003D8C8 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800B4164 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall GetPackageStatus(char *a1, _DWORD *a2)
{
  int v2; // ebx
  NTSTATUS v5; // eax
  unsigned int v6; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // eax
  int v9; // r8d
  unsigned int v10; // r14d
  unsigned __int64 v12; // rdx
  ULONG v13; // ebx
  __int64 v14; // rdx
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v19[208]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  if ( a1 && a2 )
  {
    RtlStringCchCopyW(
      (char *)v19,
      203LL,
      (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\");
    v5 = RtlStringCchCatW(v19, 203LL, a1);
    if ( v5 < 0 )
    {
      v13 = RtlNtStatusToDosErrorNoTeb(v5);
      v14 = v13;
    }
    else
    {
      v6 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v19, 0, 0x20019u, hKey);
      if ( v6 )
      {
        v8 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v6, (ARI::Internal *)a1, v7);
        v10 = v8;
        if ( v8 == 1168 )
        {
LABEL_6:
          *a2 = v2;
          return 0LL;
        }
        v12 = v8;
        goto LABEL_12;
      }
      cbData = 4;
      v10 = RegQueryValueExW(hKey[0], L"PackageStatus", 0LL, &Type, Data, &cbData);
      RegCloseKey(hKey[0]);
      if ( v10 == 2 )
        goto LABEL_6;
      if ( v10 )
      {
        v12 = v10;
LABEL_12:
        ARI::Internal::EtwGetPackageStatusError((ARI::Internal *)a1, (const unsigned __int16 *)v12, v9);
        return v10;
      }
      if ( Type == 4 )
      {
        v2 = *(_DWORD *)Data;
        goto LABEL_6;
      }
      v13 = 15701;
      v14 = 15701LL;
    }
    ARI::Internal::EtwGetPackageStatusError((ARI::Internal *)a1, (const unsigned __int16 *)v14, v9);
    return v13;
  }
  return 87LL;
}
