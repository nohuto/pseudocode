/*
 * XREFs of PciFpbPdopProgramBusNumber @ 0x140017F8C
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x140017EA0 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciFpbPdopWriteDescriptor @ 0x140007494 (PciFpbPdopWriteDescriptor.c)
 *     PciFpbPdoWriteCapabilityByOffset @ 0x140017FF0 (PciFpbPdoWriteCapabilityByOffset.c)
 */

/*
 * Hex-Rays decompilation failed for PciFpbPdopProgramBusNumber @ 0x140017F8C
 * Reason: Hex-Rays returned no pseudocode for 0x140017F8C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140017F8C: mov     [rsp+arg_8], rbx
 * 0000000140017F91: push    rdi
 * 0000000140017F92: sub     rsp, 20h
 * 0000000140017F96: mov     rax, [rcx]
 * 0000000140017F99: lea     r9, [rsp+28h+arg_0]
 * 0000000140017F9E: mov     rbx, rdx
 * 0000000140017FA1: mov     rdi, rcx
 * 0000000140017FA4: mov     edx, 0Ch
 * 0000000140017FA9: movzx   r8d, byte ptr [rax+550h]
 * 0000000140017FB1: shl     r8d, 8
 * 0000000140017FB5: mov     [rsp+28h+arg_0], r8d
 * 0000000140017FBA: lea     r8d, [rdx-8]
 * 0000000140017FBE: call    PciFpbPdoWriteCapabilityByOffset
 * 0000000140017FC3: mov     r8, rbx
 * 0000000140017FC6: xor     edx, edx
 * 0000000140017FC8: mov     rcx, rdi
 * 0000000140017FCB: call    PciFpbPdopWriteDescriptor
 * 0000000140017FD0: mov     rbx, [rsp+28h+arg_8]
 * 0000000140017FD5: add     rsp, 20h
 * 0000000140017FD9: pop     rdi
 * 0000000140017FDA: retn
 */
