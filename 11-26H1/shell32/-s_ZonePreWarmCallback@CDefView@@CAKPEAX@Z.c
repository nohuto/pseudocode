/*
 * XREFs of ?s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z @ 0x18034E00C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_31d5ce11d18623a45ea4aa9647158137__const_&_::Run @ 0x180343820 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_31d5ce11d18623a45ea4aa9647158137__const_-_-.c)
 * Callees:
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x18016F590 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$unique_ptr@UZonePreWarmWorkItem@@U?$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@XZ @ 0x180331F28 (--1-$unique_ptr@UZonePreWarmWorkItem@@U-$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@X.c)
 */

__int64 __fastcall CDefView::s_ZonePreWarmCallback(const unsigned __int16 **a1)
{
  int v2; // eax
  unsigned int v3; // edx
  const unsigned __int16 **v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = a1;
  v2 = CheckSecurityZoneUrl(a1[2], 0x180Du, 0x2203u, 0LL, 0LL);
  PostMessageW((HWND)*a1, 0x4B8u, *((unsigned int *)a1 + 2), v2 == 0);
  std::unique_ptr<ZonePreWarmWorkItem>::~unique_ptr<ZonePreWarmWorkItem>((ZonePreWarmWorkItem **)&v5, v3);
  return 0LL;
}
