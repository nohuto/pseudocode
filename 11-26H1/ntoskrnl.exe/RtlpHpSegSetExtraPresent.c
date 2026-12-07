/*
 * XREFs of RtlpHpSegSetExtraPresent
 * Callers:
 *     RtlpHpExtrasSetPresent
 * Callees:
 *     RtlpHpPgSetExtraPresent
 */

unsigned __int64 __fastcall RtlpHpSegSetExtraPresent(__int64 a1, __int64 a2)
{
  __int64 v3; // r10
  unsigned __int64 v5; // r8
  char v6; // cl
  unsigned __int64 v7; // r8
  unsigned __int64 result; // rax
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r8

  v3 = *(_QWORD *)a1 & a2;
  if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v3 + 0x10) ^ v3) == a1
    && (v6 = *(_BYTE *)(a1 + 8),
        v7 = v3 + 32 * ((unsigned __int64)(unsigned int)(a2 - v3) >> v6),
        v5 = v7 - 32LL * *(unsigned __int8 *)(v7 + 26),
        (*(_BYTE *)(v5 + 24) & 3) == 3) )
  {
    if ( v3 + ((unsigned int)((__int64)(v5 - v3) >> 5) << v6) != a2 )
    {
      v5 &= -(__int64)((*(_BYTE *)(v5 + 24) & 0x18) != 0);
    }
  }
  else
  {
    v5 = 0LL;
  }
  result = *(unsigned __int8 *)(v5 + 24);
  if ( (result & 0x18) != 0 )
  {
    result &= 0x1Cu;
    if ( (_DWORD)result == 8 )
    {
      MEMORY[0] |= 0x4000u;
    }
    else if ( (_DWORD)result == 12 )
    {
      v9 = *(_QWORD *)(a1 + 32);
      v10 = a2 - 16;
      if ( (*(_BYTE *)(v9 + 4) & 1) != 0 && (a2 & 0xFFF) == 0 )
      {
        v10 = a2 - 32;
      }
      result = (RtlpHpHeapGlobals ^ (unsigned __int64)v10 ^ *(_QWORD *)v10) >> 16;
      v11 = 16 * (unsigned __int16)result;
      v12 = (unsigned int)(v11 - 16);
      if ( (*(_BYTE *)(v9 + 4) & 1) != 0 )
      {
        result = v10 + 32;
        if ( ((v10 + 32) & 0xFFF) == 0 )
        {
          v12 = (unsigned int)(v11 - 32);
        }
      }
      *(_WORD *)(v12 + a2 - 2) |= 0x4000u;
    }
    else
    {
      return RtlpHpPgSetExtraPresent(*(_QWORD *)(a1 + 136), a2);
    }
  }
  else
  {
    *(_DWORD *)(v5 + 8) |= 1u;
  }
  return result;
}
