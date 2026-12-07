/*
 * XREFs of ?Create@CEventPool@@SAQEAV1@XZ
 * Callers:
 *     ?Create@CMultipleConsumerWorkQueue@@SAQEAV1@XZ
 * Callees:
 *     <none>
 */

_SLIST_HEADER *CEventPool::Create(void)
{
  _SLIST_HEADER *result; // rax
  struct CEventPool *v1; // rbx

  result = (_SLIST_HEADER *)EngAllocMem(1u, 0x20u, 0x676D6466u);
  v1 = (struct CEventPool *)result;
  if ( result )
  {
    InitializeSListHead(result + 1);
    result = (_SLIST_HEADER *)v1;
    *(_DWORD *)v1 = 0;
  }
  return result;
}
