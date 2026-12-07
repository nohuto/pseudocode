/*
 * XREFs of CmpLockKcbStackExclusive
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpAssignKeySecurity
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     CmpLockKcbExclusive
 */

struct _KTHREAD *__fastcall CmpLockKcbStackExclusive(__int64 a1)
{
  __int16 v1; // bx
  struct _KTHREAD *result; // rax
  __int64 KcbAtLayerHeight; // rax

  v1 = 0;
  for ( result = 0LL; v1 <= *(__int16 *)(a1 + 2); ++v1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, v1);
    result = CmpLockKcbExclusive(KcbAtLayerHeight);
  }
  return result;
}
