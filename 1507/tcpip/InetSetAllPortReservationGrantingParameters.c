/*
 * XREFs of InetSetAllPortReservationGrantingParameters @ 0x1C018E050
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePortReservationEx @ 0x1C00A0244 (InetAcquirePortReservationEx.c)
 *     InetLookupPortReservation @ 0x1C018DC64 (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C018DDD8 (InetReleasePortReservation.c)
 *     InetReleasePortReservationsByKey @ 0x1C018DE6C (InetReleasePortReservationsByKey.c)
 *     InetVerifyExclusionFlags @ 0x1C018E144 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortReservationGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v1; // rbx
  __int64 result; // rax
  int v3; // eax
  __int16 *v4; // rsi
  unsigned __int16 v5; // r8
  __int16 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(struct _ERESOURCE **)(a1 + 8);
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v3 = *(_DWORD *)(a1 + 48);
  v4 = *(__int16 **)(a1 + 16);
  switch ( v3 )
  {
    case 1:
      if ( *v4 )
      {
        v5 = v4[1];
        v6 = *v4;
        return InetAcquirePortReservationEx(v1, &v6, v5, -1LL, 0LL, (__int64)&v7, 2u);
      }
      return 3221225485LL;
    case 3:
      if ( !InetLookupPortReservation(*(PERESOURCE *)(a1 + 8), *v4, &v6, &v7) || v6 != v4[1] )
        return 3221226021LL;
      result = InetVerifyExclusionFlags(v1);
      if ( (_DWORD)result )
        return result;
      InetReleasePortReservation(v1, v7, 0LL);
      return 0LL;
    case 4:
      InetReleasePortReservationsByKey(*(PERESOURCE *)(a1 + 8), -1LL);
      return 0LL;
  }
  return 3221225485LL;
}
