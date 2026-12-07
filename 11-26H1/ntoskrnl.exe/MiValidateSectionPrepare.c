/*
 * XREFs of MiValidateSectionPrepare
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall MiValidateSectionPrepare(__int64 a1)
{
  __int64 v1; // r10
  int v2; // edx
  int v3; // r8d

  v1 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 36) |= 4u;
  v2 = *(_DWORD *)(a1 + 28);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(v1 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_DWORD *)(a1 + 48) = 0;
  if ( (*(_DWORD *)(v1 + 56) & 0x800) != 0 )
  {
    if ( (v2 & 0x40000000) != 0 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 115;
      return 3221226547LL;
    }
    v2 |= 0x10000000u;
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 52LL) & 0x10) != 0 )
  {
    v2 |= 0x40u;
  }
  v3 = v2 | 0x1000000;
  if ( (*(_DWORD *)(v1 + 56) & 0x30000000) != 0x10000000 )
  {
    v3 = v2;
  }
  *(_DWORD *)(a1 + 28) = v3;
  if ( (v3 & 0x40000000) == 0 || *(_QWORD *)(v1 + 144) )
  {
    *(_DWORD *)(a1 + 40) = ((v3 & 5) != 0) + 2;
    *(_DWORD *)(a1 + 44) = (v3 & 5) != 0 ? 2 : 0;
    return 0LL;
  }
  else
  {
    *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 116;
    return 3221225595LL;
  }
}
