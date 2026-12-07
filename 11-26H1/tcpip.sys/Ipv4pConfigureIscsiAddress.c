/*
 * XREFs of Ipv4pConfigureIscsiAddress
 * Callers:
 *     Ipv4pConfigureIscsiInterface
 * Callees:
 *     __security_check_cookie
 *     IppConfigureIscsiAddress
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
