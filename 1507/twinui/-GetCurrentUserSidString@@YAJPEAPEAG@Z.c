/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18051A634
 * Callers:
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x18022A910 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800E60C0 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     LocalFree_0 @ 0x18013BF5E (LocalFree_0.c)
 */

__int64 __fastcall GetCurrentUserSidString(LPWSTR *StringSid)
{
  signed int CurrentUserSid; // ebx
  PSID Sid; // [rsp+30h] [rbp+8h] BYREF

  *StringSid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, StringSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    LocalFree_0(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
