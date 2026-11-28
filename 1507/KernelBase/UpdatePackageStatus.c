/*
 * XREFs of UpdatePackageStatus @ 0x180005220
 * Callers:
 *     RemovePackageStatus @ 0x180005200 (RemovePackageStatus.c)
 * Callees:
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegCreateKeyExW @ 0x180034860 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPackageStatus @ 0x18003D900 (GetPackageStatus.c)
 *     RegDeleteKeyExInternalW @ 0x180060400 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800B430C (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800B446C (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall UpdatePackageStatus(ARI::Internal *a1, int a2, int a3)
{
  ULONG PackageStatus; // eax
  ULONG v7; // ebx
  int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned int v11; // r9d
  NTSTATUS v12; // eax
  unsigned int v13; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  BYTE Data[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+54h] [rbp-ACh]
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR SubKey[208]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a1 && ((a2 | a3) & 0xFFFFDC20) == 0 && a2 | a3 && (a3 & a2) == 0 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    PackageStatus = GetPackageStatus((int)a1);
    v7 = PackageStatus;
    if ( PackageStatus )
    {
      v9 = -1;
      v10 = PackageStatus;
      v11 = -1;
LABEL_21:
      ARI::Internal::EtwUpdatePackageStatusError(a1, (const unsigned __int16 *)v10, v9, v11, lpData);
      goto LABEL_7;
    }
    *(_DWORD *)Data = a3 | v16 & ~a2;
    if ( *(_DWORD *)Data == v16 )
    {
LABEL_7:
      RtlReleaseSRWLockExclusive(&SRWLock);
      return v7;
    }
    RtlStringCchCopyW(
      SubKey,
      0xCBuLL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\");
    v12 = RtlStringCchCatW(SubKey, 0xCBuLL, (const unsigned __int16 *)a1);
    if ( v12 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v12);
      v10 = v7;
LABEL_20:
      v9 = *(_DWORD *)Data;
      v11 = v16;
      goto LABEL_21;
    }
    if ( *(_DWORD *)Data )
    {
      v7 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
      if ( v7 )
      {
LABEL_19:
        v10 = v7;
        goto LABEL_20;
      }
      v7 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      lpData = 0;
      v7 = RegDeleteKeyExInternalW(-2147483646LL, SubKey, 0LL, 0LL);
      if ( v7 == 2 )
        v7 = 0;
    }
    if ( !v7 )
    {
      ARI::Internal::EtwUpdatePackageStatusSuccess(a1, (const unsigned __int16 *)*(unsigned int *)Data, v16, v13);
      goto LABEL_7;
    }
    goto LABEL_19;
  }
  return 87LL;
}
