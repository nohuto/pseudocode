/*
 * XREFs of BgkAcquireDisplayOwnership
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgLibraryEnable
 */

__int64 __fastcall BgkAcquireDisplayOwnership(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v3[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h]

  memset(v3, 0, sizeof(v3));
  v4 = 0LL;
  if ( byte_140E661DA && !byte_140E661A9 )
  {
    return BgLibraryEnable(0LL, 1);
  }
  result = qword_140E661A0;
  if ( qword_140E661A0 )
  {
    v2 = 0LL;
    LOBYTE(a1) = 1;
    result = guard_dispatch_icall_no_overrides(a1, v3, &v2);
    if ( (int)result >= 0 )
    {
      result = BgLibraryEnable((__int64)v3, 1);
      if ( (int)result >= 0 )
      {
        byte_140E661DA = 1;
      }
      qword_140E66198 = 0LL;
    }
  }
  return result;
}
