/*
 * XREFs of ?s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_31d5ce11d18623a45ea4aa9647158137__const_&_::Run
 * Callees:
 *     ??1?$unique_ptr@UZonePreWarmWorkItem@@U?$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@XZ
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::s_ZonePreWarmCallback(unsigned int *a1)
{
  int v2; // eax
  void **v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = (void **)a1;
  v2 = CheckSecurityZoneUrl(*((const unsigned __int16 **)a1 + 2), 0x180Du, 0x2203u, 0LL, 0LL);
  PostMessageW(*(HWND *)a1, 0x4B8u, a1[2], v2 == 0);
  std::unique_ptr<ZonePreWarmWorkItem>::~unique_ptr<ZonePreWarmWorkItem>(&v4);
  return 0LL;
}
