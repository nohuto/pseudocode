/*
 * XREFs of Ipv4pConfigureIscsiAddress @ 0x1401A4880
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x140112EC8 (Ipv4pConfigureIscsiInterface.c)
 * Callees:
 *     IppConfigureIscsiAddress @ 0x14018E2E4 (IppConfigureIscsiAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiAddress(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v4 = *(_DWORD *)(a2 + 18);
  v3 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  return IppConfigureIscsiAddress((unsigned int **)a1, (__int64)&v3, a2);
}
