/*
 * XREFs of RtlxRemoveInvertedFunctionTable
 * Callers:
 *     RtlRemoveInvertedFunctionTable
 * Callees:
 *     LdrProtectMrdata
 *     RtlpRemoveInvertedFunctionTableEntry
 */

void __fastcall RtlxRemoveInvertedFunctionTable(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  bool v3; // zf
  __int64 v4; // rcx

  v2 = (unsigned int)(LdrpInvertedFunctionTables[0] - 1);
  if ( LdrpInvertedFunctionTables[0] != 1 )
  {
    while ( a2 != *((_QWORD *)&xmmword_1801DD450 + 3 * v2 + 1) )
    {
      v3 = (_DWORD)v2 == 1;
      v2 = (unsigned int)(v2 - 1);
      if ( v3 )
      {
        return;
      }
    }
    LdrProtectMrdata(0);
    RtlpRemoveInvertedFunctionTableEntry(v4, v2);
    LdrProtectMrdata(1);
  }
}
