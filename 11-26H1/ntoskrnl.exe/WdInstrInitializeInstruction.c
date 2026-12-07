/*
 * XREFs of WdInstrInitializeInstruction
 * Callers:
 *     HalpWdatExecuteActionBeforeInitialize
 *     HalpWdatInitializeWdat
 *     HalpWdatInitializeWdrt
 * Callees:
 *     memset_0
 *     WdHwCreateHardwareRegister
 */

__int64 __fastcall WdInstrInitializeInstruction(_BYTE *a1, char a2, char a3, __int64 a4, int a5, int a6, char a7)
{
  __int64 result; // rax
  char v12; // r8
  char v13; // al

  if ( !a1 )
  {
    return 3221225485LL;
  }
  memset_0(a1, 0, 0x40uLL);
  v12 = 3;
  if ( !a7 )
  {
    v12 = *(_BYTE *)(a4 + 3);
  }
  result = WdHwCreateHardwareRegister(*(LARGE_INTEGER *)(a4 + 4), *(_BYTE *)a4, v12, (__int64)(a1 + 8));
  if ( (int)result >= 0 )
  {
    *a1 = a2;
    a1[1] = a3;
    if ( a7 )
    {
      a1[48] = 32;
      v13 = 0;
    }
    else
    {
      a1[48] = *(_BYTE *)(a4 + 1);
      v13 = *(_BYTE *)(a4 + 2);
    }
    a1[49] = v13;
    *((_DWORD *)a1 + 13) = a5;
    *((_DWORD *)a1 + 14) = a6;
    return 0LL;
  }
  return result;
}
