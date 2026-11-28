/*
 * XREFs of IPsecGetDontFragmentSettingOnFwdPath @ 0x140269704
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1402687C4 (IPSecGetIPHeaderFromNetBufferList.c)
 */

__int64 __fastcall IPsecGetDontFragmentSettingOnFwdPath(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1 )
    return 1LL;
  result = IPSecGetIPHeaderFromNetBufferList(a2);
  if ( result )
    return (*(unsigned __int16 *)(result + 6) >> 6) & 1;
  return result;
}
