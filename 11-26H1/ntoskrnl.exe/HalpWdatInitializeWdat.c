/*
 * XREFs of HalpWdatInitializeWdat
 * Callers:
 *     HalpWdatInitialize
 * Callees:
 *     WdInstrInitializeInstruction
 */

__int64 __fastcall HalpWdatInitializeWdat(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 result; // rax
  __int64 i; // rdi

  v1 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a1 + 16) = v1[13];
  *(_DWORD *)(a1 + 20) = v1[14];
  *(_DWORD *)(a1 + 24) = v1[12];
  *(_DWORD *)(a1 + 44) = v1[16];
  result = 0LL;
  for ( i = 0LL; (unsigned int)i < v1[16]; i = (unsigned int)(i + 1) )
  {
    result = WdInstrInitializeInstruction(
               (_BYTE *)(a1 + (((unsigned __int64)(unsigned int)i << 6) | 0x30)),
               v1[6 * i + 17],
               BYTE1(v1[6 * i + 17]),
               (__int64)&v1[6 * i + 18],
               v1[6 * i + 21],
               v1[6 * i + 22],
               0);
    if ( (int)result < 0 )
    {
      break;
    }
  }
  return result;
}
