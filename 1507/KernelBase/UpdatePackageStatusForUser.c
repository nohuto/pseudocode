/*
 * XREFs of UpdatePackageStatusForUser @ 0x180001CB0
 * Callers:
 *     RemovePackageStatusForUser @ 0x1800B4500 (RemovePackageStatusForUser.c)
 * Callees:
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x180001E10 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180030300 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18003B604 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     RegDeleteValueW @ 0x180060740 (RegDeleteValueW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x1800B43A4 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 */

__int64 __fastcall UpdatePackageStatusForUser(void *a1, ARI::Internal *a2, int a3, void *a4)
{
  int v4; // r15d
  NTSTATUS UserSid; // eax
  ULONG StatusForUser; // eax
  ULONG v9; // ebx
  unsigned int v10; // r14d
  unsigned int v11; // edi
  HKEY v13; // r15
  int v14; // r9d
  BYTE *lpData; // [rsp+20h] [rbp-59h]
  unsigned int lpDataa; // [rsp+20h] [rbp-59h]
  DWORD cbData; // [rsp+28h] [rbp-51h]
  unsigned int v18; // [rsp+30h] [rbp-49h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-45h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v21[20]; // [rsp+40h] [rbp-39h] BYREF

  v4 = (int)a4;
  if ( a2 && ((a3 | (unsigned int)a4) & 0xFFFFE35F) == 0 && a3 | (unsigned int)a4 && ((unsigned int)a4 & a3) == 0 )
  {
    v18 = 68;
    UserSid = Common::Security::NtGetUserSid(a1, &v18, v21, a4);
    if ( UserSid < 0 )
    {
      v9 = RtlNtStatusToDosErrorNoTeb(UserSid);
      ARI::Internal::EtwUpdatePackageStatusForUserError(a2, 0LL, (void *)v9, -1, 0xFFFFFFFF, cbData);
      return v9;
    }
    RtlAcquireSRWLockExclusive(&SRWLock);
    StatusForUser = ARI::Internal::GetStatusForUser(
                      (ARI::Internal *)v21,
                      a2,
                      (const unsigned __int16 *)&v18,
                      (unsigned int *)&hKey,
                      (HKEY *)lpData);
    v9 = StatusForUser;
    if ( !StatusForUser )
    {
      v10 = v18;
      v11 = v4 | v18 & ~a3;
      *(_DWORD *)Data = v11;
      if ( v11 == v18 )
      {
        if ( hKey )
          RegCloseKey(hKey);
        v9 = 0;
        goto LABEL_11;
      }
      v13 = hKey;
      if ( hKey )
      {
        if ( v11 )
        {
          v9 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
        }
        else
        {
          v9 = RegDeleteValueW(hKey, L"PackageStatus");
          if ( v9 == 2 )
            v9 = 0;
        }
        RegCloseKey(v13);
        if ( !v9 )
        {
          ARI::Internal::EtwUpdatePackageStatusForUserSuccess(
            a2,
            (const unsigned __int16 *)v21,
            (void *)*(unsigned int *)Data,
            v10,
            lpDataa);
LABEL_11:
          RtlReleaseSRWLockExclusive(&SRWLock);
          return v9;
        }
        v14 = *(_DWORD *)Data;
      }
      else
      {
        v14 = v11;
        v9 = 1168;
      }
      ARI::Internal::EtwUpdatePackageStatusForUserError(a2, (const unsigned __int16 *)v21, (void *)v9, v14, v10, cbData);
      goto LABEL_11;
    }
    ARI::Internal::EtwUpdatePackageStatusForUserError(
      a2,
      (const unsigned __int16 *)v21,
      (void *)StatusForUser,
      -1,
      0xFFFFFFFF,
      cbData);
    goto LABEL_11;
  }
  return 87LL;
}
