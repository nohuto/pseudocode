/*
 * XREFs of InetReleasePortReservationsByKey @ 0x140067EA0
 * Callers:
 *     InetSetAllPortReservationGrantingParameters @ 0x14015E5E0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusionsByKey @ 0x140067FC0 (DeleteExclusionsByKey.c)
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, int a2)
{
  unsigned int v2; // ebp
  int v5; // eax
  int v6; // esi
  __int64 i; // r15
  _QWORD *v8; // rdi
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
      v5 = DeleteExclusionsByKey((_DWORD)Resource, a2, (unsigned int)v10, 5, (__int64)&v9);
      v2 = v9;
    }
    else
    {
      v5 = DeleteExclusionsByKey((_DWORD)Resource, a2, 0, 0, 0LL);
    }
    v6 = v5;
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( PortTrackerEnabled )
    {
      for ( i = 0LL; (unsigned int)i < v2; *v8 = 0LL )
      {
        v8 = (_QWORD *)v10 + i;
        PtClientReleasePortRange(*v8);
        i = (unsigned int)(i + 1);
      }
    }
  }
  while ( v6 == 261 );
}
