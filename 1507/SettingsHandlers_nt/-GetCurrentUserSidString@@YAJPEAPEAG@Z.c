/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x1801EF28C
 * Callers:
 *     ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4C50 (-get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x18000D9A4 (LocalFree_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1801EF194 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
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
