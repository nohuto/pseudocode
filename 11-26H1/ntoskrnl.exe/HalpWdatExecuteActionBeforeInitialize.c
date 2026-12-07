/*
 * XREFs of HalpWdatExecuteActionBeforeInitialize
 * Callers:
 *     HalpWdatDiscover
 * Callees:
 *     memset_0
 *     WdInstrDestroyInstruction
 *     WdInstrExecuteInstruction
 *     WdInstrInitializeInstruction
 */

__int64 __fastcall HalpWdatExecuteActionBeforeInitialize(char a1, __int64 a2, unsigned int *a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // ebx
  __int64 i; // rsi
  int v10; // eax
  int v11; // eax
  __int64 j; // rdi
  int v13; // eax
  int v14; // eax
  _BYTE v16[120]; // [rsp+40h] [rbp-78h] BYREF

  memset_0(v16, 0, 0x40uLL);
  v8 = 0;
  if ( a4 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a4 + 64); i = (unsigned int)(i + 1) )
    {
      if ( *(_BYTE *)(a4 + 24 * i + 68) == a1 )
      {
        v10 = WdInstrInitializeInstruction(
                v16,
                a1,
                *(_BYTE *)(a4 + 24 * i + 69),
                a4 + 72 + 24 * i,
                *(_DWORD *)(a4 + 24 * i + 84),
                *(_DWORD *)(a4 + 24 * i + 88),
                0);
        if ( v10 < 0 )
        {
          v8 = v10;
        }
        else
        {
          v11 = WdInstrExecuteInstruction((__int64)v16, 0, a3);
          if ( v11 < 0 )
          {
            v8 = v11;
          }
          WdInstrDestroyInstruction(v16);
        }
      }
    }
  }
  else if ( a5 )
  {
    for ( j = 0LL; j != 15; ++j )
    {
      if ( *((_BYTE *)WdrtRev1Instructions + 12 * j) == a1 )
      {
        v13 = WdInstrInitializeInstruction(
                v16,
                a1,
                *((_BYTE *)WdrtRev1Instructions + 12 * j + 1),
                (*((_BYTE *)WdrtRev1Instructions + 12 * j + 2) != 0 ? 0xC : 0) + a5 + 36,
                *((_DWORD *)WdrtRev1Instructions + 3 * j + 1),
                *((_DWORD *)&WdrtRev1Instructions[1] + 3 * j),
                1);
        if ( v13 < 0 )
        {
          v8 = v13;
        }
        else
        {
          v14 = WdInstrExecuteInstruction((__int64)v16, 0, a3);
          if ( v14 < 0 )
          {
            v8 = v14;
          }
          WdInstrDestroyInstruction(v16);
        }
      }
    }
  }
  return v8;
}
