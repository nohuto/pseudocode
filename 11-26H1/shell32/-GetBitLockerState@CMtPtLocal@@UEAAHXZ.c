/*
 * XREFs of ?GetBitLockerState@CMtPtLocal@@UEAAHXZ @ 0x1805A3B10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x1800D6868 (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x1805A45FC (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ @ 0x1805A4640 (-IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x1805A4668 (-IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetBitLockerState(CMtPtLocal *this)
{
  CMtPtLocal *v1; // rcx
  unsigned int v2; // edx
  CMtPtLocal *v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // r8
  CMtPtLocal *v6; // rcx
  _DWORD *v7; // r8
  __int64 v8; // r9

  if ( CMtPtLocal::IsBitLockerLocked(this) )
  {
    return 6;
  }
  else if ( (unsigned int)CMtPtLocal::IsBitLockerPreProvisioned(v1) )
  {
    return (unsigned int)((unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v3) != 0) + 7;
  }
  else
  {
    v4 = *((_QWORD *)v3 + 72);
    v5 = (_DWORD *)(v4 + 80);
    if ( v4 )
    {
      if ( (*v5 & 0x1000) != 0 )
        return 1;
      if ( (*v5 & 0x408) == 0x408 )
        return 5;
      if ( (*(_BYTE *)v5 & 0x20) != 0 )
        return 3;
    }
    if ( (unsigned int)CMtPtLocal::IsBitLockerDecrypting(v3) )
    {
      return 4;
    }
    else if ( (unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v6) )
    {
      if ( !v8 )
        return 7;
      if ( (*v7 & 6) != 4 )
        return 7;
      v2 = 2;
      if ( (*(_BYTE *)(v8 + 76) & 1) == 0 )
        return 7;
    }
  }
  return v2;
}
