/*
 * XREFs of IPsecGetDontFragmentSettingOnFwdPath
 * Callers:
 *     IpSecFwPacketsProcessing
 *     IPSecProcessAsyncPendComplete
 * Callees:
 *     __security_check_cookie
 *     IPSecGetIPHeaderFromNetBufferList
 */

__int64 __fastcall IPsecGetDontFragmentSettingOnFwdPath(int a1, __int64 a2)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( a1 )
  {
    return 1LL;
  }
  v4 = 0LL;
  memset(v3, 0, sizeof(v3));
  result = (__int64)IPSecGetIPHeaderFromNetBufferList(a2, v3, 0);
  if ( result )
  {
    return (*(unsigned __int16 *)(result + 6) >> 6) & 1;
  }
  return result;
}
