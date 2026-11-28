/*
 * XREFs of GetGlobalHashTable @ 0x1801EA470
 * Callers:
 *     LookupItemInHashTable @ 0x18003F4A0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x1800BBBDC (CreateHashItemTable.c)
 */

__int64 GetGlobalHashTable()
{
  __int64 result; // rax

  result = qword_180718280;
  if ( !qword_180718280 )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !qword_180718280 )
      qword_180718280 = (__int64)CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return qword_180718280;
  }
  return result;
}
