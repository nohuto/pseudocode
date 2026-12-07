/*
 * XREFs of KeCopyExceptionRecord
 * Callers:
 *     DbgkForwardException
 *     DbgkpSendErrorMessage
 * Callees:
 *     memmove
 *     memset_0
 */

void *__fastcall KeCopyExceptionRecord(_OWORD *a1, __int64 a2)
{
  memset_0(a1, 0, 0x98uLL);
  *a1 = *(_OWORD *)a2;
  *(_OWORD *)((char *)a1 + 12) = *(_OWORD *)(a2 + 12);
  return memmove(a1 + 2, (const void *)(a2 + 32), 8LL * *(unsigned int *)(a2 + 24));
}
