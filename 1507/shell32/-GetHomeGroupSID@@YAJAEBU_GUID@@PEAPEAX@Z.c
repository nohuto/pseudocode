/*
 * XREFs of ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180558300
 * Callers:
 *     ?GetPreferredHomeGroupSID@@YAJPEAPEAX@Z @ 0x18055852C (-GetPreferredHomeGroupSID@@YAJPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     TranslateNameToSID @ 0x1805592C8 (TranslateNameToSID.c)
 *     ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1805595E0 (-GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall GetHomeGroupSID(struct _GUID *a1, void **a2, unsigned int a3)
{
  __int64 result; // rax
  WCHAR SourceString[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = GetHomeUsersSecurityGroupName(a1, SourceString, a3);
  if ( (int)result >= 0 )
    return TranslateNameToSID(SourceString);
  return result;
}
