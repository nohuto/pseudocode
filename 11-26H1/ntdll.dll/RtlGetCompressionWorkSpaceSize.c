/*
 * XREFs of RtlGetCompressionWorkSpaceSize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

/*
 * Hex-Rays decompilation failed for RtlGetCompressionWorkSpaceSize
 * Reason: switch analysis failed: switch information is incomplete or incorrect
 * Fallback: raw IDA disassembly follows.
 *
 * mov     r9d, 0FFh
 * movzx   eax, cx
 * and     ax, r9w
 * cmp     ax, 2
 * jb      short loc_1800FFA36
 * cmp     ax, 8; switch with an invalid jump table
 * ja      short def_1800FFA31; jumptable 00000001800FFA31 default case
 * movzx   eax, ax
 * lea     r10, RtlWorkSpaceProcs
 * mov     r9d, 0FF00h
 * and     cx, r9w
 * mov     rax, ds:(RtlWorkSpaceProcs - 1801741A0h)[r10+rax*8]
 * jmp     _guard_dispatch_icall$thunk$10345483385596137414; switch jump
 * mov     eax, 0C000000Dh
 * retn
 * mov     eax, 0C000025Fh; jumptable 00000001800FFA31 default case
 * retn
 */
