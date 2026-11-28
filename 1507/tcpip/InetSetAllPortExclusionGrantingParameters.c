/*
 * XREFs of InetSetAllPortExclusionGrantingParameters @ 0x1C018DEE0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePortReservationEx @ 0x1C00A0244 (InetAcquirePortReservationEx.c)
 *     InetLookupPortReservation @ 0x1C018DC64 (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C018DDD8 (InetReleasePortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C018E144 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortExclusionGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v1; // rsi
  unsigned __int16 v2; // di
  __int64 result; // rax
  unsigned __int16 *v4; // rax
  __int16 *v5; // rbx
  int v6; // eax
  unsigned __int16 v7; // r8
  __int16 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(struct _ERESOURCE **)(a1 + 8);
  v2 = 0;
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v4 = *(unsigned __int16 **)(a1 + 32);
  v5 = *(__int16 **)(a1 + 16);
  if ( v4 )
    v2 = *v4;
  if ( (v2 & 2) == 0 )
    return 3221225485LL;
  v6 = *(_DWORD *)(a1 + 48);
  if ( v6 == 1 )
  {
    if ( *v5 )
    {
      v7 = v5[1];
      v8 = *v5;
      return InetAcquirePortReservationEx(v1, &v8, v7, -1LL, 0LL, (__int64)&v9, v2);
    }
    return 3221225485LL;
  }
  if ( v6 != 3 )
    return 3221225485LL;
  if ( !InetLookupPortReservation(*(PERESOURCE *)(a1 + 8), *v5, &v8, &v9) || v8 != v5[1] )
    return 3221226021LL;
  result = InetVerifyExclusionFlags(v1);
  if ( !(_DWORD)result )
  {
    InetReleasePortReservation(v1, v9, 0LL);
    return 0LL;
  }
  return result;
}
