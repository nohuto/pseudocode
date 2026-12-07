/*
 * XREFs of AlpcGetCompletionListMessageAttributes
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PALPC_MESSAGE_ATTRIBUTES AlpcGetCompletionListMessageAttributes(PVOID CompletionList, PPORT_MESSAGE Message)
{
  char *v3; // rdx
  __int64 v4; // rax

  if ( !*((_DWORD *)CompletionList + 9) )
  {
    return 0LL;
  }
  v3 = (char *)Message + (unsigned __int16)Message->u1.s1.TotalLength;
  if ( ((unsigned __int8)v3 & 7) != 0 )
  {
    v4 = 8 - ((unsigned __int8)v3 & 7u);
  }
  else
  {
    v4 = 0LL;
  }
  return (PALPC_MESSAGE_ATTRIBUTES)&v3[v4];
}
