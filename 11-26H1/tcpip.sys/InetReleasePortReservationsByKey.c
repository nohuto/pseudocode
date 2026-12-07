/*
 * XREFs of InetReleasePortReservationsByKey
 * Callers:
 *     InetSetAllPortReservationGrantingParameters
 * Callees:
 *     __security_check_cookie
 *     DeleteExclusionsByKey
 *     PtClientReleasePortRange
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, __int64 a2)
{
  unsigned int v2; // ebp
  int v5; // eax
  int v6; // esi
  __int64 i; // r15
  __int64 *v8; // rdi
  int v9; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v11; // [rsp+58h] [rbp-50h]

  v2 = 5;
  v11 = 0LL;
  memset(v10, 0, sizeof(v10));
  v9 = 5;
  do
  {
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    if ( PortTrackerEnabled )
    {
      v5 = DeleteExclusionsByKey((RTL_BITMAP *)Resource, a2, (__int64)v10, 5u, &v9);
      v2 = v9;
    }
    else
    {
      v5 = DeleteExclusionsByKey((RTL_BITMAP *)Resource, a2, 0LL, 0, 0LL);
    }
    v6 = v5;
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( PortTrackerEnabled )
    {
      for ( i = 0LL; (unsigned int)i < v2; *v8 = 0LL )
      {
        v8 = (__int64 *)v10 + i;
        PtClientReleasePortRange(*v8);
        i = (unsigned int)(i + 1);
      }
    }
  }
  while ( v6 == 261 );
}
