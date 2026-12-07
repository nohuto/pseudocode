/*
 * XREFs of AlpcpExposeAttributesInSenderContext
 * Callers:
 *     AlpcpCompleteDispatchMessage
 * Callees:
 *     AlpcpExposeViewAttributeInSenderContext
 */

__int64 __fastcall AlpcpExposeAttributesInSenderContext(char *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 144) )
  {
    return AlpcpExposeViewAttributeInSenderContext(a1, a2);
  }
  return result;
}
