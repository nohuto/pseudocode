/*
 * XREFs of MiValidateVadMetadataFlags
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiMapViewOfSection
 * Callees:
 *     HalSystemVectorDispatchEntry
 */

__int64 __fastcall MiValidateVadMetadataFlags(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // edx
  int v7; // r8d

  if ( (*(_DWORD *)(a1 + 56) & 8) == 0 )
  {
    v6 = 0;
LABEL_7:
    *(_DWORD *)(a1 + 120) &= ~2u;
    goto LABEL_8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + 1392LL) )
  {
    v5 = 5LL;
    v4 = 1LL;
  }
  else
  {
    v4 = 0LL;
    v5 = 4LL;
  }
  if ( !(unsigned int)HalSystemVectorDispatchEntry(a1, v5, v4, a4) )
  {
    v6 = v7;
  }
  if ( (v6 & 1) == 0 )
  {
    goto LABEL_7;
  }
LABEL_8:
  if ( (v6 & 4) == 0 && (*(_DWORD *)(a1 + 120) & 8) != 0 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 120) |= v6;
  return 0LL;
}
