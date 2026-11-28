/*
 * XREFs of ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1805582A4
 * Callers:
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z @ 0x1803651FC (-_ContainsHomegroupSid@CWSDPublisher@@AEAA_NAEBU_GUID@@PEAVCItemSidMapping@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z @ 0x180365614 (-_EnumerateHomegroupSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSidForUser@@YAJPEBGPEAPEAG@Z @ 0x180558758 (-GetSidForUser@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1805595E0 (-GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

int __fastcall GetHomeGroupSID(struct _GUID *a1, unsigned __int16 **a2, unsigned int a3)
{
  int result; // eax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = GetHomeUsersSecurityGroupName(a1, v5, a3);
  if ( result >= 0 )
    return GetSidForUser(v5, a2);
  return result;
}
