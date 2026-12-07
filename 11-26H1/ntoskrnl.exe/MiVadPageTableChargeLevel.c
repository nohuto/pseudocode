/*
 * XREFs of MiVadPageTableChargeLevel
 * Callers:
 *     MiCommitPageTablesForVad
 *     MiCommitVadGetCharges
 *     MiInsertVadCharges
 *     MiReturnPageTablePageCommitment
 * Callees:
 *     MiGetAweVadPageSize
 *     MiPageSizeToPteLevel
 */

__int64 __fastcall MiVadPageTableChargeLevel(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // edx
  bool v3; // zf
  unsigned __int64 AweVadPageSize; // rax
  unsigned int v6; // r8d

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 1;
  if ( (v1 & 0x80000) != 0 )
  {
    if ( (v1 & 0x200000) != 0 )
    {
LABEL_9:
      v6 = MiVadPageIndices[(v1 >> 17) & 3];
      if ( v6 > 1 )
      {
        return 0LL;
      }
      if ( !v6 )
      {
        return 2;
      }
      return v2;
    }
    v3 = (v1 & 0x40000) == 0;
  }
  else
  {
    v3 = (*(_DWORD *)(a1 + 72) & 1) == 0;
  }
  if ( !v3 )
  {
    goto LABEL_9;
  }
  if ( (v1 & 0x1C) != 0xC )
  {
    return 0LL;
  }
  AweVadPageSize = MiGetAweVadPageSize(a1);
  return MiPageSizeToPteLevel(AweVadPageSize);
}
