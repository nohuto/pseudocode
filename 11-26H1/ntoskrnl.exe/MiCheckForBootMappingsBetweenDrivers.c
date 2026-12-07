/*
 * XREFs of MiCheckForBootMappingsBetweenDrivers
 * Callers:
 *     MiInitializeDriverPtes
 * Callees:
 *     RtlFindClearBits
 */

int __fastcall MiCheckForBootMappingsBetweenDrivers(__int64 a1)
{
  ULONG SizeOfBitMap; // ebx
  RTL_BITMAP *v2; // rsi
  __int64 v4; // rax
  int v5; // edx
  ULONG v6; // r11d
  ULONG v7; // ebp
  __int64 v8; // r9
  ULONG v9; // r15d
  ULONG v10; // r8d
  _BOOL8 v11; // rbx
  int v12; // r14d
  ULONG i; // r10d
  __int64 v14; // rbx
  ULONG v15; // r13d
  unsigned __int64 v16; // r12
  _QWORD *v17; // r8
  __int64 j; // r9
  unsigned __int64 v19; // rax
  ULONG v20; // r8d
  ULONG v21; // r8d
  __int64 *v22; // rdx
  unsigned int k; // ecx

  SizeOfBitMap = 0;
  v2 = (RTL_BITMAP *)(a1 + 16);
  do
  {
    LODWORD(v4) = RtlFindClearBits(v2, 1u, SizeOfBitMap);
    v5 = v4;
    if ( (unsigned int)v4 < SizeOfBitMap || (_DWORD)v4 == -1 )
    {
      break;
    }
    v6 = *(_DWORD *)(a1 + 16);
    v7 = v4 + 1;
    v8 = *(_QWORD *)(a1 + 24);
    v9 = v4 + 2;
    v10 = v6 - 1;
    v11 = (v8 & 4) != 0;
    v12 = (v8 & 4) != 0 ? 0x20 : 0;
    for ( i = v7 < v6 ? v7 : 0; v10 - i == -1; i = 0 )
    {
      SizeOfBitMap = -1;
LABEL_15:
      if ( !i )
      {
        goto LABEL_20;
      }
      v11 = (*(_QWORD *)(a1 + 24) & 4) != 0;
      v20 = v9;
      if ( v9 > v6 )
      {
        v20 = *(_DWORD *)(a1 + 16);
      }
      v10 = v20 - 1;
    }
    v14 = v8 - 4 * v11;
    v15 = v12 + v10;
    v16 = v14 + 8 * ((unsigned __int64)(v12 + v10) >> 6);
    v17 = (_QWORD *)(v14 + 8 * ((unsigned __int64)(v12 + i) >> 6));
    for ( j = ~*v17 | ((1LL << ((unsigned __int8)v12 + (unsigned __int8)i)) - 1); j == -1; j = ~*v17 )
    {
      if ( (unsigned __int64)++v17 > v16 )
      {
        goto LABEL_11;
      }
    }
    _BitScanForward64(&v19, ~j);
    SizeOfBitMap = ((unsigned int)(((__int64)v17 - v14) >> 3) << 6) + v19;
    if ( SizeOfBitMap > v15 )
    {
LABEL_11:
      SizeOfBitMap = -1;
LABEL_14:
      v8 = *(_QWORD *)(a1 + 24);
      goto LABEL_15;
    }
    if ( SizeOfBitMap == -1 )
    {
      goto LABEL_14;
    }
    SizeOfBitMap -= v12;
LABEL_20:
    if ( SizeOfBitMap < v7 || SizeOfBitMap == -1 )
    {
      SizeOfBitMap = v2->SizeOfBitMap;
    }
    v4 = *(_QWORD *)(a1 + 8);
    v21 = SizeOfBitMap - v5;
    v22 = (__int64 *)(v4 + 8LL * (unsigned int)(16 * v5));
LABEL_24:
    if ( v21 )
    {
      for ( k = 0; ; ++k )
      {
        if ( k >= 0x10 )
        {
          v22 = (__int64 *)((unsigned __int64)(v22 + 15) & 0xFFFFFFFFFFFFFF80uLL);
          --v21;
          goto LABEL_24;
        }
        v4 = *v22;
        if ( *v22 )
        {
          break;
        }
        ++v22;
      }
      *(_DWORD *)(a1 + 36) |= 2u;
      return v4;
    }
  }
  while ( SizeOfBitMap < v2->SizeOfBitMap );
  return v4;
}
