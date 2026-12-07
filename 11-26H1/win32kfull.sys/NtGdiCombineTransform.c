/*
 * XREFs of NtGdiCombineTransform
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreCombineTransform
 */

__int64 __fastcall NtGdiCombineTransform(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+40h] [rbp-48h]
  __int128 v9; // [rsp+48h] [rbp-40h] BYREF
  __int64 v10; // [rsp+58h] [rbp-30h]
  __int128 v11; // [rsp+60h] [rbp-28h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (unsigned __int8)GrepProbeAndReadXFROMLFromUntrustedVa((__int64)&v9, a2)
    && (unsigned __int8)GrepProbeAndReadXFROMLFromUntrustedVa((__int64)&v7, a3) )
  {
    v5 = GreCombineTransform((__int64)&v11, (__int64)&v9, (__int64)&v7);
    if ( v5 )
    {
      GreProbeAndWriteToUntrustedVa(a1, 24LL, (__int64)&v11, 24LL, 1LL);
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
