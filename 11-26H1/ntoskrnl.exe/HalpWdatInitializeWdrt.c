/*
 * XREFs of HalpWdatInitializeWdrt
 * Callers:
 *     HalpWdatInitialize
 * Callees:
 *     WdInstrInitializeInstruction
 */

__int64 __fastcall HalpWdatInitializeWdrt(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // eax
  __int64 result; // rax
  __int64 i; // rdi

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(unsigned __int16 *)(v1 + 68);
  *(_DWORD *)(a1 + 16) = v3;
  if ( (unsigned __int16)v3 < 0x1FFu )
  {
    *(_DWORD *)(a1 + 16) = 512;
  }
  *(_DWORD *)(a1 + 20) = 1;
  if ( *(_BYTE *)(v1 + 70) )
  {
    if ( *(_BYTE *)(v1 + 70) == 1 )
    {
      *(_DWORD *)(a1 + 24) = 100;
    }
    else
    {
      if ( *(_BYTE *)(v1 + 70) != 2 )
      {
        return 3221225485LL;
      }
      *(_DWORD *)(a1 + 24) = 10;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 24) = 1000;
  }
  *(_DWORD *)(a1 + 44) = 15;
  for ( i = 0LL; (unsigned int)i < 0xF; i = (unsigned int)(i + 1) )
  {
    result = WdInstrInitializeInstruction(
               (_BYTE *)(a1 + (((unsigned __int64)(unsigned int)i << 6) | 0x30)),
               *((_BYTE *)WdrtRev1Instructions + 12 * i),
               *((_BYTE *)WdrtRev1Instructions + 12 * i + 1),
               (*((_BYTE *)WdrtRev1Instructions + 12 * i + 2) != 0 ? 0xC : 0) + v1 + 36,
               *((_DWORD *)WdrtRev1Instructions + 3 * i + 1),
               *((_DWORD *)&WdrtRev1Instructions[1] + 3 * i),
               1);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}
