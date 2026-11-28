/*
 * XREFs of InetEnumeratePortReservations @ 0x1C018D9A8
 * Callers:
 *     InetEnumerateAllPortReservationObjects @ 0x1C018D870 (InetEnumerateAllPortReservationObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetEnumeratePortReservations(
        PERESOURCE Resource,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int *i; // rbx
  __int64 v11; // rax
  struct _KPROCESS *v12; // rcx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  for ( i = (unsigned int *)Resource[1].ExclusiveWaiters; i; i = *(unsigned int **)i )
  {
    if ( (i[4] & 2) != 0 )
    {
      v11 = *a3;
      if ( (unsigned int)v11 < a2 )
      {
        *(_QWORD *)(a4 + 8 * v11) = i[3];
        if ( a5 )
        {
          *(_WORD *)(a5 + 4LL * *a3) = __ROR2__(*((_WORD *)i + 4), 8);
          *(_WORD *)(a5 + 4LL * *a3 + 2) = *((_WORD *)i + 5) - *((_WORD *)i + 4) + 1;
        }
        if ( a6 )
        {
          *(_DWORD *)(a6 + 8LL * *a3) = i[6];
          v12 = (struct _KPROCESS *)*((_QWORD *)i + 5);
          if ( v12 )
            LODWORD(v12) = (unsigned int)PsGetProcessId(v12);
          *(_DWORD *)(a6 + 8LL * *a3 + 4) = (_DWORD)v12;
        }
      }
      ++*a3;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return a2 < *a3 ? 0x105 : 0;
}
