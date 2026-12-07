/*
 * XREFs of AlpcpLocateMessageLog
 * Callers:
 *     AlpcpEnterFreeEventMessageLog
 * Callees:
 *     <none>
 */

__int64 __fastcall AlpcpLocateMessageLog(unsigned int a1)
{
  char *v1; // rdx
  __int64 i; // rax

  if ( AlpcpMessageLogLookupTable )
  {
    v1 = (char *)AlpcpMessageLogLookupTable + 16 * ((a1 >> 2) & 0x3FF);
    for ( i = *((_QWORD *)v1 + 1); (char *)i != v1; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)(i + 28) && *(_DWORD *)(i + 24) == a1 )
      {
        return i - 16;
      }
    }
  }
  return 0LL;
}
