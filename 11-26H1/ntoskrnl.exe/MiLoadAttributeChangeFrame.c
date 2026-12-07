/*
 * XREFs of MiLoadAttributeChangeFrame
 * Callers:
 *     MiAdvanceAttributeChangeCursor
 *     MiBatchFlushCacheForAttributeChangeChain
 *     MiChangePageAttributeBatch
 * Callees:
 *     MiGetPfnPageSizeIndex
 *     MiGetPteLink
 */

__int64 __fastcall MiLoadAttributeChangeFrame(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx

  *(_QWORD *)a1 = a2;
  v3 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( a2 == 0x7FFFFFFFFFLL )
  {
    *(_QWORD *)(a1 + 32) = 0x7FFFFFFFFFLL;
    result = 3LL;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = MiGetPteLink(*(_QWORD *)(48 * a2 - 0x220000000000LL + 16));
    result = MiGetPfnPageSizeIndex(v5);
    v3 = MiPageSizes[(unsigned int)result];
  }
  *(_QWORD *)(a1 + 16) = v3;
  *(_DWORD *)(a1 + 24) = result;
  return result;
}
