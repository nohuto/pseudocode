/*
 * XREFs of ?ndisPeriodicReceivesGetMaxNblCount@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ndisGetMiniportIndicateList
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisPeriodicReceivesGetMaxNblCount(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int64 result; // rax

  if ( !byte_140123401 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( dword_14012340C )
  {
    return (unsigned int)dword_140123404;
  }
  result = (unsigned int)ndisPeriodicReceivesNblCounts[*(unsigned int *)((char *)a1->PeriodicReceivesNblCountIndex
                                                                       + (KeGetPcr()->Prcb.Number << 12))];
  if ( dword_140123404 < (unsigned int)result )
  {
    return (unsigned int)dword_140123404;
  }
  return result;
}
