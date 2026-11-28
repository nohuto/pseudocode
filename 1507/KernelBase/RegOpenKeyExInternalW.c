/*
 * XREFs of RegOpenKeyExInternalW @ 0x180036350
 * Callers:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180002C70 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetAppModelVersion @ 0x180003930 (GetAppModelVersion.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800050E8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     IncrementPackageStatusVersion @ 0x1800052E0 (IncrementPackageStatusVersion.c)
 *     IsInternetESCEnabled @ 0x180006170 (IsInternetESCEnabled.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800063CC (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18002FEA0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180030300 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180030EF4 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x180031BCC (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x180032D98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800331CC (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x1800332A8 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180033368 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180033AEC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegGetValueW @ 0x180035D50 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x180036320 (RegOpenKeyExW.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800375A4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800379F4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18003A8D8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18003B8FC (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003BAF8 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x18003D900 (GetPackageStatus.c)
 *     GetPackageVolumeSisPath @ 0x18003FDA0 (GetPackageVolumeSisPath.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180053C30 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180053D48 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180060814 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006E8F8 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180070158 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800AE060 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800AE670 (RegCopyTreeW.c)
 *     RegDeleteKeyValueW @ 0x1800AE950 (RegDeleteKeyValueW.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18004D7BC (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180066B54 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegOpenKeyInternal @ 0x1800C44F4 (BaseRegOpenKeyInternal.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  unsigned int v5; // r13d
  const WCHAR *v6; // r12
  HKEY *v8; // r14
  __int64 v9; // rdi
  _QWORD *v10; // r15
  LSTATUS result; // eax
  ULONG v12; // ebx
  int inited; // eax
  __int64 v14; // rcx
  HKEY v15; // rdi
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int16 v21; // [rsp+40h] [rbp-68h] BYREF
  int v22; // [rsp+44h] [rbp-64h]
  int v23; // [rsp+48h] [rbp-60h] BYREF
  __int64 v24; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+58h] [rbp-50h] BYREF
  __int64 v26; // [rsp+60h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-40h] BYREF
  HKEY v28; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+18h]

  v29 = a3;
  v28 = a1;
  v5 = a4;
  v6 = a2;
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v24 = 0LL;
  if ( a1 == HKEY_PERFORMANCE_DATA || a1 == HKEY_PERFORMANCE_TEXT || a1 == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v10 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !a2 )
  {
    v21 = 0;
    v6 = (const WCHAR *)&v21;
  }
  if ( ((unsigned __int64)(a1 + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v6 && *v6 )
  {
    if ( !v6 )
    {
      v12 = 1010;
      v22 = 1010;
      goto LABEL_32;
    }
    v12 = MapPredefinedHandleInternal(a1, &v28, &v25, &v24);
    v22 = v12;
    if ( !v12 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( inited >= 0 )
      {
        DestinationString.Length += 2;
        v15 = v28;
        if ( ((unsigned __int8)v28 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
          {
            v23 = 0;
            v17 = (unsigned __int64)v15 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16)
              || (unsigned int)BaseRegGetVersion(v17, &v23)
              || v23 != 6 )
            {
              v5 &= 0xFFFFFCFF;
            }
            v12 = BaseRegOpenKey(v17, &DestinationString, v29, v5, v10);
            v22 = v12;
            if ( !v12 )
              *v10 |= 1uLL;
          }
        }
        else
        {
          v12 = BaseRegOpenKeyInternal(v28, &DestinationString, v29, v5);
          v22 = v12;
        }
      }
      else
      {
        v12 = RtlNtStatusToDosError(inited);
        v22 = v12;
      }
    }
    goto LABEL_31;
  }
  if ( a1 != HKEY_CLASSES_ROOT )
  {
    result = RegCloseKey(a1);
    if ( result )
      return result;
    v12 = MapPredefinedHandleInternal(a1, 0LL, &v25, &v24);
    v22 = v12;
    if ( !v12 )
    {
      v9 = v24;
      goto LABEL_16;
    }
LABEL_31:
    v9 = v24;
    goto LABEL_32;
  }
LABEL_16:
  *v10 = a1;
  v12 = 0;
  v22 = 0;
LABEL_32:
  v26 = v25;
  if ( v25 )
    BaseRegCloseKeyInternal(&v26);
  if ( v9 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v9 + 8))-- == 1 )
    {
      v19 = *(_QWORD **)(v9 + 16);
      v20 = v19[1];
      if ( v9 != v20 || *(_QWORD *)v9 != *v19 )
      {
        v8 = (HKEY *)v9;
        *(_QWORD *)(*(_QWORD *)(v9 + 16) + 8LL) = RemoveUnitFromList(v20, v9);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v22;
    }
  }
  return v12;
}
