/*
 * XREFs of GetPackageStatusForUser @ 0x180030270
 * Callers:
 *     GetEffectivePackageStatusForUser @ 0x180030130 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180030300 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18003B604 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800B41E0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

__int64 __fastcall GetPackageStatusForUser(void *a1, void *a2, const unsigned __int16 *a3, void *a4)
{
  NTSTATUS UserSid; // eax
  ULONG v8; // ebx
  int v9; // r9d
  HKEY *v10; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v11[20]; // [rsp+30h] [rbp-68h] BYREF

  if ( !a2 || !a3 )
    return 87LL;
  LODWORD(v10) = 68;
  UserSid = Common::Security::NtGetUserSid(a1, &v10, v11, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::GetStatusForUser((ARI::Internal *)v11, a2, a3, 0LL, v10);
  v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v8, v9);
  return v8;
}
