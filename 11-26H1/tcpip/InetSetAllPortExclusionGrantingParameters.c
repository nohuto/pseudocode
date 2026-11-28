/*
 * XREFs of InetSetAllPortExclusionGrantingParameters @ 0x14015E100
 * Callers:
 *     <none>
 * Callees:
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1401538E8 (InetReleasePortReservation.c)
 *     InetLookupPortReservation @ 0x14015D9D4 (InetLookupPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x14015E9E4 (InetVerifyExclusionFlags.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetSetAllPortExclusionGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v2; // rsi
  unsigned __int16 *v4; // rax
  __int16 *v5; // rdi
  unsigned __int16 v6; // bp
  int v7; // eax
  __int16 v8; // ax
  unsigned __int16 v9; // r8
  __int16 v10; // dx
  unsigned int v11; // ebx
  __int16 v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v2 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v4 = *(unsigned __int16 **)(a1 + 32);
  v5 = *(__int16 **)(a1 + 16);
  v6 = 0;
  if ( v4 )
    v6 = *v4;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 == 1 )
  {
    v8 = *v5;
    v13 = 0LL;
    if ( v8 )
    {
      v9 = v5[1];
      v12 = v8;
      return AcquirePortReservationWithFlags(v2, &v12, v9, -1LL, 0LL, &v13, v6);
    }
    return 3221225485LL;
  }
  if ( v7 != 3 )
    return 3221225485LL;
  v10 = *v5;
  v12 = 0;
  v13 = 0LL;
  if ( !InetLookupPortReservation(v2, v10, &v12, &v13) || v12 != v5[1] )
    return 3221226021LL;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v2, 1u);
  v11 = InetVerifyExclusionFlags(v2[1].SharedWaiters, v13, v6);
  ExReleaseResourceLite(v2);
  KeLeaveCriticalRegion();
  if ( v11 )
    return v11;
  InetReleasePortReservation(v2, v13, 0LL);
  return 0LL;
}
