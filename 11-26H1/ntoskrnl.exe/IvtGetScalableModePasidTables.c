/*
 * XREFs of IvtGetScalableModePasidTables
 * Callers:
 *     IvtProcessDeviceExceptions
 * Callees:
 *     <none>
 */

__int64 *__fastcall IvtGetScalableModePasidTables(__int64 a1, int a2)
{
  __int64 *result; // rax
  __int64 v5; // rcx
  __int64 **v6; // rdx
  __int64 *i; // rax

  result = 0LL;
  v5 = 0LL;
  if ( *(_BYTE *)(a1 + 320) )
  {
    v6 = (__int64 **)(a1 + 56);
    for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 10) == a2 )
      {
        return i;
      }
    }
    return (__int64 *)v5;
  }
  return result;
}
