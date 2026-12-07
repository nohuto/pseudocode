/*
 * XREFs of RtlpInsertInvertedFunctionTableEntry
 * Callers:
 *     RtlInsertInvertedFunctionTable
 * Callees:
 *     memmove
 */

void __fastcall RtlpInsertInvertedFunctionTableEntry(__int64 a1, unsigned __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx

  if ( PsInvertedFunctionTable[0] == dword_141200024 )
  {
    byte_14120002C = 1;
  }
  else
  {
    _InterlockedIncrement(&dword_141200028);
    v8 = 1;
    if ( PsInvertedFunctionTable[0] != 1 )
    {
      if ( PsInvertedFunctionTable[0] > 1u )
      {
        while ( a2 >= *(_QWORD *)&PsInvertedFunctionTable[6 * v8 + 6] )
        {
          if ( ++v8 >= PsInvertedFunctionTable[0] )
          {
            if ( v8 != PsInvertedFunctionTable[0] )
            {
              break;
            }
            goto LABEL_8;
          }
        }
      }
      memmove(
        &PsInvertedFunctionTable[4 * v8 + 10 + 2 * v8],
        &PsInvertedFunctionTable[4 * v8 + 4 + 2 * v8],
        24LL * (PsInvertedFunctionTable[0] - v8));
    }
LABEL_8:
    v9 = 3LL * v8;
    *(_QWORD *)&PsInvertedFunctionTable[2 * v9 + 4] = a3;
    *(_QWORD *)&PsInvertedFunctionTable[2 * v9 + 6] = a2;
    PsInvertedFunctionTable[2 * v9 + 8] = a4;
    PsInvertedFunctionTable[2 * v9 + 9] = a5;
    ++PsInvertedFunctionTable[0];
    _InterlockedIncrement(&dword_141200028);
  }
}
