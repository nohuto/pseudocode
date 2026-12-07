/*
 * XREFs of HalpMceRecoveryMemoryErrorIntel
 * Callers:
 *     HalpMceRecoveryMemoryError
 * Callees:
 *     HalpHvMceConsumedMemoryErrorRecovery
 *     HalpMceMemoryErrorRecovery
 */

__int64 __fastcall HalpMceRecoveryMemoryErrorIntel(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // dl
  __int64 v7; // rsi
  int v8; // eax

  v2 = -1073741637;
  v3 = *(_QWORD *)(a1 + 20);
  if ( (v3 & 1) != 0 && (v3 & 2) == 0 )
  {
    if ( *(_DWORD *)a1 >= 3u )
    {
      *(_DWORD *)(a1 + 272) |= 8u;
    }
    return v2;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( (unsigned __int8)v4 >> 4 == 3 )
  {
    if ( (((unsigned __int8)v4 >> 2) & 3) != 1 )
    {
      goto LABEL_23;
    }
    if ( (v4 & 3) == 0 )
    {
      goto LABEL_11;
    }
  }
  if ( (unsigned __int8)v4 >> 4 != 5 || (((unsigned __int8)v4 >> 2) & 3) != 0 || (v4 & 3) != 0 )
  {
LABEL_23:
    if ( *(_DWORD *)a1 >= 3u )
    {
      *(_DWORD *)(a1 + 272) |= 1u;
    }
    return v2;
  }
LABEL_11:
  if ( (v4 & 0xC00000000000000LL) == 0xC00000000000000LL )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( (v5 & 0x1C0) != 0x80 )
    {
      if ( *(_DWORD *)a1 >= 3u )
      {
        *(_DWORD *)(a1 + 272) |= 0x40u;
      }
      return v2;
    }
    v6 = v5 & 0x3F;
    v7 = HalpMcaPhysicalAddressMask & *(_QWORD *)(a1 + 48) & ~((1LL << v6) - 1);
    if ( HalpHvWheaEnlightenedPartitionManager )
    {
      v2 = HalpHvMceConsumedMemoryErrorRecovery(
             *(unsigned int *)(a1 + 16),
             HalpMcaPhysicalAddressMask & *(_QWORD *)(a1 + 48) & ~((1LL << v6) - 1),
             v4,
             (v3 & 2) != 0,
             v3 & 1);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *(_DWORD *)a1 >= 3u )
        {
          *(_DWORD *)(a1 + 276) |= 2u;
        }
        return v2;
      }
    }
    v8 = HalpMceMemoryErrorRecovery(1, 1, v7);
    v2 = v8;
    if ( v8 < 0 && *(_DWORD *)a1 >= 3u )
    {
      *(_DWORD *)(a1 + 272) |= 0x10u;
    }
    if ( v8 == -1073741637 )
    {
      goto LABEL_23;
    }
  }
  else if ( *(_DWORD *)a1 >= 3u )
  {
    *(_DWORD *)(a1 + 272) |= 0x20u;
  }
  return v2;
}
