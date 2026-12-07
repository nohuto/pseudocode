/*
 * XREFs of KxExceptionDispatchOnExceptionStack
 * Callers:
 *     KiExceptionDispatchOnExceptionStack
 * Callees:
 *     KiDispatchException
 *     KiExceptionDispatchOnExceptionStackContinue
 */

/*
 * Hex-Rays decompilation failed for KxExceptionDispatchOnExceptionStack
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * test    dword ptr [rbp+0F8h], 200h
 * jz      short loc_14073E7FD
 * sti
 * call    KiDispatchException
 * cli
 * mov     rsp, [rsp+arg_38]
 * jmp     short KiExceptionDispatchOnExceptionStackContinue
 */
