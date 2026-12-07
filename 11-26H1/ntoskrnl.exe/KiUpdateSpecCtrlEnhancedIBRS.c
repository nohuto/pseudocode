/*
 * XREFs of KiUpdateSpecCtrlEnhancedIBRS
 * Callers:
 *     KiUpdateSpeculationControl
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdateSpecCtrlEnhancedIBRS(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r9
  __int64 *v5; // rdx
  __int16 v6; // r8
  __int16 v7; // r8
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned __int16 v10; // r8
  __int16 v11; // dx

  v2 = *(_QWORD *)(a1 + 1936);
  v4 = KiSpeculationFeatures;
  if ( !v2 || (v5 = (__int64 *)(a2 + 1888), v2 == *v5) || (KiSpeculationFeatures & 0x400) != 0 )
  {
    v5 = (__int64 *)(a2 + 1888);
    *(_WORD *)(a1 + 1944) &= 0xFFDBu;
  }
  else
  {
    v6 = *(_WORD *)(a1 + 1944);
    *(_WORD *)(a1 + 1944) = v6 | 4;
    if ( (v4 & 8) == 0 )
    {
      *(_WORD *)(a1 + 1944) = v6 | 0x24;
    }
  }
  v7 = *(_WORD *)(a1 + 1958);
  *(_WORD *)(a1 + 1960) = 1;
  *(_WORD *)(a1 + 1954) = 1;
  *(_WORD *)(a1 + 1964) = 1;
  v8 = *v5;
  result = 1LL;
  if ( (*(_DWORD *)(a2 + 1532) & 0x400000) != 0 )
  {
    result = v8;
  }
  if ( (v4 & 0x4000000000LL) != 0 && KiSsbdMsr == 72 )
  {
    *(_WORD *)(a1 + 1960) |= 4u;
    *(_WORD *)(a1 + 1964) |= 4u;
    *(_WORD *)(a1 + 1954) |= 4u;
    v10 = v7 | 5;
  }
  else if ( (v4 & 0x8000000000LL) != 0 )
  {
    if ( result )
    {
      *(_WORD *)(a1 + 1960) |= 4u;
      v11 = 5;
      *(_WORD *)(a1 + 1954) |= 4u;
    }
    else
    {
      v11 = 1;
    }
    v10 = v11 | v7;
    if ( (*(_DWORD *)(a2 + 1876) & 0x2000) != 0 )
    {
      *(_WORD *)(a1 + 1964) |= 4u;
    }
  }
  else
  {
    v10 = v7 | 1;
  }
  if ( (v4 & 0x40000000000000LL) != 0 )
  {
    *(_WORD *)(a1 + 1960) |= 0x400u;
    *(_WORD *)(a1 + 1954) |= 0x400u;
    *(_WORD *)(a1 + 1964) |= 0x400u;
    *(_WORD *)(a1 + 1962) |= 0x400u;
    v10 |= 0x400u;
  }
  if ( result && (*(_BYTE *)(a1 + 1948) & 0x30) != 0 )
  {
    *(_WORD *)(a1 + 1944) |= 0x80u;
  }
  else
  {
    *(_WORD *)(a1 + 1944) &= ~0x80u;
    if ( !result && (v4 & 0x800) != 0 )
    {
      result = *(unsigned int *)(a2 + 1532);
      if ( (result & 0x1000) == 0 || (*(_BYTE *)(a1 + 1958) & 1) == 0 )
      {
        result = 65534LL;
        *(_WORD *)(a1 + 1960) &= ~1u;
        v10 &= ~1u;
        *(_WORD *)(a1 + 1954) &= ~1u;
        *(_WORD *)(a1 + 1964) &= ~1u;
      }
    }
  }
  if ( (v4 & 0x2000) != 0 )
  {
    *(_WORD *)(a1 + 1960) |= 0x80u;
    *(_WORD *)(a1 + 1954) |= 0x80u;
  }
  if ( v10 != *(_WORD *)(a1 + 1958) )
  {
    result = v10;
    *(_WORD *)(a1 + 1958) = v10;
    __writemsr(0x48u, v10);
  }
  return result;
}
