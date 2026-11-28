/*
 * XREFs of ??3@YAXPEAXW4align_val_t@std@@@Z @ 0x1801105FC
 * Callers:
 *     ??3@YAXPEAX_KW4align_val_t@std@@@Z @ 0x1801105BC (--3@YAXPEAX_KW4align_val_t@std@@@Z.c)
 *     ??3@YAXPEAXW4align_val_t@std@@AEBUnothrow_t@1@@Z @ 0x1801105F0 (--3@YAXPEAXW4align_val_t@std@@AEBUnothrow_t@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  aligned_free(Block);
}
