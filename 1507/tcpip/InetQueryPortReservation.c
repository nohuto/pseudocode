/*
 * XREFs of InetQueryPortReservation @ 0x1C018DD18
 * Callers:
 *     InetGetAllPortReservationParameters @ 0x1C018DBA0 (InetGetAllPortReservationParameters.c)
 * Callees:
 *     FindExclusion @ 0x1C007BB3C (FindExclusion.c)
 */

bool __fastcall InetQueryPortReservation(PERESOURCE Resource, int a2, _WORD *a3, _DWORD *a4)
{
  __int64 *Exclusion; // rax
  __int64 *v9; // rdi
  struct _KPROCESS *v10; // rcx
  unsigned int ProcessId; // eax

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  Exclusion = FindExclusion((__int64)Resource, a2);
  v9 = Exclusion;
  if ( Exclusion && (Exclusion[2] & 2) != 0 )
  {
    if ( a3 )
    {
      *a3 = __ROR2__(*((_WORD *)Exclusion + 4), 8);
      a3[1] = *((_WORD *)Exclusion + 5) - *((_WORD *)Exclusion + 4);
    }
    if ( a4 )
    {
      *a4 = *((_DWORD *)Exclusion + 6);
      v10 = (struct _KPROCESS *)Exclusion[5];
      if ( v10 )
        ProcessId = (unsigned int)PsGetProcessId(v10);
      else
        ProcessId = 0;
      a4[1] = ProcessId;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v9 != 0LL;
}
