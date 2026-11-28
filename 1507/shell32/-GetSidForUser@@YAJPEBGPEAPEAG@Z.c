/*
 * XREFs of ?GetSidForUser@@YAJPEBGPEAPEAG@Z @ 0x180558758
 * Callers:
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1805582A4 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x1805585EC (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     TranslateNameToSID @ 0x1805592C8 (TranslateNameToSID.c)
 */

__int64 __fastcall GetSidForUser(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  signed int Error; // ebx
  PSID Sid; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  Error = TranslateNameToSID(a1);
  if ( Error >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    CoTaskMemFree(Sid);
  }
  return (unsigned int)Error;
}
