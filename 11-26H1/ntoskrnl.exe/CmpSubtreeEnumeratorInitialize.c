/*
 * XREFs of CmpSubtreeEnumeratorInitialize
 * Callers:
 *     CmRenameKey
 * Callees:
 *     CmpInitializeKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpSubtreeEnumeratorInitialize(__int64 a1)
{
  memset_0((void *)(a1 + 2), 0, 0x66uLL);
  *(_WORD *)a1 = -2;
  return CmpInitializeKeyNodeStack((char *)(a1 + 16));
}
