/*
 * XREFs of HalpMceRecoveryMemoryErrorAmd
 * Callers:
 *     HalpMceRecoveryMemoryError
 * Callees:
 *     HalpHvMceConsumedMemoryErrorRecovery
 *     HalpMceMemoryErrorRecovery
 */

__int64 __fastcall HalpMceRecoveryMemoryErrorAmd(__int64 a1)
{
  __int64 v1; // rax
  int v3; // r8d
  __int64 v4; // r9
  char v5; // si
  __int64 v6; // rdi
  int v7; // eax

  v1 = *(_QWORD *)(a1 + 20);
  if ( (v1 & 2) == 0 )
  {
    if ( *(_DWORD *)a1 >= 3u )
    {
      *(_DWORD *)(a1 + 272) |= 8u;
    }
    return (unsigned int)-1073741823;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v3 = -1073741637;
  if ( (v4 & 0x80000000000LL) == 0 && (v1 & 1) != 0 )
  {
    goto LABEL_16;
  }
  v5 = 0;
  v6 = 0LL;
  if ( (v4 & 0x400000000000000LL) != 0 )
  {
    v5 = 1;
    v6 = *(_QWORD *)(a1 + 48) & ~((1LL << HIBYTE(*(_QWORD *)(a1 + 48))) - 1) & 0xFFFFFFFFFFFFFFLL;
  }
  if ( HalpHvWheaEnlightenedPartitionManager )
  {
    v3 = HalpHvMceConsumedMemoryErrorRecovery(*(unsigned int *)(a1 + 16), v6, v4, 1, v1 & 1);
    if ( v3 >= 0 )
    {
      if ( *(_DWORD *)a1 >= 3u )
      {
        *(_DWORD *)(a1 + 276) |= 2u;
      }
      return (unsigned int)v3;
    }
  }
  v7 = HalpMceMemoryErrorRecovery(1, v5, v6);
  v3 = v7;
  if ( v7 < 0 && *(_DWORD *)a1 >= 3u )
  {
    *(_DWORD *)(a1 + 272) |= 0x10u;
  }
  if ( v7 == -1073741637 )
  {
LABEL_16:
    if ( *(_DWORD *)a1 >= 3u )
    {
      *(_DWORD *)(a1 + 272) |= 1u;
    }
  }
  return (unsigned int)v3;
}
