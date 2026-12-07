/*
 * XREFs of MiModifiedWriterNoReservationSort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiModifiedWriterNoReservationSort(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8

  v2 = 48LL * *a1 - 0x220000000000LL;
  v3 = *(_QWORD *)(v2 + 40) & 0xFFFFFFFFFFLL;
  if ( v3 < (*(_QWORD *)(48LL * *a2 - 0x220000000000LL + 40) & 0xFFFFFFFFFFuLL) )
  {
    return 0xFFFFFFFFLL;
  }
  if ( v3 <= (*(_QWORD *)(48LL * *a2 - 0x220000000000LL + 40) & 0xFFFFFFFFFFuLL) )
  {
    if ( (*(_QWORD *)(v2 + 8) | 0x8000000000000000uLL) >= (*(_QWORD *)(48LL * *a2 - 0x220000000000LL + 8) | 0x8000000000000000uLL) )
    {
      return (*(_QWORD *)(v2 + 8) | 0x8000000000000000uLL) > (*(_QWORD *)(48LL * *a2 - 0x220000000000LL + 8) | 0x8000000000000000uLL);
    }
    return 0xFFFFFFFFLL;
  }
  return 1LL;
}
