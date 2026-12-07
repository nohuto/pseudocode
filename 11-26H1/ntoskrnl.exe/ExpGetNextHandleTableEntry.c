/*
 * XREFs of ExpGetNextHandleTableEntry
 * Callers:
 *     ExQueryProcessHandleInformation
 * Callees:
 *     ExpLookupHandleTableEntry
 */

__int64 __fastcall ExpGetNextHandleTableEntry(unsigned int *a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  _QWORD *v5; // r11
  __int64 v6; // r10
  _QWORD *v7; // r11

  if ( a2 )
  {
    v3 = *a3 + 4;
    if ( (v3 ^ (unsigned __int64)*a3) >= 0x400 )
    {
      result = ExpLookupHandleTableEntry(a1, *a3 + 8);
      *v7 = v6;
    }
    else
    {
      *a3 = v3;
      return a2 + 16;
    }
  }
  else
  {
    result = ExpLookupHandleTableEntry(a1, 4LL);
    *v5 = 4LL;
  }
  return result;
}
