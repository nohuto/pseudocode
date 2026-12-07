/*
 * XREFs of ??3@YAXPEAXW4align_val_t@std@@@Z
 * Callers:
 *     ??3@YAXPEAX_KW4align_val_t@std@@@Z
 *     ??3@YAXPEAXW4align_val_t@std@@AEBUnothrow_t@1@@Z
 * Callees:
 *     _aligned_free
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  aligned_free(Block);
}
