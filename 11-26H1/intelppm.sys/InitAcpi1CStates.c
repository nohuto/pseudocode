/*
 * XREFs of InitAcpi1CStates
 * Callers:
 *     InitAcpiCStates
 * Callees:
 *     IsValidAcpiGenericAddress
 */

__int64 __fastcall InitAcpi1CStates(__int64 a1)
{
  __int64 v1; // rdx
  char v2; // si
  char v3; // di
  unsigned int v5; // r10d
  char *Pool2; // rax
  _DWORD *v7; // r8
  int v9; // ecx
  __int64 v10; // rax

  v1 = *(_QWORD *)(a1 + 280);
  v2 = 0;
  v3 = 0;
  *(_QWORD *)(a1 + 272) |= v1 & 7;
  v5 = 1;
  if ( (v1 & 2) != 0
    && (unsigned __int16)AcpiInfo <= 0x64u
    && IsValidAcpiGenericAddress((__int64)&dword_1400192BC)
    && IsValidAcpiGenericAddress(a1 + 184)
    && dword_140019304 == v5 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1104), v5);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1108), v5);
    v5 = 2;
    v2 = 1;
  }
  if ( (*(_BYTE *)(a1 + 280) & 4) != 0
    && (unsigned __int16)word_1400192A2 <= 0x3E8u
    && IsValidAcpiGenericAddress((__int64)&dword_1400192D4)
    && IsValidAcpiGenericAddress((__int64)&dword_1400192A4)
    && IsValidAcpiGenericAddress((__int64)&dword_1400192BC)
    && IsValidAcpiGenericAddress(a1 + 184)
    && dword_140019304 == 1 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1104), 2u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 2u);
    ++v5;
    v3 = 1;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 20 * v5 + 4, (ULONG)1919119952);
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  *(_OWORD *)(Pool2 + 4) = 0LL;
  *((_DWORD *)Pool2 + 5) = 0;
  Pool2[4] = 127;
  Pool2[16] = 1;
  v9 = *(_DWORD *)Pool2;
  v10 = (unsigned int)(*(_DWORD *)Pool2 + 1);
  *v7 = v10;
  if ( v2 )
  {
    LOBYTE(v7[5 * v10 + 4]) = 2;
    HIWORD(v7[5 * *v7 + 4]) = AcpiInfo;
    v7[5 * *v7 + 5] = 0;
    if ( *(_DWORD *)(a1 + 188) != -4 )
    {
      LOBYTE(v7[5 * *v7 + 1]) = 1;
      BYTE1(v7[5 * *v7 + 1]) = 8;
      BYTE2(v7[5 * *v7 + 1]) = 0;
      HIBYTE(v7[5 * *v7 + 1]) = 8;
      v7[5 * *v7 + 3] = 0;
      v7[5 * *v7 + 2] = *(_DWORD *)(a1 + 188) + 4;
    }
    v9 = (*v7)++;
  }
  if ( v3 )
  {
    LOBYTE(v7[5 * (v9 + 1) + 4]) = 3;
    HIWORD(v7[5 * *v7 + 4]) = word_1400192A2;
    v7[5 * *v7 + 5] = 0;
    if ( *(_DWORD *)(a1 + 188) != -5 )
    {
      LOBYTE(v7[5 * *v7 + 1]) = 1;
      BYTE1(v7[5 * *v7 + 1]) = 8;
      BYTE2(v7[5 * *v7 + 1]) = 0;
      HIBYTE(v7[5 * *v7 + 1]) = 8;
      v7[5 * *v7 + 3] = 0;
      v7[5 * *v7 + 2] = *(_DWORD *)(a1 + 188) + 5;
    }
    ++*v7;
  }
  *(_QWORD *)(a1 + 528) = v7;
  return 0LL;
}
