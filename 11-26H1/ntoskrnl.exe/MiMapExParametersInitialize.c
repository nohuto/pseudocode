/*
 * XREFs of MiMapExParametersInitialize
 * Callers:
 *     MiMapViewOfSectionExCommon
 * Callees:
 *     MiSectionControlArea
 *     MmIsUserAddress
 */

__int64 __fastcall MiMapExParametersInitialize(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 *v6; // r8
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  int v13; // ecx
  __int64 result; // rax

  v7 = MiSectionControlArea(a2[4]);
  if ( v6[2] )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x4000) != 0 )
  {
    if ( *v6 || v6[1] )
    {
      return 3221225485LL;
    }
    *(_DWORD *)(a1 + 60) |= 0x4000000u;
    *(_DWORD *)(a1 + 56) |= 2u;
    *(_QWORD *)(a1 + 16) = 4096LL;
  }
  v8 = *v6;
  if ( ((*(_QWORD *)(a1 + 16) - 1LL) & *v6) != 0 || *a2 && (v8 || v6[1] || v6[2]) )
  {
    return 3221225485LL;
  }
  v9 = v6[1];
  if ( v9 )
  {
    if ( !MmIsUserAddress((const void *)v6[1]) || ((*(_DWORD *)(a3 + 8) + 1) & 0xFFF) != 0 )
    {
      return 3221225485LL;
    }
    v10 = 0x7FFFFFFEFFFFLL;
    if ( v9 <= 0x7FFFFFFEFFFFLL )
    {
      v10 = v9;
    }
    else
    {
      *(_QWORD *)(a3 + 8) = 0x7FFFFFFEFFFFLL;
    }
  }
  else
  {
    v10 = 0x7FFFFFFEFFFFLL;
    if ( (*(_DWORD *)(a1 + 60) & 8) == 0 )
    {
      v11 = a2[5];
      if ( (unsigned __int64)(*(_QWORD *)(v11 + 872) - 1LL) < 0x7FFFFFFEFFFFLL )
      {
        v10 = *(_QWORD *)(v11 + 872) - 1LL;
      }
    }
    v6[1] = v10;
  }
  if ( v8 >= v10 )
  {
    return 3221225485LL;
  }
  v12 = a2[1];
  if ( v12 )
  {
    if ( v10 - v8 + 1 < v12 )
    {
      return 3221225485LL;
    }
  }
  v13 = *(_DWORD *)(a1 + 40);
  if ( (v13 & 0x7F) != 0
    || *(_DWORD *)(a1 + 48)
    || *(_DWORD *)(a3 + 32) > (unsigned int)(unsigned __int16)KeNumberNodes
    || (v13 & 0x40000000) != 0 && (*(_DWORD *)(v7 + 56) & 0x420) != 0 )
  {
    return 3221225485LL;
  }
  if ( (v13 & 0x20000000) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0 && (*(_DWORD *)(a1 + 56) & 1) != 0 )
  {
    return 3221225485LL;
  }
  if ( (*(_BYTE *)(a3 + 56) & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 60) |= 2u;
  }
  if ( (*(_BYTE *)(a3 + 56) & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 120) |= 8u;
  }
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a3 + 32);
  *(_QWORD *)a1 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a3 + 8);
  *(_WORD *)(a1 + 54) = *(_WORD *)(a3 + 50);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a3 + 56);
  result = 0LL;
  *(_DWORD *)(a1 + 40) = v13 & 0xFFFFBFFF;
  return result;
}
