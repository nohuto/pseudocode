/*
 * XREFs of RtlpInsertInvertedFunctionTableEntry
 * Callers:
 *     RtlInsertInvertedFunctionTable
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpInsertInvertedFunctionTableEntry(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 result; // rax

  if ( LdrpInvertedFunctionTables[0] == dword_1801DD444 )
  {
    byte_1801DD44C = 1;
  }
  else
  {
    _InterlockedIncrement(&dword_1801DD448);
    v8 = 1;
    if ( LdrpInvertedFunctionTables[0] != 1 )
    {
      if ( LdrpInvertedFunctionTables[0] > 1u )
      {
        while ( a2 >= *(_QWORD *)&LdrpInvertedFunctionTables[6 * v8 + 6] )
        {
          if ( ++v8 >= LdrpInvertedFunctionTables[0] )
          {
            if ( v8 == LdrpInvertedFunctionTables[0] )
            {
              goto LABEL_8;
            }
            break;
          }
        }
      }
      memmove(
        &LdrpInvertedFunctionTables[4 * v8 + 10 + 2 * v8],
        &LdrpInvertedFunctionTables[4 * v8 + 4 + 2 * v8],
        24LL * (LdrpInvertedFunctionTables[0] - v8));
    }
LABEL_8:
    v9 = 3LL * v8;
    result = a5;
    *(_QWORD *)&LdrpInvertedFunctionTables[2 * v9 + 4] = a3;
    *(_QWORD *)&LdrpInvertedFunctionTables[2 * v9 + 6] = a2;
    LdrpInvertedFunctionTables[2 * v9 + 8] = a4;
    LdrpInvertedFunctionTables[2 * v9 + 9] = a5;
    ++LdrpInvertedFunctionTables[0];
    _InterlockedIncrement(&dword_1801DD448);
  }
  return result;
}
