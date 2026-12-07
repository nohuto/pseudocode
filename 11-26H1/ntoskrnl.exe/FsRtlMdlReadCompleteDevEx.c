/*
 * XREFs of FsRtlMdlReadCompleteDevEx
 * Callers:
 *     FsRtlUninitializeSmallMcb
 *     KiDecodeMcaFault
 *     sub_140578960
 * Callees:
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KiErrata361Present
 *     KiErrata704Present
 *     KiErrataSkx55Present
 *     KiGetGdtIdt
 *     KiGetLdtr
 *     KiGetSs
 *     KiGetTr
 *     RtlInitMinimalBarrier
 *     SdbpCheckDll
 *     sub_140578B7C
 *     sub_140578C6C
 *     sub_140579D74
 *     sub_140C84E10
 *     sub_140C867A8
 *     sub_140C8702C
 *     sub_140C8703C
 *     sub_140C87180
 *     sub_140C87338
 *     sub_140C879D0
 *     sub_140C9383C
 */

/*
 * Hex-Rays decompilation failed for FsRtlMdlReadCompleteDevEx
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp-8+arg_0], rcx
 * push    rbp
 * push    rbx
 * push    rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * lea     rbp, [rsp-778h]
 * sub     rsp, 878h
 * mov     eax, [rcx+9D8h]
 * xor     r9d, r9d
 * mov     r12, rcx
 * mov     esi, 0FFFFFFFFh
 * mov     ecx, 88000h
 * mov     ebx, 12Fh
 * and     eax, ecx
 * mov     r10d, 0FFFFFFF8h
 * lea     r11d, [r9+1]
 * cmp     eax, ecx
 * jz      loc_140C70126
 * mov     rdx, [r12+900h]
 * lea     ecx, [rbx+1]
 * mov     rax, rdx
 * lea     r8d, [r9+26h]
 * mov     [rax], r9
 * add     ecx, r10d
 * add     rax, 8
 * sub     r8, r11
 * jnz     short loc_140C70071
 * test    ecx, ecx
 * jz      short loc_140C7008E
 * mov     [rax], r9b
 * add     rax, r11
 * add     ecx, esi
 * jnz     short loc_140C70084
 * movups  xmm0, xmmword ptr [r12+868h]
 * lea     rax, [r12+898h]
 * mov     rcx, rax
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * shr     rcx, 10h
 * movups  xmm1, xmmword ptr [r12+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [r12+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     [rbp+1A2h], rdx
 * mov     word ptr [rbp+7B0h+var_610], bx
 * mov     [rdx+10h], ax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * cli
 * test    dword ptr [r12+9D8h], 40000000h
 * jnz     short loc_140C70121
 * test    dword ptr [r12+9DCh], 800000h
 * jnz     short loc_140C70121
 * sidt    fword ptr [rbp+7B0h+var_540]
 * lidt    fword ptr [rbp+7B0h+var_610]
 * xor     eax, eax
 * mov     dr7, rax
 * lidt    fword ptr [rbp+7B0h+var_540]
 * sti
 * jmp     short loc_140C70128
 * mov     dr7, r9
 * sti
 * xor     eax, eax
 * test    dword ptr [r12+9DCh], 100h
 * mov     [rbp+7B0h+var_768], rax
 * jz      short loc_140C70150
 * mov     rax, [rbp+7B8h]
 * mov     [rbp+7B0h+var_768], rax
 * xor     eax, eax
 * mov     [rbp+7B8h], rax
 * jmp     short loc_140C70152
 * xor     eax, eax
 * mov     edi, 40h ; '@'
 * mov     [r12+848h], eax
 * test    dword ptr [r12+9D8h], 20000000h
 * mov     rbx, 7010008004002001h
 * lea     r15d, [rdi-20h]
 * lea     r13d, [rdi-3Ch]
 * jz      short loc_140C7018F
 * xor     eax, eax
 * cmp     [r12+0AC0h], rax
 * jnz     loc_140C704EF
 * mov     r14, [r12+7D8h]
 * lea     rbx, [r12+7B8h]
 * mov     [rbp+7B0h+arg_8], r14
 * lea     rdx, [rbp+7B0h+var_140]
 * mov     rcx, rbx
 * mov     r8d, r15d
 * mov     r9, r13
 * mov     rax, [rcx]
 * add     r8d, r10d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r11
 * jnz     short loc_140C701B6
 * xor     eax, eax
 * test    r8d, r8d
 * jz      short loc_140C701E4
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [rdx], al
 * add     rdx, r11
 * add     r8d, esi
 * jnz     short loc_140C701D3
 * xor     eax, eax
 * mov     [r12+7D8h], rax
 * mov     ecx, r15d
 * mov     [r12+848h], eax
 * mov     rdx, r13
 * mov     rax, rbx
 * mov     qword ptr [rax], 0
 * add     ecx, r10d
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140C701FD
 * test    ecx, ecx
 * jz      short loc_140C7021D
 * mov     [rax], dl
 * add     rax, r11
 * add     ecx, esi
 * jnz     short loc_140C70214
 * mov     r10d, [r12+804h]
 * mov     r9, r12
 * add     [r12+848h], r10d
 * mov     rax, r12
 * mov     r11d, [r12+834h]
 * mov     rsi, [r12+838h]
 * lea     rcx, [r12+r10]
 * cmp     r12, rcx
 * jnb     short loc_140C70257
 * prefetchnta byte ptr [rax]
 * add     rax, rdi
 * cmp     rax, rcx
 * jb      short loc_140C7024C
 * mov     edi, r10d
 * mov     r8, rsi
 * shr     edi, 7
 * mov     edx, 1
 * test    edi, edi
 * jz      short loc_140C702DE
 * mov     rbx, 7010008004002001h
 * mov     r14d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140C7027E
 * mov     rcx, r9
 * sub     rcx, r12
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+7B0h+var_360], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     edi, r14d
 * jnz     short loc_140C70279
 * mov     r14, [rbp+7B0h+arg_8]
 * lea     rbx, [r12+7B8h]
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140C70305
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C702EF
 * xor     edi, edi
 * mov     esi, 0FFFFFFFFh
 * test    r10d, r10d
 * jz      short loc_140C70326
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, rdx
 * rol     r8, cl
 * add     r10d, esi
 * jnz     short loc_140C70311
 * mov     [r12+7D8h], r14
 * lea     rcx, [rbp+7B0h+var_140]
 * mov     edx, r15d
 * mov     r9, r13
 * mov     r11d, 1
 * mov     r10d, 0FFFFFFF8h
 * mov     rax, [rcx]
 * add     edx, r10d
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r9, r11
 * jnz     short loc_140C70347
 * test    edx, edx
 * jz      short loc_140C7036F
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [rbx], al
 * add     rbx, r11
 * add     edx, esi
 * jnz     short loc_140C70361
 * cmp     [r12+7D8h], r8
 * jz      loc_140C704E5
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+7D8h]
 * cmp     [r12+918h], edi
 * jnz     loc_140C704E5
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [r12+918h], edi
 * jnz     loc_140C704E5
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r12
 * mov     [r12+920h], rax
 * mov     [r12+928h], rdi
 * mov     qword ptr [r12+930h], 101h
 * mov     [r12+938h], r8
 * mov     [r12+918h], r11d
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C704E5
 * test    dword ptr [r12+9DCh], 200000h
 * jz      loc_140C704E5
 * test    r11b, cl
 * jz      loc_140C704E5
 * mov     ecx, [r12+0A74h]
 * mov     eax, [r12+804h]
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     r8, [r12+0A78h]
 * lea     rdx, [rcx+r12]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7047F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7045E
 * btr     dword ptr [r12+9DCh], 15h
 * cmp     r8, [r12+0A80h]
 * jz      short loc_140C704E5
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], edi
 * jnz     short loc_140C704CF
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r12
 * call    sub_140C8703C
 * mov     r11d, 1
 * mov     rbx, 7010008004002001h
 * mov     r8d, [r12+9D8h]
 * mov     edi, 2
 * or      r8d, edi
 * mov     r9, 0ABCC77118461CEFDh
 * mov     [r12+9D8h], r8d
 * add     [r12+854h], r11d
 * lea     r14d, [rdi+0Ah]
 * test    r13b, r8b
 * jz      loc_140C70A19
 * bt      r8d, 16h
 * jb      loc_140C70A19
 * mov     r15, [rbp+7B0h+arg_0]
 * mov     esi, [r12+804h]
 * mov     r11, [r12+0A40h]
 * mov     r12d, [r12+828h]
 * mov     r10, [r15+0AB8h]
 * mov     eax, [r15+9DCh]
 * mov     [rsp+8B0h+var_858], r10
 * test    dil, al
 * jz      short loc_140C7056F
 * mov     r11, [r15+5D0h]
 * mov     rax, [r15+2D0h]
 * mov     r13, [r15+170h]
 * mov     [rbp+7B0h+var_7E8], rax
 * mov     rax, [r15+348h]
 * mov     [rbp+7B0h+var_828], rax
 * mov     [rsp+8B0h+var_840], r13
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+7B0h+var_358], rdx
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * shr     rdx, 1Ah
 * sub     rdx, r14
 * imul    r9, rdx, 5F5E100h
 * sub     r9, rcx
 * mov     [rbp+7B0h+var_6F0], r9
 * bt      r8d, 19h
 * jnb     loc_140C70671
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+7B0h+var_350], rdx
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, rdi
 * jnb     short loc_140C70671
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+7B0h+var_348], rdx
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * inc     rcx
 * imul    rcx, r9
 * mov     [rbp+7B0h+var_6F0], rcx
 * xor     r9d, r9d
 * mov     ebx, r9d
 * mov     r14d, r9d
 * lea     ecx, [r9+1]
 * test    cl, r8b
 * lea     eax, [rcx+3Fh]
 * cmovz   esi, r12d
 * test    al, r8b
 * jnz     short loc_140C706A0
 * mov     dword ptr [rbp+7B0h+arg_8], r9d
 * add     r15, 0AE0h
 * jmp     loc_140C70784
 * mov     dword ptr [rbp+7B0h+arg_8], ecx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 15Dh
 * mov     rbx, rdx
 * mov     [rbp+7B0h+var_330], rdx
 * xor     rbx, rax
 * mov     edx, 1
 * mov     r14, rbx
 * mov     r8, rbx
 * xor     r14, r15
 * add     r15, 0AE0h
 * mov     rax, r15
 * xor     [rax], r8
 * lea     rax, [rax-8]
 * ror     r8, cl
 * sub     ecx, edx
 * jnz     short loc_140C706F0
 * lea     r9, [r12-0AE8h]
 * mov     r13, r12
 * shr     r9, 3
 * test    r9d, r9d
 * jz      short loc_140C7074E
 * mov     rcx, [rbp+7B0h+arg_0]
 * mov     r13, rdx
 * add     rcx, 0AE0h
 * movsxd  r10, r9d
 * lea     r10, [rcx+r10*8]
 * mov     rdx, [r10]
 * lea     rax, [r14+r14]
 * mov     ecx, r9d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r14, rdx
 * xor     r14, rax
 * sub     r9d, r13d
 * jnz     short loc_140C7072A
 * mov     r10, [rsp+8B0h+var_858]
 * mov     r13, r12
 * mov     rdx, [rbp+7B0h+arg_0]
 * mov     ecx, esi
 * sub     ecx, r12d
 * add     rdx, r13
 * shr     ecx, 3
 * test    ecx, ecx
 * jz      short loc_140C7077F
 * lea     rdx, [rdx+rcx*8]
 * mov     eax, 1
 * add     rdx, 0FFFFFFFFFFFFFFF8h
 * xor     [rdx], r8
 * lea     rdx, [rdx-8]
 * ror     r8, cl
 * sub     ecx, eax
 * jnz     short loc_140C70771
 * mov     r13, [rsp+8B0h+var_840]
 * test    r10, r10
 * jz      short loc_140C707AF
 * mov     rax, [rbp+7B0h+var_828]
 * lea     r8, [rbp+7B0h+var_6F0]
 * mov     r9, r13
 * mov     [rsp+8B0h+BugCheckParameter4], r10
 * mov     r13, [rbp+7B0h+arg_0]
 * mov     edx, esi
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * jmp     short loc_140C707EE
 * xor     edx, edx
 * test    r11, r11
 * jnz     short loc_140C707C9
 * lea     r8, [rbp+7B0h+var_6F0]
 * xor     ecx, ecx
 * mov     rax, r13
 * call    KeGuardDispatchICall
 * jmp     short loc_140C707E7
 * lea     rax, [rbp+7B0h+var_6F0]
 * xor     r9d, r9d
 * mov     [rsp+8B0h+BugCheckParameter4], rax
 * xor     r8d, r8d
 * mov     rax, [rbp+7B0h+var_7E8]
 * mov     rcx, r11
 * call    KeGuardDispatchICall
 * mov     r13, [rbp+7B0h+arg_0]
 * xor     eax, eax
 * cmp     dword ptr [rbp+7B0h+arg_8], eax
 * jz      loc_140C70A08
 * mov     r8, rbx
 * lea     edx, [rax+1]
 * xor     r8, r13
 * mov     ecx, 15Dh
 * xor     [r15], rbx
 * lea     r15, [r15-8]
 * ror     rbx, cl
 * sub     ecx, edx
 * jnz     short loc_140C7080A
 * lea     r9, [r12-0AE8h]
 * mov     r11, r12
 * shr     r9, 3
 * test    r9d, r9d
 * jz      short loc_140C7085E
 * movsxd  rax, r9d
 * mov     rdi, rdx
 * lea     r10, ds:0AE0h[rax*8]
 * add     r10, r13
 * xor     r13d, r13d
 * mov     rdx, [r10]
 * lea     rax, [r8+r8]
 * mov     ecx, r9d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r8, rdx
 * xor     r8, rax
 * sub     r9d, edi
 * jnz     short loc_140C70840
 * jmp     short loc_140C70861
 * xor     r13d, r13d
 * sub     esi, r12d
 * mov     r12, [rbp+7B0h+arg_0]
 * shr     esi, 3
 * lea     rcx, [r11+r12]
 * mov     r11d, 1
 * test    esi, esi
 * jz      short loc_140C70896
 * mov     edx, esi
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * mov     ecx, esi
 * ror     rbx, cl
 * lea     rdx, [rdx-8]
 * sub     esi, r11d
 * jnz     short loc_140C70885
 * cmp     r8, r14
 * jz      loc_140C709FC
 * mov     rax, [r12+588h]
 * mov     ecx, [r12+804h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * cmp     [r12+918h], r13d
 * jnz     loc_140C709FC
 * mov     rax, [r12+588h]
 * mov     rcx, r8
 * xor     rcx, r14
 * mov     [rax+18h], rcx
 * cmp     [r12+918h], r13d
 * jnz     loc_140C709FC
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r12
 * mov     [r12+920h], rax
 * mov     [r12+928h], r13
 * mov     qword ptr [r12+930h], 10Eh
 * mov     [r12+938h], r8
 * mov     [r12+918h], r11d
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C709FC
 * test    dword ptr [r12+9DCh], 200000h
 * jz      loc_140C709FC
 * test    r11b, cl
 * jz      loc_140C709FC
 * mov     ecx, [r12+0A74h]
 * mov     eax, [r12+804h]
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     r8, [r12+0A78h]
 * lea     rdx, [rcx+r12]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7099C
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7097B
 * btr     dword ptr [r12+9DCh], 15h
 * cmp     r8, [r12+0A80h]
 * jz      short loc_140C709FC
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], r13d
 * jnz     short loc_140C709EC
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r12
 * call    sub_140C8703C
 * mov     r15d, 20h ; ' '
 * lea     r14d, [r15-14h]
 * jmp     short loc_140C70A1C
 * mov     r12, [rbp+7B0h+arg_0]
 * mov     r15d, 20h ; ' '
 * lea     r14d, [r15-14h]
 * xor     r13d, r13d
 * mov     esi, [r12+0C4h]
 * lea     rcx, [r12+630h]
 * mov     [r12+0C4h], r13d
 * mov     r9, r12
 * add     dword ptr [r12+848h], 630h
 * mov     rax, r12
 * mov     r10d, [r12+834h]
 * mov     rbx, [r12+838h]
 * mov     dword ptr [rbp+7B0h+arg_8], esi
 * cmp     r12, rcx
 * jnb     short loc_140C70A71
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C70A66
 * mov     r11d, r14d
 * mov     r8, rbx
 * mov     r14d, 1
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r14
 * jnz     short loc_140C70A91
 * mov     rcx, r9
 * sub     rcx, r12
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_328], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r11d, edi
 * jnz     short loc_140C70A8C
 * mov     esi, dword ptr [rbp+7B0h+arg_8]
 * lea     edx, [r11+30h]
 * lea     eax, [rdx-2Ah]
 * lea     edi, [rdx-2Eh]
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C70AED
 * test    edx, edx
 * jz      short loc_140C70B22
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r14
 * rol     r8, cl
 * add     edx, edi
 * jnz     short loc_140C70B0B
 * lea     edi, [rdx+2]
 * mov     [r12+0C4h], esi
 * cmp     [r12+0A68h], r8
 * jz      loc_140C70C9B
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+0A68h]
 * cmp     [r12+918h], r13d
 * jnz     loc_140C70C9B
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [r12+918h], r13d
 * jnz     loc_140C70C9B
 * mov     r11, 0A3A03F5891C8B4E8h
 * lea     rax, [r12+r11]
 * mov     [r12+920h], rax
 * mov     [r12+928h], r13
 * mov     qword ptr [r12+930h], 109h
 * mov     [r12+938h], r8
 * mov     [r12+918h], r14d
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C70CA5
 * test    dword ptr [r12+9DCh], 200000h
 * jz      loc_140C70CA5
 * test    r14b, cl
 * jz      loc_140C70CA5
 * mov     ecx, [r12+0A74h]
 * mov     eax, [r12+804h]
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     r8, [r12+0A78h]
 * lea     rdx, [rcx+r12]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C70C3B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C70C1A
 * btr     dword ptr [r12+9DCh], 15h
 * cmp     r8, [r12+0A80h]
 * jz      short loc_140C70CA5
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], r13d
 * jnz     short loc_140C70C8B
 * mov     rax, [r12+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r12
 * call    sub_140C8703C
 * mov     r11, 0A3A03F5891C8B4E8h
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C70DB8
 * test    dword ptr [r12+9DCh], 200000h
 * jz      loc_140C70DB8
 * test    r14b, cl
 * jz      loc_140C70DB8
 * mov     ecx, [r12+0A74h]
 * mov     eax, [r12+804h]
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     rdx, [r12+0A78h]
 * lea     r8, [rcx+r12]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [r8+rcx*8]
 * jmp     short loc_140C70D24
 * xor     [r8], rdx
 * mov     rax, [r8]
 * movzx   ecx, dl
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     rdx, cl
 * add     rdx, rax
 * xor     rdx, 0F05h
 * add     r8, 8
 * cmp     r8, r9
 * jnz     short loc_140C70D04
 * btr     dword ptr [r12+9DCh], 15h
 * cmp     rdx, [r12+0A80h]
 * jz      short loc_140C70DB8
 * mov     ecx, [r12+804h]
 * mov     rax, [r12+588h]
 * mov     [rax], r12
 * mov     [rax+10h], ecx
 * mov     rcx, [r12+0A80h]
 * cmp     [r12+918h], r13d
 * jnz     short loc_140C70DB8
 * mov     rax, [r12+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * cmp     [r12+918h], r13d
 * jnz     short loc_140C70DB8
 * lea     rax, [r12+r11]
 * mov     rcx, r12
 * mov     [r12+920h], rax
 * mov     [r12+928h], r13
 * mov     qword ptr [r12+930h], 100h
 * mov     [r12+938h], rdx
 * xor     edx, edx
 * mov     [r12+918h], r14d
 * call    sub_140C87180
 * test    dword ptr [r12+9D8h], 20000000h
 * mov     rsi, r12
 * mov     [rsp+8B0h+var_838], r12
 * mov     rbx, r12
 * jz      short loc_140C70DDB
 * mov     [rsp+8B0h+var_838], r12
 * jmp     loc_140C71595
 * mov     ecx, [r12+9B8h]
 * test    ecx, ecx
 * jz      loc_140C70ED4
 * cmp     ecx, r14d
 * jnz     loc_140C7158D
 * mov     r12d, 1
 * mov     rax, [rsi+610h]
 * mov     rbx, rsi
 * test    rax, rax
 * jz      loc_140C7158D
 * mov     rax, [rax]
 * test    rax, rax
 * jz      loc_140C7158D
 * mov     rax, [rsi+610h]
 * mov     r14, [rax]
 * lock or [rsp+8B0h+var_8B0], r13d
 * mov     r10d, [r14+804h]
 * mov     r9, r14
 * mov     r11d, [r14+834h]
 * mov     rax, r14
 * mov     r15, [r14+838h]
 * lea     rcx, [r14+r10]
 * cmp     r14, rcx
 * jnb     short loc_140C70E5C
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C70E51
 * mov     ebx, r10d
 * mov     r8, r15
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      loc_140C71105
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140C70E7C
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+7B0h+var_1F8], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     ebx, edx
 * jnz     short loc_140C70E77
 * lea     edi, [rbx+2]
 * jmp     loc_140C7110A
 * mov     r14, [r12+610h]
 * test    r14, r14
 * jz      loc_140C7158D
 * cmp     [r14], r13
 * jz      loc_140C7158D
 * mov     ebx, [r12+804h]
 * mov     r10d, 0
 * mov     r13d, [r12+858h]
 * cmp     r13d, 7
 * mov     r8d, [r12+944h]
 * cmovnz  r15d, r10d
 * lea     eax, [rbx+30h]
 * cmp     eax, [r12+0A64h]
 * jbe     loc_140C71016
 * mov     edx, eax
 * mov     rcx, r12
 * call    sub_140C867A8
 * xor     r10d, r10d
 * mov     [rsp+8B0h+var_838], rax
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C7103D
 * mov     ecx, [r12+9D8h]
 * test    dil, cl
 * jnz     loc_140C7100D
 * mov     eax, [r12+804h]
 * lea     r11d, [r10+1]
 * mov     r9, [r12+7E8h]
 * and     ecx, 10000000h
 * neg     ecx
 * mov     rcx, r12
 * sbb     edx, edx
 * and     edx, [r12+944h]
 * cmp     eax, 8
 * jb      short loc_140C70F98
 * mov     r8d, eax
 * shr     r8, 3
 * mov     [rcx], r10
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     r8, r11
 * jnz     short loc_140C70F89
 * test    eax, eax
 * jz      short loc_140C70FAD
 * mov     r8d, 0FFFFFFFFh
 * mov     [rcx], r10b
 * add     rcx, r11
 * add     eax, r8d
 * jnz     short loc_140C70FA2
 * mov     r12d, [rsi+944h]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C70FED
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140C70FE4
 * test    edx, edx
 * jz      short loc_140C70FE4
 * mov     rax, [rsi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C70FFC
 * mov     rax, [rsi+108h]
 * jmp     short loc_140C70FF4
 * mov     rax, [rsi+370h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], r12d
 * xor     r10d, r10d
 * mov     r12, [rbp+7B0h+arg_0]
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C71023
 * mov     [rsp+8B0h+var_838], r12
 * mov     [r12+804h], eax
 * add     rbx, rsi
 * mov     eax, 1
 * add     [rsi+82Ch], eax
 * mov     [rbp+7B0h+var_320], rbx
 * test    rsi, rsi
 * jnz     short loc_140C71045
 * mov     rsi, r12
 * jmp     loc_140C70DD1
 * mov     ecx, 30h ; '0'
 * mov     rax, rbx
 * lea     edx, [rcx-2Ah]
 * lea     r12d, [rcx-2Fh]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140C71054
 * test    ecx, ecx
 * jz      short loc_140C71076
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, r12
 * add     ecx, edx
 * jnz     short loc_140C7106C
 * mov     [rbx], r15d
 * mov     [rbx+8], r14
 * cmp     r13d, 7
 * jnz     short loc_140C71096
 * lea     r9, [rbx+18h]
 * mov     rdx, r14
 * lea     r8d, [r13+1]
 * mov     rcx, rsi
 * call    sub_140578B7C
 * mov     dword ptr [rbx+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rsi+848h], 8
 * mov     rdx, r14
 * mov     ecx, [rsi+834h]
 * mov     rax, [rsi+838h]
 * cmp     r14, r8
 * jnb     short loc_140C710CE
 * mov     r9d, 40h ; '@'
 * prefetchnta byte ptr [rdx]
 * add     rdx, r9
 * cmp     rdx, r8
 * jb      short loc_140C710C3
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * shr     rcx, 1Fh
 * xor     r13d, r13d
 * jmp     short loc_140C710E6
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140C710E0
 * btr     eax, 1Fh
 * mov     [rbx+14h], eax
 * add     dword ptr [rsi+848h], 8
 * add     [rsi+9B8h], r12d
 * jmp     loc_140C70DFA
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140C71131
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C7111B
 * test    r10d, r10d
 * jz      short loc_140C7114B
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140C71136
 * mov     rax, [rsi+618h]
 * mov     r12d, [r14+804h]
 * mov     [rbp+7B0h+var_7C8], r12d
 * cmp     r8, [rax]
 * jz      loc_140C712B2
 * mov     rax, [rsi+588h]
 * mov     [rax], r14
 * mov     [rax+10h], r12d
 * mov     rax, [rsi+618h]
 * mov     rcx, [rax]
 * cmp     [rsi+918h], r13d
 * jnz     loc_140C712AA
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r13d
 * jnz     loc_140C712AA
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r13
 * mov     qword ptr [rsi+930h], 111h
 * mov     [rsi+938h], r8
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C712AA
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C712AA
 * test    dl, cl
 * jz      loc_140C712AA
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C71253
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C71232
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C712AA
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r13d
 * jnz     short loc_140C7129A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rbx, rsi
 * jmp     loc_140C7158D
 * mov     r15d, [rsi+804h]
 * mov     r13d, 20h ; ' '
 * mov     r9d, [rsi+858h]
 * cmp     r9d, 7
 * mov     r8d, [rsi+944h]
 * mov     [rbp+7B0h+var_830], r9d
 * lea     r10d, [r13-20h]
 * mov     dword ptr [rbp+7B0h+arg_8], r15d
 * lea     eax, [r15+30h]
 * cmovnz  r13d, r10d
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140C713DD
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * xor     r10d, r10d
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C71595
 * mov     ecx, [rsi+9D8h]
 * test    dil, cl
 * jnz     loc_140C713D0
 * mov     eax, [rsi+804h]
 * lea     r11d, [r10+1]
 * mov     r9, [rsi+7E8h]
 * and     ecx, 10000000h
 * neg     ecx
 * mov     rcx, rsi
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140C7135B
 * mov     r8d, eax
 * shr     r8, 3
 * mov     [rcx], r10
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     r8, r11
 * jnz     short loc_140C7134C
 * test    eax, eax
 * jz      short loc_140C71370
 * mov     r8d, 0FFFFFFFFh
 * mov     [rcx], r10b
 * add     rcx, r11
 * add     eax, r8d
 * jnz     short loc_140C71365
 * mov     r15d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C713B0
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C713A7
 * test    edx, edx
 * jz      short loc_140C713A7
 * mov     rax, [rbx+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C713BF
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C713B7
 * mov     rax, [rbx+370h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * xor     r10d, r10d
 * mov     r15d, dword ptr [rbp+7B0h+arg_8]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, [rbp+7B0h+var_830]
 * jmp     short loc_140C713E6
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * add     r15, rbx
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * mov     [rbp+7B0h+arg_8], r15
 * mov     [rbp+7B0h+var_1F0], r15
 * test    rbx, rbx
 * jz      loc_140C71595
 * lea     ecx, [r8+2Fh]
 * mov     rax, r15
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C71417
 * test    ecx, ecx
 * jz      short loc_140C71439
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140C7142F
 * mov     [r15], r13d
 * mov     [r15+8], r14
 * cmp     r9d, 7
 * jnz     short loc_140C7145D
 * test    r12d, r12d
 * jz      short loc_140C7145D
 * lea     r9, [r15+18h]
 * mov     r8d, r12d
 * mov     rdx, r14
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     [r15+10h], r12d
 * lea     rcx, [r14+r12]
 * add     [rbx+848h], r12d
 * mov     r9, r14
 * mov     r10d, [rbx+834h]
 * mov     rax, r14
 * mov     rsi, [rbx+838h]
 * cmp     r14, rcx
 * jnb     short loc_140C71495
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7148A
 * mov     r11d, r12d
 * mov     r8, rsi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C71519
 * mov     edi, 1
 * mov     r15d, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C714BE
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rbp+7B0h+var_4C8], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     r11d, r15d
 * jnz     short loc_140C714B9
 * mov     r15, [rbp+7B0h+arg_8]
 * lea     edi, [r11+2]
 * mov     r12d, [rbp+7B0h+var_7C8]
 * mov     edx, r12d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C71545
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C71530
 * test    edx, edx
 * jz      short loc_140C71565
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r11
 * rol     r8, cl
 * add     edx, edi
 * jnz     short loc_140C7154E
 * lea     edi, [rdx+2]
 * mov     rax, r8
 * jmp     short loc_140C7156D
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7156A
 * btr     r8d, 1Fh
 * mov     [r15+14h], r8d
 * add     [rbx+848h], r12d
 * add     [rbx+9B8h], r11d
 * mov     rsi, rbx
 * mov     [rsp+8B0h+var_838], rbx
 * mov     eax, [rsi+9DCh]
 * mov     r11d, 1000h
 * test    al, 8
 * jz      loc_140C71802
 * test    r11d, eax
 * jnz     loc_140C71802
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+7B0h+var_4C0], rdx
 * xor     rdx, rax
 * test    dl, 3
 * jnz     loc_140C71802
 * mov     rax, [rsi+100h]
 * mov     ecx, 40h ; '@'
 * mov     r8d, [rsi+830h]
 * mov     rdx, [rsi+778h]
 * call    KeGuardDispatchICall
 * xor     r12d, r12d
 * mov     r15, rax
 * test    rax, rax
 * jnz     short loc_140C7161D
 * mov     r11d, 1000h
 * jmp     loc_140C71805
 * mov     rax, [rsi+1B8h]
 * mov     rcx, r15
 * movzx   edx, word ptr [rsi+780h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+6F8h]
 * mov     rax, [rsi+510h]
 * mov     r14d, [rcx+rax]
 * test    r14d, r14d
 * jz      short loc_140C71675
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     [rbp+7B0h+var_4B8], rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r14
 * mov     r14, rdx
 * mov     rax, [rsi+3B8h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140C716B0
 * mov     r13d, 0FFFFFFFFh
 * mov     rcx, rbx
 * test    r14d, r14d
 * jz      short loc_140C716C4
 * mov     rax, [rsi+3B8h]
 * add     r14d, r13d
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C71691
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * jmp     loc_140C71612
 * mov     rax, [rsi+3A8h]
 * call    KeGuardDispatchICall
 * mov     rcx, rbx
 * test    eax, eax
 * jns     short loc_140C716E5
 * mov     rax, [rsi+3C0h]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C716B0
 * mov     rax, [rsi+440h]
 * lea     rdx, [rbp+7B0h+var_70]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1D8h]
 * xor     r9d, r9d
 * xor     r8d, r8d
 * mov     [rsp+8B0h+BugCheckParameter4], r12
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, r15
 * mov     rbx, rdx
 * mov     [rbp+7B0h+var_240], rdx
 * xor     rbx, rax
 * mov     rax, [rsi+1D0h]
 * call    KeGuardDispatchICall
 * mov     ecx, eax
 * xor     edx, edx
 * mov     rax, rbx
 * div     rcx
 * mov     rbx, rdx
 * cli
 * sti
 * mov     rax, [rsi+1B0h]
 * lea     rcx, [rbp+7B0h+var_4D8]
 * xor     edx, edx
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1C0h]
 * lea     rcx, [rbp+7B0h+var_238]
 * mov     rdx, r15
 * call    KeGuardDispatchICall
 * jmp     short loc_140C71794
 * test    ebx, ebx
 * jz      short loc_140C717B1
 * add     ebx, r13d
 * mov     rax, [rsi+1C8h]
 * lea     rdx, [rbp+7B0h+var_238]
 * lea     rcx, [rbp+7B0h+var_758]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jns     short loc_140C7178D
 * jmp     short loc_140C717C7
 * mov     rax, [rsi+1B0h]
 * lea     rcx, [rbp+7B0h+var_4D8]
 * mov     edx, [rbp+7B0h+var_758]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+7B0h+var_250]
 * lea     rcx, [rbp+7B0h+var_4D8]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r15d, 1
 * mov     r11d, 1000h
 * mov     [rbp+7B0h+var_7B0], r15d
 * jmp     short loc_140C7180F
 * xor     r12d, r12d
 * mov     r15d, 1
 * mov     [rbp+7B0h+var_7B0], r12d
 * mov     [rbp+7B0h+var_750], r12
 * lea     rax, [rbp+7B0h+var_748]
 * mov     ecx, 4
 * mov     ebx, 0FFFFFFFFh
 * mov     [rax], r12b
 * add     rax, r15
 * add     ecx, ebx
 * jnz     short loc_140C71821
 * mov     eax, [rsi+84Ch]
 * mov     edx, 28h ; '('
 * mov     ecx, [rsi+840h]
 * mov     [rbp+7B0h+var_7C8], ecx
 * lea     r14d, [rdx-23h]
 * cmp     [rsi+848h], eax
 * jge     loc_140C7F3E1
 * mov     eax, [rsi+9D8h]
 * mov     r8d, 88000h
 * and     eax, r8d
 * cmp     eax, r8d
 * jz      short loc_140C71867
 * mov     dr7, r12
 * cmp     ecx, [rsi+82Ch]
 * jnz     short loc_140C7187C
 * add     [rsi+850h], r15d
 * mov     ecx, r12d
 * mov     [rbp+7B0h+var_7C8], ecx
 * mov     rax, [rsi+0AC0h]
 * mov     r8, rsi
 * test    rax, rax
 * mov     r9d, r12d
 * cmovnz  r8, rax
 * mov     r13d, [r8+828h]
 * add     r13, r8
 * mov     [rsp+8B0h+var_860], r13
 * cmp     dword ptr [rbp+7B0h+var_750], r12d
 * jz      short loc_140C718BA
 * cmp     dword ptr [rbp+7B0h+var_750+4], ecx
 * ja      short loc_140C718BA
 * mov     r13d, [rbp+7B0h+var_748]
 * mov     r9d, dword ptr [rbp+7B0h+var_750+4]
 * add     r13, r8
 * mov     [rsp+8B0h+var_860], r13
 * cmp     r9d, ecx
 * jz      loc_140C719D0
 * mov     r10d, ecx
 * mov     rbx, 0AAAAAAAAAAAAAAABh
 * sub     r10d, r9d
 * mov     r9d, ecx
 * mov     ecx, [r13+0]
 * sub     ecx, 1
 * jz      loc_140C7199C
 * sub     ecx, 6
 * jz      loc_140C7198E
 * sub     ecx, 1
 * jz      loc_140C71981
 * sub     ecx, edi
 * jz      short loc_140C71975
 * sub     ecx, 12h
 * jz      short loc_140C7196E
 * sub     ecx, edi
 * jz      short loc_140C71942
 * sub     ecx, 3
 * jz      short loc_140C7191A
 * cmp     ecx, 0Ah
 * jz      loc_140C7199C
 * mov     eax, 30h ; '0'
 * jmp     loc_140C719B1
 * mov     ecx, [r13+20h]
 * mov     edx, [r13+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C719B1
 * mov     eax, [r13+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rbx
 * mul     rcx
 * movzx   eax, word ptr [r13+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, edi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C719B1
 * movzx   eax, word ptr [r13+28h]
 * jmp     short loc_140C71986
 * mov     eax, [r13+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C719B1
 * movzx   eax, word ptr [r13+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C719B1
 * mov     eax, [r13+18h]
 * add     eax, edi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C719B1
 * mov     ecx, [r13+10h]
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     r13, rax
 * sub     r10, r15
 * jnz     loc_140C718D6
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edx, [r10+28h]
 * mov     [rsp+8B0h+var_860], r13
 * mov     ebx, 0FFFFFFFFh
 * mov     eax, r13d
 * mov     dword ptr [rbp+7B0h+var_750], r15d
 * sub     eax, r8d
 * mov     dword ptr [rbp+7B0h+var_750+4], r9d
 * mov     [rbp+7B0h+var_748], eax
 * mov     r10d, [r13+0]
 * mov     [rsp+8B0h+var_850], r10d
 * cmp     r10d, 1Eh
 * jg      loc_140C795E0
 * jz      loc_140C78D43
 * mov     eax, 0Fh
 * cmp     r10d, eax
 * jg      loc_140C73D95
 * jz      loc_140C73AA9
 * mov     ecx, r10d
 * test    r10d, r10d
 * jz      loc_140C73775
 * sub     ecx, 1
 * jz      loc_140C7E3EA
 * sub     ecx, 3
 * jz      loc_140C73337
 * sub     ecx, 1
 * jz      loc_140C72D8A
 * sub     ecx, edi
 * jz      loc_140C72B66
 * sub     ecx, 1
 * jz      loc_140C723F7
 * sub     ecx, edi
 * jz      loc_140C72035
 * cmp     ecx, 3
 * jnz     loc_140C7C0DB
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C71A93
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C71A88
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C71B14
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C71ABB
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_338], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C71AB6
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C71B3B
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C71B25
 * test    r8d, r8d
 * jz      short loc_140C71B5E
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C71B45
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C71B65
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C71B63
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C71C5A
 * lock or [rsp+8B0h+var_8B0], r12d
 * mov     eax, [r13+18h]
 * test    dl, al
 * jz      short loc_140C71B9A
 * mov     rax, [rsi+578h]
 * mov     cl, [rax]
 * test    cl, cl
 * jnz     loc_140C71C5A
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C71CF4
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C71CF4
 * mov     r13, cr8
 * mov     cr8, rdi
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+8B0h+var_840], rax
 * lea     rax, [r14-1]
 * mov     [rsp+8B0h+var_858], rax
 * movzx   r12d, r13b
 * mov     r15d, r12d
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C71C27
 * mov     eax, 1
 * cmp     r13b, al
 * ja      short loc_140C71C32
 * movzx   r15d, r13b
 * mov     cr8, r15
 * mov     al, [r14]
 * mov     cr8, rdi
 * jmp     short loc_140C71BF4
 * mov     r15, r12
 * test    eax, eax
 * js      loc_140C71CE8
 * mov     rax, [rsp+8B0h+var_858]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r14, rcx
 * mov     [rsp+8B0h+var_858], rax
 * cmp     rax, [rsp+8B0h+var_840]
 * jnz     short loc_140C71BED
 * mov     cr8, r15
 * mov     r13, [rsp+8B0h+var_860]
 * xor     r12d, r12d
 * mov     ebx, 1
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      loc_140C7F0FB
 * mov     r8d, [r13+10h]
 * test    r8d, r8d
 * jz      loc_140C7F0FB
 * mov     rdx, [r13+8]
 * lea     r9, [rbp+7B0h+var_318]
 * mov     rcx, rsi
 * call    sub_140578B7C
 * mov     edx, 10h
 * lea     r8, [r13+1Ch]
 * lea     r9, [rbp+7B0h+var_318]
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     loc_140C71E3C
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C71C9F
 * test    edx, edx
 * jz      loc_140C72023
 * mov     cl, [r9]
 * add     r9, rbx
 * mov     al, [r8]
 * add     r8, rbx
 * cmp     cl, al
 * jnz     loc_140C71E3C
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140C71CC6
 * jmp     loc_140C72023
 * mov     cr8, r12
 * mov     r13, [rsp+8B0h+var_860]
 * xor     r12d, r12d
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C71D11
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     ebx, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C71C5F
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C71C5F
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C71C5F
 * test    bl, cl
 * jz      loc_140C71C5F
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C71DDC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C71DBB
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C71C5F
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C71E27
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C71C5F
 * lock or [rsp+8B0h+var_8B0], r12d
 * mov     eax, [r13+18h]
 * test    bl, al
 * jz      short loc_140C71E5A
 * mov     rax, [rsi+578h]
 * mov     cl, [rax]
 * test    cl, cl
 * jnz     loc_140C72023
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C71F06
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C71F06
 * mov     r14, cr8
 * mov     rbx, rdx
 * lea     r12, [rcx-1]
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r12, rdx
 * or      r12, 0FFFh
 * lea     r15, [rbx-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C71ED2
 * mov     eax, 1
 * cmp     r14b, al
 * ja      short loc_140C71ED6
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     al, [rbx]
 * jmp     short loc_140C71EA0
 * test    eax, eax
 * js      short loc_140C71EF6
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r15, rax
 * cmp     r15, r12
 * jnz     short loc_140C71EA4
 * movzx   eax, r14b
 * mov     cr8, rax
 * xor     r12d, r12d
 * jmp     loc_140C72023
 * movzx   eax, r14b
 * mov     cr8, rax
 * xor     r12d, r12d
 * lea     ebx, [r12+1]
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C72023
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C72023
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C72023
 * test    bl, cl
 * jz      loc_140C72023
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C71FCC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C71FAB
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C72023
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C72013
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     eax, [r13+10h]
 * shl     eax, 4
 * add     [rsi+848h], eax
 * jmp     loc_140C7F0FB
 * mov     r15d, [rsi+844h]
 * lea     rax, [r13+30h]
 * mov     r12d, [r13+1Ch]
 * shl     r15, 4
 * shl     r12, 4
 * add     r15, rax
 * add     r12, rax
 * mov     [rsp+8B0h+var_858], r12
 * xor     r10d, r10d
 * cmp     [r15], r10d
 * jl      loc_140C72322
 * mov     r13, [r15+8]
 * mov     r14d, [r15+4]
 * mov     r8, r13
 * add     [rsi+848h], r14d
 * mov     rax, r13
 * mov     r9d, [rsi+834h]
 * mov     r11, [rsi+838h]
 * lea     rcx, [r14+r13]
 * mov     [rbp+7B0h+var_828], r13
 * cmp     r13, rcx
 * jnb     short loc_140C720A3
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C72098
 * mov     r10d, r14d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C72126
 * mov     edi, 1
 * mov     rsi, 7010008004002001h
 * mov     r12d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdi
 * jnz     short loc_140C720CC
 * mov     rcx, r8
 * sub     rcx, r13
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_340], rdx
 * xor     rdx, rax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, edi
 * add     r10d, r12d
 * jnz     short loc_140C720C7
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r10+2]
 * mov     r12, [rsp+8B0h+var_858]
 * mov     edx, r14d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C72152
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C7213D
 * xor     r10d, r10d
 * test    edx, edx
 * jz      short loc_140C72175
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r11
 * rol     rbx, cl
 * add     edx, edi
 * jnz     short loc_140C7215E
 * lea     edi, [rdx+2]
 * mov     rax, rbx
 * jmp     short loc_140C7217C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7217A
 * mov     eax, [r15]
 * btr     ebx, 1Fh
 * btr     eax, 1Fh
 * cmp     ebx, eax
 * jz      loc_140C723A8
 * mov     rcx, r14
 * test    r14d, r14d
 * jz      loc_140C7222A
 * mov     eax, [rsi+9DCh]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      short loc_140C7222A
 * mov     r12, cr8
 * mov     r14, r13
 * lea     rax, [r13-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rcx
 * or      rax, 0FFFh
 * mov     [rsp+8B0h+var_840], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7220E
 * mov     eax, 1
 * cmp     r12b, al
 * ja      loc_140C722FB
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C721D7
 * xor     r10d, r10d
 * test    eax, eax
 * jns     loc_140C722FE
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     r13, [rbp+7B0h+var_828]
 * mov     r12, [rsp+8B0h+var_858]
 * mov     eax, [r15]
 * btr     eax, 1Fh
 * cmp     [rsi+918h], r10d
 * jnz     loc_140C723A8
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r10d
 * jnz     loc_140C723A8
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     r8d, 1
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C723AD
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C723AD
 * test    r8b, cl
 * jz      loc_140C723AD
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7234D
 * xor     r10d, r10d
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rsp+8B0h+var_840]
 * jnz     loc_140C721DB
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     r12, [rsp+8B0h+var_858]
 * mov     rdx, [rsp+8B0h+var_860]
 * jmp     loc_140C723B3
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7232C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C723A5
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], eax
 * jnz     short loc_140C72395
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * xor     r10d, r10d
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r11d, 1000h
 * add     r15, 10h
 * cmp     r15, r12
 * jnb     short loc_140C723D1
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jl      loc_140C7205A
 * cmp     r15, r12
 * mov     ecx, 844h
 * jnz     short loc_140C723DD
 * mov     r15d, r10d
 * jmp     short loc_140C723E8
 * lea     rax, [rdx+30h]
 * sub     r15, rax
 * sar     r15, 4
 * mov     rax, rsi
 * mov     [rax+rcx], r15d
 * xor     r12d, r12d
 * jmp     loc_140C7F101
 * mov     rbx, [r13+18h]
 * mov     r8, 0A3A03F5891C8B4E8h
 * mov     rdx, [rsi+700h]
 * mov     rcx, [rsi+730h]
 * add     rdx, rbx
 * movzx   eax, word ptr [r13+22h]
 * cmp     [rdx+rcx], ax
 * mov     rdx, 0B3B74BDEE4453415h
 * jz      loc_140C7254C
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7254C
 * lea     rax, [rsi+r8]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7254C
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7254C
 * test    r15b, cl
 * jz      loc_140C7254C
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C724E1
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C724C0
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C72538
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C72528
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     r8, 0A3A03F5891C8B4E8h
 * mov     rdx, 0B3B74BDEE4453415h
 * movzx   eax, word ptr [r13+22h]
 * test    [rsi+738h], ax
 * jnz     loc_140C7267A
 * mov     rcx, [rsi+708h]
 * add     rcx, rbx
 * cmp     [rcx], rcx
 * jz      loc_140C7267A
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7267A
 * lea     rax, [rsi+r8]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7267A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7267A
 * test    r15b, cl
 * jz      loc_140C7267A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C72623
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C72602
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7267A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7266A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C726B6
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C726AB
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C72737
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C726DE
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_370], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C726D9
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C7275E
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C72748
 * test    r8d, r8d
 * jz      short loc_140C72781
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C72768
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C72788
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C72786
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C7285A
 * cmp     [r13+0], eax
 * jnz     short loc_140C727AD
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C72989
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C72989
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+8B0h+var_858], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C72833
 * test    r12d, r12d
 * jnz     loc_140C7297C
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140C7283B
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C727F7
 * test    eax, eax
 * js      loc_140C7297C
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rsp+8B0h+var_858]
 * jnz     short loc_140C727FB
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * xor     r12d, r12d
 * mov     ebx, 1
 * mov     r14, 0B3B74BDEE4453415h
 * mov     r15, 0A3A03F5891C8B4E8h
 * lea     rax, [r13+30h]
 * xor     r9d, r9d
 * mov     [rbp+7B0h+var_588], rax
 * lea     rcx, [rbp+7B0h+var_590]
 * movzx   eax, word ptr [r13+20h]
 * xor     r8d, r8d
 * mov     [rbp+7B0h+var_590], ax
 * xor     edx, edx
 * mov     [rbp+7B0h+var_58E], ax
 * lea     rax, [rbp+7B0h+var_6C8]
 * mov     [rsp+8B0h+var_878], rax
 * mov     rax, [rsi+500h]
 * mov     [rsp+8B0h+var_880], r12
 * mov     byte ptr [rsp+8B0h+var_888], r12b
 * mov     [rsp+8B0h+BugCheckParameter4], rax
 * mov     rax, [rsi+1F8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140C7F0FB
 * mov     rcx, [rbp+7B0h+var_6C8]
 * cmp     rcx, [r13+18h]
 * jz      loc_140C72B55
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C72B55
 * lea     rax, [rsi+r15]
 * mov     [rsi+920h], rax
 * lea     rax, [r14+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C72B4E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C72B4E
 * test    bl, cl
 * jz      loc_140C72B4E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     loc_140C72AF7
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C729A9
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7285D
 * mov     r15, 0A3A03F5891C8B4E8h
 * mov     r14, 0B3B74BDEE4453415h
 * mov     ebx, 1
 * lea     rax, [rsi+r15]
 * mov     [rsi+920h], rax
 * lea     rax, [r14+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C72876
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C72876
 * test    bl, cl
 * jz      loc_140C72876
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C72A76
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C72A55
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C72876
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C72AC1
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C72876
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C72AD6
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C72B4E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C72B3E
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rcx, [rbp+7B0h+var_6C8]
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * jmp     loc_140C7F0FB
 * mov     rax, [rsi+1B0h]
 * lea     rcx, [rbp+7B0h+var_308]
 * mov     edx, [r13+1Ch]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+7B0h+var_2F8]
 * lea     rcx, [rbp+7B0h+var_308]
 * call    KeGuardDispatchICall
 * mov     ebx, r12d
 * cmp     [r13+18h], r12d
 * jbe     loc_140C72D6B
 * mov     eax, ebx
 * lea     r8, [rax+rax*2]
 * mov     r9d, [r13+r8*8+40h]
 * test    [rsi+89Bh], dil
 * jz      short loc_140C72BDB
 * mov     eax, 0C0000082h
 * cmp     r9d, eax
 * jnz     short loc_140C72BDB
 * mov     eax, gs:1A4h
 * cmp     eax, [rsi+910h]
 * jnz     short loc_140C72BDB
 * mov     rdx, [rsi+908h]
 * jmp     short loc_140C72BE7
 * mov     ecx, r9d
 * rdmsr
 * shl     rdx, 20h
 * or      rdx, rax
 * mov     rcx, [r13+r8*8+30h]
 * mov     r8, [r13+r8*8+38h]
 * and     rdx, rcx
 * cmp     rdx, r8
 * jz      loc_140C72D40
 * mov     ecx, [r13+1Ch]
 * shl     rcx, 20h
 * or      rcx, r9
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C72D5E
 * mov     rax, [rsi+588h]
 * xor     r8, rdx
 * mov     [rax+18h], r8
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C72D5E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C72D5E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C72D5E
 * test    r15b, cl
 * jz      loc_140C72D5E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C72CE7
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C72CC6
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C72D5E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C72D2E
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C72D5E
 * test    dword ptr [rsi+9DCh], 200h
 * jz      short loc_140C72D5E
 * cmp     rcx, 0FFFFFFFFFFFFFFFFh
 * jnz     short loc_140C72D5E
 * mov     rax, rdx
 * mov     ecx, r9d
 * shr     rdx, 20h
 * wrmsr
 * add     ebx, r15d
 * cmp     ebx, [r13+18h]
 * jb      loc_140C72BA4
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+7B0h+var_2F8]
 * call    KeGuardDispatchICall
 * mov     eax, [r13+18h]
 * shl     eax, 0Fh
 * jmp     loc_140C7C6DB
 * mov     ecx, [rsi+850h]
 * test    r15b, cl
 * jz      loc_140C7F3A3
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140C72DBB
 * mov     r14d, r12d
 * and     ecx, 3
 * cmp     cl, 3
 * setz    r14b
 * mov     dword ptr [rbp+7B0h+arg_8], r14d
 * jmp     short loc_140C72E0B
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+7B0h+var_390], rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * mov     edx, r12d
 * cmp     rcx, rax
 * setz    dl
 * mov     dword ptr [rbp+7B0h+arg_8], edx
 * mov     rax, [rsi+188h]
 * mov     r13d, r12d
 * mov     rbx, [rsi+540h]
 * mov     [rbp+7B0h+var_830], r12d
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140C72E44
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140C72E44
 * mov     r14d, r15d
 * shl     r14b, cl
 * jmp     short loc_140C72E5C
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r14b, 80h
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140C72EA1
 * mov     rax, [rsi+6C8h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6E0h]
 * lock or [rcx+rax], r14b
 * mov     rdx, [rdx]
 * add     r13d, r15d
 * cmp     rdx, r8
 * jnz     short loc_140C72E7C
 * mov     [rbp+7B0h+var_830], r13d
 * mov     rax, [rsi+548h]
 * mov     r15d, 4
 * mov     r13d, dword ptr [rbp+7B0h+arg_8]
 * mov     rdi, [rax]
 * mov     rax, [rsi+740h]
 * mov     ebx, [rax+rdi]
 * mov     [rsp+8B0h+var_858], rbx
 * mov     rax, [rsi+110h]
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     r12, rax
 * test    rax, rax
 * jz      loc_140C732CB
 * mov     rax, [rsi+118h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * mov     al, [rax]
 * and     al, 7Fh
 * cmp     al, 3
 * jnz     loc_140C73063
 * mov     rax, [rsi+6C8h]
 * test    [rbx+rax], r14b
 * jnz     loc_140C7304E
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E8h], ecx
 * jz      loc_140C7304E
 * xor     r11d, r11d
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7304E
 * mov     rcx, [rsp+8B0h+var_860]
 * lea     edx, [r11+1]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7304E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7304E
 * test    dl, cl
 * jz      loc_140C7304E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C72FF7
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C72FD6
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7304E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7303E
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+6C8h]
 * mov     cl, r14b
 * not     cl
 * lock and [rbx+rax], cl
 * jmp     loc_140C732B4
 * xor     r11d, r11d
 * cmp     al, 6
 * jnz     loc_140C7318A
 * test    r13d, r13d
 * jz      loc_140C732B4
 * mov     rcx, [rsi+690h]
 * mov     rax, [rbx+rcx+20h]
 * cmp     rax, [rsi+328h]
 * jz      short loc_140C73095
 * cmp     rax, [rsi+330h]
 * jnz     short loc_140C730B5
 * mov     rax, [rsi+338h]
 * cmp     [rbx+rcx+30h], rax
 * jnz     short loc_140C730B5
 * mov     rax, [rsi+340h]
 * cmp     [rbx+rcx+28h], rax
 * jz      loc_140C732B4
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C732B4
 * mov     rcx, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     ebx, 1
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C732B4
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C732B4
 * test    bl, cl
 * jz      loc_140C732B4
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C73180
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7315F
 * jmp     loc_140C73262
 * test    al, al
 * jz      loc_140C732B4
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C732B4
 * mov     rcx, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     ebx, 1
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C732B4
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C732B4
 * test    bl, cl
 * jz      loc_140C732B4
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7325D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7323C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C732B4
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C732A4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     r9d, 100h
 * xor     edx, edx
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+130h]
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     rbx, [rsp+8B0h+var_858]
 * add     r15, 4
 * cmp     r15, rbx
 * jb      loc_140C72EC7
 * mov     r13d, [rbp+7B0h+var_830]
 * mov     edi, 2
 * cmp     r14b, 80h
 * jnz     short loc_140C732FC
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * shr     rbx, 2
 * add     r13d, ebx
 * shl     r13d, 8
 * add     [rsi+848h], r13d
 * xor     r12d, r12d
 * jmp     loc_140C7F0FB
 * mov     eax, [rsi+850h]
 * test    r15b, al
 * jnz     loc_140C7F3A3
 * mov     rax, [rsi+188h]
 * mov     r13d, r12d
 * mov     rbx, [rsi+540h]
 * mov     dword ptr [rsp+8B0h+var_848], r12d
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140C7337D
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140C7337D
 * shl     r15b, cl
 * jmp     short loc_140C73395
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r15b, 80h
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * mov     [rbp+7B0h+var_830], r15d
 * call    KeGuardDispatchICall
 * mov     r12, [rsi+518h]
 * mov     r14, [r12]
 * cmp     r14, r12
 * jz      loc_140C7354C
 * mov     rdi, [rsp+8B0h+var_860]
 * mov     rbx, r14
 * sub     rbx, [rsi+6E0h]
 * cmp     r15b, 80h
 * jz      loc_140C73527
 * mov     rax, [rsi+6C8h]
 * test    [rbx+rax], r15b
 * jz      loc_140C73527
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E8h], ecx
 * jz      loc_140C73527
 * xor     r11d, r11d
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C73527
 * lea     ecx, [r11+1]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     rax, rbx
 * or      rax, rcx
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], ecx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C73527
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C73527
 * lea     eax, [r11+1]
 * test    al, cl
 * jz      loc_140C73527
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C734D0
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C734AF
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C73527
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C73517
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+6C8h]
 * lock or [rbx+rax], r15b
 * mov     r14, [r14]
 * inc     r13d
 * cmp     r14, r12
 * jnz     loc_140C733C3
 * mov     dword ptr [rsp+8B0h+var_848], r13d
 * mov     edi, 2
 * mov     rcx, [rsi+4F8h]
 * mov     rax, cr8
 * mov     [rsp+8B0h+var_858], rax
 * mov     eax, 0Ch
 * mov     cr8, rax
 * mov     rax, [rsi+158h]
 * lea     rdx, [rbp+7B0h+var_170]
 * call    KeGuardDispatchICall
 * mov     r13, [rsi+4F0h]
 * mov     r14, [r13+0]
 * cmp     r14, r13
 * jz      loc_140C7370B
 * mov     rdi, [rsp+8B0h+var_860]
 * mov     r12b, r15b
 * movzx   edx, r15b
 * not     r12b
 * mov     dword ptr [rbp+7B0h+arg_8], edx
 * xor     r15d, r15d
 * mov     rax, [rsi+6C8h]
 * mov     rbx, r14
 * sub     rbx, [rsi+6C0h]
 * movsx   ecx, byte ptr [rbx+rax]
 * test    edx, ecx
 * jnz     loc_140C736EA
 * cmp     [rsi+918h], r15d
 * jnz     loc_140C736EA
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r8d, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C736EA
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C736EA
 * test    r8b, cl
 * jz      loc_140C736EA
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7368A
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C73669
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C736E4
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rax, [rsi+0A80h]
 * cmp     [rsi+918h], r15d
 * jnz     short loc_140C736D4
 * mov     rcx, r8
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     edx, dword ptr [rbp+7B0h+arg_8]
 * mov     rax, [rsi+6C8h]
 * lock and [rbx+rax], r12b
 * mov     r14, [r14]
 * cmp     r14, r13
 * jnz     loc_140C735A4
 * mov     r15d, [rbp+7B0h+var_830]
 * mov     edi, 2
 * mov     rax, [rsi+198h]
 * lea     rcx, [rbp+7B0h+var_170]
 * call    KeGuardDispatchICall
 * movzx   eax, byte ptr [rsp+8B0h+var_858]
 * mov     cr8, rax
 * cmp     r15b, 80h
 * jnz     short loc_140C73742
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+8B0h+var_848]
 * shl     eax, 8
 * add     [rsi+848h], eax
 * jmp     loc_140C7332F
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C737B1
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C737A6
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C73832
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C737D9
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_288], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C737D4
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C73859
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C73843
 * test    r8d, r8d
 * jz      short loc_140C7387C
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C73863
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C73883
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C73881
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C7F395
 * cmp     [r13+0], eax
 * jnz     short loc_140C738A8
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C7395B
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C7395B
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+8B0h+var_858], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7392A
 * test    r12d, r12d
 * jnz     short loc_140C7394E
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140C7392E
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C738F2
 * test    eax, eax
 * js      short loc_140C7394E
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rsp+8B0h+var_858]
 * jnz     short loc_140C738F6
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     loc_140C723EF
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7397B
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r15d, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C73A49
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C73A28
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C7D354
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C73A94
 * xor     rcx, r8
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C7D354
 * mov     rax, [rsi+568h]
 * cmp     [rax+20h], r12
 * jz      loc_140C7F3A3
 * add     dword ptr [rsi+848h], 100h
 * mov     r15, [rsi+580h]
 * mov     rax, [rsi+2E0h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C7F0FB
 * mov     rax, [rsi+2E8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * mov     rax, [r13+18h]
 * test    rax, rax
 * jz      loc_140C73C35
 * cmp     rax, rbx
 * jz      loc_140C73D7E
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C73D7E
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C73D7E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C73D7E
 * test    dl, cl
 * jz      loc_140C73D7E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C73BD5
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C73BB4
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C73D7E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C73C20
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C73D7E
 * mov     eax, [rsi+9C0h]
 * mov     rcx, [rsi+9C8h]
 * test    rax, rax
 * jz      short loc_140C73C5C
 * lea     rdx, [rax-1]
 * add     rdx, rcx
 * cmp     rbx, rcx
 * jb      short loc_140C73C5C
 * cmp     rbx, rdx
 * jbe     loc_140C73D7A
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C73D7A
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C73D7A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C73D7A
 * test    dl, cl
 * jz      loc_140C73D7A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C73D23
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C73D02
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C73D7A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C73D6A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     [r13+18h], rbx
 * mov     rax, [rsi+2F0h]
 * mov     rdx, r14
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * jmp     loc_140C7F0FB
 * mov     ecx, r10d
 * sub     ecx, 15h
 * jz      loc_140C78BA3
 * sub     ecx, 3
 * jz      loc_140C75AF8
 * sub     ecx, 1
 * jz      loc_140C75626
 * sub     ecx, 1
 * jz      loc_140C75342
 * sub     ecx, 1
 * jz      loc_140C74FF7
 * sub     ecx, 1
 * jz      loc_140C743A3
 * cmp     ecx, 1
 * jnz     loc_140C7C0DB
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C73E13
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C73E08
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C73E94
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C73E3B
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_388], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C73E36
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C73EBB
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C73EA5
 * test    r8d, r8d
 * jz      short loc_140C73EDE
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C73EC5
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C73EE5
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C73EE3
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C74111
 * xor     r11d, r11d
 * cmp     [r13+0], r11d
 * jnz     short loc_140C73F0D
 * cmp     [r13+18h], r11d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C73FCD
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C73FCD
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+8B0h+var_858], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C73F91
 * test    r12d, r12d
 * jnz     short loc_140C73FC0
 * lea     eax, [r11+1]
 * cmp     r15b, al
 * ja      short loc_140C73F95
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C73F57
 * test    eax, eax
 * js      short loc_140C73FC0
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rsp+8B0h+var_858]
 * jnz     short loc_140C73F5B
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     r15d, 1
 * jmp     loc_140C7411D
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C73FEA
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r15d, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C74117
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C74117
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C74117
 * test    r15b, cl
 * jz      loc_140C74117
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C740B8
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C74097
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C74117
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C740FF
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C74117
 * mov     r15d, 1
 * mov     r11d, 1000h
 * mov     eax, [r13+10h]
 * xor     ecx, ecx
 * mov     r12, [r13+8]
 * shr     eax, 4
 * mov     [rbp+7B0h+arg_8], r12
 * test    eax, eax
 * jz      loc_140C7439B
 * mov     rdi, [rsp+8B0h+var_860]
 * mov     r13d, eax
 * mov     [rsp+8B0h+var_858], r13
 * mov     rax, [r12]
 * lea     rdx, [rbp+7B0h+var_678]
 * mov     rbx, rdi
 * mov     r15, [rax]
 * mov     [rbp+7B0h+var_678], rcx
 * mov     rcx, r15
 * mov     rax, [rsi+318h]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C74372
 * lea     r12d, [rcx+6]
 * xor     r13d, r13d
 * mov     rdi, 0B3B74BDEE4453415h
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+7B0h+var_380]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C7433D
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [rax+1]
 * jz      short loc_140C74201
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * mov     r8, r12
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140C741C8
 * test    edx, edx
 * jz      short loc_140C741FA
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140C741E7
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], r13d
 * jnz     loc_140C7433D
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * lea     rax, [rbx+rdi]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7433D
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7433D
 * test    r9b, cl
 * jz      loc_140C7433D
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C742E6
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C742C5
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7433D
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r13d
 * jnz     short loc_140C7432D
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+318h]
 * lea     rdx, [rbp+7B0h+var_678]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140C7418C
 * mov     r12, [rbp+7B0h+arg_8]
 * xor     ecx, ecx
 * mov     r13, [rsp+8B0h+var_858]
 * mov     rdi, [rsp+8B0h+var_860]
 * add     r12, 10h
 * mov     r15d, 1
 * sub     r13, r15
 * mov     [rbp+7B0h+arg_8], r12
 * mov     [rsp+8B0h+var_858], r13
 * jnz     loc_140C74146
 * lea     edi, [r15+1]
 * mov     r11d, 1000h
 * xor     r12d, r12d
 * jmp     loc_140C7F3A3
 * mov     r8d, [r13+10h]
 * test    r8d, r8d
 * jnz     loc_140C74A8A
 * lea     rax, [r13+30h]
 * xor     r9d, r9d
 * mov     [rbp+7B0h+var_578], rax
 * lea     rcx, [rbp+7B0h+var_580]
 * movzx   eax, word ptr [r13+28h]
 * xor     r8d, r8d
 * mov     [rbp+7B0h+var_580], ax
 * xor     edx, edx
 * mov     [rbp+7B0h+var_57E], ax
 * lea     rax, [rbp+7B0h+var_760]
 * mov     [rsp+8B0h+var_878], rax
 * mov     rax, [rsi+508h]
 * mov     [rsp+8B0h+var_880], r12
 * mov     byte ptr [rsp+8B0h+var_888], r12b
 * mov     [rsp+8B0h+BugCheckParameter4], rax
 * mov     rax, [rsi+1F8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140C7D354
 * mov     rax, [rbp+7B0h+var_760]
 * mov     ecx, [rax+10h]
 * mov     eax, 10h
 * test    al, cl
 * jnz     short loc_140C74435
 * mov     rax, [rsi+1F0h]
 * mov     rcx, [rbp+7B0h+var_760]
 * call    KeGuardDispatchICall
 * jmp     loc_140C7D354
 * mov     rcx, [rsi+1F8h]
 * lea     rdx, [rbp+7B0h+var_158]
 * mov     rax, [rsi+210h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbp+7B0h+var_150]
 * test    rax, rax
 * jz      short loc_140C74486
 * mov     r12, rax
 * mov     [rbp+7B0h+var_730], rax
 * mov     rax, [rsi+208h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * xor     r15d, r15d
 * test    rax, rax
 * jz      short loc_140C74490
 * mov     r14d, [rax+50h]
 * mov     [rbp+7B0h+var_770], r14d
 * jmp     short loc_140C74494
 * mov     r12, [rbp+7B0h+var_730]
 * xor     r15d, r15d
 * mov     r14d, [rbp+7B0h+var_770]
 * mov     rcx, [r13+18h]
 * lea     rdx, [rbp+7B0h+var_188]
 * mov     rax, [rsi+210h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbp+7B0h+var_180]
 * test    rax, rax
 * jz      short loc_140C744DF
 * mov     rbx, rax
 * mov     [rbp+7B0h+var_728], rax
 * mov     rax, [rsi+208h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140C744E6
 * mov     r9d, [rax+50h]
 * mov     [rbp+7B0h+var_798], r9d
 * jmp     short loc_140C744EA
 * mov     rbx, [rbp+7B0h+var_728]
 * mov     r9d, [rbp+7B0h+var_798]
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jb      short loc_140C74508
 * mov     rax, [rbp+7B0h+var_760]
 * add     rax, 70h ; 'p'
 * mov     [r13+8], rax
 * mov     dword ptr [r13+10h], 0E0h
 * mov     rcx, [rbp+7B0h+var_760]
 * mov     dl, r15b
 * mov     r10d, r14d
 * movzx   eax, dl
 * mov     r8, [rcx+rax*8+70h]
 * test    r14d, r14d
 * jz      short loc_140C74531
 * lea     rax, [r12-1]
 * add     rax, r10
 * cmp     r8, r12
 * jb      short loc_140C74531
 * cmp     r8, rax
 * jbe     short loc_140C74556
 * mov     eax, r9d
 * test    r9d, r9d
 * jz      loc_140C74942
 * lea     r9, [rbx-1]
 * add     r9, rax
 * cmp     r8, rbx
 * jb      loc_140C74942
 * cmp     r8, r9
 * ja      loc_140C74942
 * mov     r9d, [rbp+7B0h+var_798]
 * add     dl, 1
 * cmp     dl, 1Ch
 * jb      short loc_140C74512
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jnb     short loc_140C7457D
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * jmp     loc_140C7332F
 * mov     r14, [r13+8]
 * mov     r9d, [r13+10h]
 * mov     r10, r14
 * add     [rsi+848h], r9d
 * mov     rax, r14
 * mov     r11d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r9]
 * cmp     r14, rcx
 * jnb     short loc_140C745B9
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C745AE
 * mov     ebx, r9d
 * mov     r8, r15
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140C74639
 * mov     edi, 1
 * mov     esi, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C745DF
 * mov     rcx, r10
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rbp+7B0h+var_378], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     ebx, esi
 * jnz     short loc_140C745DA
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rbx+2]
 * mov     r12, [rbp+7B0h+var_730]
 * and     r9d, 7Fh
 * mov     ebx, 1
 * cmp     r9d, 8
 * jb      short loc_140C74665
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140C7464F
 * test    r9d, r9d
 * jz      short loc_140C74688
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rbx
 * rol     r8, cl
 * add     r9d, edi
 * jnz     short loc_140C7466F
 * lea     edi, [r9+2]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140C7469B
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C74694
 * btr     r8d, 1Fh
 * mov     r10d, r9d
 * mov     [r13+14h], r8d
 * mov     rax, [rbp+7B0h+var_760]
 * mov     r14, [rax+50h]
 * test    r14, r14
 * jz      short loc_140C74731
 * mov     r10d, [r14]
 * mov     dl, r9b
 * lea     r8d, [r10-8]
 * shr     r8d, 3
 * test    r8d, r8d
 * jz      short loc_140C74731
 * mov     r11d, [rbp+7B0h+var_770]
 * mov     rbx, [rbp+7B0h+var_728]
 * mov     r15d, [rbp+7B0h+var_798]
 * movzx   eax, dl
 * mov     rcx, [r14+rax*8+8]
 * test    rcx, rcx
 * jz      short loc_140C74726
 * test    r11, r11
 * jz      short loc_140C746FE
 * lea     rax, [r11-1]
 * add     rax, r12
 * cmp     rcx, r12
 * jb      short loc_140C746FE
 * cmp     rcx, rax
 * jbe     short loc_140C74726
 * mov     rax, r15
 * test    r15d, r15d
 * jz      loc_140C747EC
 * lea     r9, [rbx-1]
 * add     r9, rax
 * cmp     rcx, rbx
 * jb      loc_140C747EC
 * cmp     rcx, r9
 * ja      loc_140C747EC
 * xor     r9d, r9d
 * add     dl, 1
 * movzx   eax, dl
 * cmp     eax, r8d
 * jb      short loc_140C746DB
 * add     [rsi+848h], r10d
 * mov     r9, r14
 * mov     r11d, [rsi+834h]
 * mov     rax, r14
 * mov     r15, [rsi+838h]
 * mov     ecx, r10d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140C74767
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7475C
 * mov     ebx, r10d
 * xor     r12d, r12d
 * shr     ebx, 7
 * mov     r8, r15
 * test    ebx, ebx
 * jz      loc_140C748D7
 * lea     edi, [r12+1]
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C7478F
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_368], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     ebx, edx
 * jnz     short loc_140C7478A
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rbx+2]
 * jmp     loc_140C748DC
 * mov     [r13+20h], rcx
 * xor     r12d, r12d
 * mov     rax, [rsi+588h]
 * lea     r15d, [r12+1]
 * mov     [rax], r13
 * mov     dword ptr [rax+10h], 30h ; '0'
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C748CD
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C748AC
 * jmp     loc_140C73A4E
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 7Fh
 * mov     r15d, 1
 * cmp     r10d, 8
 * jb      short loc_140C74909
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C748F3
 * test    r10d, r10d
 * jz      short loc_140C74923
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r15
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140C7490E
 * mov     rax, r8
 * jmp     short loc_140C7492B
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C74928
 * btr     r8d, 1Fh
 * mov     [r13+2Ch], r8d
 * jmp     loc_140C7D354
 * bt      dword ptr [rsi+9D8h], 1Dh
 * mov     r15d, 1
 * jnb     short loc_140C749A0
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [r15+2Fh]
 * lea     r9d, [r15+5]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r9, r15
 * jnz     short loc_140C74961
 * xor     r12d, r12d
 * test    edx, edx
 * jz      short loc_140C74997
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r13+0]
 * add     r13, r15
 * mov     [rcx], al
 * add     rcx, r15
 * add     edx, edi
 * jnz     short loc_140C74984
 * lea     edi, [rdx+2]
 * mov     r13, [rsi+0AC8h]
 * jmp     short loc_140C749A3
 * xor     r12d, r12d
 * mov     [r13+20h], r8
 * mov     rax, [rsi+588h]
 * mov     [rax], r13
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C74A80
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C74A5F
 * jmp     loc_140C73A4E
 * mov     r14, [r13+8]
 * add     [rsi+848h], r8d
 * mov     r9, r14
 * mov     r10d, [rsi+834h]
 * mov     rax, r14
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C74AC2
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C74AB7
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C74B43
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C74AEA
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_4B0], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C74AE5
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C74B6A
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C74B54
 * test    r8d, r8d
 * jz      short loc_140C74B8D
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C74B74
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C74B94
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C74B92
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C74C66
 * cmp     [r13+0], eax
 * jnz     short loc_140C74BB9
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C74D9E
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C74D9E
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+8B0h+var_858], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C74C3F
 * test    r12d, r12d
 * jnz     loc_140C74D91
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140C74C47
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C74C03
 * test    eax, eax
 * js      loc_140C74D91
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rsp+8B0h+var_858]
 * jnz     short loc_140C74C07
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * xor     r12d, r12d
 * mov     edx, 1
 * mov     rax, [r13+8]
 * mov     r9d, r12d
 * add     rax, 0FFFFFFFFFFFFFF90h
 * mov     [rbp+7B0h+var_760], rax
 * mov     r14, [rax+50h]
 * test    r14, r14
 * jz      short loc_140C74C89
 * mov     r9d, [r14]
 * add     [rsi+848h], r9d
 * mov     r10, r14
 * mov     r11d, [rsi+834h]
 * mov     rax, r14
 * mov     r15, [rsi+838h]
 * mov     ecx, r9d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140C74CC0
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140C74CB5
 * mov     ebx, r9d
 * mov     r8, r15
 * shr     ebx, 7
 * test    ebx, ebx
 * jz      short loc_140C74D39
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140C74CE1
 * mov     rcx, r10
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_4A8], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     ebx, edi
 * jnz     short loc_140C74CDC
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r9d, 7Fh
 * mov     r15d, 1
 * cmp     r9d, 8
 * jb      short loc_140C74D66
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C74D50
 * test    r9d, r9d
 * jz      short loc_140C74D89
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, r15
 * rol     r8, cl
 * add     r9d, edi
 * jnz     short loc_140C74D70
 * lea     edi, [r9+2]
 * mov     rax, r8
 * jmp     loc_140C74EEE
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C74DC0
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     edx, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C74C6E
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C74C6E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C74C6E
 * test    dl, cl
 * jz      loc_140C74C6E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C74E8B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C74E6A
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C74C69
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C74ED6
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C74C69
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C74EEB
 * mov     eax, [r13+2Ch]
 * btr     r8d, 1Fh
 * cmp     r8d, eax
 * jz      loc_140C7D354
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     ecx, eax
 * mov     eax, r8d
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C74FED
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C74FCC
 * jmp     loc_140C73A4E
 * mov     eax, [rsi+850h]
 * test    r15b, al
 * jz      loc_140C7F3A3
 * mov     r14, [rsi+5A8h]
 * mov     rax, [rsi+188h]
 * mov     rbx, [rsi+540h]
 * mov     dword ptr [rsp+8B0h+var_848], r12d
 * mov     r12, [rsi+5A0h]
 * mov     [rbp+7B0h+var_828], r12
 * mov     [rsp+8B0h+var_858], r14
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140C75051
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140C75051
 * shl     r15b, cl
 * jmp     short loc_140C75069
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r15b, 80h
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * mov     [rbp+7B0h+var_818], r15d
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r9, [rsi+598h]
 * xor     r11d, r11d
 * mov     r12d, r11d
 * mov     [rsp+8B0h+var_840], r11
 * mov     r8, [r9]
 * cmp     r8, r9
 * jz      short loc_140C750FE
 * lea     edi, [r11+1]
 * lea     rdx, [r8-18h]
 * cmp     rdx, r14
 * jz      short loc_140C750EC
 * mov     rax, [rsi+748h]
 * mov     rdx, [rdx+rax]
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rdx+rax]
 * test    [rsi+6E8h], ecx
 * jnz     short loc_140C750E0
 * test    r12, r12
 * mov     rax, rdx
 * cmovnz  rax, rdi
 * mov     r12, rax
 * mov     rax, [rsi+6C8h]
 * lock or [rdx+rax], r15b
 * mov     r8, [r8]
 * cmp     r8, r9
 * jnz     short loc_140C750AD
 * mov     [rsp+8B0h+var_840], r12
 * mov     edi, 2
 * mov     r13, [rsi+518h]
 * mov     r14, [r13+0]
 * cmp     r14, r13
 * jz      loc_140C752C3
 * mov     r12d, dword ptr [rsp+8B0h+var_848]
 * mov     al, r15b
 * movzx   edx, r15b
 * not     al
 * mov     r15, [rsp+8B0h+var_858]
 * mov     dil, al
 * mov     [rbp+7B0h+var_830], edx
 * mov     rax, [rsi+6C8h]
 * mov     rbx, r14
 * sub     rbx, [rsi+6E0h]
 * movsx   ecx, byte ptr [rbx+rax]
 * test    edx, ecx
 * jnz     loc_140C75290
 * mov     rax, [rsi+6D8h]
 * mov     rcx, [rbx+rax]
 * test    rcx, rcx
 * jz      loc_140C75290
 * cmp     rcx, r15
 * jz      loc_140C75290
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C75290
 * mov     rcx, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     r8d, 1
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C75290
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C75290
 * test    r8b, cl
 * jz      loc_140C75290
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C75233
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C75212
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7528D
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7527A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * xor     r11d, r11d
 * mov     edx, [rbp+7B0h+var_830]
 * mov     rax, [rsi+6C8h]
 * lock and [rbx+rax], dil
 * mov     r14, [r14]
 * mov     eax, 1
 * add     r12d, eax
 * cmp     r14, r13
 * jnz     loc_140C7512B
 * mov     r15d, [rbp+7B0h+var_818]
 * lea     edi, [rax+1]
 * mov     dword ptr [rsp+8B0h+var_848], r12d
 * mov     r12, [rsp+8B0h+var_840]
 * jmp     short loc_140C752C8
 * mov     eax, 1
 * test    r12, r12
 * jz      short loc_140C7532B
 * cmp     r12, rax
 * jz      short loc_140C752E5
 * mov     rax, [rsi+6C8h]
 * mov     cl, r15b
 * not     cl
 * lock and [r12+rax], cl
 * jmp     short loc_140C7532B
 * mov     r10, [rsi+598h]
 * mov     r9, [r10]
 * cmp     r9, r10
 * jz      short loc_140C7532B
 * mov     rax, [rsp+8B0h+var_858]
 * lea     r8, [r9-18h]
 * cmp     r8, rax
 * jz      short loc_140C75323
 * mov     rax, [rsi+748h]
 * mov     dl, r15b
 * not     dl
 * mov     r8, [r8+rax]
 * mov     rax, [rsi+6C8h]
 * lock and [r8+rax], dl
 * mov     rax, [rsp+8B0h+var_858]
 * mov     r9, [r9]
 * cmp     r9, r10
 * jnz     short loc_140C752F9
 * mov     rax, [rsi+150h]
 * xor     edx, edx
 * mov     rcx, [rbp+7B0h+var_828]
 * call    KeGuardDispatchICall
 * jmp     loc_140C73727
 * mov     eax, [rsi+850h]
 * test    r15b, al
 * jnz     loc_140C7F3A3
 * mov     rax, [rsi+5A8h]
 * mov     r13d, r12d
 * mov     r15, [rsi+5A0h]
 * mov     rbx, [rsi+540h]
 * mov     [rsp+8B0h+var_858], rax
 * mov     rax, [rsi+188h]
 * mov     dword ptr [rbp+7B0h+arg_8], r12d
 * mov     [rsp+8B0h+var_840], r15
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140C753AB
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140C753AB
 * mov     r12d, 1
 * mov     r14d, r12d
 * shl     r14b, cl
 * jmp     short loc_140C753C9
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r14b, 80h
 * mov     r12d, 1
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r8, [rsi+518h]
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140C75411
 * mov     rax, [rsi+6C8h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6E0h]
 * lock or [rcx+rax], r14b
 * mov     rdx, [rdx]
 * add     r13d, r12d
 * cmp     rdx, r8
 * jnz     short loc_140C753E9
 * mov     dword ptr [rbp+7B0h+arg_8], r13d
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r12, [rsi+598h]
 * mov     r15, [r12]
 * cmp     r15, r12
 * jz      loc_140C755D2
 * mov     rax, [rsp+8B0h+var_858]
 * xor     r13d, r13d
 * mov     rdi, [rsp+8B0h+var_860]
 * mov     rcx, r15
 * sub     rcx, [rsi+750h]
 * cmp     rcx, rax
 * jz      loc_140C755BA
 * mov     rax, [rsi+748h]
 * mov     rbx, [rcx+rax]
 * mov     rax, [rsi+6C8h]
 * test    [rbx+rax], r14b
 * jnz     loc_140C755A5
 * mov     rax, [rsi+6D0h]
 * mov     ecx, [rbx+rax]
 * test    [rsi+6E8h], ecx
 * jz      loc_140C755A5
 * cmp     [rsi+918h], r13d
 * jnz     loc_140C755A5
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C755A5
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C755A5
 * test    dl, cl
 * jz      loc_140C755A5
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7554E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7552D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C755A5
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r13d
 * jnz     short loc_140C75595
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+6C8h]
 * mov     dl, r14b
 * not     dl
 * lock and [rbx+rax], dl
 * mov     rax, [rsp+8B0h+var_858]
 * mov     r15, [r15]
 * cmp     r15, r12
 * jnz     loc_140C75443
 * mov     r13d, dword ptr [rbp+7B0h+arg_8]
 * mov     edi, 2
 * mov     rax, [rsi+150h]
 * xor     edx, edx
 * mov     rcx, [rsp+8B0h+var_840]
 * call    KeGuardDispatchICall
 * cmp     r14b, 80h
 * jnz     short loc_140C75600
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * jmp     loc_140C73324
 * mov     rax, [rsi+380h]
 * xor     ebx, ebx
 * mov     r12, [rsi+528h]
 * mov     dword ptr [rbp+7B0h+arg_8], ebx
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_828], rax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     dl, r15b
 * mov     rax, [rsi+0F8h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     [rbp+7B0h+var_830], ebx
 * mov     rcx, [rax]
 * mov     r13d, [rcx]
 * lea     rdx, [rcx+10h]
 * mov     [rsp+8B0h+var_858], rdx
 * lea     rax, ds:0[r13*2]
 * add     rax, r13
 * lea     rax, [rdx+rax*8]
 * mov     [rsp+8B0h+var_840], rax
 * cmp     [rcx+0Ch], bl
 * jz      short loc_140C756C3
 * mov     rax, [r12]
 * mov     r13d, ebx
 * jmp     short loc_140C756BE
 * mov     rax, [rax]
 * add     r13d, r15d
 * cmp     rax, r12
 * jnz     short loc_140C756B8
 * mov     r8d, [rsi+830h]
 * lea     r15d, ds:0[r13*8]
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * mov     rbx, rdx
 * mov     [rbp+7B0h+var_4A0], rdx
 * xor     rbx, rax
 * and     ebx, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * lea     ecx, [rbx+1]
 * xor     rax, rdx
 * mov     [rbp+7B0h+var_498], rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r14, rdx
 * lea     edx, [rbx+r15]
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * test    rax, rax
 * jnz     short loc_140C75762
 * lea     eax, [r11+1]
 * add     [rsi+0A60h], eax
 * jmp     loc_140C758AE
 * mov     r10d, r14d
 * mov     r8, r11
 * cmp     r14d, 8
 * jb      short loc_140C757C0
 * mov     r9d, r14d
 * mov     edi, 1
 * shr     r9, 3
 * mov     rsi, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * add     r10d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_490], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, rdi
 * jnz     short loc_140C75784
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r9+2]
 * test    r10d, r10d
 * jz      short loc_140C75808
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbp+7B0h+var_488], rdx
 * xor     rdx, rax
 * mov     eax, 1
 * mov     [r8], dl
 * add     r8, rax
 * shr     rdx, 8
 * add     r10d, ecx
 * jnz     short loc_140C757F9
 * mov     r8d, r15d
 * sub     ebx, r14d
 * mov     eax, r14d
 * mov     r10d, 1
 * add     rax, r11
 * mov     r15, 7010008004002001h
 * add     r8, rax
 * cmp     ebx, 8
 * jb      short loc_140C75865
 * mov     r9d, ebx
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     ebx, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rbp+7B0h+var_480], rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r10
 * jnz     short loc_140C75833
 * test    ebx, ebx
 * jz      short loc_140C7589F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rbp+7B0h+var_478], rdx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r10
 * shr     rdx, 8
 * add     ebx, eax
 * jnz     short loc_140C75891
 * mov     ebx, r14d
 * mov     [rbp+7B0h+var_6B8], r11
 * add     rbx, r11
 * jnz     short loc_140C758BD
 * xor     r12d, r12d
 * mov     [rbp+7B0h+var_6B8], r12
 * jmp     loc_140C75A9A
 * mov     rdx, [r12]
 * mov     r14d, [rbp+7B0h+var_830]
 * cmp     rdx, r12
 * jz      short loc_140C75908
 * mov     eax, r14d
 * mov     r8, rdx
 * sub     r8, [rsi+758h]
 * cmp     r14d, r13d
 * jnb     short loc_140C758F7
 * mov     rax, [rsi+760h]
 * mov     ecx, r14d
 * add     r14d, r10d
 * mov     rax, [r8+rax]
 * mov     [rbx+rcx*8], rax
 * mov     eax, dword ptr [rbp+7B0h+arg_8]
 * mov     rdx, [rdx]
 * add     eax, r10d
 * mov     dword ptr [rbp+7B0h+arg_8], eax
 * cmp     rdx, r12
 * jnz     short loc_140C758CD
 * mov     rax, [rsi+3A0h]
 * mov     edx, r14d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+8B0h+var_858]
 * dec     r14d
 * mov     r12, [rsp+8B0h+var_840]
 * xor     r11d, r11d
 * mov     rdi, [rsp+8B0h+var_860]
 * mov     r10, [r15+8]
 * mov     r8d, r11d
 * mov     edx, r14d
 * test    r14d, r14d
 * js      short loc_140C75965
 * lea     ecx, [rdx+r8]
 * sar     ecx, 1
 * movsxd  rax, ecx
 * cmp     r10, [rbx+rax*8]
 * jnb     short loc_140C75956
 * test    ecx, ecx
 * jz      short loc_140C75965
 * lea     edx, [rcx-1]
 * jmp     short loc_140C75960
 * jbe     loc_140C75A85
 * lea     r8d, [rcx+1]
 * cmp     edx, r8d
 * jge     short loc_140C7593E
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C75A85
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rdi
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdi]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r10
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C75A85
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C75A85
 * test    dl, cl
 * jz      loc_140C75A85
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C75A2B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C75A0A
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C75A85
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C75A72
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * xor     r11d, r11d
 * add     r15, 18h
 * cmp     r15, r12
 * jb      loc_140C7592F
 * mov     edi, 2
 * xor     r12d, r12d
 * mov     rcx, [rsi+530h]
 * mov     rax, [rsi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+388h]
 * mov     rcx, [rbp+7B0h+var_828]
 * call    KeGuardDispatchICall
 * cmp     [rbp+7B0h+var_6B8], r12
 * jz      loc_140C7F0FB
 * mov     eax, dword ptr [rbp+7B0h+arg_8]
 * shl     eax, 9
 * add     [rsi+848h], eax
 * mov     rax, [rsi+108h]
 * mov     rcx, [rbp+7B0h+var_6B8]
 * jmp     loc_140C72B5C
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140C75B56
 * test    [rsi+9DCh], r11d
 * jnz     short loc_140C75B56
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * mov     [rbp+7B0h+var_470], rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 2
 * lea     eax, [rdx+rdx*4]
 * sub     ecx, eax
 * mov     [rsi+844h], ecx
 * mov     ecx, [rsi+844h]
 * test    ecx, ecx
 * jz      loc_140C78950
 * sub     ecx, 1
 * jz      loc_140C78716
 * sub     ecx, 1
 * jz      loc_140C784C8
 * sub     ecx, 1
 * jz      loc_140C76028
 * sub     ecx, 1
 * jz      loc_140C75DB6
 * cmp     ecx, 1
 * jnz     loc_140C78B92
 * mov     rbx, r13
 * mov     [rbp+7B0h+arg_10], 0FFh
 * mov     r13d, r12d
 * mov     r14d, r12d
 * mov     [rbp+7B0h+var_670], r12
 * jmp     loc_140C75D78
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+7B0h+var_468]
 * mov     rcx, [rbp+7B0h+var_6E8]
 * add     r13d, r15d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C75D78
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140C75C26
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [rax+6]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r15
 * jnz     short loc_140C75BED
 * test    edx, edx
 * jz      short loc_140C75C1F
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r15
 * mov     [rcx], al
 * add     rcx, r15
 * add     edx, esi
 * jnz     short loc_140C75C0C
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     rbx, [rsi+0AC8h]
 * mov     rax, [rbp+7B0h+var_6E8]
 * mov     [rbx+18h], rax
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rcx, [rsi+588h]
 * mov     rax, [rbp+7B0h+var_6E8]
 * mov     [rcx+8], rax
 * mov     dword ptr [rcx+14h], 1000h
 * mov     ecx, r14d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C75D78
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C75D78
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C75D78
 * test    r15b, cl
 * jz      loc_140C75D78
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C75D21
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C75D00
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C75D78
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C75D68
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+438h]
 * lea     r9, [rbp+7B0h+var_6E8]
 * lea     r8, [rbp+7B0h+arg_10]
 * mov     ecx, r14d
 * lea     rdx, [rbp+7B0h+var_670]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140C75BAD
 * add     r14d, r15d
 * cmp     r14d, 3
 * jb      loc_140C75BA1
 * jmp     loc_140C78B55
 * mov     rax, [rsi+320h]
 * xor     ecx, ecx
 * mov     r13d, r12d
 * mov     [rbp+7B0h+var_818], r12d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * test    rax, rax
 * jz      loc_140C78945
 * mov     rdi, [rsp+8B0h+var_860]
 * mov     [rbp+7B0h+var_668], r12
 * lea     rdx, [rbp+7B0h+var_668]
 * mov     rax, [rsi+318h]
 * mov     rcx, r15
 * mov     rbx, rdi
 * mov     r12d, 1
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C75FFB
 * xor     edi, edi
 * lea     r13d, [r12+5]
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+7B0h+var_460]
 * mov     rcx, r14
 * inc     r12d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C75FD0
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [rax+1]
 * jz      short loc_140C75E8D
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * mov     r8, r13
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140C75E54
 * test    edx, edx
 * jz      short loc_140C75E86
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140C75E73
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r15
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], edi
 * jnz     loc_140C75FD0
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C75FD0
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C75FD0
 * test    r9b, cl
 * jz      loc_140C75FD0
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C75F7A
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C75F59
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C75FD0
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], edi
 * jnz     short loc_140C75FC0
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+318h]
 * lea     rdx, [rbp+7B0h+var_668]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140C75E15
 * mov     r13d, [rbp+7B0h+var_818]
 * mov     rdi, [rsp+8B0h+var_860]
 * mov     rax, [rsi+320h]
 * add     r13d, r12d
 * mov     rcx, r15
 * mov     [rbp+7B0h+var_818], r13d
 * call    KeGuardDispatchICall
 * xor     r12d, r12d
 * mov     r15, rax
 * test    rax, rax
 * jnz     loc_140C75DDC
 * lea     edi, [rax+2]
 * jmp     loc_140C78945
 * test    dword ptr [rsi+9D8h], 20000000h
 * mov     r13, rsi
 * mov     rax, [rsi+4E8h]
 * mov     [rbp+7B0h+var_7D0], rsi
 * mov     rbx, [rax]
 * mov     [rbp+7B0h+var_7E8], rbx
 * jnz     loc_140C784C0
 * mov     rcx, [rsp+8B0h+var_860]
 * mov     rax, [rcx+28h]
 * test    rax, rax
 * jz      loc_140C761B2
 * mov     r13d, r15d
 * cmp     rbx, rax
 * jz      loc_140C78B5A
 * mov     [rcx+18h], rbx
 * mov     rax, [rsi+588h]
 * mov     [rax], rcx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], rbx
 * mov     [rax+14h], r11d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C78B5A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C78B5A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C78B5A
 * test    r15b, cl
 * jz      loc_140C78B5A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C76152
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C76131
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C78B5A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7619D
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C78B5A
 * test    rbx, rbx
 * jz      loc_140C784C0
 * mov     rax, [rsi+210h]
 * lea     rdx, [rbp+7B0h+var_220]
 * mov     rcx, rbx
 * mov     [rbp+7B0h+var_818], r15d
 * mov     [rbp+7B0h+var_790], rsi
 * call    KeGuardDispatchICall
 * mov     r15, [rbp+7B0h+BugCheckParameter2]
 * xor     r8d, r8d
 * mov     r14d, [rbp+7B0h+var_20C]
 * mov     r12, rax
 * mov     [rbp+7B0h+var_7D8], rax
 * mov     [rbp+7B0h+var_7FC], r14d
 * mov     [rbp+7B0h+var_7F0], r15
 * test    r15, r15
 * jnz     short loc_140C76218
 * test    dword ptr [rsi+9D8h], 100000h
 * jz      loc_140C82200
 * mov     ecx, 0C000007Bh
 * jmp     loc_140C78481
 * mov     ecx, 4
 * mov     [rbp+7B0h+var_720], r8
 * lea     rax, [rbp+7B0h+var_718]
 * mov     r9d, 0FFFFFFFFh
 * lea     edx, [rcx-3]
 * mov     [rax], r8b
 * add     rax, rdx
 * add     ecx, r9d
 * jnz     short loc_140C76234
 * mov     ebx, r8d
 * cmp     [rsi+82Ch], r8d
 * jbe     loc_140C76422
 * mov     ecx, [rbp+7B0h+var_718]
 * mov     edx, dword ptr [rbp+7B0h+var_720+4]
 * mov     r9d, dword ptr [rbp+7B0h+var_720]
 * mov     rax, [rsi+0AC0h]
 * mov     r10d, r8d
 * test    rax, rax
 * mov     r11, rsi
 * cmovnz  r11, rax
 * mov     r8d, [r11+828h]
 * add     r8, r11
 * test    r9d, r9d
 * jz      short loc_140C76292
 * cmp     edx, ebx
 * ja      short loc_140C76292
 * mov     r8d, ecx
 * mov     r10d, edx
 * add     r8, r11
 * cmp     r10d, ebx
 * jz      loc_140C763A7
 * mov     r9d, ebx
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     r9d, r10d
 * mov     r12d, 1
 * mov     r10d, ebx
 * mov     ecx, [r8]
 * sub     ecx, r12d
 * jz      loc_140C76379
 * sub     ecx, 6
 * jz      loc_140C7636B
 * sub     ecx, r12d
 * jz      loc_140C7635E
 * sub     ecx, edi
 * jz      short loc_140C76352
 * sub     ecx, 12h
 * jz      short loc_140C7634B
 * sub     ecx, edi
 * jz      short loc_140C7631F
 * sub     ecx, 3
 * jz      short loc_140C762F7
 * cmp     ecx, 0Ah
 * jz      loc_140C76379
 * mov     eax, 30h ; '0'
 * jmp     loc_140C7638E
 * mov     ecx, [r8+20h]
 * mov     edx, [r8+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C7638E
 * mov     eax, [r8+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rsi
 * mul     rcx
 * movzx   eax, word ptr [r8+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, edi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C7638E
 * movzx   eax, word ptr [r8+28h]
 * jmp     short loc_140C76363
 * mov     eax, [r8+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C7638E
 * movzx   eax, word ptr [r8+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C7638E
 * mov     eax, [r8+18h]
 * add     eax, edi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C7638E
 * mov     ecx, [r8+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     r8, rax
 * sub     r9, r12
 * jnz     loc_140C762B4
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     r15, [rbp+7B0h+var_7F0]
 * mov     r12, [rbp+7B0h+var_7D8]
 * mov     eax, 1
 * mov     edx, r10d
 * mov     r9d, eax
 * mov     dword ptr [rbp+7B0h+var_720], eax
 * mov     ecx, r8d
 * mov     dword ptr [rbp+7B0h+var_720+4], edx
 * sub     ecx, r11d
 * mov     r10d, r9d
 * mov     [rbp+7B0h+var_718], ecx
 * mov     eax, [r8]
 * cmp     eax, r10d
 * jz      short loc_140C763DF
 * cmp     eax, 0Ch
 * jz      short loc_140C763DF
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C763EB
 * cmp     [r8+8], r12
 * jnz     short loc_140C763EB
 * cmp     [r8+10h], r14d
 * jz      short loc_140C7640C
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r10d
 * ja      short loc_140C763F9
 * cmp     [r8+20h], r15
 * jz      short loc_140C7640C
 * add     ebx, r10d
 * cmp     ebx, [rsi+82Ch]
 * jnb     short loc_140C76422
 * xor     r8d, r8d
 * jmp     loc_140C76262
 * xor     r12d, r12d
 * mov     [rbp+7B0h+var_778], r8
 * test    r8, r8
 * jz      short loc_140C76429
 * mov     ecx, 0C000010Eh
 * jmp     loc_140C7847D
 * xor     r12d, r12d
 * mov     [rbp+7B0h+var_778], r12
 * mov     eax, [rbp+7B0h+var_7FC]
 * mov     rbx, [rsi+528h]
 * mov     [rbp+7B0h+var_830], eax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     r14d, 1
 * mov     rax, [rsi+0F8h]
 * mov     dl, r14b
 * call    KeGuardDispatchICall
 * mov     rdx, [rbx]
 * cmp     rdx, rbx
 * jz      short loc_140C764C5
 * mov     r9, [rsi+758h]
 * mov     r10, [rsi+760h]
 * mov     r11, [rsi+768h]
 * mov     rcx, rdx
 * sub     rcx, r9
 * mov     rax, [rcx+r10]
 * mov     r8d, [rcx+r11]
 * add     r8, rax
 * cmp     r15, rax
 * jb      short loc_140C764AC
 * cmp     r15, r8
 * jb      short loc_140C764B6
 * mov     rdx, [rdx]
 * cmp     rdx, rbx
 * jnz     short loc_140C76491
 * jmp     short loc_140C764C5
 * mov     rax, [rsi+0E8h]
 * mov     edx, r14d
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     rax, [rsi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140C7650D
 * mov     r8d, 9
 * lea     rcx, [rbp+7B0h+var_7D0]
 * mov     rdx, r15
 * call    sub_140C9383C
 * mov     r13, [rbp+7B0h+var_7D0]
 * mov     ecx, eax
 * jmp     loc_140C7847D
 * mov     rax, [rsi+200h]
 * lea     r9, [rbp+7B0h+var_7FC]
 * xor     r8d, r8d
 * mov     [rbp+7B0h+var_550], r12
 * mov     dl, r14b
 * mov     [rbp+7B0h+var_690], r12d
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * test    rax, rax
 * jnz     short loc_140C76544
 * mov     eax, r12d
 * mov     [rbp+7B0h+var_7FC], eax
 * jmp     short loc_140C76547
 * mov     eax, [rbp+7B0h+var_7FC]
 * mov     [rbp+7B0h+var_568], rcx
 * lea     r9, [rbp+7B0h+var_7FC]
 * mov     [rbp+7B0h+var_69C], eax
 * mov     rcx, r15
 * mov     rax, [rsi+200h]
 * mov     r8d, 0Ch
 * mov     dl, r14b
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_828], rax
 * mov     rcx, rax
 * test    rax, rax
 * jnz     short loc_140C76584
 * mov     eax, r12d
 * mov     [rbp+7B0h+var_7FC], eax
 * jmp     short loc_140C76587
 * mov     eax, [rbp+7B0h+var_7FC]
 * mov     dword ptr [rbp+7B0h+arg_8], eax
 * lea     r9, [rbp+7B0h+var_7FC]
 * mov     [rbp+7B0h+var_560], rcx
 * mov     r8d, 0Ah
 * mov     [rbp+7B0h+var_698], eax
 * mov     rcx, r15
 * mov     rax, [rsi+200h]
 * mov     dl, r14b
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * test    rax, rax
 * jnz     short loc_140C765C6
 * mov     eax, r12d
 * mov     [rbp+7B0h+var_7FC], eax
 * jmp     short loc_140C765C9
 * mov     eax, [rbp+7B0h+var_7FC]
 * mov     [rbp+7B0h+var_558], rcx
 * mov     rcx, r15
 * mov     [rbp+7B0h+var_694], eax
 * mov     rax, [rsi+208h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     loc_140C76713
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C8222B
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C76709
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r12
 * mov     qword ptr [rsi+930h], 10Fh
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r14d
 * bt      ecx, 1Dh
 * jb      loc_140C76709
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C76709
 * test    r14b, cl
 * jz      loc_140C76709
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C766B2
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C76691
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C76709
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C766F9
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     rcx, rsi
 * mov     r9d, 100h
 * xor     edx, edx
 * call    sub_140C8703C
 * mov     ecx, 0C000007Bh
 * jmp     loc_140C7847D
 * mov     rax, [rsi+498h]
 * lea     rdx, [rbp+7B0h+var_5B0]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r8d, [rsi+944h]
 * mov     [rbp+7B0h+var_548], rax
 * mov     eax, [rbp+7B0h+var_5B0]
 * mov     [rbp+7B0h+var_68C], eax
 * mov     eax, [rbx+54h]
 * mov     [rbp+7B0h+var_570], r15
 * mov     r15d, [rsi+804h]
 * mov     [rbp+7B0h+var_6A0], eax
 * lea     eax, [r15+120h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140C76848
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     [rsp+8B0h+var_858], rax
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C76871
 * mov     ecx, [rsi+9D8h]
 * test    dil, cl
 * jnz     loc_140C7683F
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r9, [rsi+7E8h]
 * neg     ecx
 * mov     rcx, rsi
 * sbb     r8d, r8d
 * and     r8d, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140C767D3
 * mov     edx, eax
 * shr     rdx, 3
 * mov     [rcx], r12
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rdx, r14
 * jnz     short loc_140C767C4
 * test    eax, eax
 * jz      short loc_140C767E6
 * mov     edx, 0FFFFFFFFh
 * mov     [rcx], r12b
 * add     rcx, r14
 * add     eax, edx
 * jnz     short loc_140C767DC
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], r8d
 * cmp     r8d, 3
 * jz      short loc_140C76829
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C76820
 * test    r8d, r8d
 * jz      short loc_140C76820
 * mov     rax, [rbx+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C76838
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C76830
 * mov     rax, [rbx+370h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C76856
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * mov     [rsp+8B0h+var_858], rbx
 * mov     eax, 6
 * lea     r14, [rbx+r15]
 * add     [rbx+82Ch], eax
 * mov     [rbp+7B0h+var_660], r14
 * test    rbx, rbx
 * jnz     short loc_140C7687F
 * mov     [rbp+7B0h+var_790], r12
 * mov     ecx, 0C000009Ah
 * jmp     loc_140C7847D
 * lea     rdi, [rbp+7B0h+var_570]
 * mov     [rbp+7B0h+var_778], r14
 * mov     [rsp+8B0h+var_840], rdi
 * lea     rsi, [rbp+7B0h+var_6A0]
 * mov     [rbp+7B0h+var_7D0], rax
 * mov     r10d, 1
 * mov     [rbp+7B0h+var_810], rbx
 * mov     r13d, [rsi]
 * mov     rdx, rax
 * mov     r15, [rdi]
 * mov     ecx, 30h ; '0'
 * mov     dword ptr [rsp+8B0h+var_848], r13d
 * mov     rax, r14
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C768BA
 * test    ecx, ecx
 * jz      short loc_140C768DC
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r12b
 * add     rax, r10
 * add     ecx, edx
 * jnz     short loc_140C768D2
 * mov     [r14], r12d
 * lea     rcx, [r15+r13]
 * mov     [r14+8], r15
 * mov     r9, r15
 * mov     [r14+10h], r13d
 * mov     rax, r15
 * add     [rbx+848h], r13d
 * mov     r11d, [rbx+834h]
 * mov     r12, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140C7691B
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C76910
 * mov     r10d, r13d
 * mov     r8, r12
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C7699F
 * mov     ebx, 1
 * mov     rdi, 7010008004002001h
 * mov     r13d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rbx
 * jnz     short loc_140C76944
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+7B0h+var_458], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, ebx
 * add     r10d, r13d
 * jnz     short loc_140C7693F
 * mov     rbx, [rsp+8B0h+var_858]
 * mov     r13d, dword ptr [rsp+8B0h+var_848]
 * mov     rdi, [rsp+8B0h+var_840]
 * mov     edx, r13d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C769CB
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140C769B6
 * xor     r12d, r12d
 * test    edx, edx
 * jz      short loc_140C769F0
 * mov     ebx, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r10
 * rol     r8, cl
 * add     edx, ebx
 * jnz     short loc_140C769D7
 * mov     rbx, [rsp+8B0h+var_858]
 * mov     rax, r8
 * jmp     short loc_140C769F8
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C769F5
 * btr     r8d, 1Fh
 * add     rdi, 8
 * mov     [r14+14h], r8d
 * add     rsi, 4
 * add     [rbx+848h], r13d
 * mov     eax, 6
 * mov     r14, [rbp+7B0h+var_660]
 * add     r14, 30h ; '0'
 * mov     [rsp+8B0h+var_840], rdi
 * sub     [rbp+7B0h+var_7D0], r10
 * mov     [rbp+7B0h+var_660], r14
 * jnz     loc_140C768A4
 * mov     rbx, [rbp+7B0h+var_778]
 * lea     edi, [rax-4]
 * mov     r13, [rbp+7B0h+var_810]
 * mov     r15, [rbp+7B0h+var_7F0]
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     dword ptr [rbx], 2Ch ; ','
 * mov     [rbx+18h], r15
 * test    dword ptr [r13+9D8h], 8100000h
 * jnz     short loc_140C76A8C
 * bt      dword ptr [r13+9DCh], 0Fh
 * jnb     short loc_140C76A8C
 * or      [rbx+20h], r10d
 * mov     rdx, r15
 * mov     rcx, r13
 * call    sub_140C879D0
 * test    eax, eax
 * jz      short loc_140C76A8C
 * or      dword ptr [rbx+20h], 4
 * mov     r8d, [rbp+7B0h+var_830]
 * lea     rax, [rbp+7B0h+var_7F8]
 * mov     rdx, [rbp+7B0h+var_7D8]
 * lea     rcx, [rbp+7B0h+var_790]
 * mov     [rsp+8B0h+var_880], rax
 * mov     r9, r15
 * lea     rax, [rbp+7B0h+var_7C4]
 * mov     [rbp+7B0h+var_790], r13
 * mov     [rsp+8B0h+var_888], rax
 * mov     dword ptr [rsp+8B0h+BugCheckParameter4], 9
 * mov     [rbp+7B0h+var_7D0], r13
 * call    sub_140C84E10
 * mov     ecx, eax
 * test    eax, eax
 * js      loc_140C7847D
 * mov     rcx, [rbp+7B0h+var_778]
 * mov     rbx, [rbp+7B0h+var_790]
 * mov     r9d, [rbp+7B0h+var_7F8]
 * mov     rax, rbx
 * sub     r9d, [rbp+7B0h+var_7C4]
 * sub     rax, r13
 * mov     r14d, [rbp+7B0h+var_7C4]
 * add     rcx, rax
 * mov     [rbp+7B0h+var_778], rcx
 * add     r14, r15
 * lea     r13, [rcx+0C0h]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+8B0h+var_858], r13
 * mov     rax, r13
 * lea     edx, [rcx-2Ah]
 * lea     r8d, [rcx-2Fh]
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C76B0B
 * test    ecx, ecx
 * jz      short loc_140C76B2D
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r12b
 * add     rax, r8
 * add     ecx, edx
 * jnz     short loc_140C76B23
 * mov     [r13+0], r12d
 * mov     r10, r14
 * mov     [r13+8], r14
 * mov     rax, r14
 * mov     [r13+10h], r9d
 * add     [rbx+848h], r9d
 * mov     r15d, [rbx+834h]
 * mov     r12, [rbx+838h]
 * mov     ecx, r9d
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140C76B6F
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C76B64
 * mov     r11d, r9d
 * mov     r8, r12
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C76BF1
 * mov     edi, 1
 * mov     esi, 0FFFFFFFFh
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r15d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C76B97
 * mov     rcx, r10
 * sub     rcx, r14
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * mov     [rbp+7B0h+var_450], rdx
 * xor     rdx, rax
 * xor     r15d, edx
 * and     r15d, 3Fh
 * cmovz   r15d, edi
 * add     r11d, esi
 * jnz     short loc_140C76B92
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r11+2]
 * mov     r13, [rsp+8B0h+var_858]
 * and     r9d, 7Fh
 * mov     r12d, 1
 * cmp     r9d, 8
 * jb      short loc_140C76C1E
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r15d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C76C08
 * test    r9d, r9d
 * jz      short loc_140C76C41
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r15d
 * xor     r8, rax
 * add     r10, r12
 * rol     r8, cl
 * add     r9d, edi
 * jnz     short loc_140C76C28
 * lea     edi, [r9+2]
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     r10d, r10d
 * jmp     short loc_140C76C54
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C76C4D
 * btr     r8d, 1Fh
 * mov     [rbp+7B0h+var_810], rbx
 * mov     [r13+14h], r8d
 * mov     r13, rbx
 * mov     rax, [rbp+7B0h+var_778]
 * mov     [rbp+7B0h+var_7D0], rbx
 * mov     dword ptr [rax+0F0h], 30h ; '0'
 * mov     rax, [rbp+7B0h+var_778]
 * add     rax, 60h ; '`'
 * mov     [rbp+7B0h+var_710], rax
 * jnz     loc_140C76F28
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140C76D85
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * xor     r10d, r10d
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C76DA4
 * mov     ecx, [rbx+9D8h]
 * test    dil, cl
 * jnz     loc_140C76D7B
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C76D0D
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r10
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140C76CFE
 * test    eax, eax
 * jz      short loc_140C76D20
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r10b
 * add     rbx, r12
 * add     eax, ecx
 * jnz     short loc_140C76D16
 * mov     ebx, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C76D62
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C76D59
 * test    edx, edx
 * jz      short loc_140C76D59
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C76D71
 * mov     rax, [r14+108h]
 * jmp     short loc_140C76D69
 * mov     rax, [r14+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], ebx
 * xor     r10d, r10d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C76D8E
 * mov     r14, rbx
 * mov     [rbx+804h], eax
 * add     [r14+82Ch], r12d
 * add     r15, r14
 * mov     [rbp+7B0h+var_5A8], r15
 * test    r14, r14
 * jnz     short loc_140C76DAD
 * mov     [rbp+7B0h+var_790], r10
 * jmp     loc_140C76875
 * mov     ecx, 30h ; '0'
 * mov     rax, r15
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140C76DB8
 * test    ecx, ecx
 * jz      short loc_140C76DDA
 * mov     edx, 0FFFFFFFFh
 * mov     [rax], r10b
 * add     rax, r12
 * add     ecx, edx
 * jnz     short loc_140C76DD0
 * mov     r13, [rbp+7B0h+var_828]
 * mov     r12d, dword ptr [rbp+7B0h+arg_8]
 * mov     r9, r13
 * mov     dword ptr [r15], 0Dh
 * mov     [r15+8], r13
 * mov     [r15+10h], r12d
 * add     [r14+848h], r12d
 * lea     rcx, [r12+r13]
 * mov     r11d, [r14+834h]
 * mov     rbx, [r14+838h]
 * cmp     r13, rcx
 * jnb     short loc_140C76E28
 * mov     rax, r13
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C76E1D
 * mov     r10d, r12d
 * mov     r8, rbx
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C76EAC
 * mov     edi, 1
 * mov     esi, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C76E50
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rbp+7B0h+var_448], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     r10d, esi
 * jnz     short loc_140C76E4B
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r10+2]
 * mov     r12d, dword ptr [rbp+7B0h+arg_8]
 * mov     edx, r12d
 * mov     ebx, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C76ED7
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, rbx
 * jnz     short loc_140C76EC2
 * test    edx, edx
 * jz      short loc_140C76EF7
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, rbx
 * rol     r8, cl
 * add     edx, edi
 * jnz     short loc_140C76EE0
 * lea     edi, [rdx+2]
 * mov     rax, r8
 * jmp     short loc_140C76EFF
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C76EFC
 * btr     r8d, 1Fh
 * mov     [r15+14h], r8d
 * mov     rax, [rbp+7B0h+var_5A8]
 * mov     [rbp+7B0h+var_710], rax
 * add     [r14+848h], r12d
 * jmp     short loc_140C76F3C
 * mov     r12d, dword ptr [rbp+7B0h+arg_8]
 * mov     r14, rbx
 * mov     r13, [rbp+7B0h+var_828]
 * mov     dword ptr [rax], 0Dh
 * test    dword ptr [r14+9D8h], 20000000h
 * jz      short loc_140C76F67
 * test    r12d, r12d
 * jz      short loc_140C76F67
 * mov     r9, [rbp+7B0h+var_710]
 * mov     r8d, r12d
 * add     r9, 1Ch
 * mov     rdx, r13
 * mov     rcx, r14
 * call    sub_140578B7C
 * mov     rax, [rbp+7B0h+var_710]
 * xor     ecx, ecx
 * mov     [rbp+7B0h+var_790], r14
 * mov     [rax+18h], ecx
 * lea     edx, [rcx+1]
 * mov     rax, [rbp+7B0h+var_710]
 * or      [rax+18h], edx
 * test    r14, r14
 * jnz     short loc_140C76F92
 * mov     r13, [rbp+7B0h+var_810]
 * jmp     loc_140C76875
 * mov     rbx, [rbp+7B0h+var_778]
 * mov     r13, r14
 * mov     [rbp+7B0h+var_7D0], r14
 * mov     dword ptr [rbx+90h], 23h ; '#'
 * cmp     dword ptr [rbx+0A0h], 94h
 * jb      loc_140C77040
 * mov     r12, [rbp+7B0h+var_7F0]
 * mov     rax, [r14+208h]
 * mov     rcx, r12
 * mov     r15, [rbx+98h]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C76FE1
 * mov     [rbp+7B0h+var_790], rcx
 * jmp     loc_140C76875
 * mov     r8d, [rax+50h]
 * mov     edx, [rbx+0B8h]
 * add     r8, r12
 * or      edx, edi
 * mov     [rbx+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r15+70h]
 * cmp     rax, r12
 * jb      short loc_140C77019
 * cmp     rax, r8
 * jnb     short loc_140C77019
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [rbx+0A8h], rax
 * mov     [rbx+0B8h], ecx
 * mov     rax, [r15+78h]
 * mov     r15, [rbp+7B0h+var_7F0]
 * cmp     rax, r15
 * jb      short loc_140C77044
 * cmp     rax, r8
 * jnb     short loc_140C77044
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [rbx+0B0h], rax
 * mov     [rbx+0B8h], ecx
 * jmp     short loc_140C77044
 * mov     r15, [rbp+7B0h+var_7F0]
 * bt      dword ptr [r14+9D8h], 15h
 * mov     [rbp+7B0h+var_810], r13
 * mov     [rbp+7B0h+var_7D0], r13
 * jnb     loc_140C78470
 * mov     rax, [r14+208h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     r8d, r8d
 * mov     [rsp+8B0h+var_840], rax
 * mov     r12, rax
 * test    rax, rax
 * jz      loc_140C76709
 * movzx   r10d, word ptr [r12+6]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     ecx, [rbp+7B0h+var_830]
 * mul     rcx
 * mov     word ptr [rbp+7B0h+arg_8], r10w
 * mov     r9, rdx
 * shr     r9, 3
 * mov     [rsp+8B0h+var_858], r9
 * test    r10w, r10w
 * jnz     loc_140C771D3
 * mov     ecx, [r14+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C82256
 * xor     r12d, r12d
 * cmp     [r14+918h], r12d
 * jnz     loc_140C76709
 * mov     rax, 0A3A03F5891C8B4E8h
 * lea     edx, [r8+1]
 * add     rax, r13
 * mov     [r14+920h], rax
 * mov     [r14+928h], r12
 * mov     qword ptr [r14+930h], 10Fh
 * mov     [r14+938h], r15
 * mov     [r14+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C76709
 * bt      dword ptr [r14+9DCh], 15h
 * jnb     loc_140C76709
 * test    dl, cl
 * jz      loc_140C76709
 * mov     ecx, [r14+0A74h]
 * mov     r10, r13
 * mov     eax, [r14+804h]
 * mov     r11, [r14+838h]
 * sub     eax, ecx
 * mov     r8, [r14+0A78h]
 * lea     rdx, [rcx+r14]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7717E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7715D
 * btr     dword ptr [r10+9DCh], 15h
 * cmp     r8, [r10+0A80h]
 * jz      loc_140C76709
 * mov     ecx, [r10+804h]
 * mov     rax, [r10+588h]
 * mov     [rax], r10
 * mov     [rax+10h], ecx
 * mov     rcx, [r10+0A80h]
 * cmp     [r10+918h], r12d
 * jnz     short loc_140C771CB
 * mov     rax, [r10+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     rcx, r10
 * jmp     loc_140C766FC
 * mov     rdx, [rbp+7B0h+var_7D8]
 * movzx   r11d, word ptr [r12+14h]
 * mov     r13, rdx
 * mov     eax, r9d
 * add     r11, 18h
 * add     r11, r12
 * mov     [rbp+7B0h+var_7B8], r11
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*4]
 * mov     rdx, [rbp+7B0h+var_810]
 * mov     [rbp+7B0h+var_808], rax
 * mov     ecx, r8d
 * mov     dword ptr [rsp+8B0h+var_848], ecx
 * mov     rbx, rdx
 * test    r10w, r10w
 * jz      loc_140C777B5
 * mov     r14, rax
 * xor     r12d, r12d
 * mov     eax, ecx
 * lea     r8, [rax+rax*4]
 * mov     edx, [r11+r8*8+10h]
 * mov     eax, [r11+r8*8+8]
 * cmp     edx, eax
 * mov     r9d, [r11+r8*8+0Ch]
 * cmovbe  edx, eax
 * mov     [rbp+7B0h+var_828], r8
 * add     edx, r9d
 * mov     [rbp+7B0h+var_7F4], r9d
 * mov     [rsp+8B0h+var_850], edx
 * test    ecx, ecx
 * jz      short loc_140C7725B
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r11+rax*8+0Ch]
 * jb      loc_140C775D2
 * mov     ecx, dword ptr [rsp+8B0h+var_848]
 * cmp     r13, r14
 * jz      loc_140C775A9
 * mov     ecx, [r13+0]
 * mov     eax, [r13+4]
 * cmp     ecx, edx
 * jnb     loc_140C77599
 * cmp     eax, r9d
 * jbe     loc_140C77599
 * cmp     ecx, r9d
 * jb      loc_140C776F7
 * cmp     eax, edx
 * ja      loc_140C776F7
 * mov     eax, [r13+8]
 * mov     ecx, 1
 * mov     [rbp+7B0h+var_440], r13
 * test    cl, al
 * jnz     short loc_140C772AD
 * test    byte ptr [rax+r15], 20h
 * jz      loc_140C7758B
 * mov     eax, [r11+r8*8+8]
 * mov     rdx, r15
 * mov     r14d, [r11+r8*8+10h]
 * mov     rcx, r13
 * mov     r12d, [r11+r8*8+0Ch]
 * cmp     r14d, eax
 * cmovbe  r14d, eax
 * mov     rax, [rbx+420h]
 * add     r14d, r12d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * cmp     [rax], r12d
 * jb      short loc_140C772EA
 * cmp     [rax+4], r14d
 * jbe     loc_140C77419
 * mov     r8, [rbp+7B0h+var_7F0]; BugCheckParameter2
 * mov     ecx, 80000000h
 * sub     eax, r8d
 * or      eax, ecx
 * mov     rcx, [rbp+7B0h+var_810]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C822D2
 * xor     r11d, r11d
 * cmp     [rbx+918h], r11d
 * jnz     loc_140C77419
 * mov     rax, 0A3A03F5891C8B4E8h
 * lea     edx, [r11+1]
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r11
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C77419
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C77419
 * test    dl, cl
 * jz      loc_140C77419
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C773C2
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C773A1
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C77419
 * mov     ecx, [rbx+804h]
 * mov     rax, [rbx+588h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], r11d
 * jnz     short loc_140C77409
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     r8d, [r15]
 * mov     rcx, r15
 * add     r8, [rbp+7B0h+var_7F0]
 * mov     rax, [rbx+428h]
 * mov     rdx, [rbp+7B0h+var_7F0]
 * call    KeGuardDispatchICall
 * cmp     [rax], r12d
 * jb      short loc_140C77442
 * cmp     [rax+4], r14d
 * jbe     loc_140C77574
 * mov     r15, [rbp+7B0h+var_7F0]
 * mov     ecx, 80000000h
 * sub     eax, r15d
 * or      eax, ecx
 * mov     rcx, [rbp+7B0h+var_810]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C822A9
 * xor     r12d, r12d
 * cmp     [rbx+918h], r12d
 * jnz     loc_140C7757B
 * mov     rax, 0A3A03F5891C8B4E8h
 * lea     edx, [r12+1]
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r12
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r15
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C7757B
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C7757B
 * test    dl, cl
 * jz      loc_140C7757B
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7751B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C774FA
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C7757B
 * mov     ecx, [rbx+804h]
 * mov     rax, [rbx+588h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], r12d
 * jnz     short loc_140C77562
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * jmp     short loc_140C7757B
 * mov     r15, [rbp+7B0h+var_7F0]
 * xor     r12d, r12d
 * mov     edx, [rsp+8B0h+var_850]
 * mov     r8, [rbp+7B0h+var_828]
 * mov     r9d, [rbp+7B0h+var_7F4]
 * mov     r11, [rbp+7B0h+var_7B8]
 * add     r13, 0Ch
 * cmp     r13, [rbp+7B0h+var_808]
 * jnz     loc_140C77264
 * mov     ecx, dword ptr [rsp+8B0h+var_848]
 * movzx   r10d, word ptr [rbp+7B0h+arg_8]
 * mov     r14, [rbp+7B0h+var_808]
 * mov     edx, 1
 * movzx   eax, r10w
 * add     ecx, edx
 * mov     dword ptr [rsp+8B0h+var_848], ecx
 * cmp     ecx, eax
 * jb      loc_140C77218
 * mov     r9, [rsp+8B0h+var_858]
 * xor     r8d, r8d
 * mov     r12, [rsp+8B0h+var_840]
 * jmp     loc_140C777BA
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C8227E
 * cmp     [rbx+918h], r12d
 * jnz     loc_140C776ED
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r12
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r15
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C776ED
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C776ED
 * test    dl, cl
 * jz      loc_140C776ED
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C77696
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C77675
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C776ED
 * mov     ecx, [rbx+804h]
 * mov     rax, [rbx+588h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], r12d
 * jnz     short loc_140C776DD
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     ecx, 0C000007Bh
 * jmp     loc_140C778E8
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C822F8
 * cmp     [rbx+918h], r12d
 * jnz     short loc_140C776ED
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r12
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r15
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      short loc_140C776ED
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      short loc_140C776ED
 * test    dl, cl
 * jz      short loc_140C776ED
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C777AB
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7778A
 * jmp     loc_140C7769B
 * mov     edx, 1
 * mov     r11, [rbp+7B0h+var_808]
 * cmp     r13, r11
 * jz      loc_140C77893
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C82321
 * xor     r12d, r12d
 * cmp     [rbx+918h], r12d
 * jnz     loc_140C776ED
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * mov     [rbx+928h], r12
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r15
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C776ED
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140C776ED
 * test    dl, cl
 * jz      loc_140C776ED
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rcx+rbx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C77889
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C77868
 * jmp     loc_140C7769B
 * xor     r13d, r13d
 * test    r9d, r9d
 * jz      short loc_140C778A4
 * lea     edx, [r9+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C778A7
 * mov     edx, r13d
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r10w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r15+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C779C3
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     r14, rax
 * test    rax, rax
 * jnz     short loc_140C778F1
 * mov     ecx, 0C000009Ah
 * mov     r13, [rbp+7B0h+var_810]
 * jmp     loc_140C7847D
 * mov     ecx, [rbx+9D8h]
 * test    dil, cl
 * jnz     loc_140C779A8
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r9d, 1
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C7793D
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rbx], r13
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r9
 * jnz     short loc_140C7792E
 * test    eax, eax
 * jz      short loc_140C77950
 * mov     ecx, 0FFFFFFFFh
 * mov     [rbx], r13b
 * add     rbx, r9
 * add     eax, ecx
 * jnz     short loc_140C77946
 * mov     ebx, [r14+944h]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C77992
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C77989
 * test    edx, edx
 * jz      short loc_140C77989
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C779A1
 * mov     rax, [r14+108h]
 * jmp     short loc_140C77999
 * mov     rax, [r14+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], ebx
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r9, [rsp+8B0h+var_858]
 * movzx   r10d, word ptr [rbp+7B0h+arg_8]
 * mov     r11, [rbp+7B0h+var_808]
 * jmp     short loc_140C779CC
 * mov     r14, rbx
 * mov     [rbx+804h], ecx
 * mov     ebx, 1
 * lea     rdx, [r14+r15]
 * add     [r14+82Ch], ebx
 * mov     rax, rdx
 * mov     [rbp+7B0h+var_5A0], rdx
 * lea     ecx, [rbx+2Fh]
 * lea     r8d, [rbx+5]
 * mov     [rax], r13
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, rbx
 * jnz     short loc_140C779ED
 * test    ecx, ecx
 * jz      short loc_140C77A11
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r13b
 * add     rax, rbx
 * add     ecx, r8d
 * jnz     short loc_140C77A06
 * mov     r15, [rbp+7B0h+var_7D8]
 * mov     dword ptr [rdx], 1Eh
 * mov     [rdx+8], r15
 * mov     [rdx+10h], r13d
 * mov     rcx, [r14+838h]
 * mov     rax, rcx
 * jmp     short loc_140C77A31
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C77A2F
 * mov     rax, [rbp+7B0h+var_7F0]
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * mov     rcx, [rbp+7B0h+var_5A0]
 * mov     [rbp+7B0h+var_708], rcx
 * mov     [rbp+7B0h+var_790], r14
 * mov     [rcx+18h], rax
 * mov     ecx, [r12+50h]
 * xor     r12d, r12d
 * mov     rax, [rbp+7B0h+var_708]
 * mov     [rax+20h], ecx
 * mov     rax, [rbp+7B0h+var_708]
 * mov     ecx, [rbp+7B0h+var_830]
 * mov     [rax+24h], ecx
 * mov     rax, [rbp+7B0h+var_708]
 * mov     [rax+28h], r10w
 * mov     rcx, [rbp+7B0h+var_708]
 * lea     rdx, [rcx+30h]
 * mov     [rbp+7B0h+var_828], rdx
 * test    r9d, r9d
 * jz      short loc_140C77AAB
 * lea     ebx, [r9-1]
 * add     rbx, 7
 * and     rbx, 0FFFFFFFFFFFFFFF8h
 * add     rbx, rdx
 * jmp     short loc_140C77AAE
 * mov     rbx, rdx
 * movzx   eax, word ptr [rcx+28h]
 * mov     [rbp+7B0h+var_810], rbx
 * lea     rcx, [rax+rax*2]
 * lea     r8, [rbx+rcx*8]
 * mov     [rbp+7B0h+var_820], r8
 * test    r9d, r9d
 * jz      short loc_140C77AD2
 * lea     rax, [r15+0Ch]
 * mov     [rsp+8B0h+var_840], rax
 * jmp     short loc_140C77AD7
 * mov     [rsp+8B0h+var_840], r11
 * mov     r13, r14
 * cmp     r12w, r10w
 * jnb     short loc_140C77B0F
 * movzx   edx, r10w
 * lea     rax, [rbx+8]
 * mov     r10d, 1
 * mov     rcx, rdi
 * mov     [rax-8], r12d
 * mov     [rax-4], r12d
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r10
 * jnz     short loc_140C77AF1
 * sub     rdx, r10
 * jnz     short loc_140C77AEE
 * jmp     short loc_140C77B15
 * mov     r10d, 1
 * cmp     rbx, r8
 * jz      loc_140C78473
 * mov     r12, [rbp+7B0h+var_7B8]
 * lea     r11, [r13+9DCh]
 * mov     [rsp+8B0h+var_858], r11
 * xor     r14d, r14d
 * test    dword ptr [r12+24h], 2000000h
 * mov     r15d, r14d
 * mov     [rsp+8B0h+var_850], r14d
 * jnz     loc_140C77C1F
 * mov     ecx, [r12]
 * lea     rax, [r12+4]
 * cmp     ecx, 54494E49h
 * jnz     loc_140C77BEE
 * cmp     dword ptr [rax], 4742444Bh
 * jz      loc_140C77C1F
 * cmp     ecx, 41525245h
 * jnz     short loc_140C77B7F
 * mov     ecx, 4154h
 * cmp     [rax], cx
 * jz      loc_140C77C1F
 * mov     rdx, [r13+950h]
 * mov     r10d, 7
 * mov     r9, [r13+958h]
 * mov     r8, r12
 * mov     r11, [r13+960h]
 * mov     rbx, [r13+968h]
 * mov     cl, [r8]
 * inc     r8
 * mov     al, [rdx]
 * inc     rdx
 * cmp     cl, al
 * jnz     short loc_140C77C29
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jnz     short loc_140C77BA4
 * mov     r10d, 1
 * mov     r15d, r10d
 * mov     [rsp+8B0h+var_850], r10d
 * mov     r11, [rsp+8B0h+var_858]
 * mov     rbx, [rbp+7B0h+var_810]
 * mov     ecx, [r12+24h]
 * test    ecx, ecx
 * jns     loc_140C77CCB
 * mov     r15d, r10d
 * mov     [rsp+8B0h+var_850], r10d
 * jmp     loc_140C77CD0
 * cmp     ecx, 45474150h
 * jnz     loc_140C77B69
 * movzx   ecx, word ptr [rax]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C77C1F
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C77C1F
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     loc_140C77B7F
 * mov     r15d, r10d
 * mov     [rsp+8B0h+var_850], r10d
 * jmp     short loc_140C77BD4
 * mov     edx, 8
 * mov     r8, r12
 * mov     rcx, [r8]
 * add     r8, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140C77C78
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C77C31
 * test    edx, edx
 * jz      loc_140C77BBD
 * mov     r10d, 1
 * mov     cl, [r8]
 * add     r8, r10
 * mov     al, [r9]
 * add     r9, r10
 * cmp     cl, al
 * jnz     short loc_140C77C7E
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140C77C5A
 * jmp     loc_140C77BC3
 * mov     r10d, 1
 * mov     r8d, 4
 * mov     rdx, r12
 * mov     r9d, 0FFFFFFFFh
 * mov     cl, [rdx]
 * add     rdx, r10
 * mov     al, [r11]
 * add     r11, r10
 * cmp     cl, al
 * jnz     short loc_140C77CA6
 * add     r8d, r9d
 * jnz     short loc_140C77C8D
 * jmp     loc_140C77BC3
 * mov     r8d, 6
 * mov     rdx, r12
 * mov     cl, [rdx]
 * add     rdx, r10
 * mov     al, [rbx]
 * add     rbx, r10
 * cmp     cl, al
 * jnz     loc_140C77BCB
 * add     r8d, r9d
 * jnz     short loc_140C77CAF
 * jmp     loc_140C77BC3
 * test    r15d, r15d
 * jz      short loc_140C77D01
 * cmp     dword ptr [r12], 54494E49h
 * jnz     short loc_140C77D01
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     short loc_140C77D01
 * lea     r11, [r13+9DCh]
 * test    dword ptr [r11], 2000h
 * mov     [rsp+8B0h+var_858], r11
 * cmovnz  r15d, r14d
 * mov     [rsp+8B0h+var_850], r15d
 * test    dword ptr [r11], 4000h
 * mov     r10, [rbp+7B0h+var_7F0]
 * jz      short loc_140C77D32
 * bt      ecx, 1Dh
 * jnb     short loc_140C77D32
 * cmp     r10, [r13+5E0h]
 * jz      short loc_140C77D26
 * cmp     r10, [r13+5E8h]
 * jnz     short loc_140C77D32
 * mov     eax, 1
 * mov     r15d, eax
 * mov     [rsp+8B0h+var_850], eax
 * mov     edx, [r12+0Ch]
 * mov     r14d, [r12+10h]
 * mov     eax, [r12+8]
 * cmp     r14d, eax
 * mov     r9, [rbp+7B0h+var_808]
 * mov     rcx, [rbp+7B0h+var_7D8]
 * cmovbe  r14d, eax
 * add     r14d, edx
 * mov     [rbp+7B0h+var_7F4], edx
 * mov     dword ptr [rsp+8B0h+var_848], r14d
 * mov     dword ptr [rbp+7B0h+arg_8], edx
 * cmp     rcx, r9
 * jz      loc_140C77F29
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     r12d, ecx
 * cmp     eax, edx
 * jbe     loc_140C77F30
 * mov     dword ptr [rbp+7B0h+arg_8], edx
 * cmp     ecx, r14d
 * ja      loc_140C77F3C
 * xor     r12d, r12d
 * mov     dword ptr [rbp+7B0h+arg_8], edx
 * test    r15d, r15d
 * jnz     loc_140C77F56
 * mov     [rbx], edx
 * mov     r9d, eax
 * sub     r9d, edx
 * mov     [rbx+4], eax
 * lea     rbx, [r10+rdx]
 * mov     [rbp+7B0h+var_830], r9d
 * mov     r10d, r9d
 * mov     edx, r12d
 * add     r10, rbx
 * mov     dword ptr [rbp+7B0h+arg_8], eax
 * mov     r12d, ecx
 * mov     eax, edx
 * mov     r8, [rbp+rax*8+7B0h+var_570]
 * mov     ecx, [rbp+rax*4+7B0h+var_6A0]
 * add     rcx, r8
 * cmp     rbx, rcx
 * jnb     short loc_140C77DE2
 * cmp     r10, r8
 * ja      loc_140C77F1D
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C77DC0
 * add     [r13+848h], r9d
 * mov     r10, rbx
 * mov     r14d, [r13+834h]
 * mov     rax, rbx
 * mov     r15, [r13+838h]
 * mov     ecx, r9d
 * add     rcx, rbx
 * cmp     rbx, rcx
 * jnb     short loc_140C77E1F
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C77E14
 * mov     r11d, r9d
 * mov     r8, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C77EA0
 * mov     edi, 1
 * mov     esi, 0FFFFFFFFh
 * mov     r9, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C77E47
 * mov     rcx, r10
 * sub     rcx, rbx
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r9
 * mul     rcx
 * mov     [rbp+7B0h+var_438], rdx
 * xor     rdx, rax
 * xor     r14d, edx
 * and     r14d, 3Fh
 * cmovz   r14d, edi
 * add     r11d, esi
 * jnz     short loc_140C77E42
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r11+2]
 * mov     r9d, [rbp+7B0h+var_830]
 * and     r9d, 7Fh
 * mov     r11d, 1
 * cmp     r9d, 8
 * jb      short loc_140C77ECD
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C77EB7
 * test    r9d, r9d
 * jz      short loc_140C77EF0
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r14d
 * xor     r8, rax
 * add     r10, r11
 * rol     r8, cl
 * add     r9d, edi
 * jnz     short loc_140C77ED7
 * lea     edi, [r9+2]
 * mov     rax, r8
 * jmp     short loc_140C77EF8
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C77EF5
 * mov     rcx, [rbp+7B0h+var_810]
 * btr     r8d, 1Fh
 * mov     r14d, dword ptr [rsp+8B0h+var_848]
 * mov     r15d, [rsp+8B0h+var_850]
 * mov     r11, [rsp+8B0h+var_858]
 * mov     [rcx+8], r8d
 * mov     ecx, dword ptr [rbp+7B0h+arg_8]
 * mov     r9, [rbp+7B0h+var_808]
 * jmp     short loc_140C77F3E
 * xor     ecx, ecx
 * mov     eax, ecx
 * mov     r12d, ecx
 * mov     ecx, edx
 * cmp     eax, edx
 * jb      loc_140C78279
 * jmp     short loc_140C77F3E
 * mov     ecx, edx
 * cmp     r12d, r14d
 * ja      loc_140C78279
 * mov     rdx, [rbp+7B0h+var_7D8]
 * cmp     rdx, r9
 * jz      loc_140C78279
 * jmp     short loc_140C77F5C
 * mov     ecx, edx
 * mov     rdx, [rbp+7B0h+var_7D8]
 * mov     rax, [rsp+8B0h+var_840]
 * cmp     rax, r9
 * jz      loc_140C78279
 * mov     r12d, [rax+4]
 * cmp     r12d, r14d
 * ja      loc_140C78279
 * cmp     rax, r9
 * jz      loc_140C78273
 * xor     ebx, ebx
 * test    r15d, r15d
 * jz      short loc_140C77F8F
 * mov     r8b, 80h
 * jmp     loc_140C7823B
 * mov     r15d, [rax]
 * mov     r14d, [rdx+4]
 * mov     dword ptr [rbp+7B0h+arg_8], r15d
 * cmp     r15d, r14d
 * jnb     loc_140C780C4
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140C8234C
 * cmp     [r13+918h], ebx
 * jnz     loc_140C780C4
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, r13
 * mov     [r13+920h], rax
 * mov     rax, [rbp+7B0h+var_7F0]
 * mov     [r13+928h], rbx
 * mov     qword ptr [r13+930h], 10Fh
 * mov     [r13+938h], rax
 * mov     [r13+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140C780C4
 * test    dword ptr [r11], 200000h
 * jz      loc_140C780C4
 * test    dl, cl
 * jz      loc_140C780C4
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7806F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7804E
 * btr     dword ptr [r11], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140C780C4
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], ebx
 * jnz     short loc_140C780B4
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140C8703C
 * mov     r9d, r15d
 * mov     rbx, r14
 * add     rbx, [rbp+7B0h+var_7F0]
 * sub     r9d, r14d
 * mov     r10d, r9d
 * add     r10, rbx
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     r8, [rbp+rax*8+7B0h+var_570]
 * mov     ecx, [rbp+rax*4+7B0h+var_6A0]
 * add     rcx, r8
 * cmp     rbx, rcx
 * jnb     short loc_140C780FD
 * cmp     r10, r8
 * ja      loc_140C78226
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C780DB
 * cmp     r9d, 4
 * jb      loc_140C78226
 * add     [r13+848h], r9d
 * mov     r10, rbx
 * mov     r14d, [r13+834h]
 * mov     rax, rbx
 * mov     r15, [r13+838h]
 * mov     ecx, r9d
 * add     rcx, rbx
 * cmp     rbx, rcx
 * jnb     short loc_140C78144
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C78139
 * mov     r11d, r9d
 * mov     r8, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C781C5
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140C7816C
 * mov     rcx, r10
 * sub     rcx, rbx
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_430], rdx
 * xor     rdx, rax
 * xor     r14d, edx
 * mov     edx, 1
 * and     r14d, 3Fh
 * cmovz   r14d, edx
 * add     r11d, edi
 * jnz     short loc_140C78167
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140C781EC
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C781D6
 * test    r9d, r9d
 * jz      short loc_140C7820F
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r14d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, edi
 * jnz     short loc_140C781F6
 * lea     edi, [r9+2]
 * mov     rax, r8
 * jmp     short loc_140C78217
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C78214
 * and     r8b, 7Fh
 * jmp     short loc_140C78229
 * mov     r8b, 80h
 * mov     rdx, [rbp+7B0h+var_7D8]
 * mov     r9, [rbp+7B0h+var_808]
 * mov     r15d, [rsp+8B0h+var_850]
 * mov     r14d, dword ptr [rsp+8B0h+var_848]
 * mov     rax, [rbp+7B0h+var_828]
 * add     rdx, 0Ch
 * mov     [rbp+7B0h+var_7D8], rdx
 * mov     [rax], r8b
 * mov     rax, [rsp+8B0h+var_840]
 * inc     [rbp+7B0h+var_828]
 * add     rax, 0Ch
 * mov     [rsp+8B0h+var_840], rax
 * cmp     rax, r9
 * jz      short loc_140C78265
 * mov     r12d, [rax+4]
 * mov     r11, [rsp+8B0h+var_858]
 * cmp     r12d, r14d
 * jbe     loc_140C77F77
 * mov     ecx, dword ptr [rbp+7B0h+arg_8]
 * mov     rbx, [rbp+7B0h+var_810]
 * xor     r12d, r12d
 * test    r15d, r15d
 * jnz     loc_140C783FC
 * cmp     ecx, r14d
 * jz      loc_140C783FC
 * mov     [rbx+0Ch], ecx
 * mov     r9d, r14d
 * mov     [rbx+10h], r14d
 * mov     edx, r12d
 * mov     eax, [rbx+0Ch]
 * sub     r9d, eax
 * mov     r11d, eax
 * add     r11, [rbp+7B0h+var_7F0]
 * mov     r10d, r9d
 * add     r10, r11
 * mov     eax, edx
 * mov     r8, [rbp+rax*8+7B0h+var_570]
 * mov     ecx, [rbp+rax*4+7B0h+var_6A0]
 * add     rcx, r8
 * cmp     r11, rcx
 * jnb     short loc_140C782D4
 * cmp     r10, r8
 * ja      loc_140C783FC
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C782B2
 * add     [r13+848h], r9d
 * mov     r10, r11
 * mov     r14d, [r13+834h]
 * mov     rax, r11
 * mov     r15, [r13+838h]
 * mov     ecx, r9d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140C78311
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C78306
 * mov     ebx, r9d
 * mov     r8, r15
 * shr     ebx, 7
 * mov     edx, 1
 * test    ebx, ebx
 * jz      short loc_140C7838F
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140C78337
 * mov     rcx, r10
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_428], rdx
 * xor     rdx, rax
 * xor     r14d, edx
 * mov     edx, 1
 * and     r14d, 3Fh
 * cmovz   r14d, edx
 * add     ebx, edi
 * jnz     short loc_140C78332
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140C783B6
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r14d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C783A0
 * test    r9d, r9d
 * jz      short loc_140C783D9
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r14d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, edi
 * jnz     short loc_140C783C0
 * lea     edi, [r9+2]
 * mov     rax, r8
 * jmp     short loc_140C783E1
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C783DE
 * mov     rbx, [rbp+7B0h+var_810]
 * btr     r8d, 1Fh
 * mov     r14d, dword ptr [rsp+8B0h+var_848]
 * mov     [rbx+14h], r8d
 * mov     rdx, [rbp+7B0h+var_808]
 * mov     r9, [rbp+7B0h+var_7D8]
 * cmp     r9, rdx
 * jz      short loc_140C78443
 * mov     eax, [r9]
 * mov     ecx, [r9+4]
 * cmp     eax, [rbp+7B0h+var_7F4]
 * jb      short loc_140C78443
 * cmp     ecx, r14d
 * ja      short loc_140C78443
 * mov     r8, [rsp+8B0h+var_840]
 * cmp     r8, rdx
 * jz      short loc_140C7843B
 * mov     rax, [rbp+7B0h+var_828]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * add     r8, 0Ch
 * mov     [rbp+7B0h+var_828], rax
 * mov     [rsp+8B0h+var_840], r8
 * add     r9, 0Ch
 * mov     [rbp+7B0h+var_7D8], r9
 * mov     r12, [rbp+7B0h+var_7B8]
 * add     rbx, 18h
 * mov     r11, [rsp+8B0h+var_858]
 * add     r12, 28h ; '('
 * mov     r10d, 1
 * mov     [rbp+7B0h+var_810], rbx
 * mov     [rbp+7B0h+var_7B8], r12
 * cmp     rbx, [rbp+7B0h+var_820]
 * jnz     loc_140C77B2E
 * mov     r14, [rbp+7B0h+var_790]
 * xor     r12d, r12d
 * mov     r13, r14
 * mov     [rbp+7B0h+var_7D0], r14
 * mov     ecx, r12d
 * mov     rbx, [rbp+7B0h+var_7E8]
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r8d, 80000000h
 * mov     rax, r13
 * mov     [rsp+8B0h+var_838], r13
 * sub     rax, rsi
 * mov     rsi, r13
 * add     rdx, rax
 * lea     eax, [rcx+r8]
 * mov     [rsp+8B0h+var_860], rdx
 * test    r8d, eax
 * jnz     short loc_140C784B3
 * cmp     ecx, 0C000010Eh
 * jnz     short loc_140C784B7
 * mov     [rdx+28h], rbx
 * mov     r13d, [rbp+7B0h+var_818]
 * jmp     loc_140C78945
 * mov     r13d, r12d
 * jmp     loc_140C78B5A
 * mov     rbx, r13
 * xor     edi, edi
 * mov     r13d, r12d
 * mov     [rbp+7B0h+var_740], edi
 * jmp     short loc_140C7853C
 * mov     rax, [rsi+2E0h]
 * mov     rcx, [rbp+7B0h+var_6C0]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      short loc_140C7853C
 * mov     rax, [rsi+2E8h]
 * mov     rcx, r14
 * add     r13d, r15d
 * call    KeGuardDispatchICall
 * mov     r15, rax
 * lea     rdx, [rbp+7B0h+var_420]
 * mov     rax, [rsi+218h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      short loc_140C78563
 * mov     rax, [rsi+2F0h]
 * mov     rdx, r14
 * mov     rcx, [rbp+7B0h+var_6C0]
 * call    KeGuardDispatchICall
 * mov     r15d, 1
 * mov     rax, [rsi+300h]
 * lea     r8, [rbp+7B0h+var_6C0]
 * lea     rdx, [rbp+7B0h+var_740]
 * mov     ecx, r12d
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140C784D5
 * jmp     loc_140C78704
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140C785BC
 * mov     rcx, [rsi+0AC8h]
 * mov     edx, 30h ; '0'
 * lea     r8d, [rdx-2Ah]
 * lea     r9d, [rdx-2Fh]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140C78583
 * test    edx, edx
 * jz      short loc_140C785B5
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, esi
 * jnz     short loc_140C785A2
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r15
 * mov     rax, [rsi+588h]
 * mov     ecx, r12d
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r15
 * mov     r15d, 1
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], edi
 * jnz     loc_140C78704
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C78704
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C78704
 * test    r15b, cl
 * jz      loc_140C78704
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C786AE
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7868D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C78704
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], edi
 * jnz     short loc_140C786F4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * add     r12d, r15d
 * cmp     r12d, 3
 * jb      loc_140C784D0
 * jmp     loc_140C78B55
 * mov     rbx, r13
 * mov     [rbp+7B0h+var_650], r12
 * mov     r13d, r12d
 * mov     r15, cr8
 * mov     [rbp+7B0h+arg_8], r15
 * mov     eax, 0Ch
 * mov     cr8, rax
 * mov     rax, [rsi+310h]
 * lea     rcx, [rbp+7B0h+var_650]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C7893D
 * mov     edi, 1
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+7B0h+var_418]
 * mov     rcx, r14
 * add     r13d, edi
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C78914
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140C787D0
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [rax+6]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, rdi
 * jnz     short loc_140C78797
 * test    edx, edx
 * jz      short loc_140C787C9
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, rdi
 * mov     [rcx], al
 * add     rcx, rdi
 * add     edx, esi
 * jnz     short loc_140C787B6
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C78914
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     qword ptr [rsi+938h], 4
 * mov     [rsi+918h], edi
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C78914
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C78914
 * test    dil, cl
 * jz      loc_140C78914
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C788BD
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7889C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C78914
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C78904
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+310h]
 * lea     rcx, [rbp+7B0h+var_650]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140C7875B
 * mov     r15, [rbp+7B0h+arg_8]
 * lea     edi, [rax+2]
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r15d, 1
 * jmp     loc_140C78B5A
 * mov     [rbp+7B0h+var_658], r12
 * lea     rcx, [rbp+7B0h+var_658]
 * mov     rax, [rsi+308h]
 * mov     rbx, r13
 * mov     r13d, r12d
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C78B5A
 * mov     rax, [rsi+218h]
 * lea     rdx, [rbp+7B0h+var_410]
 * mov     rcx, r14
 * add     r13d, r15d
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140C78B36
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140C789F1
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [rax+6]
 * mov     rax, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rbx, 8
 * add     rcx, 8
 * sub     r8, r15
 * jnz     short loc_140C789B8
 * test    edx, edx
 * jz      short loc_140C789EA
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rbx]
 * add     rbx, r15
 * mov     [rcx], al
 * add     rcx, r15
 * add     edx, esi
 * jnz     short loc_140C789D7
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     rbx, [rsi+0AC8h]
 * mov     [rbx+18h], r14
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 30h ; '0'
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r14
 * mov     dword ptr [rax+14h], 1000h
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C78B36
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rbx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rbx]
 * mov     [rsi+930h], rax
 * mov     qword ptr [rsi+938h], 3
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C78B36
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C78B36
 * test    r15b, cl
 * jz      loc_140C78B36
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C78ADF
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C78ABE
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C78B36
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C78B26
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+308h]
 * lea     rcx, [rbp+7B0h+var_658]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140C7897C
 * mov     edi, 2
 * shl     r13d, 0Ch
 * xor     r12d, r12d
 * add     [rsi+848h], r13d
 * mov     eax, [rsi+848h]
 * add     [rsi+844h], r15d
 * cmp     eax, [rsi+84Ch]
 * jge     short loc_140C78B99
 * mov     r13, [rsp+8B0h+var_860]
 * lea     r14d, [r12+5]
 * mov     r11d, 1000h
 * jmp     loc_140C75B56
 * mov     [rsi+844h], r12d
 * mov     [rsp+8B0h+var_838], rsi
 * jmp     loc_140C7D354
 * mov     edx, [r13+2Ch]
 * lea     rcx, [rbp+7B0h+var_2E8]
 * mov     rax, [rsi+1B0h]
 * mov     ebx, [r13+28h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+7B0h+var_2D8]
 * lea     rcx, [rbp+7B0h+var_2E8]
 * call    KeGuardDispatchICall
 * test    ebx, ebx
 * mov     rbx, cr4
 * jnz     short loc_140C78BE2
 * mov     rbx, cr0
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+7B0h+var_2D8]
 * call    KeGuardDispatchICall
 * mov     r8, [r13+18h]
 * mov     rdx, [r13+20h]
 * and     r8, rbx
 * cmp     r8, rdx
 * jz      loc_140C7D354
 * mov     ecx, [r13+2Ch]
 * mov     eax, [r13+28h]
 * shl     rcx, 20h
 * or      rcx, rax
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, [rsi+588h]
 * xor     rdx, r8
 * mov     [rax+18h], rdx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C78CF7
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C78CD6
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C7D354
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rax, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C73A94
 * mov     rcx, r8
 * xor     rcx, rax
 * jmp     loc_140C73A89
 * mov     r9, [r13+8]
 * xor     r14d, r14d
 * mov     r8d, [rsi+844h]
 * mov     ecx, [r13+24h]
 * mov     [rbp+7B0h+var_810], r9
 * lea     rax, [r8+r8*2]
 * lea     r11, [r9+rax*4]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * lea     rbx, [r11+0Ch]
 * mov     [rsp+8B0h+var_840], r11
 * mov     r10, rdx
 * mov     [rbp+7B0h+var_828], rbx
 * shr     r10, 3
 * mov     eax, r10d
 * mov     [rbp+7B0h+var_7D8], r10
 * lea     rcx, [rax+rax*2]
 * lea     rax, [r9+rcx*4]
 * mov     [rbp+7B0h+var_7B8], rax
 * lea     rax, [r13+30h]
 * lea     r12, [r8+rax]
 * mov     [rsp+8B0h+var_858], r12
 * lea     r9d, [r10-1]
 * test    r10d, r10d
 * jz      short loc_140C78DBB
 * mov     edx, r9d
 * add     rdx, 7
 * and     rdx, 0FFFFFFFFFFFFFFF8h
 * add     rdx, rax
 * jmp     short loc_140C78DBE
 * mov     rdx, rax
 * movzx   eax, word ptr [r13+28h]
 * mov     [rbp+7B0h+var_7E8], rdx
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*8]
 * mov     [rbp+7B0h+var_808], rax
 * test    r10d, r10d
 * jz      loc_140C79056
 * cmp     r8d, r9d
 * jnb     loc_140C79049
 * cmp     [r12], r14b
 * jl      loc_140C78FE6
 * mov     eax, [r11+4]
 * mov     r14d, [rbx]
 * mov     r15d, eax
 * add     r15, [r13+18h]
 * sub     r14d, eax
 * add     [rsi+848h], r14d
 * mov     r9, r15
 * mov     r10d, [rsi+834h]
 * mov     rax, r15
 * mov     rbx, [rsi+838h]
 * mov     ecx, r14d
 * add     rcx, r15
 * mov     [rbp+7B0h+var_820], r15
 * cmp     r15, rcx
 * jnb     short loc_140C78E3A
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C78E2F
 * mov     r11d, r14d
 * mov     r8, rbx
 * shr     r11d, 7
 * mov     r13d, 1
 * test    r11d, r11d
 * jz      short loc_140C78EB8
 * mov     edi, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140C78E63
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rbx
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * mov     [rbp+7B0h+var_408], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, edi
 * jnz     short loc_140C78E5E
 * mov     r12, [rsp+8B0h+var_858]
 * lea     edi, [r11+2]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C78EDE
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C78EC9
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140C78F01
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     edx, edi
 * jnz     short loc_140C78EEA
 * lea     edi, [rdx+2]
 * mov     rax, r8
 * jmp     short loc_140C78F09
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C78F06
 * movzx   eax, byte ptr [r12]
 * and     r8b, 7Fh
 * movzx   r13d, r8b
 * and     eax, 7Fh
 * cmp     r13d, eax
 * jz      loc_140C78FC4
 * mov     ecx, r14d
 * test    r14d, r14d
 * jz      loc_140C79094
 * mov     eax, [rsi+9DCh]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      loc_140C79094
 * mov     r14, cr8
 * mov     rbx, r15
 * lea     r12, [r15-1]
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r12, rcx
 * or      r12, 0FFFh
 * lea     r15, [rbx-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C78F9C
 * mov     eax, 1
 * cmp     r14b, al
 * ja      short loc_140C78FA7
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     al, [rbx]
 * jmp     short loc_140C78F6A
 * xor     r11d, r11d
 * test    eax, eax
 * js      loc_140C79083
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r15, rax
 * cmp     r15, r12
 * jnz     short loc_140C78F6E
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r12, [rsp+8B0h+var_858]
 * mov     r13, [rsp+8B0h+var_860]
 * mov     r15d, 1
 * mov     r11, [rsp+8B0h+var_840]
 * mov     ecx, 40h ; '@'
 * add     [rsi+848h], ecx
 * mov     rbx, [rbp+7B0h+var_828]
 * xor     r14d, r14d
 * mov     eax, 0Ch
 * add     r12, r15
 * add     r11, rax
 * mov     [rsp+8B0h+var_858], r12
 * add     rbx, rax
 * mov     [rsp+8B0h+var_840], r11
 * mov     [rbp+7B0h+var_828], rbx
 * cmp     rbx, [rbp+7B0h+var_7B8]
 * jnb     short loc_140C7901A
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jl      loc_140C78DE5
 * sub     r11, [rbp+7B0h+var_810]
 * mov     rax, 2AAAAAAAAAAAAAABh
 * mov     r10, [rbp+7B0h+var_7D8]
 * imul    r11
 * sar     rdx, 1
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     [rsi+844h], edx
 * mov     r8d, edx
 * mov     rdx, [rbp+7B0h+var_7E8]
 * lea     eax, [r10-1]
 * cmp     r8d, eax
 * jb      loc_140C74395
 * mov     eax, [rsi+84Ch]
 * xor     r12d, r12d
 * cmp     [rsi+848h], eax
 * jge     loc_140C7D354
 * test    r10d, r10d
 * jz      loc_140C791E9
 * sub     r8d, r10d
 * add     r8d, r15d
 * lea     rcx, [r8+r8*2]
 * jmp     loc_140C791F0
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r15, [rbp+7B0h+var_820]
 * mov     r12, [rsp+8B0h+var_858]
 * movzx   eax, byte ptr [r12]
 * and     eax, 7Fh
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C78FC4
 * mov     rcx, r13
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C78FC4
 * mov     r13, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     r15d, 1
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C78FCF
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C78FCF
 * test    r15b, cl
 * jz      loc_140C78FCF
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C79189
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C79168
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C78FCF
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C791D4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C78FCF
 * mov     eax, r8d
 * lea     rcx, [rax+rax*2]
 * lea     rcx, [rdx+rcx*8]
 * mov     [rbp+7B0h+var_828], rcx
 * lea     r15, [rcx+8]
 * mov     [rsp+8B0h+var_840], rdi
 * mov     [rsp+8B0h+var_858], r15
 * mov     r13, rdi
 * mov     eax, 1
 * cmp     [r15], r12d
 * jl      loc_140C79571
 * mov     eax, [r15-8]
 * mov     r14d, [r15-4]
 * mov     r12d, eax
 * sub     r14d, eax
 * mov     rax, [rsp+8B0h+var_860]
 * mov     ecx, r14d
 * add     r12, [rax+18h]
 * add     [rsi+848h], r14d
 * add     rcx, r12
 * mov     r9d, [rsi+834h]
 * mov     r8, r12
 * mov     r11, [rsi+838h]
 * mov     rax, r12
 * mov     [rbp+7B0h+var_820], r12
 * cmp     r12, rcx
 * jnb     short loc_140C79268
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7925D
 * mov     r10d, r14d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C792EB
 * mov     edi, 1
 * mov     r13d, 0FFFFFFFFh
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdi
 * jnz     short loc_140C79291
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rbp+7B0h+var_400], rdx
 * xor     rdx, rax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, edi
 * add     r10d, r13d
 * jnz     short loc_140C7928C
 * mov     r15, [rsp+8B0h+var_858]
 * lea     edi, [r10+2]
 * mov     r13, [rsp+8B0h+var_840]
 * mov     edx, r14d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C79317
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140C79302
 * xor     r10d, r10d
 * test    edx, edx
 * jz      short loc_140C7933A
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r11
 * rol     rbx, cl
 * add     edx, edi
 * jnz     short loc_140C79323
 * lea     edi, [rdx+2]
 * mov     rax, rbx
 * jmp     short loc_140C79341
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7933F
 * mov     eax, [r15]
 * btr     ebx, 1Fh
 * btr     eax, 1Fh
 * cmp     ebx, eax
 * jz      loc_140C79579
 * mov     ecx, r14d
 * test    r14d, r14d
 * jz      loc_140C79415
 * mov     eax, [rsi+9DCh]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      loc_140C79415
 * mov     r15, cr8
 * mov     r14, r12
 * lea     r13, [r12-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     r13, rcx
 * or      r13, 0FFFh
 * lea     r12, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C793D0
 * mov     eax, 1
 * cmp     r15b, al
 * ja      short loc_140C793D7
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C7939D
 * xor     r10d, r10d
 * test    eax, eax
 * js      short loc_140C793FF
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r12, r11
 * cmp     r12, r13
 * jnz     short loc_140C793A1
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r15, [rsp+8B0h+var_858]
 * mov     r13, [rsp+8B0h+var_840]
 * jmp     loc_140C7957F
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r12, [rbp+7B0h+var_820]
 * mov     r15, [rsp+8B0h+var_858]
 * mov     r13, [rsp+8B0h+var_840]
 * mov     eax, [r15]
 * btr     eax, 1Fh
 * cmp     [rsi+918h], r10d
 * jnz     loc_140C79579
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r10d
 * jnz     loc_140C79579
 * mov     rcx, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     r11d, 1
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], r11d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C79579
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C79569
 * test    r11b, cl
 * jz      loc_140C79579
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C79507
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C794E6
 * btr     dword ptr [rsi+9DCh], 15h
 * xor     r12d, r12d
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C79561
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C79551
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     r11d, 1000h
 * jmp     short loc_140C79582
 * xor     r12d, r12d
 * lea     eax, [r12+1]
 * mov     r11d, 1000h
 * jmp     short loc_140C79587
 * mov     r11d, 1000h
 * xor     r12d, r12d
 * mov     eax, 1
 * add     r15, 0Ch
 * sub     r13, rax
 * mov     [rsp+8B0h+var_858], r15
 * mov     [rsp+8B0h+var_840], r13
 * jnz     loc_140C7920E
 * mov     rcx, [rbp+7B0h+var_828]
 * mov     r15d, 1
 * add     [rsi+844h], r15d
 * add     rcx, 18h
 * mov     [rbp+7B0h+var_828], rcx
 * cmp     rcx, [rbp+7B0h+var_808]
 * jz      short loc_140C795D4
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jl      loc_140C791F8
 * jmp     loc_140C7F3A3
 * mov     [rsi+844h], r12d
 * jmp     loc_140C7F3A3
 * cmp     r10d, edx
 * jg      loc_140C7C09A
 * jz      short loc_140C79635
 * mov     ecx, r10d
 * sub     ecx, 1Fh
 * jz      loc_140C7A6FF
 * sub     ecx, 1
 * jz      loc_140C7A6EF
 * sub     ecx, 1
 * jz      loc_140C7A6DF
 * sub     ecx, edi
 * jz      loc_140C7A0FE
 * sub     ecx, 1
 * jz      loc_140C7994C
 * sub     ecx, 1
 * jz      loc_140C7985C
 * sub     ecx, 1
 * jz      loc_140C796FD
 * cmp     ecx, 1
 * jnz     loc_140C7C0DB
 * mov     eax, [r13+24h]
 * add     [rsi+848h], eax
 * mov     ebx, [r13+20h]
 * mov     r10d, [r13+24h]
 * add     rbx, rsi
 * mov     r11d, [rsi+834h]
 * mov     r9, rbx
 * mov     r15, [rsi+838h]
 * mov     rax, rbx
 * lea     rcx, [rbx+r10]
 * cmp     rbx, rcx
 * jnb     short loc_140C79677
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7966C
 * mov     r14d, r10d
 * mov     r8, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      loc_140C7F250
 * mov     edi, 1
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C7969E
 * mov     rcx, r9
 * sub     rcx, rbx
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_398], rdx
 * xor     rdx, rax
 * xor     r11d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     r14d, edx
 * jnz     short loc_140C79699
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r14+2]
 * jmp     loc_140C7F255
 * mov     edx, [r13+2Ch]
 * lea     rcx, [rbp+7B0h+var_2C8]
 * mov     rax, [rsi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+7B0h+var_2B8]
 * lea     rcx, [rbp+7B0h+var_2C8]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * xgetbv
 * shl     rdx, 20h
 * lea     rcx, [rbp+7B0h+var_2B8]
 * or      rdx, rax
 * mov     rax, [rsi+1A8h]
 * mov     rbx, rdx
 * call    KeGuardDispatchICall
 * mov     r8, [r13+18h]
 * mov     rdx, [r13+20h]
 * and     r8, rbx
 * cmp     r8, rdx
 * jz      loc_140C7D354
 * mov     ecx, [r13+2Ch]
 * mov     eax, [r13+28h]
 * shl     rcx, 20h
 * or      rcx, rax
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, [rsi+588h]
 * xor     rdx, r8
 * mov     [rax+18h], rdx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C79852
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C79831
 * jmp     loc_140C73A4E
 * mov     eax, [rsi+9DCh]
 * test    al, 4
 * jnz     loc_140C7F3A3
 * mov     rax, [rsi+430h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      loc_140C7D354
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C79942
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C79921
 * jmp     loc_140C73A4E
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C79988
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7997D
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C79A09
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C799B0
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_3F8], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C799AB
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C79A30
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C79A1A
 * test    r8d, r8d
 * jz      short loc_140C79A53
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C79A3A
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C79A5A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C79A58
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C79C7A
 * xor     r11d, r11d
 * cmp     [r13+0], r11d
 * jnz     short loc_140C79A82
 * cmp     [r13+18h], r11d
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C79B39
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C79B39
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+7B0h+var_820], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C79B05
 * test    r12d, r12d
 * jnz     short loc_140C79B2C
 * lea     eax, [r11+1]
 * cmp     r15b, al
 * ja      short loc_140C79B09
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C79ACB
 * test    eax, eax
 * js      short loc_140C79B2C
 * mov     eax, 1000h
 * add     r14, rax
 * add     r13, rax
 * cmp     r13, [rbp+7B0h+var_820]
 * jnz     short loc_140C79ACF
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * jmp     loc_140C79C7A
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C79B58
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C79C7A
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C79C7A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C79C7A
 * test    dl, cl
 * jz      loc_140C79C7A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C79C23
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C79C02
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C79C7A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C79C6A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rcx, [rsi+538h]
 * mov     r14, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * mov     r15b, [rcx+0Ch]
 * lea     rcx, [rax+rax*2]
 * lea     r12, [rbx+rcx*8]
 * mov     edx, 18h
 * lea     r8, [r13+18h]
 * mov     r9, rbx
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140C79D02
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C79CC2
 * test    edx, edx
 * jz      short loc_140C79D0B
 * mov     r11d, 1
 * mov     cl, [r9]
 * add     r9, r11
 * mov     al, [r8]
 * add     r8, r11
 * cmp     cl, al
 * jnz     short loc_140C79D02
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140C79CE7
 * jmp     short loc_140C79D0B
 * add     rbx, 18h
 * cmp     rbx, r12
 * jb      short loc_140C79CB6
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, r14b
 * mov     cr8, rax
 * xor     r11d, r11d
 * lea     edi, [r11+2]
 * lea     r14d, [r11+1]
 * test    r15b, r15b
 * jz      loc_140C79E6A
 * mov     ecx, [rsi+9DCh]
 * lea     eax, [rdi+0Eh]
 * test    al, cl
 * jz      loc_140C79E60
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C79E60
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r14d
 * mov     eax, [rsi+9D8h]
 * bt      eax, 1Dh
 * jb      loc_140C79E60
 * bt      ecx, 15h
 * jnb     loc_140C79E60
 * test    r14b, al
 * jz      loc_140C79E60
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C79E09
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C79DE8
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C79E60
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C79E50
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * cmp     [r13+18h], r14
 * jz      loc_140C79F93
 * cmp     rbx, r12
 * jnz     loc_140C79F93
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C79F96
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r14d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C79F96
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C79F96
 * test    r14b, cl
 * jz      loc_140C79F96
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C79F3A
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C79F19
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C79F96
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C79F81
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C79F96
 * xor     r12d, r12d
 * mov     rcx, [rsi+538h]
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     rdx, r12
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rbx, [rcx+10h]
 * lea     rcx, [rax+rax*2]
 * lea     r14, [rbx+rcx*8]
 * jmp     short loc_140C79FFD
 * mov     rcx, [rbx+8]
 * cmp     rcx, rdx
 * jb      short loc_140C7A006
 * mov     rax, rcx
 * and     rax, 0FFFFFFFFFFFFF000h
 * cmp     rax, rcx
 * jnz     short loc_140C7A006
 * mov     eax, [rbx+10h]
 * add     rax, rcx
 * cmp     rax, rcx
 * jbe     short loc_140C7A006
 * cmp     rax, rdx
 * jz      short loc_140C7A006
 * mov     rdx, rax
 * add     rbx, 18h
 * cmp     rbx, r14
 * jb      short loc_140C79FD3
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, r15b
 * mov     cr8, rax
 * cmp     rbx, r14
 * jz      loc_140C7F0FB
 * mov     r15d, 1
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7A0F4
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7A0D3
 * jmp     loc_140C73A4E
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C7A13A
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7A12F
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C7A1BB
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C7A162
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_3F0], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C7A15D
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C7A1E2
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C7A1CC
 * test    r8d, r8d
 * jz      short loc_140C7A205
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C7A1EC
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C7A20C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7A20A
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C7A44A
 * cmp     [r13+0], eax
 * jnz     short loc_140C7A231
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C7A2F9
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C7A2F9
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+7B0h+var_820], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7A2B2
 * test    r12d, r12d
 * jnz     short loc_140C7A2EC
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140C7A2B6
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C7A27A
 * test    eax, eax
 * js      short loc_140C7A2EC
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rbp+7B0h+var_820]
 * jnz     short loc_140C7A27E
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * xor     r12d, r12d
 * mov     r14, 0A3A03F5891C8B4E8h
 * lea     r15d, [r12+1]
 * jmp     loc_140C7A462
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7A319
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r14, 0A3A03F5891C8B4E8h
 * mov     rcx, [r13+8]
 * mov     r8, 0B3B74BDEE4453415h
 * mov     r15d, 1
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7A442
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * lea     rax, [r8+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7A442
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7A442
 * test    r15b, cl
 * jz      loc_140C7A442
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7A3E9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7A3C8
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7A45C
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7A430
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7A45C
 * mov     r11d, 1000h
 * jmp     short loc_140C7A46C
 * xor     r12d, r12d
 * mov     r14, 0A3A03F5891C8B4E8h
 * lea     r15d, [r12+1]
 * mov     r11d, 1000h
 * mov     r8, 0B3B74BDEE4453415h
 * mov     eax, [r13+28h]
 * test    dil, al
 * jz      loc_140C7F3A3
 * mov     rbx, [r13+8]
 * test    al, 4
 * jz      loc_140C7A5CE
 * mov     rax, [rbx+70h]
 * mov     rcx, [r13+18h]
 * mov     rdx, [rax]
 * cmp     rdx, rcx
 * jz      loc_140C7A5CE
 * mov     rax, [rsi+588h]
 * mov     [rax], rdx
 * mov     dword ptr [rax+10h], 100h
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7A4C1
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     rcx, [rbx+70h]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7A5CE
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * lea     rax, [r8+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7A5CE
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7A5CE
 * test    r15b, cl
 * jz      loc_140C7A5CE
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7A577
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7A556
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7A5CE
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7A5BE
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     eax, [r13+28h]
 * test    al, 8
 * jz      loc_140C7D354
 * mov     rax, [rbx+78h]
 * mov     rcx, [r13+20h]
 * mov     rdx, [rax]
 * cmp     rdx, rcx
 * jz      loc_140C7D354
 * mov     rax, [rsi+588h]
 * mov     [rax], rdx
 * mov     dword ptr [rax+10h], 100h
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7A616
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     rcx, [rbx+78h]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7A6D5
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7A6B4
 * jmp     loc_140C73A4E
 * mov     rdx, r13
 * mov     rcx, rsi
 * call    sub_140578C6C
 * jmp     loc_140C7D354
 * mov     rdx, r13
 * mov     rcx, rsi
 * call    sub_140579D74
 * jmp     loc_140C7D354
 * mov     eax, [rsi+850h]
 * test    r15b, al
 * jz      loc_140C7F3A3
 * mov     rax, [rsi+568h]
 * cmp     [rax+20h], r12
 * jnz     short loc_140C7A723
 * mov     rbx, r12
 * jmp     loc_140C7A82F
 * mov     ecx, [rsi+9BCh]
 * cmp     ecx, ebx
 * jnz     short loc_140C7A737
 * mov     [rsi+9BCh], r12d
 * mov     ecx, r12d
 * mov     rax, [rsi+290h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C7A761
 * mov     rax, [rsi+298h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140C7A71B
 * lea     r14, [rsi+988h]
 * jmp     short loc_140C7A785
 * mov     rax, [rsi+298h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C7A80E
 * mov     rax, [rsi+2A8h]
 * mov     rdx, r14
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140C7A76A
 * mov     rax, [rsi+3D8h]
 * lea     rdx, [rbp+7B0h+var_598]
 * xor     r9d, r9d
 * xor     r8d, r8d
 * lea     ecx, [r9+1Ah]
 * call    KeGuardDispatchICall
 * mov     r14d, eax
 * lea     rdx, [rsi+988h]
 * mov     rax, [rsi+2B0h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+298h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140C7A81A
 * mov     rax, [rsi+2B8h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     [rsi+9BCh], eax
 * mov     rcx, rbx
 * mov     rax, [rsi+2A0h]
 * call    KeGuardDispatchICall
 * jmp     short loc_140C7A821
 * or      dword ptr [rsi+9BCh], 0FFFFFFFFh
 * jmp     loc_140C7A71B
 * or      dword ptr [rsi+9BCh], 0FFFFFFFFh
 * mov     rbx, [rbp+7B0h+var_598]
 * test    r14d, r14d
 * cmovs   rbx, r12
 * mov     rax, [rsi+3B8h]
 * xor     ecx, ecx
 * mov     [rsp+8B0h+var_858], rbx
 * mov     r15d, r12d
 * mov     dword ptr [rsp+8B0h+var_848], r12d
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_808], rax
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C7B87C
 * mov     rcx, r14
 * cmp     rbx, r14
 * jnz     loc_140C7B03C
 * mov     rax, [rsi+3A8h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140C7B84D
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+7B0h+arg_18]
 * mov     rax, [rsi+3F0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     byte ptr [rbp+7B0h+arg_8], al
 * mov     rcx, r14
 * mov     rax, [rsi+3F8h]
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_820], rax
 * cmp     bl, 61h ; 'a'
 * jz      loc_140C7AA09
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7AA09
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 61h
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7AA09
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7AA28
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7AA28
 * test    r8b, cl
 * jz      loc_140C7AA28
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7A9B2
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7A991
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7AA09
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7A9F9
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * mov     ecx, ebx
 * mov     r14b, r12b
 * and     ecx, 7
 * sub     ecx, 1
 * jz      loc_140C7AB69
 * xor     r11d, r11d
 * cmp     ecx, 1
 * jz      loc_140C7AB5C
 * test    bl, 7
 * jz      loc_140C7AB6F
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7AB6F
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     rax, [rbp+7B0h+var_808]
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7AB6F
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7AB6F
 * test    r8b, cl
 * jz      loc_140C7AB6F
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7AB03
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7AAE2
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7AB6F
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7AB4A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7AB6C
 * mov     eax, 10h
 * mov     r14b, al
 * mov     r12b, al
 * jmp     short loc_140C7AB6F
 * mov     r14b, 30h ; '0'
 * xor     r11d, r11d
 * mov     r15, [rsi+5C0h]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     dil, byte ptr [rbp+7B0h+arg_8]
 * mov     r9, 0B3B74BDEE4453415h
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r8d, 1
 * shr     rbx, 4
 * or      r14b, [r15+rbx*2]
 * cmp     r14b, dil
 * mov     r14, [rbp+7B0h+var_808]
 * jz      loc_140C7ACD8
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7ACD8
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7ACD8
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7ACD8
 * test    r8b, cl
 * jz      loc_140C7ACD8
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7AC62
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7AC41
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7ACB9
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7ACA9
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * or      r12b, [r15+rbx*2+1]
 * cmp     r12b, [rbp+7B0h+arg_18]
 * jz      loc_140C7ADF7
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7ADFA
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7ADFA
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7ADFA
 * test    r8b, cl
 * jz      loc_140C7ADFA
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7AD9E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7AD7D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7ADFA
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7ADE5
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7ADFA
 * xor     r12d, r12d
 * cmp     r14, [rsi+4D8h]
 * jz      loc_140C7B829
 * mov     rax, [rsi+3E0h]
 * mov     edx, 1
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C7B829
 * mov     rcx, [rax]
 * mov     r15, rax
 * test    rcx, rcx
 * jz      loc_140C7B81A
 * mov     r15, [rbp+7B0h+var_808]
 * mov     r12, [rbp+7B0h+var_820]
 * mov     [rsp+8B0h+var_840], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+7B0h+arg_18]
 * mov     r14, rcx
 * movzx   eax, dil
 * and     r14, 0FFFFFFFFFFFF0000h
 * cmp     r14, r12
 * cmovz   edx, eax
 * mov     rax, [rsi+400h]
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jnz     loc_140C7B022
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [r11+1]
 * jz      short loc_140C7AEEF
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r11+6]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140C7AEB1
 * test    edx, edx
 * jz      short loc_140C7AEE8
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r13+0]
 * add     r13, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, edi
 * jnz     short loc_140C7AED1
 * mov     dil, byte ptr [rbp+7B0h+arg_8]
 * mov     r13, [rsi+0AC8h]
 * mov     [r13+18h], r14
 * mov     rax, [rbx]
 * mov     [r13+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r13+28h], al
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7B022
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7B022
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7B022
 * test    r9b, cl
 * jz      loc_140C7B022
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7AFCB
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7AFAA
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7B022
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7B012
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140C7AE43
 * mov     r15, [rsp+8B0h+var_840]
 * jmp     loc_140C7B813
 * mov     rax, [rsi+3D0h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jz      loc_140C7B852
 * mov     rax, [rsi+3A8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140C7B84D
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+7B0h+var_7FF]
 * mov     rax, [rsi+3F0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * movzx   edi, al
 * mov     rcx, r14
 * mov     rax, [rsi+3F8h]
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+arg_8], rax
 * cmp     bl, 61h ; 'a'
 * jz      loc_140C7B1F3
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7B1F3
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 61h
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7B1F3
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7B212
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7B212
 * test    r8b, cl
 * jz      loc_140C7B212
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7B19C
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7B17B
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7B1F3
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7B1E3
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * mov     ecx, ebx
 * mov     r14b, r12b
 * and     ecx, 7
 * sub     ecx, 1
 * jz      loc_140C7B353
 * xor     r11d, r11d
 * cmp     ecx, 1
 * jz      loc_140C7B346
 * test    bl, 7
 * jz      loc_140C7B359
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7B359
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     rax, [rbp+7B0h+var_808]
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7B359
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7B359
 * test    r8b, cl
 * jz      loc_140C7B359
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7B2ED
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7B2CC
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7B359
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7B334
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7B356
 * mov     eax, 10h
 * mov     r14b, al
 * mov     r12b, al
 * jmp     short loc_140C7B359
 * mov     r14b, 30h ; '0'
 * xor     r11d, r11d
 * mov     r15, [rsi+5C0h]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r9, 0B3B74BDEE4453415h
 * shr     rbx, 4
 * mov     r8d, 1
 * or      r14b, [r15+rbx*2]
 * cmp     r14b, dil
 * mov     r14, [rbp+7B0h+var_808]
 * jz      loc_140C7B4BB
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7B4BB
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7B4BB
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7B4BB
 * test    r8b, cl
 * jz      loc_140C7B4BB
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7B445
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7B424
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7B49C
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7B48C
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * or      r12b, [r15+rbx*2+1]
 * cmp     r12b, [rbp+7B0h+var_7FF]
 * jz      loc_140C7B5D7
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7B5DA
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r14
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7B5DA
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7B5DA
 * test    r8b, cl
 * jz      loc_140C7B5DA
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7B57E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7B55D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7B5DA
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7B5C5
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7B5DA
 * xor     r12d, r12d
 * cmp     r14, [rsi+4D8h]
 * jz      loc_140C7B829
 * mov     rax, [rsi+3E0h]
 * mov     edx, 1
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C7B829
 * mov     rcx, [rax]
 * mov     r15, rax
 * test    rcx, rcx
 * jz      loc_140C7B81A
 * mov     r15, [rbp+7B0h+var_808]
 * mov     r12, [rbp+7B0h+arg_8]
 * mov     [rbp+7B0h+var_820], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+7B0h+var_7FF]
 * mov     r14, rcx
 * mov     rax, [rsi+400h]
 * and     r14, 0FFFFFFFFFFFF0000h
 * cmp     r14, r12
 * cmovz   edx, edi
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jnz     loc_140C7B7FF
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [r11+1]
 * jz      short loc_140C7B6CC
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r11+6]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140C7B68C
 * test    edx, edx
 * jz      short loc_140C7B6C5
 * mov     r12d, 0FFFFFFFFh
 * mov     al, [r13+0]
 * add     r13, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, r12d
 * jnz     short loc_140C7B6AD
 * mov     r12, [rbp+7B0h+arg_8]
 * mov     r13, [rsi+0AC8h]
 * mov     [r13+18h], r14
 * mov     rax, [rbx]
 * mov     [r13+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r13+28h], al
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7B7FF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7B7FF
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7B7FF
 * test    r9b, cl
 * jz      loc_140C7B7FF
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7B7A8
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7B787
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7B7FF
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7B7EF
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140C7B625
 * mov     r15, [rbp+7B0h+var_820]
 * mov     r14, [rbp+7B0h+var_808]
 * xor     r12d, r12d
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3B0h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r15d, dword ptr [rsp+8B0h+var_848]
 * mov     eax, 8000h
 * add     [rsi+848h], eax
 * mov     rbx, [rsp+8B0h+var_858]
 * mov     r13, [rsp+8B0h+var_860]
 * mov     rax, [rsi+3B8h]
 * inc     r15d
 * mov     rcx, r14
 * mov     dword ptr [rsp+8B0h+var_848], r15d
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_808], rax
 * mov     r14, rax
 * test    rax, rax
 * jnz     loc_140C7A85A
 * lea     edi, [rax+2]
 * mov     r13, [rsi+4D8h]
 * mov     rax, [rsi+3A8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      loc_140C7C074
 * mov     rax, [rsi+3E8h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * movzx   ebx, al
 * lea     rdx, [rbp+7B0h+var_800]
 * mov     rax, [rsi+3F0h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     byte ptr [rbp+7B0h+arg_8], al
 * mov     rcx, r13
 * mov     rax, [rsi+3F8h]
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_820], rax
 * cmp     bl, 72h ; 'r'
 * jz      loc_140C7BA26
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7BA26
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, 72h
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7BA26
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7BA45
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7BA45
 * test    r8b, cl
 * jz      loc_140C7BA45
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7B9CF
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7B9AE
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7BA26
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7BA16
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r8d, 1
 * mov     ecx, ebx
 * mov     r14b, r12b
 * and     ecx, 7
 * sub     ecx, 1
 * jz      loc_140C7BB82
 * xor     r11d, r11d
 * cmp     ecx, 1
 * jz      loc_140C7BB75
 * test    bl, 7
 * jz      loc_140C7BB88
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7BB88
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r9]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r8d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7BB88
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7BB88
 * test    r8b, cl
 * jz      loc_140C7BB88
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7BB1C
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7BAFB
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7BB88
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7BB63
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7BB85
 * mov     eax, 10h
 * mov     r14b, al
 * mov     r12b, al
 * jmp     short loc_140C7BB88
 * mov     r14b, 30h ; '0'
 * xor     r11d, r11d
 * mov     r15, [rsi+5C0h]
 * mov     r9, 0A3A03F5891C8B4E8h
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r8, 0B3B74BDEE4453415h
 * shr     rbx, 4
 * or      r14b, [r15+rbx*2]
 * cmp     r14b, byte ptr [rbp+7B0h+arg_8]
 * mov     r14d, 1
 * jz      loc_140C7BCE4
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7BCE4
 * lea     rax, [rsi+r9]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r8]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r14d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7BCE4
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7BCE4
 * test    r14b, cl
 * jz      loc_140C7BCE4
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7BC74
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7BC53
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7BCCB
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7BCBB
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rdx, [rsp+8B0h+var_860]
 * mov     r9, 0A3A03F5891C8B4E8h
 * mov     r8, 0B3B74BDEE4453415h
 * or      r12b, [r15+rbx*2+1]
 * cmp     r12b, [rbp+7B0h+var_800]
 * jz      loc_140C7BE00
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7BE03
 * lea     rax, [rsi+r9]
 * mov     [rsi+920h], rax
 * lea     rax, [rdx+r8]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rdx]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r14d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7BE03
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7BE03
 * test    r14b, cl
 * jz      loc_140C7BE03
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7BDA7
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7BD86
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7BE03
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7BDEE
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7BE03
 * xor     r12d, r12d
 * cmp     r13, [rsi+4D8h]
 * jz      loc_140C7C055
 * mov     rax, [rsi+3E0h]
 * mov     edx, r14d
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C7C055
 * mov     rcx, [rax]
 * mov     r15, rax
 * test    rcx, rcx
 * jz      loc_140C7C046
 * mov     dil, byte ptr [rbp+7B0h+arg_8]
 * mov     r12, [rbp+7B0h+var_820]
 * mov     r15, [rsp+8B0h+var_860]
 * mov     [rsp+8B0h+var_840], rax
 * and     rcx, 0FFFFFFFFFFFFFFFCh
 * mov     [rbx], rcx
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rbx+8]
 * movzx   edx, [rbp+7B0h+var_800]
 * mov     r14, rcx
 * movzx   eax, dil
 * and     r14, 0FFFFFFFFFFFF0000h
 * cmp     r14, r12
 * cmovz   edx, eax
 * mov     rax, [rsi+400h]
 * shr     rcx, 6
 * and     cl, 0Fh
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    eax, eax
 * jnz     loc_140C7C02B
 * test    dword ptr [rsi+9D8h], 20000000h
 * lea     r9d, [r11+1]
 * jz      short loc_140C7BEF9
 * mov     rcx, [rsi+0AC8h]
 * lea     edx, [rax+30h]
 * lea     r8d, [r11+6]
 * mov     rax, [r15]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r15, 8
 * add     rcx, 8
 * sub     r8, r9
 * jnz     short loc_140C7BEBD
 * test    edx, edx
 * jz      short loc_140C7BEF2
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r15]
 * add     r15, r9
 * mov     [rcx], al
 * add     rcx, r9
 * add     edx, edi
 * jnz     short loc_140C7BEDC
 * mov     dil, byte ptr [rbp+7B0h+arg_8]
 * mov     r15, [rsi+0AC8h]
 * mov     [r15+18h], r14
 * mov     rax, [rbx]
 * mov     [r15+20h], rax
 * mov     eax, [rbx+8]
 * shr     rax, 6
 * and     al, 0Fh
 * mov     [r15+28h], al
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7C02B
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r13
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7C02B
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7C02B
 * test    r9b, cl
 * jz      loc_140C7C02B
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7BFD4
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7BFB3
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7C02B
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7C01B
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * add     rbx, 30h ; '0'
 * mov     rcx, [rbx]
 * test    rcx, rcx
 * jnz     loc_140C7BE52
 * mov     r15, [rsp+8B0h+var_840]
 * lea     edi, [rcx+2]
 * xor     r12d, r12d
 * mov     rax, [rsi+108h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3B0h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     r15d, dword ptr [rsp+8B0h+var_848]
 * mov     eax, 8000h
 * add     [rsi+848h], eax
 * mov     rcx, [rsp+8B0h+var_858]
 * test    rcx, rcx
 * jz      short loc_140C7C08A
 * mov     rax, [rsi+1F0h]
 * call    KeGuardDispatchICall
 * shl     r15d, 8
 * add     [rsi+848h], r15d
 * jmp     loc_140C7F0FB
 * mov     ecx, r10d
 * sub     ecx, 29h ; ')'
 * jz      loc_140C79635
 * sub     ecx, 1
 * jz      loc_140C79635
 * sub     ecx, 1
 * jz      loc_140C7E3EA
 * sub     ecx, 1
 * jz      loc_140C7DA94
 * sub     ecx, edi
 * jz      loc_140C7D99D
 * sub     ecx, 1
 * jz      loc_140C7D708
 * cmp     ecx, 1
 * jz      loc_140C7D35F
 * sub     r10d, edi
 * jz      loc_140C7CBCC
 * sub     r10d, 1
 * jz      loc_140C7C6E6
 * cmp     r10d, 14h
 * jz      loc_140C7C1DB
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7F3A3
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * mov     qword ptr [rsi+930h], 101h
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7F3A3
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7F3A3
 * test    r15b, cl
 * jz      loc_140C7F3A3
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7C1BC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7C19B
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C7F3A3
 * jmp     loc_140C73A63
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+7B0h+var_2A8]
 * mov     rax, [rsi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+7B0h+var_298]
 * lea     rcx, [rbp+7B0h+var_2A8]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+0A58h]
 * test    rax, rax
 * jz      short loc_140C7C220
 * mov     ebx, [rax+320h]
 * jmp     short loc_140C7C231
 * mov     ecx, 832h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rbx, rax
 * mov     rax, [rsi+0A58h]
 * test    rax, rax
 * jz      short loc_140C7C246
 * mov     r14d, [rax+340h]
 * jmp     short loc_140C7C257
 * mov     ecx, 834h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r14, rax
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+7B0h+var_298]
 * call    KeGuardDispatchICall
 * mov     ecx, 10h
 * test    [rsi+89Bh], cl
 * jz      loc_140C7C3BA
 * cli
 * mov     rdx, [rsi+900h]
 * mov     ecx, 130h
 * mov     rax, rdx
 * mov     r8d, 26h ; '&'
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r15
 * jnz     short loc_140C7C291
 * test    ecx, ecx
 * jz      short loc_140C7C2B5
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r12b
 * add     rax, r15
 * add     ecx, r8d
 * jnz     short loc_140C7C2AA
 * movups  xmm0, xmmword ptr [rsi+868h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+7B0h+var_600], ax
 * lea     rax, [rsi+898h]
 * mov     [rbp+1B2h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+7B0h+var_3E8], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * sidt    fword ptr [rbp+7B0h+var_530]
 * lidt    fword ptr [rbp+7B0h+var_600]
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140C7C36F
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r12
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 115h
 * call    KiErrata361Present
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140C7C3B2
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r12
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r12
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r12
 * lidt    fword ptr [rbp+7B0h+var_530]
 * sti
 * mov     eax, [r13+1Ch]
 * mov     r8d, [r13+18h]
 * and     eax, ebx
 * cmp     eax, r8d
 * jnz     short loc_140C7C3F4
 * bt      ebx, 10h
 * jb      loc_140C7C546
 * movzx   ecx, bl
 * sub     ecx, 0D1h
 * jz      loc_140C7C546
 * sub     ecx, 2Ch ; ','
 * jz      loc_140C7C546
 * cmp     ecx, 1
 * jz      loc_140C7C546
 * mov     edx, [r13+28h]
 * mov     rax, 32000000000h
 * shl     rdx, 30h
 * or      rdx, r8
 * or      rdx, rax
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7C546
 * mov     rax, [rsi+588h]
 * mov     ecx, ebx
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7C546
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     r9, 0B3B74BDEE4453415h
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [r9+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rdx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7C55A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7C55A
 * test    r15b, cl
 * jz      loc_140C7C55A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7C4EF
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7C4CE
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7C546
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7C536
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     r9, 0B3B74BDEE4453415h
 * mov     r10, 0A3A03F5891C8B4E8h
 * mov     eax, [r13+24h]
 * mov     r8d, [r13+20h]
 * and     eax, r14d
 * cmp     eax, r8d
 * jnz     short loc_140C7C597
 * bt      r14d, 10h
 * jb      loc_140C7C6D6
 * movzx   ecx, r14b
 * sub     ecx, 0D1h
 * jz      loc_140C7C6D6
 * sub     ecx, 2Ch ; ','
 * jz      loc_140C7C6D6
 * cmp     ecx, 1
 * jz      loc_140C7C6D6
 * mov     edx, [r13+28h]
 * mov     rax, 34000000000h
 * shl     rdx, 30h
 * or      rdx, r8
 * or      rdx, rax
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7C6D6
 * mov     rax, [rsi+588h]
 * mov     ecx, r14d
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7C6D6
 * lea     rax, [rsi+r10]
 * mov     [rsi+920h], rax
 * lea     rax, [r9+r13]
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rdx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7C6D6
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7C6D6
 * test    r15b, cl
 * jz      loc_140C7C6D6
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7C67F
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7C65E
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7C6D6
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7C6C6
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     eax, 8000h
 * add     [rsi+848h], eax
 * jmp     loc_140C7D354
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+7B0h+var_208]
 * mov     rax, [rsi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+7B0h+var_280]
 * lea     rcx, [rbp+7B0h+var_208]
 * call    KeGuardDispatchICall
 * lea     rdx, [rbp+7B0h+var_1E8]
 * lea     rcx, [rbp+7B0h+var_688]
 * call    KiGetGdtIdt
 * mov     r12, [rbp+7B0h+var_686]
 * mov     r14d, [r13+10h]
 * test    [rsi+89Bh], dil
 * jz      loc_140C7C88C
 * mov     rdx, [rsi+900h]
 * mov     ecx, 130h
 * mov     rax, rdx
 * mov     r8d, 26h ; '&'
 * xor     r13d, r13d
 * mov     [rax], r13
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r15
 * jnz     short loc_140C7C75A
 * test    ecx, ecx
 * jz      short loc_140C7C777
 * mov     [rax], r13b
 * add     rax, r15
 * add     ecx, ebx
 * jnz     short loc_140C7C76D
 * movups  xmm0, xmmword ptr [rsi+868h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+7B0h+var_5F0], ax
 * lea     rax, [rsi+898h]
 * mov     [rbp+1C2h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+7B0h+var_3E0], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * cli
 * mov     rcx, rsi
 * call    sub_140C8702C
 * mov     r15d, eax
 * sidt    fword ptr [rbp+7B0h+var_520]
 * lidt    fword ptr [rbp+7B0h+var_5F0]
 * mov     dr7, r13
 * lea     rax, [rsi+89Eh]
 * mov     [rdx+10h], ax
 * mov     rcx, rax
 * shr     rcx, 10h
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * test    byte ptr [rsi+89Bh], 20h
 * jnz     short loc_140C7C827
 * call    KiErrata704Present
 * mov     [rsi+908h], rax
 * jmp     short loc_140C7C858
 * lea     rbx, [rsi+8CAh]
 * call    KiGetSs
 * mov     [rbx], ax
 * mov     dr0, rbx
 * mov     eax, 70001h
 * mov     dr7, rax
 * mov     rcx, rbx
 * call    KiErrataSkx55Present
 * mov     [rsi+908h], rax
 * mov     dr7, r13
 * mov     dr0, r13
 * mov     eax, gs:1A4h
 * mov     [rsi+910h], eax
 * lidt    fword ptr [rbp+7B0h+var_520]
 * mov     ebx, 40h ; '@'
 * test    [rsi+89Bh], bl
 * jz      short loc_140C7C889
 * bt      r15d, 12h
 * jb      short loc_140C7C886
 * clac
 * jmp     short loc_140C7C889
 * stac
 * sti
 * jmp     short loc_140C7C891
 * mov     ebx, 40h ; '@'
 * call    KiGetLdtr
 * movzx   r15d, ax
 * call    KiGetTr
 * add     [rsi+848h], r14d
 * lea     rcx, [r12+r14]
 * mov     r10d, [rsi+834h]
 * mov     r8, r12
 * mov     r11, [rsi+838h]
 * movzx   r13d, ax
 * mov     rax, r12
 * cmp     r12, rcx
 * jnb     short loc_140C7C8D2
 * prefetchnta byte ptr [rax]
 * add     rax, rbx
 * cmp     rax, rcx
 * jb      short loc_140C7C8C7
 * mov     r9d, r14d
 * mov     rbx, r11
 * shr     r9d, 7
 * mov     edx, 1
 * test    r9d, r9d
 * jz      short loc_140C7C953
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C7C8FA
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_3D8], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r9d, edi
 * jnz     short loc_140C7C8F5
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r14d, 7Fh
 * cmp     r14d, 8
 * jb      short loc_140C7C97A
 * mov     eax, r14d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r14d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C7C964
 * xor     r12d, r12d
 * test    r14d, r14d
 * jz      short loc_140C7C9A0
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     r14d, edi
 * jnz     short loc_140C7C987
 * lea     edi, [r14+2]
 * mov     rax, rbx
 * jmp     short loc_140C7C9A7
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7C9A5
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+7B0h+var_280]
 * btr     ebx, 1Fh
 * call    KeGuardDispatchICall
 * mov     r9, [rsp+8B0h+var_860]
 * mov     r11d, 40h ; '@'
 * cmp     ebx, [r9+14h]
 * jnz     short loc_140C7C9F6
 * movzx   eax, word ptr [r9+2Ch]
 * cmp     [rbp+7B0h+var_688], ax
 * jnz     short loc_140C7C9F6
 * test    r15w, r15w
 * jnz     short loc_140C7C9F6
 * cmp     r13w, r11w
 * jz      loc_140C7CBB6
 * test    dword ptr [rsi+9D8h], 20000000h
 * jz      short loc_140C7CA4E
 * mov     rcx, [rsi+0AC8h]
 * mov     edx, 30h ; '0'
 * lea     r8d, [rdx-2Ah]
 * lea     r10d, [rdx-2Fh]
 * mov     rax, [r9]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r9, 8
 * add     rcx, 8
 * sub     r8, r10
 * jnz     short loc_140C7CA16
 * test    edx, edx
 * jz      short loc_140C7CA47
 * mov     edi, 0FFFFFFFFh
 * mov     al, [r9]
 * add     r9, r10
 * mov     [rcx], al
 * add     rcx, r10
 * add     edx, edi
 * jnz     short loc_140C7CA35
 * lea     edi, [rdx+2]
 * mov     r9, [rsi+0AC8h]
 * mov     rax, [rbp+7B0h+var_686]
 * mov     edx, ebx
 * mov     [r9+18h], rax
 * mov     [r9+20h], rdx
 * test    r15w, r15w
 * jz      short loc_140C7CA6B
 * mov     [r9+18h], r15
 * jmp     short loc_140C7CA75
 * cmp     r13w, r11w
 * jz      short loc_140C7CA75
 * mov     [r9+18h], r13
 * mov     ecx, [r9+14h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7CA90
 * mov     rax, [rsi+588h]
 * xor     rcx, rdx
 * mov     [rax+18h], rcx
 * mov     r15d, 1
 * mov     rcx, [r9+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7CBBC
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r9
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r9]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7CBBC
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7CBBC
 * test    r15b, cl
 * jz      loc_140C7CBBC
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7CB5D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7CB3C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7CBBC
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7CBA4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7CBBC
 * mov     r15d, 1
 * mov     ecx, 8000h
 * add     [rsi+848h], ecx
 * jmp     loc_140C7D354
 * mov     edx, [r13+28h]
 * lea     rcx, [rbp+7B0h+var_270]
 * mov     rax, [rsi+1B0h]
 * mov     [rbp+7B0h+var_818], r12d
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rbp+7B0h+var_260]
 * lea     rcx, [rbp+7B0h+var_270]
 * call    KeGuardDispatchICall
 * lea     rdx, [rbp+7B0h+var_5D0]
 * lea     rcx, [rbp+7B0h+var_1D8]
 * call    KiGetGdtIdt
 * mov     rcx, [rbp+7B0h+var_5CE]
 * mov     edi, r12d
 * mov     [rbp+7B0h+var_820], rcx
 * add     rcx, 4
 * mov     [rsp+8B0h+var_858], rcx
 * mov     rax, [rsi+8E8h]
 * mov     r9, r12
 * mov     [rbp+7B0h+var_738], rax
 * mov     r14, r12
 * mov     r8, [rsi+8F0h]
 * xor     eax, eax
 * mov     r13d, [rsi+8D0h]
 * mov     [rbp+7B0h+var_830], r12d
 * mov     [rsp+8B0h+var_848], r12
 * mov     r12d, [rsi+8CCh]
 * mov     [rsp+8B0h+var_840], r8
 * mov     [rbp+7B0h+var_828], rax
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * movzx   eax, word ptr [rcx-4]
 * movzx   r10d, word ptr [rcx]
 * mov     word ptr [rbp+7B0h+var_780], ax
 * movzx   eax, word ptr [rcx+2]
 * mov     word ptr [rbp+7B0h+var_780+2], ax
 * mov     eax, [rcx+4]
 * mov     rcx, [rsi+628h]
 * mov     dword ptr [rbp+7B0h+var_780+4], eax
 * mov     rbx, [rbp+7B0h+var_780]
 * mov     eax, edi
 * mov     word ptr [rbp+7B0h+arg_8], r10w
 * lea     rdx, [rcx+rax*8]
 * cmp     rbx, rdx
 * jnz     loc_140C7CD4A
 * mov     eax, 6000h
 * test    ax, r10w
 * jz      short loc_140C7CCC3
 * movzx   eax, r15b
 * mov     cr8, rax
 * jmp     short loc_140C7CCF6
 * mov     rax, [rsi+470h]
 * mov     ecx, edi
 * call    KeGuardDispatchICall
 * mov     r14, [rax]
 * xor     eax, eax
 * test    r14, r14
 * jz      short loc_140C7CD3C
 * mov     r12, [r12+r14]
 * mov     [rsp+8B0h+var_848], r12
 * cmp     edi, 30h ; '0'
 * jnb     short loc_140C7CD30
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r9, [rsp+8B0h+var_848]
 * xor     r12d, r12d
 * mov     rax, [rsi+588h]
 * mov     [rax], rbx
 * mov     dword ptr [rax+10h], 80h
 * test    r9, r9
 * jz      short loc_140C7CD21
 * mov     rax, [rsi+588h]
 * mov     [rax+8], r9
 * mov     dword ptr [rax+14h], 80h
 * mov     r13d, 1
 * mov     [rbp+7B0h+var_818], r13d
 * jmp     loc_140C7CE3B
 * mov     r13, [r13+r14+0]
 * mov     r8, [rsp+8B0h+var_840]
 * jmp     short loc_140C7CD53
 * mov     r8, [rsp+8B0h+var_840]
 * or      r14, 0FFFFFFFFFFFFFFFFh
 * mov     r13, rax
 * jmp     short loc_140C7CD4E
 * mov     r13, [rbp+7B0h+var_828]
 * mov     r12, [rsp+8B0h+var_848]
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     r15d, r15d
 * test    r14, r14
 * jnz     short loc_140C7CDA3
 * mov     rdx, [rbp+7B0h+var_738]
 * cmp     rbx, rdx
 * jb      short loc_140C7CCF1
 * cmp     rbx, r8
 * ja      short loc_140C7CCF1
 * mov     r8d, dword ptr [rbp+7B0h+var_780]
 * mov     rcx, [rsi+8F8h]
 * sub     r8d, edx
 * mov     rax, [rsi+220h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C7CCF1
 * test    dword ptr [rax+24h], 2000000h
 * jnz     loc_140C7CCF1
 * jmp     short loc_140C7CDA7
 * mov     r15d, [rbp+7B0h+var_830]
 * mov     rcx, [rsp+8B0h+var_858]
 * mov     eax, 10h
 * cmp     [rcx-2], ax
 * jnz     loc_140C7CCF1
 * movzx   ecx, word ptr [rcx]
 * mov     edx, 1F00h
 * movzx   eax, cx
 * and     ax, dx
 * mov     edx, 0E00h
 * cmp     ax, dx
 * jnz     loc_140C7CCF1
 * bt      cx, 0Fh
 * jnb     loc_140C7CCF1
 * mov     rax, [rsi+278h]
 * lea     rdx, [rbp+7B0h+var_738]
 * xor     r8d, r8d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C7CF63
 * test    r15d, r15d
 * jnz     loc_140C7CF63
 * mov     eax, [rax]
 * mov     rcx, [rbp+7B0h+var_738]
 * add     rax, rcx
 * cmp     rax, rbx
 * jnz     loc_140C7CF63
 * cmp     rcx, [rsi+8E8h]
 * jnz     loc_140C7CF63
 * test    r14, r14
 * jnz     loc_140C7CF6C
 * xor     r12d, r12d
 * mov     r13d, 1
 * mov     rcx, [rsp+8B0h+var_858]
 * add     edi, r13d
 * add     rcx, 10h
 * mov     [rsp+8B0h+var_858], rcx
 * cmp     edi, 0FFh
 * jbe     loc_140C7CC2B
 * test    [rsi+89Bh], r13b
 * jz      loc_140C7D01A
 * cli
 * mov     rcx, rsi
 * call    sub_140C8702C
 * mov     r9d, 0C0000082h
 * mov     r14d, eax
 * mov     ecx, r9d
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * lea     rdx, [rsi+89Ah]
 * mov     rbx, rax
 * mov     rax, rdx
 * shr     rdx, 20h
 * wrmsr
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140C7CEE4
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r9
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 112h
 * lea     rax, [rsi+89Ch]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140C7CF2E
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r12
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r12
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r12
 * mov     rdx, rbx
 * mov     rax, rbx
 * shr     rdx, 20h
 * mov     ecx, 0C0000082h
 * wrmsr
 * mov     edx, 40h ; '@'
 * test    [rsi+89Bh], dl
 * jz      loc_140C7D017
 * bt      r14d, 12h
 * jb      loc_140C7D014
 * clac
 * jmp     loc_140C7D017
 * test    r14, r14
 * jz      loc_140C7CCF1
 * mov     eax, 6000h
 * test    word ptr [rbp+7B0h+arg_8], ax
 * jnz     loc_140C7CCF1
 * cmp     r14, 0FFFFFFFFFFFFFFFFh
 * jz      loc_140C7CE32
 * mov     rax, [rsi+278h]
 * lea     rdx, [rbp+7B0h+var_738]
 * xor     r8d, r8d
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140C7CCF1
 * mov     eax, [rax]
 * mov     rdx, [rbp+7B0h+var_738]
 * add     rax, rdx
 * cmp     rax, r12
 * jnz     short loc_140C7D007
 * cmp     rdx, [rsi+8E8h]
 * jnz     loc_140C7CCF1
 * mov     rcx, [rsi+8F8h]
 * mov     r8d, r12d
 * mov     rax, [rsi+220h]
 * sub     r8d, edx
 * call    KeGuardDispatchICall
 * xor     r12d, r12d
 * test    rax, rax
 * jz      short loc_140C7D00A
 * test    dword ptr [rax+24h], 2000000h
 * jnz     short loc_140C7D00A
 * cmp     edi, 0FEh
 * jnz     loc_140C7CE35
 * cmp     r13, [rsi+8D8h]
 * jz      loc_140C7CE35
 * jmp     short loc_140C7D00A
 * xor     r12d, r12d
 * mov     r9, [rsp+8B0h+var_848]
 * jmp     loc_140C7CCF9
 * stac
 * sti
 * jmp     short loc_140C7D01F
 * mov     edx, 40h ; '@'
 * mov     r14, [rbp+7B0h+var_820]
 * add     dword ptr [rsi+848h], 350h
 * mov     r8, r14
 * mov     r9d, [rsi+834h]
 * mov     rax, r14
 * mov     r11, [rsi+838h]
 * lea     rcx, [r14+350h]
 * cmp     r14, rcx
 * jnb     short loc_140C7D058
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7D04D
 * mov     rbx, r11
 * mov     edi, 0FFFFFFFFh
 * mov     r10d, 6
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C7D075
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * mov     [rbp+7B0h+var_3D0], rdx
 * xor     rdx, rax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, edi
 * jnz     short loc_140C7D070
 * mov     r15d, [rbp+7B0h+var_818]
 * lea     edi, [r10+2]
 * lea     edx, [rdi+4Eh]
 * mov     r11d, 0FFFFFFF8h
 * lea     eax, [rdi+8]
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, r11d
 * sub     rax, r13
 * jnz     short loc_140C7D0D5
 * mov     r10d, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140C7D109
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, r10d
 * jnz     short loc_140C7D0F4
 * mov     rax, rbx
 * jmp     short loc_140C7D110
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7D10E
 * lea     rdx, [r14+0E10h]
 * btr     ebx, 1Fh
 * lea     ecx, [rax+10h]
 * mov     rax, rdx
 * add     [rsi+848h], ecx
 * lea     rcx, [rdx+10h]
 * mov     r9d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * cmp     rdx, rcx
 * jnb     short loc_140C7D158
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140C7D14D
 * mov     r8d, 10h
 * mov     rax, rdi
 * xor     r14, [rdx]
 * mov     ecx, r9d
 * rol     r14, cl
 * add     rdx, 8
 * add     r8d, r11d
 * sub     rax, r13
 * jnz     short loc_140C7D161
 * test    r8d, r8d
 * jz      short loc_140C7D18F
 * movzx   eax, byte ptr [rdx]
 * mov     ecx, r9d
 * xor     r14, rax
 * add     rdx, r13
 * rol     r14, cl
 * add     r8d, r10d
 * jnz     short loc_140C7D17B
 * mov     rax, r14
 * jmp     short loc_140C7D197
 * xor     r14d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7D194
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rbp+7B0h+var_260]
 * btr     r14d, 1Fh
 * call    KeGuardDispatchICall
 * mov     r8, [rsp+8B0h+var_860]
 * mov     edx, [r8+14h]
 * cmp     ebx, edx
 * jnz     short loc_140C7D1E5
 * mov     eax, r14d
 * cmp     rax, [r8+18h]
 * jnz     short loc_140C7D1E5
 * movzx   eax, word ptr [r8+2Ch]
 * cmp     [rbp+7B0h+var_5D0], ax
 * jnz     short loc_140C7D1E5
 * test    r15d, r15d
 * jz      loc_140C7D344
 * test    r15d, r15d
 * jnz     short loc_140C7D21E
 * mov     ecx, r14d
 * cmp     rcx, [r8+18h]
 * jnz     short loc_140C7D203
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7D21E
 * mov     ecx, ebx
 * xor     rcx, rdx
 * jmp     short loc_140C7D213
 * mov     eax, [r8+18h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7D21E
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r15d, 1
 * mov     rcx, [r8+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D34A
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r8
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r8]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D34A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D34A
 * test    r15b, cl
 * jz      loc_140C7D34A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7D2EB
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7D2CA
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7D34A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7D332
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7D34A
 * mov     r15d, 1
 * add     dword ptr [rsi+848h], 10000h
 * mov     r11d, 1000h
 * jmp     loc_140C7F3A3
 * cmp     [r13+10h], r12d
 * jz      loc_140C7F3A3
 * test    dword ptr [rsi+9DCh], 4000h
 * jz      short loc_140C7D394
 * mov     rcx, [rsi+4D8h]
 * cli
 * mov     eax, [rsi+9D8h]
 * shr     eax, 9
 * and     eax, 1Fh
 * lock bts [rcx], eax
 * jnb     short loc_140C7D394
 * sti
 * pause
 * jmp     short loc_140C7D37C
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C7D3D0
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7D3C5
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140C7D451
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C7D3F8
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_3C8], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, edi
 * jnz     short loc_140C7D3F3
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C7D478
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C7D462
 * test    r8d, r8d
 * jz      short loc_140C7D49B
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, edi
 * jnz     short loc_140C7D482
 * lea     edi, [r8+2]
 * mov     rax, rbx
 * jmp     short loc_140C7D4A2
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7D4A0
 * btr     ebx, 1Fh
 * cmp     ebx, [r13+14h]
 * jz      loc_140C7D6C7
 * cmp     [r13+0], eax
 * jnz     short loc_140C7D4C7
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C7D580
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C7D580
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+7B0h+var_820], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7D548
 * test    r12d, r12d
 * jnz     short loc_140C7D573
 * lea     eax, [r12+1]
 * cmp     r15b, al
 * ja      short loc_140C7D54C
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C7D510
 * test    eax, eax
 * js      short loc_140C7D573
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rbp+7B0h+var_820]
 * jnz     short loc_140C7D514
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     r12d, r12d
 * lea     r15d, [r12+1]
 * jmp     loc_140C7D6D5
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7D5A0
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     r15d, 1
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D6CF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D6CF
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D6CF
 * test    r15b, cl
 * jz      loc_140C7D6CF
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7D66E
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7D64D
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7D6CF
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7D6B5
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7D6CF
 * xor     r12d, r12d
 * lea     r15d, [r12+1]
 * mov     r11d, 1000h
 * test    dword ptr [rsi+9DCh], 4000h
 * jz      loc_140C7F3A3
 * mov     ecx, [rsi+9D8h]
 * mov     eax, r15d
 * mov     rdx, [rsi+4D8h]
 * shr     ecx, 9
 * and     ecx, 1Fh
 * shl     eax, cl
 * not     eax
 * lock and [rdx], eax
 * sti
 * jmp     loc_140C7F3A3
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rcx, [rax+rcx]
 * mov     rax, [rsi+698h]
 * add     rcx, [rsi+6B8h]
 * mov     rcx, [rcx+rax]
 * mov     [rbp+7B0h+var_7C0], rcx
 * mov     rax, [rsi+490h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * cmp     rax, rbx
 * jnz     loc_140C7D87B
 * mov     [rbp+7B0h+var_7C0], r12
 * mov     rcx, [rsi+9D0h]
 * test    rcx, rcx
 * jz      short loc_140C7D780
 * mov     rax, [rsi+480h]
 * lea     rdx, [rbp+7B0h+var_7C0]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jns     short loc_140C7D777
 * mov     rax, r12
 * mov     [rbp+7B0h+var_7C0], rax
 * jmp     short loc_140C7D77B
 * mov     rax, [rbp+7B0h+var_7C0]
 * test    rax, rax
 * jnz     short loc_140C7D792
 * mov     rax, [rsi+3C8h]
 * xor     ecx, ecx
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_7C0], rax
 * mov     [rsi+9D0h], r12
 * mov     ebx, r12d
 * mov     rcx, [rbp+7B0h+var_7C0]
 * test    rcx, rcx
 * jz      loc_140C7D86A
 * mov     rax, [rsi+3A8h]
 * add     ebx, r15d
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140C7D817
 * mov     rax, [rsi+440h]
 * lea     rdx, [rbp+7B0h+var_A0]
 * mov     rcx, [rbp+7B0h+var_7C0]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+490h]
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * lea     rcx, [rbp+7B0h+var_A0]
 * mov     rax, [rsi+448h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3B0h]
 * mov     rcx, [rbp+7B0h+var_7C0]
 * call    KeGuardDispatchICall
 * mov     eax, 0FFFFFFFFh
 * cmp     r14, rax
 * jnz     short loc_140C7D839
 * cmp     ebx, 100h
 * ja      short loc_140C7D839
 * mov     rax, [rsi+3C8h]
 * mov     rcx, [rbp+7B0h+var_7C0]
 * call    KeGuardDispatchICall
 * mov     [rbp+7B0h+var_7C0], rax
 * mov     rcx, rax
 * test    rax, rax
 * jnz     loc_140C7D7A9
 * jmp     short loc_140C7D86A
 * mov     rax, [rsi+488h]
 * mov     rcx, [rbp+7B0h+var_7C0]
 * call    KeGuardDispatchICall
 * mov     [rsi+9D0h], rax
 * mov     rax, [rsi+1F0h]
 * mov     rcx, [rbp+7B0h+var_7C0]
 * call    KeGuardDispatchICall
 * mov     eax, 0FFFFFFFFh
 * cmp     r14, rax
 * jnz     short loc_140C7D878
 * shl     ebx, 0Ch
 * add     [rsi+848h], ebx
 * jmp     loc_140C7D354
 * mov     rbx, rax
 * bt      dword ptr [rsi+9D8h], 1Dh
 * jnb     short loc_140C7D8C7
 * mov     rcx, [rsi+0AC8h]
 * mov     edx, 30h ; '0'
 * lea     r8d, [rdx-2Ah]
 * mov     rax, [r13+0]
 * add     edx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     r8, r15
 * jnz     short loc_140C7D895
 * test    edx, edx
 * jz      short loc_140C7D8C0
 * mov     al, [r13+0]
 * add     r13, r15
 * mov     [rcx], al
 * add     rcx, r15
 * add     edx, ebx
 * jnz     short loc_140C7D8B0
 * mov     r13, [rsi+0AC8h]
 * mov     [r13+18h], r14
 * mov     rcx, [rbp+7B0h+var_7C0]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7D993
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7D972
 * jmp     loc_140C73A4E
 * mov     eax, [rsi+850h]
 * test    r15b, al
 * jnz     loc_140C7F3A3
 * mov     rax, [rsi+188h]
 * mov     r14d, r12d
 * mov     r15, [rsi+540h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     short loc_140C7D9E2
 * mov     ecx, [rsi+978h]
 * cmp     ecx, 7
 * jnb     short loc_140C7D9E2
 * mov     ebx, 1
 * shl     bl, cl
 * jmp     short loc_140C7D9F9
 * mov     rax, [rsi+138h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     bl, 80h
 * mov     rax, [rsi+148h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     bl, 80h
 * jz      short loc_140C7DA48
 * mov     r8, [rsi+518h]
 * mov     r15d, 1
 * mov     rdx, [r8]
 * cmp     rdx, r8
 * jz      short loc_140C7DA63
 * not     bl
 * mov     rax, [rsi+6C8h]
 * mov     rcx, rdx
 * sub     rcx, [rsi+6E0h]
 * lock and [rcx+rax], bl
 * mov     rdx, [rdx]
 * add     r14d, r15d
 * cmp     rdx, r8
 * jnz     short loc_140C7DA26
 * jmp     short loc_140C7DA63
 * mov     rax, [rsi+140h]
 * xor     edx, edx
 * mov     rcx, [rsi+0A48h]
 * call    KeGuardDispatchICall
 * mov     r15d, 1
 * mov     rcx, [rsi+540h]
 * xor     edx, edx
 * mov     rax, [rsi+150h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+190h]
 * call    KeGuardDispatchICall
 * shl     r14d, 7
 * add     [rsi+848h], r14d
 * jmp     loc_140C7D354
 * mov     r15, [r13+8]
 * mov     r14, rsi
 * mov     r8d, [r13+10h]
 * mov     r9, r15
 * add     [rsi+848h], r8d
 * mov     rax, r15
 * mov     r10d, [rsi+834h]
 * mov     r12, [rsi+838h]
 * lea     rcx, [r15+r8]
 * cmp     r15, rcx
 * jnb     short loc_140C7DAD3
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7DAC8
 * mov     r11d, r8d
 * mov     rbx, r12
 * shr     r11d, 7
 * mov     edx, 1
 * mov     r13d, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140C7DB50
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C7DAFC
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     [rbp+7B0h+var_3C0], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, r13d
 * jnz     short loc_140C7DAF7
 * lea     edi, [rdx+1]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C7DB77
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C7DB61
 * xor     r12d, r12d
 * test    r8d, r8d
 * jz      short loc_140C7DB94
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, r13d
 * jnz     short loc_140C7DB7F
 * mov     rax, rbx
 * jmp     short loc_140C7DB9B
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7DB99
 * mov     r15, [rsp+8B0h+var_860]
 * btr     ebx, 1Fh
 * mov     r13d, r12d
 * cmp     ebx, [r15+14h]
 * jz      loc_140C7DDD4
 * cmp     [r15], r12d
 * jnz     short loc_140C7DBC7
 * cmp     [r15+18h], r12d
 * cmovnz  r13d, edx
 * mov     ecx, [r15+10h]
 * mov     rdx, [r15+8]
 * test    rcx, rcx
 * jz      loc_140C7DC91
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C7DC91
 * mov     r12, cr8
 * mov     r15, rdx
 * lea     rax, [rcx-1]
 * and     r15, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+7B0h+var_820], rax
 * lea     rax, [r15-1]
 * mov     [rsp+8B0h+var_858], rax
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7DC4C
 * test    r13d, r13d
 * jnz     short loc_140C7DC81
 * lea     eax, [r13+1]
 * cmp     r12b, al
 * ja      short loc_140C7DC50
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     al, [r15]
 * jmp     short loc_140C7DC15
 * test    eax, eax
 * js      short loc_140C7DC81
 * mov     rax, [rsp+8B0h+var_858]
 * mov     r11d, 1000h
 * add     rax, r11
 * add     r15, r11
 * mov     [rsp+8B0h+var_858], rax
 * cmp     rax, [rbp+7B0h+var_820]
 * jnz     short loc_140C7DC19
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     r15, [rsp+8B0h+var_860]
 * xor     r12d, r12d
 * jmp     loc_140C7DDDA
 * movzx   eax, r12b
 * mov     cr8, rax
 * mov     r15, [rsp+8B0h+var_860]
 * xor     r12d, r12d
 * mov     eax, [r15+14h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7DCB0
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r15+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7DDD4
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r11d, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r15
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r15]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r11d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7DDD4
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7DDD4
 * test    r11b, cl
 * jz      loc_140C7DDD4
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7DD7D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7DD5C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7DDD4
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7DDC4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     r11d, 1000h
 * mov     eax, [r15+20h]
 * mov     ecx, 1
 * test    cl, al
 * jz      loc_140C7F3A0
 * mov     rbx, [r15+18h]
 * mov     rax, [rsi+208h]
 * mov     rcx, rbx
 * mov     [rbp+7B0h+var_820], rbx
 * call    KeGuardDispatchICall
 * mov     r11d, 1000h
 * movzx   r15d, word ptr [rax+14h]
 * add     r15, 18h
 * add     r15, rax
 * movzx   eax, word ptr [rax+6]
 * lea     rcx, [rax+rax*4]
 * lea     rax, [r15+rcx*8]
 * mov     [rsp+8B0h+var_858], rax
 * cmp     r15, rax
 * jz      loc_140C7F101
 * mov     r13d, [rsi+844h]
 * test    r13d, r13d
 * jnz     short loc_140C7DE44
 * mov     [rsi+844h], r11d
 * mov     r13d, r11d
 * cmp     rbx, [rsi+5E0h]
 * jz      short loc_140C7DE5D
 * mov     dword ptr [rbp+7B0h+arg_8], r12d
 * cmp     rbx, [rsi+5E8h]
 * jnz     short loc_140C7DE67
 * mov     dword ptr [rbp+7B0h+arg_8], 1
 * mov     esi, dword ptr [rbp+7B0h+arg_8]
 * mov     edx, [r15+0Ch]
 * mov     ecx, [r15+10h]
 * mov     eax, [r15+8]
 * cmp     ecx, eax
 * mov     dword ptr [rbp+7B0h+arg_8], edx
 * cmovbe  ecx, eax
 * lea     r12d, [rdx+0FFFh]
 * add     r12d, ecx
 * and     r12d, 0FFFFF000h
 * mov     dword ptr [rsp+8B0h+var_848], r12d
 * cmp     r13d, r12d
 * jnb     loc_140C7DF31
 * test    dword ptr [r15+24h], 2000000h
 * jnz     short loc_140C7DF28
 * mov     eax, [r15]
 * cmp     eax, 54494E49h
 * jnz     short loc_140C7DEFE
 * cmp     dword ptr [r15+4], 4742444Bh
 * jz      short loc_140C7DF28
 * cmp     eax, 41525245h
 * jnz     short loc_140C7DED4
 * mov     eax, 4154h
 * cmp     [r15+4], ax
 * jz      short loc_140C7DF28
 * test    r14, r14
 * jz      loc_140C7DF6B
 * mov     rdx, [r14+950h]
 * mov     r9, [r14+958h]
 * mov     r11, [r14+960h]
 * mov     rbx, [r14+968h]
 * jmp     loc_140C7DF87
 * cmp     eax, 45474150h
 * jnz     short loc_140C7DEC1
 * movzx   eax, word ptr [r15+4]
 * mov     ecx, 7877h
 * cmp     ax, cx
 * jz      short loc_140C7DF28
 * mov     ecx, 7277h
 * cmp     ax, cx
 * jz      short loc_140C7DF28
 * mov     ecx, 7777h
 * cmp     ax, cx
 * jnz     short loc_140C7DED4
 * mov     r11d, 1000h
 * mov     r13d, r12d
 * mov     ecx, r12d
 * add     r15, 28h ; '('
 * cmp     r15, [rsp+8B0h+var_858]
 * jnz     loc_140C7DE6D
 * mov     rsi, [rsp+8B0h+var_838]
 * cmp     r15, [rsp+8B0h+var_858]
 * jnz     loc_140C7E3DE
 * cmp     r13d, ecx
 * jb      loc_140C7E3DE
 * xor     r12d, r12d
 * mov     [r14+844h], r12d
 * jmp     loc_140C7F101
 * mov     rdx, cs:VfExcludeSections
 * mov     r9, cs:off_140E0A120; "PAGESPEC"
 * mov     r11, cs:off_140E0A128; "INIT"
 * mov     rbx, cs:off_140E0A130; "PAGEKD"
 * mov     r10d, 7
 * mov     r8, r15
 * mov     cl, [r8]
 * inc     r8
 * mov     al, [rdx]
 * inc     rdx
 * cmp     cl, al
 * jnz     short loc_140C7DFAE
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jnz     short loc_140C7DF90
 * jmp     loc_140C7DF28
 * mov     edx, 8
 * mov     r8, r15
 * mov     rcx, [r8]
 * add     r8, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140C7DFFA
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C7DFB6
 * xor     r10d, r10d
 * test    edx, edx
 * jz      loc_140C7DF28
 * mov     cl, [r8]
 * inc     r8
 * mov     al, [r9]
 * inc     r9
 * cmp     cl, al
 * jnz     short loc_140C7DFFD
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140C7DFDC
 * jmp     loc_140C7DF28
 * xor     r10d, r10d
 * mov     r8d, 4
 * mov     rdx, r15
 * lea     r9d, [r8-3]
 * mov     cl, [rdx]
 * add     rdx, r9
 * mov     al, [r11]
 * add     r11, r9
 * cmp     cl, al
 * jnz     short loc_140C7E028
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jnz     short loc_140C7E00A
 * jmp     loc_140C7DF28
 * mov     r9d, 6
 * mov     rdx, r15
 * mov     r8d, r9d
 * lea     r11d, [r9-5]
 * mov     cl, [rdx]
 * add     rdx, r11
 * mov     al, [rbx]
 * add     rbx, r11
 * cmp     cl, al
 * jnz     short loc_140C7E055
 * mov     eax, 0FFFFFFFFh
 * add     r8d, eax
 * jnz     short loc_140C7E038
 * jmp     loc_140C7DF28
 * mov     eax, [r15+24h]
 * test    eax, eax
 * js      loc_140C7DF28
 * bt      eax, 1Dh
 * jnb     loc_140C7DF28
 * mov     r8, r11
 * mov     r12d, r8d
 * test    esi, esi
 * jz      short loc_140C7E088
 * mov     eax, [r15]
 * cmp     eax, 2E656461h
 * jz      short loc_140C7E088
 * cmp     eax, 45474150h
 * cmovnz  r12d, r10d
 * cmp     r13d, dword ptr [rbp+7B0h+arg_8]
 * mov     r11d, 1000h
 * cmovb   r13d, dword ptr [rbp+7B0h+arg_8]
 * mov     ebx, r13d
 * add     rbx, [rbp+7B0h+var_820]
 * test    byte ptr [r14+89Bh], 4
 * jz      short loc_140C7E110
 * mov     ecx, 0FFFFFFFFh
 * mov     eax, ecx
 * xbegin  $+6
 * cmp     eax, ecx
 * jnz     short loc_140C7E0C6
 * mov     al, [rbx]
 * xend
 * jmp     short loc_140C7E0F9
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rcx, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     [rbp+7B0h+var_3B8], rdx
 * xor     rdx, rax
 * mov     eax, 0Fh
 * test    al, dl
 * jz      short loc_140C7E110
 * add     [r14+85Ch], r8d
 * add     dword ptr [r14+848h], 100h
 * jmp     loc_140C7E2EC
 * mov     ecx, 0FFFh
 * mov     [rbp+7B0h+var_648], r10
 * mov     rax, rbx
 * mov     [rbp+7B0h+var_63E], r10w
 * and     rax, rcx
 * mov     [rbp+7B0h+var_620], r11d
 * add     rax, 1FFFh
 * shr     rax, 0Ch
 * add     ax, r9w
 * shl     ax, 3
 * mov     [rbp+7B0h+var_640], ax
 * mov     rax, rbx
 * and     rax, 0FFFFFFFFFFFFF000h
 * mov     [rbp+7B0h+var_628], rax
 * mov     eax, ebx
 * and     eax, ecx
 * mov     [rbp+7B0h+var_61C], eax
 * test    r12d, r12d
 * jz      loc_140C7E315
 * mov     rax, [r14+240h]
 * lea     rcx, [rbp+7B0h+var_648]
 * mov     rdx, rdi
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * test    eax, eax
 * jns     loc_140C7E32F
 * cmp     eax, 0C0000005h
 * jnz     loc_140C7E2DA
 * mov     rcx, [rsp+8B0h+var_860]
 * mov     eax, [rcx+20h]
 * test    al, 4
 * jz      short loc_140C7E1AF
 * cmp     [r15+24h], r10d
 * jge     loc_140C7E2DA
 * mov     r8d, 1
 * cmp     [r14+918h], r10d
 * jnz     loc_140C7E2E0
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r14
 * mov     [r14+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [r14+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [r14+930h], rax
 * mov     [r14+938h], rbx
 * mov     [r14+918h], r8d
 * mov     ecx, [r14+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7E2E0
 * test    dword ptr [r14+9DCh], 200000h
 * jz      loc_140C7E2E0
 * test    r8b, cl
 * jz      loc_140C7E2E0
 * mov     ecx, [r14+0A74h]
 * mov     eax, [r14+804h]
 * mov     r10, [r14+838h]
 * sub     eax, ecx
 * mov     r8, [r14+0A78h]
 * lea     rdx, [rcx+r14]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7E27C
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7E25B
 * btr     dword ptr [r14+9DCh], 15h
 * cmp     r8, [r14+0A80h]
 * jz      short loc_140C7E2D7
 * mov     rax, [r14+588h]
 * mov     ecx, [r14+804h]
 * mov     [rax], r14
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r14+0A80h]
 * cmp     [r14+918h], eax
 * jnz     short loc_140C7E2C7
 * mov     rax, [r14+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r14
 * call    sub_140C8703C
 * xor     r10d, r10d
 * mov     r8d, 1
 * mov     r11d, 1000h
 * mov     r9d, 6
 * mov     ecx, dword ptr [rsp+8B0h+var_848]
 * add     r13d, r11d
 * mov     eax, [r14+84Ch]
 * cmp     r13d, ecx
 * jnb     loc_140C7E3CC
 * cmp     [r14+848h], eax
 * jl      loc_140C7E09D
 * jmp     loc_140C7DF43
 * mov     rax, [r14+458h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * shr     rax, 0Ch
 * mov     [rbp+7B0h+var_618], rax
 * mov     eax, 1
 * add     [r14+860h], eax
 * mov     eax, [rbp+7B0h+var_61C]
 * add     rax, [rbp+7B0h+var_628]
 * mov     [r14+0AB0h], rax
 * mov     rax, [rsp+8B0h+var_860]
 * mov     [r14+0AA8h], rax
 * mov     rbx, cr8
 * mov     cr8, rdi
 * mov     rdx, [r14+5F0h]
 * lea     rcx, [r14+0A88h]
 * xor     r8d, r8d
 * mov     edx, [rdx]
 * call    RtlInitMinimalBarrier
 * mov     ecx, [r14+814h]
 * mov     rdx, r14
 * mov     rax, [r14+450h]
 * add     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r14, rax
 * movzx   eax, bl
 * mov     cr8, rax
 * xor     r10d, r10d
 * test    r12d, r12d
 * jz      short loc_140C7E3BC
 * mov     rax, [r14+460h]
 * lea     rcx, [rbp+7B0h+var_648]
 * call    KeGuardDispatchICall
 * xor     r10d, r10d
 * add     dword ptr [r14+848h], 14000h
 * jmp     loc_140C7E2DA
 * cmp     [r14+848h], eax
 * jge     loc_140C7DF43
 * jmp     loc_140C7DF34
 * mov     [r14+844h], r13d
 * jmp     loc_140C723EF
 * cmp     [rsi+844h], r12d
 * jnz     loc_140C7E5E0
 * mov     r14, [r13+8]
 * mov     r8d, [r13+10h]
 * mov     r9, r14
 * add     [rsi+848h], r8d
 * mov     rax, r14
 * mov     r10d, [rsi+834h]
 * mov     r15, [rsi+838h]
 * lea     rcx, [r14+r8]
 * cmp     r14, rcx
 * jnb     short loc_140C7E433
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7E428
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C7E4B2
 * mov     edi, 1
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdi
 * jnz     short loc_140C7E456
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_3B0], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     r11d, edx
 * jnz     short loc_140C7E451
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r11+2]
 * jmp     short loc_140C7E4B7
 * mov     edx, 0FFFFFFFFh
 * and     r8d, 7Fh
 * mov     r15d, 1
 * cmp     r8d, 8
 * jb      short loc_140C7E4E4
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C7E4CE
 * test    r8d, r8d
 * jz      short loc_140C7E4FE
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r15
 * rol     rbx, cl
 * add     r8d, edx
 * jnz     short loc_140C7E4E9
 * mov     rax, rbx
 * jmp     short loc_140C7E505
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7E503
 * btr     ebx, 1Fh
 * xor     r11d, r11d
 * cmp     ebx, [r13+14h]
 * jz      loc_140C7E8CB
 * cmp     [r13+0], r11d
 * jnz     short loc_140C7E52D
 * cmp     [r13+18h], r11d
 * cmovnz  r12d, r15d
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140C7E77F
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C7E77F
 * mov     r15, cr8
 * mov     r14, rdx
 * lea     rax, [rcx-1]
 * and     r14, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+7B0h+var_820], rax
 * lea     r13, [r14-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7E5B4
 * test    r12d, r12d
 * jnz     loc_140C7E772
 * lea     eax, [r11+1]
 * cmp     r15b, al
 * ja      short loc_140C7E5BC
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     al, [r14]
 * jmp     short loc_140C7E576
 * test    eax, eax
 * js      loc_140C7E772
 * mov     r11d, 1000h
 * add     r14, r11
 * add     r13, r11
 * cmp     r13, [rbp+7B0h+var_820]
 * jnz     short loc_140C7E57A
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r10d, [rsp+8B0h+var_850]
 * mov     r13, [rsp+8B0h+var_860]
 * xor     r11d, r11d
 * mov     r9, [r13+8]
 * mov     r8d, [rsi+844h]
 * mov     ecx, [r13+10h]
 * mov     [rbp+7B0h+var_828], r9
 * lea     rax, [r8+r8*2]
 * lea     r14, [r9+rax*4]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * mov     [rsp+8B0h+var_840], r14
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*2]
 * lea     r12, [r9+rax*4]
 * mov     [rbp+7B0h+var_810], r12
 * lea     r12, ds:30h[r8*4]
 * mov     rax, [rbp+7B0h+var_810]
 * add     r12, r13
 * mov     [rsp+8B0h+var_858], r12
 * cmp     r14, rax
 * jz      loc_140C7EEDA
 * cmp     [r12], r11d
 * jl      loc_140C7EDF4
 * mov     eax, [r14]
 * mov     ebx, [r14+4]
 * mov     r15d, eax
 * add     r15, [r13+20h]
 * sub     ebx, eax
 * mov     [rbp+7B0h+var_820], r15
 * cmp     r10d, 2Bh ; '+'
 * jz      loc_140C7E8EB
 * add     [rsi+848h], ebx
 * mov     r8, r15
 * mov     r10d, [rsi+834h]
 * mov     rax, r15
 * mov     r11, [rsi+838h]
 * mov     ecx, ebx
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140C7E699
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7E68E
 * mov     r9d, ebx
 * mov     r13, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C7E71C
 * mov     edi, 1
 * mov     rsi, 7010008004002001h
 * mov     r12d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r13, [r8]
 * mov     ecx, r10d
 * rol     r13, cl
 * xor     r13, [r8+8]
 * add     r8, 10h
 * rol     r13, cl
 * sub     rax, rdi
 * jnz     short loc_140C7E6C2
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * mov     [rbp+7B0h+var_3A8], rdx
 * xor     rdx, rax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     r9d, r12d
 * jnz     short loc_140C7E6BD
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r9+2]
 * mov     r12, [rsp+8B0h+var_858]
 * mov     edx, ebx
 * mov     r9d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C7E747
 * mov     eax, edx
 * shr     rax, 3
 * xor     r13, [r8]
 * mov     ecx, r10d
 * rol     r13, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140C7E732
 * xor     r11d, r11d
 * test    edx, edx
 * jz      short loc_140C7E76A
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     r13, rax
 * add     r8, r9
 * rol     r13, cl
 * add     edx, edi
 * jnz     short loc_140C7E753
 * lea     edi, [rdx+2]
 * mov     rax, r13
 * jmp     loc_140C7E8D8
 * movzx   eax, r15b
 * mov     cr8, rax
 * mov     r13, [rsp+8B0h+var_860]
 * mov     eax, [r13+14h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7E79C
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7E8CB
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     r15d, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7E8CB
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7E8CB
 * test    r15b, cl
 * jz      loc_140C7E8CB
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7E86A
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7E849
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7E8CB
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7E8B1
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     r10d, [rsp+8B0h+var_850]
 * jmp     loc_140C7E5E0
 * mov     r10d, [rsp+8B0h+var_850]
 * jmp     loc_140C7E5E3
 * xor     r13d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7E8D5
 * btr     r13d, 1Fh
 * jmp     loc_140C7EC56
 * mov     r8d, ebx
 * mov     rdx, r15
 * mov     rcx, rsi
 * call    sub_140C87338
 * mov     r13d, eax
 * xor     r11d, r11d
 * mov     eax, [rsi+848h]
 * lea     ecx, [rax+rbx*8]
 * mov     [rsi+848h], ecx
 * test    dword ptr [rsi+9DCh], 800h
 * jz      loc_140C7EC56
 * mov     al, [r15-1]
 * cmp     byte ptr [r15-6], 4Ch ; 'L'
 * jnz     loc_140C7EB2A
 * cmp     byte ptr [r15-5], 87h
 * jnz     loc_140C7EB2A
 * cmp     [r15-4], r11b
 * jnz     loc_140C7EB2A
 * cmp     byte ptr [r15-3], 98h
 * jnz     loc_140C7EB2A
 * cmp     byte ptr [r15-2], 0C3h
 * jnz     loc_140C7EB2A
 * cmp     al, 90h
 * jz      short loc_140C7E964
 * cmp     al, 0F1h
 * jnz     loc_140C7EB2A
 * mov     rcx, [rsi+4D8h]
 * cli
 * mov     eax, [rsi+9D8h]
 * shr     eax, 9
 * and     eax, 1Fh
 * lock bts [rcx], eax
 * jnb     short loc_140C7E983
 * sti
 * pause
 * jmp     short loc_140C7E96B
 * mov     rdx, [rsi+900h]
 * mov     r8d, 26h ; '&'
 * mov     ecx, 130h
 * mov     rax, rdx
 * lea     r9d, [r8-25h]
 * mov     [rax], r11
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r9
 * jnz     short loc_140C7E99C
 * test    ecx, ecx
 * jz      short loc_140C7E9C0
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r11b
 * add     rax, r9
 * add     ecx, r8d
 * jnz     short loc_140C7E9B5
 * movups  xmm0, xmmword ptr [rsi+868h]
 * mov     eax, 12Fh
 * movdqu  xmmword ptr [rdx+10h], xmm0
 * movups  xmm1, xmmword ptr [rsi+878h]
 * movdqu  xmmword ptr [rdx+20h], xmm1
 * movups  xmm0, xmmword ptr [rsi+888h]
 * movdqu  xmmword ptr [rdx+120h], xmm0
 * mov     word ptr [rbp+7B0h+var_5E0], ax
 * lea     rax, [rsi+8ACh]
 * mov     [rbp+1D2h], rdx
 * mov     rcx, rax
 * mov     [rdx+10h], ax
 * shr     rcx, 10h
 * mov     [rbp+7B0h+var_3A0], rax
 * shr     rax, 20h
 * mov     [rdx+16h], cx
 * mov     [rdx+18h], eax
 * sidt    fword ptr [rbp+7B0h+var_510]
 * lidt    fword ptr [rbp+7B0h+var_5E0]
 * mov     byte ptr [r15-1], 0F1h
 * mov     al, [r15-1]
 * cmp     al, 0F1h
 * jnz     loc_140C7EAE3
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140C7EA8B
 * mov     rdx, gs:20h
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     rax, [rsi+4B8h]
 * add     rcx, rsi
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], rdx
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r15
 * mov     rax, [rsi+4D0h]
 * mov     qword ptr [rax], 113h
 * lea     rax, [r15-1]
 * call    KeGuardDispatchICall
 * xor     r11d, r11d
 * test    dword ptr [rsi+9DCh], 20000h
 * jnz     short loc_140C7EAD5
 * mov     rax, [rsi+4B8h]
 * mov     rcx, 0A3A03F5891C8B4E8h
 * mov     [rax], rcx
 * mov     rax, [rsi+4C0h]
 * mov     [rax], r11
 * mov     rax, [rsi+4C8h]
 * mov     [rax], r11
 * mov     rax, [rsi+4D0h]
 * mov     [rax], r11
 * mov     al, [r15-1]
 * mov     r9d, 1
 * cmp     al, 0F1h
 * jz      short loc_140C7EAE8
 * mov     r8d, r11d
 * jmp     short loc_140C7EAFA
 * mov     byte ptr [r15-1], 90h
 * mov     r8d, r9d
 * mov     al, [r15-1]
 * cmp     al, 90h
 * cmovnz  r8d, r11d
 * lidt    fword ptr [rbp+7B0h+var_510]
 * mov     ecx, [rsi+9D8h]
 * mov     eax, r9d
 * mov     rdx, [rsi+4D8h]
 * shr     ecx, 9
 * and     ecx, 1Fh
 * shl     eax, cl
 * not     eax
 * lock and [rdx], eax
 * sti
 * test    r8d, r8d
 * jnz     loc_140C7EC56
 * jmp     short loc_140C7EB30
 * mov     r9d, 1
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7EC56
 * mov     rcx, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rcx
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [rcx]
 * mov     [rsi+930h], rax
 * lea     rax, [r15-6]
 * mov     [rsi+938h], rax
 * mov     [rsi+918h], r9d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7EC56
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7EC56
 * test    r9b, cl
 * jz      loc_140C7EC56
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7EBFC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7EBDB
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7EC56
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7EC43
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * xor     r11d, r11d
 * mov     eax, [r12]
 * btr     eax, 1Fh
 * cmp     r13d, eax
 * jz      loc_140C7EDEB
 * mov     ecx, ebx
 * test    ebx, ebx
 * jz      loc_140C7ECF7
 * mov     eax, [rsi+9DCh]
 * mov     edx, 40h ; '@'
 * test    dl, al
 * jz      short loc_140C7ECF7
 * mov     r14, cr8
 * mov     rbx, r15
 * lea     r12, [r15-1]
 * and     rbx, 0FFFFFFFFFFFFF000h
 * add     r12, rcx
 * or      r12, 0FFFh
 * lea     r15, [rbx-1]
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7ECD6
 * mov     eax, 1
 * cmp     r14b, al
 * ja      loc_140C7EDC2
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     al, [rbx]
 * jmp     short loc_140C7ECA0
 * xor     r11d, r11d
 * test    eax, eax
 * jns     loc_140C7EDC5
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r15, [rbp+7B0h+var_820]
 * mov     r14, [rsp+8B0h+var_840]
 * mov     r12, [rsp+8B0h+var_858]
 * mov     eax, [r12]
 * btr     eax, 1Fh
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7EDEB
 * mov     ecx, r13d
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7EDEB
 * mov     r13, [rsp+8B0h+var_860]
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], r15
 * mov     r15d, 1
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      short loc_140C7EDF0
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      short loc_140C7EDF0
 * test    r15b, cl
 * jz      short loc_140C7EDF0
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     loc_140C7EE77
 * xor     r11d, r11d
 * mov     eax, 1000h
 * add     rbx, rax
 * add     r15, rax
 * cmp     r15, r12
 * jnz     loc_140C7ECA4
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     r14, [rsp+8B0h+var_840]
 * mov     r12, [rsp+8B0h+var_858]
 * mov     r13, [rsp+8B0h+var_860]
 * mov     rax, [rbp+7B0h+var_810]
 * add     r12, 4
 * add     r14, 0Ch
 * mov     [rsp+8B0h+var_858], r12
 * mov     [rsp+8B0h+var_840], r14
 * cmp     r14, rax
 * jnb     short loc_140C7EE26
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * mov     rax, [rbp+7B0h+var_810]
 * mov     r10d, [rsp+8B0h+var_850]
 * jl      loc_140C7E63D
 * cmp     r14, [rbp+7B0h+var_810]
 * jz      loc_140C7EEDA
 * sub     r14, [rbp+7B0h+var_828]
 * mov     rax, 2AAAAAAAAAAAAAABh
 * imul    r14
 * sar     rdx, 1
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * xor     r12d, r12d
 * jmp     loc_140C7F0F0
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7EE56
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C7EDF0
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7EEC2
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * xor     r11d, r11d
 * jmp     loc_140C7EDF0
 * mov     rcx, [rsi+538h]
 * mov     rbx, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rsi+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+620h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     r15, [rcx+10h]
 * mov     r14b, [rcx+0Ch]
 * lea     rcx, [rax+rax*2]
 * lea     r12, [r15+rcx*8]
 * mov     edx, 18h
 * lea     r8, [r13+18h]
 * mov     r9, r15
 * mov     rcx, [r9]
 * add     r9, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140C7EF62
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C7EF22
 * test    edx, edx
 * jz      short loc_140C7EF6B
 * mov     r11d, 1
 * mov     cl, [r9]
 * add     r9, r11
 * mov     al, [r8]
 * add     r8, r11
 * cmp     cl, al
 * jnz     short loc_140C7EF62
 * mov     eax, 0FFFFFFFFh
 * add     edx, eax
 * jnz     short loc_140C7EF47
 * jmp     short loc_140C7EF6B
 * add     r15, 18h
 * cmp     r15, r12
 * jb      short loc_140C7EF16
 * mov     rcx, [rsi+538h]
 * mov     rax, [rsi+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, bl
 * mov     cr8, rax
 * xor     r11d, r11d
 * lea     edi, [r11+2]
 * test    r14b, r14b
 * jz      loc_140C7F10C
 * mov     eax, [rsi+9DCh]
 * lea     ecx, [rdi+0Eh]
 * test    cl, al
 * jz      loc_140C7F0DF
 * cmp     [rsi+918h], r11d
 * jnz     loc_140C7F0DF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * test    r13, r13
 * jz      short loc_140C7EFDB
 * mov     rcx, 0B3B74BDEE4453415h
 * add     rcx, r13
 * jmp     short loc_140C7EFDE
 * mov     rcx, r11
 * mov     [rsi+928h], rcx
 * mov     rcx, rsi
 * mov     edx, 930h
 * test    r13, r13
 * jz      short loc_140C7EFF8
 * movsxd  rax, dword ptr [r13+0]
 * jmp     short loc_140C7EFFB
 * mov     rax, r11
 * mov     [rcx+rdx], rax
 * mov     ebx, 1
 * mov     [rsi+938h], rbx
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7F0E4
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7F0E4
 * test    bl, cl
 * jz      loc_140C7F0E4
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7F086
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7F065
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7F0E4
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r11d
 * jnz     short loc_140C7F0CD
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7F0E4
 * mov     ebx, 1
 * cmp     [r13+18h], rbx
 * jnz     short loc_140C7F111
 * xor     r12d, r12d
 * mov     edx, r12d
 * mov     ecx, 844h
 * mov     rax, rsi
 * mov     [rcx+rax], edx
 * mov     r11d, 1000h
 * mov     r15d, 1
 * jmp     loc_140C7F3A3
 * mov     ebx, 1
 * cmp     r15, r12
 * jnz     short loc_140C7F0EA
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7F0ED
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * test    r13, r13
 * jz      short loc_140C7F14A
 * mov     rcx, 0B3B74BDEE4453415h
 * add     rcx, r13
 * jmp     short loc_140C7F14D
 * mov     rcx, r12
 * mov     [rsi+928h], rcx
 * mov     rcx, rsi
 * mov     edx, 930h
 * test    r13, r13
 * jz      short loc_140C7F167
 * movsxd  rax, dword ptr [r13+0]
 * jmp     short loc_140C7F16A
 * mov     rax, r12
 * mov     [rdx+rcx], rax
 * mov     [rsi+938h], r15
 * mov     [rsi+918h], ebx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7F0ED
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7F0ED
 * test    bl, cl
 * jz      loc_140C7F0ED
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7F1F0
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7F1CF
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      loc_140C7F0ED
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7F23B
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     loc_140C7F0ED
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 7Fh
 * mov     r15d, 1
 * cmp     r10d, 8
 * jb      short loc_140C7F282
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C7F26C
 * test    r10d, r10d
 * jz      short loc_140C7F29C
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r15
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140C7F287
 * mov     rcx, [r13+18h]
 * cmp     r8, rcx
 * jz      loc_140C7D354
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7F2C0
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     ecx, [r13+20h]
 * add     rcx, rsi
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7D354
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r13
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r13+0]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], r15d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7D354
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7D354
 * test    r15b, cl
 * jz      loc_140C7D354
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7F38B
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7F36A
 * jmp     loc_140C73A4E
 * mov     r11d, 1000h
 * jmp     loc_140C723EF
 * mov     r15, rcx
 * mov     ebx, 0FFFFFFFFh
 * mov     ecx, [rbp+7B0h+var_7C8]
 * cmp     [rsi+844h], r12d
 * jz      short loc_140C7F3B6
 * add     ecx, ebx
 * add     ecx, r15d
 * mov     [rbp+7B0h+var_7C8], ecx
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7F3E1
 * mov     eax, [rsi+84Ch]
 * cmp     [rsi+848h], eax
 * jge     short loc_140C7F3E1
 * mov     edx, 28h ; '('
 * lea     r14d, [rdx-23h]
 * jmp     loc_140C7184F
 * mov     [rsi+840h], ecx
 * cmp     [rbp+7B0h+var_7B0], r12d
 * jz      short loc_140C7F457
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     rdx, [rax+rcx]
 * lea     rcx, [rbp+7B0h+var_250]
 * mov     rax, [rsi+698h]
 * add     rdx, [rsi+6B8h]
 * mov     rbx, [rdx+rax]
 * mov     rax, [rsi+1A8h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+448h]
 * lea     rcx, [rbp+7B0h+var_70]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3B0h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+3C0h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     eax, [rsi+9D8h]
 * mov     ecx, 400004h
 * and     eax, ecx
 * cmp     eax, ecx
 * jnz     loc_140C7F8DB
 * mov     r10, [rsi+0AB8h]
 * mov     eax, [rsi+9DCh]
 * mov     r14d, [rsi+804h]
 * mov     r11, [rsi+0A40h]
 * mov     r12d, [rsi+828h]
 * mov     [rbp+7B0h+arg_8], r10
 * test    dil, al
 * jz      short loc_140C7F4A1
 * mov     r11, [rsi+5D0h]
 * mov     rax, [rsi+2D0h]
 * mov     r9, [rsi+170h]
 * mov     [rbp+7B0h+var_7A0], rax
 * mov     rax, [rsi+348h]
 * mov     [rbp+7B0h+var_7A8], rax
 * mov     [rbp+7B0h+var_820], r9
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * sub     rdx, 0Ch
 * imul    r8, rdx, 5F5E100h
 * sub     r8, rcx
 * mov     [rbp+7B0h+var_700], r8
 * test    dword ptr [rsi+9D8h], 2000000h
 * jz      loc_140C7F5A4
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, rdi
 * jnb     short loc_140C7F5A4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * add     rcx, r15
 * imul    rcx, r8
 * mov     [rbp+7B0h+var_700], rcx
 * mov     eax, [rsi+9D8h]
 * xor     r8d, r8d
 * mov     ebx, r8d
 * mov     r15d, r8d
 * lea     ecx, [r8+1]
 * test    cl, al
 * lea     edx, [rcx+3Fh]
 * cmovz   r14d, r12d
 * test    dl, al
 * jnz     short loc_140C7F5CC
 * mov     r13d, r8d
 * jmp     loc_140C7F697
 * mov     r13d, ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, rsi
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     ecx, 15Dh
 * mov     rbx, rdx
 * mov     edx, r13d
 * xor     rbx, rax
 * lea     rax, [rsi+0AE0h]
 * mov     r9, rbx
 * xor     r15, rbx
 * xor     [rax], r9
 * lea     rax, [rax-8]
 * ror     r9, cl
 * sub     ecx, edx
 * jnz     short loc_140C7F60D
 * lea     r8, [r12-0AE8h]
 * shr     r8, 3
 * test    r8d, r8d
 * jz      short loc_140C7F669
 * add     rsi, 0AE0h
 * movsxd  r10, r8d
 * lea     r10, [rsi+r10*8]
 * mov     rsi, rdx
 * mov     rdx, [r10]
 * lea     rax, [r15+r15]
 * mov     ecx, r8d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r15, rdx
 * xor     r15, rax
 * sub     r8d, esi
 * jnz     short loc_140C7F63D
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r8+2]
 * mov     r10, [rbp+7B0h+arg_8]
 * mov     ecx, r14d
 * lea     rdx, [rsi+r12]
 * sub     ecx, r12d
 * shr     ecx, 3
 * test    ecx, ecx
 * jz      short loc_140C7F693
 * lea     rdx, [rdx+rcx*8]
 * mov     rax, r13
 * add     rdx, 0FFFFFFFFFFFFFFF8h
 * xor     [rdx], r9
 * lea     rdx, [rdx-8]
 * ror     r9, cl
 * sub     ecx, eax
 * jnz     short loc_140C7F685
 * mov     r9, [rbp+7B0h+var_820]
 * test    r10, r10
 * jz      short loc_140C7F6B9
 * mov     rax, [rbp+7B0h+var_7A8]
 * lea     r8, [rbp+7B0h+var_700]
 * mov     edx, r14d
 * mov     [rsp+8B0h+BugCheckParameter4], r10
 * mov     rcx, rsi
 * call    KeGuardDispatchICall
 * jmp     short loc_140C7F6F1
 * xor     edx, edx
 * test    r11, r11
 * jnz     short loc_140C7F6D3
 * lea     r8, [rbp+7B0h+var_700]
 * xor     ecx, ecx
 * mov     rax, r9
 * call    KeGuardDispatchICall
 * jmp     short loc_140C7F6F1
 * lea     rax, [rbp+7B0h+var_700]
 * xor     r9d, r9d
 * mov     [rsp+8B0h+BugCheckParameter4], rax
 * xor     r8d, r8d
 * mov     rax, [rbp+7B0h+var_7A0]
 * mov     rcx, r11
 * call    KeGuardDispatchICall
 * test    r13d, r13d
 * mov     r13d, 1
 * jz      loc_140C7F8D6
 * mov     r9, rsi
 * lea     rax, [rsi+0AE0h]
 * xor     r9, rbx
 * mov     ecx, 15Dh
 * xor     [rax], rbx
 * lea     rax, [rax-8]
 * ror     rbx, cl
 * sub     ecx, r13d
 * jnz     short loc_140C7F712
 * lea     r8, [r12-0AE8h]
 * shr     r8, 3
 * test    r8d, r8d
 * jz      short loc_140C7F75C
 * movsxd  r10, r8d
 * add     r10, 15Ch
 * lea     r10, [rsi+r10*8]
 * mov     rdx, [r10]
 * lea     rax, [r9+r9]
 * mov     ecx, r8d
 * lea     r10, [r10-8]
 * ror     rdx, cl
 * mov     r9, rdx
 * xor     r9, rax
 * sub     r8d, r13d
 * jnz     short loc_140C7F740
 * sub     r14d, r12d
 * lea     rcx, [rsi+r12]
 * shr     r14d, 3
 * xor     r12d, r12d
 * test    r14d, r14d
 * jz      short loc_140C7F78B
 * mov     edx, r14d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * mov     ecx, r14d
 * ror     rbx, cl
 * lea     rdx, [rdx-8]
 * sub     r14d, r13d
 * jnz     short loc_140C7F779
 * cmp     r9, r15
 * jz      loc_140C7F8E1
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7F8E1
 * mov     rax, [rsi+588h]
 * mov     rcx, r9
 * xor     rcx, r15
 * mov     [rax+18h], rcx
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7F8E1
 * mov     r14, 0A3A03F5891C8B4E8h
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r12
 * mov     qword ptr [rsi+930h], 10Eh
 * mov     [rsi+938h], r9
 * mov     [rsi+918h], r13d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7F8EB
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7F8EB
 * test    r13b, cl
 * jz      loc_140C7F8EB
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7F87D
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7F85C
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7F8EB
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7F8C4
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * jmp     short loc_140C7F8EB
 * xor     r12d, r12d
 * jmp     short loc_140C7F8E1
 * mov     r13d, 1
 * mov     r14, 0A3A03F5891C8B4E8h
 * test    dword ptr [rsi+9D8h], 1000000h
 * jz      loc_140C7FA3A
 * mov     rbx, [rsi+9E0h]
 * mov     rax, [rsi+398h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jz      loc_140C7FA1E
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7FA1E
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r12
 * mov     qword ptr [rsi+930h], 110h
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], r13d
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7FA1E
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7FA1E
 * test    r13b, cl
 * jz      loc_140C7FA1E
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7F9C7
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7F9A6
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7FA1E
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7FA0E
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rax, [rsi+390h]
 * lea     rdx, sub_140C891E0
 * xor     r9d, r9d
 * mov     r8, rsi
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C7FAF1
 * test    dword ptr [rsi+9DCh], 200000h
 * jnz     loc_140C7FAF1
 * mov     rbx, 7010008004002001h
 * test    r13b, cl
 * jz      loc_140C7FAFB
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r11, [rsi+838h]
 * sub     eax, ecx
 * lea     r9, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [r9+rcx*8]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * xor     rdx, rax
 * mov     [rsi+0A78h], rdx
 * jmp     short loc_140C7FADB
 * mov     r8, [r9]
 * mov     rax, rdx
 * movzx   ecx, dl
 * xor     rax, r8
 * and     ecx, 3Fh
 * mov     [r9], rax
 * ror     rdx, cl
 * xor     r8, r11
 * add     rdx, r8
 * xor     rdx, 0F05h
 * add     r9, 8
 * cmp     r9, r10
 * jnz     short loc_140C7FAB5
 * bts     dword ptr [rsi+9DCh], 15h
 * mov     [rsi+0A80h], rdx
 * jmp     short loc_140C7FAFB
 * mov     rbx, 7010008004002001h
 * test    dword ptr [rsi+9DCh], 100h
 * jz      short loc_140C7FB12
 * mov     rax, [rbp+7B0h+var_768]
 * mov     [rbp+7B8h], rax
 * mov     r8d, [rsi+9D8h]
 * bt      r8d, 11h
 * jnb     loc_140C7FC6A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, rdi
 * jnb     loc_140C7FC6A
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C7FC6A
 * lea     rax, [rsi+r14]
 * mov     [rsi+920h], rax
 * mov     [rsi+928h], r12
 * mov     qword ptr [rsi+930h], 108h
 * mov     [rsi+938h], r12
 * mov     [rsi+918h], r13d
 * bt      r8d, 1Dh
 * jb      loc_140C7FC6A
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C7FC6A
 * test    r13b, r8b
 * jz      loc_140C7FC6A
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C7FC13
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7FBF2
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C7FC6A
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7FC5A
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     eax, [rsi+9D8h]
 * mov     r10d, 4000h
 * bt      eax, 1Dh
 * jb      short loc_140C7FCEB
 * test    r10d, eax
 * jnz     short loc_140C7FCEB
 * lea     rcx, [rsi+918h]
 * cmp     [rcx], r12d
 * jz      short loc_140C7FCEB
 * mov     rdx, [rbp+7B0h+arg_0]
 * test    [rdx+9D8h], r10d
 * jnz     short loc_140C7FCA6
 * cmp     [rdx+918h], r12d
 * jnz     short loc_140C7FCEB
 * mov     r8d, 28h ; '('
 * add     rdx, 918h
 * lea     r9d, [r8-23h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140C7FCB7
 * test    r8d, r8d
 * jz      short loc_140C7FCEB
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, edi
 * jnz     short loc_140C7FCD8
 * lea     edi, [r8+2]
 * test    [rsi+9D8h], r10d
 * jnz     short loc_140C7FD01
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C8080E
 * mov     eax, [rsi+0A70h]
 * test    eax, eax
 * jz      loc_140C8080E
 * lea     r14, [rsi+rax]
 * mov     r11, [r14+8]
 * mov     [rsp+8B0h+var_858], r14
 * test    r11, r11
 * jz      loc_140C8009E
 * mov     r9d, [r14+10h]
 * mov     r8, r11
 * add     [rsi+848h], r9d
 * mov     rax, r11
 * mov     r10d, [rsi+834h]
 * mov     r12, [rsi+838h]
 * lea     rcx, [r11+r9]
 * cmp     r11, rcx
 * jnb     short loc_140C7FD5D
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C7FD52
 * xor     r13d, r13d
 * mov     r15d, r9d
 * shr     r15d, 7
 * mov     rbx, r12
 * lea     edx, [r13+1]
 * test    r15d, r15d
 * jz      short loc_140C7FDD9
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140C7FD87
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r10d, eax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r15d, edi
 * jnz     short loc_140C7FD82
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140C7FE00
 * mov     eax, r9d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C7FDEA
 * test    r9d, r9d
 * jz      short loc_140C7FE23
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     r9d, edi
 * jnz     short loc_140C7FE0A
 * lea     edi, [r9+2]
 * mov     rax, rbx
 * jmp     short loc_140C7FE2A
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C7FE28
 * btr     ebx, 1Fh
 * mov     r12d, r13d
 * cmp     ebx, [r14+14h]
 * jz      loc_140C8005B
 * cmp     [r14], r13d
 * jnz     short loc_140C7FE51
 * cmp     [r14+18h], r13d
 * cmovnz  r12d, edx
 * mov     ecx, [r14+10h]
 * mov     rdx, [r14+8]
 * test    rcx, rcx
 * jz      loc_140C7FF18
 * mov     eax, [rsi+9DCh]
 * mov     r8d, 40h ; '@'
 * test    r8b, al
 * jz      loc_140C7FF18
 * mov     r13, cr8
 * mov     r15, rdx
 * lea     rax, [rcx-1]
 * and     r15, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rbp+7B0h+var_820], rax
 * lea     rax, [r15-1]
 * mov     [rbp+7B0h+arg_8], rax
 * mov     cr8, rdi
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140C7FEDD
 * test    r12d, r12d
 * jnz     short loc_140C7FF10
 * lea     eax, [r12+1]
 * cmp     r13b, al
 * ja      short loc_140C7FEE1
 * movzx   eax, r13b
 * mov     cr8, rax
 * mov     al, [r15]
 * mov     rax, cr8
 * jmp     short loc_140C7FEA1
 * test    eax, eax
 * js      short loc_140C7FF10
 * mov     rax, [rbp+7B0h+arg_8]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     r15, rcx
 * mov     [rbp+7B0h+arg_8], rax
 * cmp     rax, [rbp+7B0h+var_820]
 * jnz     short loc_140C7FEA5
 * movzx   eax, r13b
 * mov     cr8, rax
 * xor     r12d, r12d
 * jmp     loc_140C8005B
 * movzx   eax, r13b
 * mov     cr8, rax
 * mov     eax, [r14+14h]
 * xor     r12d, r12d
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C7FF3A
 * mov     ecx, eax
 * mov     eax, ebx
 * xor     rcx, rax
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r14+8]
 * cmp     [rsi+918h], r12d
 * jnz     loc_140C8005B
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r14]
 * mov     [rsi+930h], rax
 * mov     [rsi+938h], rcx
 * mov     [rsi+918h], edx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C8005B
 * test    dword ptr [rsi+9DCh], 200000h
 * jz      loc_140C8005B
 * test    dl, cl
 * jz      loc_140C8005B
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rcx+rsi]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C80004
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C7FFE3
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140C8005B
 * mov     ecx, [rsi+804h]
 * mov     rax, [rsi+588h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], r12d
 * jnz     short loc_140C8004B
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rcx, [r14+18h]
 * mov     rax, [rsi+108h]
 * call    KeGuardDispatchICall
 * mov     [r14+8], r12
 * mov     [r14+10h], r12d
 * mov     eax, [rsi+848h]
 * mov     [rsi+848h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C8008D
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C8008B
 * btr     ecx, 1Fh
 * mov     [r14+14h], ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140C80818
 * lea     r12, [r14+18h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * mov     rbx, rax
 * xor     ebx, edx
 * and     ebx, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * lea     r8d, [rbx+1]
 * xor     rax, rdx
 * xor     edx, edx
 * div     r8
 * mov     eax, [rsi+9D8h]
 * mov     r8d, [rsi+830h]
 * and     eax, 8000000h
 * neg     eax
 * mov     r15, rdx
 * mov     rax, [rsi+100h]
 * lea     edx, [rbx+0AE8h]
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * test    rax, rax
 * jnz     short loc_140C8018A
 * lea     r11d, [rax+1]
 * add     [rsi+0A60h], r11d
 * mov     r8, 7010008004002001h
 * jmp     loc_140C8081E
 * mov     r9d, r15d
 * mov     r8, r11
 * cmp     r15d, 8
 * jb      short loc_140C801E1
 * mov     r10d, r15d
 * mov     edi, 1
 * shr     r10, 3
 * mov     rsi, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, rdi
 * jnz     short loc_140C801AC
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [r10+2]
 * mov     r10d, 1
 * test    r9d, r9d
 * jz      short loc_140C80223
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r10
 * shr     rdx, 8
 * add     r9d, eax
 * jnz     short loc_140C80214
 * mov     r8d, r15d
 * sub     ebx, r15d
 * add     r8, 0AE8h
 * add     r8, r11
 * cmp     ebx, 8
 * jb      short loc_140C80278
 * mov     r9d, ebx
 * mov     rdi, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     ebx, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r10
 * jnz     short loc_140C80249
 * lea     edi, [r9+2]
 * test    ebx, ebx
 * jz      short loc_140C802B2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * xor     rdx, rax
 * mov     eax, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r10
 * shr     rdx, 8
 * add     ebx, eax
 * jnz     short loc_140C802A4
 * test    r12, r12
 * jz      short loc_140C802BB
 * mov     [r12], r11
 * xor     r12d, r12d
 * mov     ecx, r15d
 * add     rcx, r11
 * lea     r11d, [r12+1]
 * jz      loc_140C8017B
 * mov     r10d, 0AE8h
 * mov     [r14+8], rcx
 * mov     [r14+10h], r10d
 * mov     r8d, r10d
 * mov     rdx, rsi
 * mov     r9, rcx
 * mov     edi, 15Dh
 * mov     rax, [rdx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     rdi, r11
 * jnz     short loc_140C802EB
 * test    r8d, r8d
 * jz      short loc_140C8031B
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rdx]
 * add     rdx, r11
 * mov     [rcx], al
 * add     rcx, r11
 * add     r8d, edi
 * jnz     short loc_140C8030C
 * mov     r13d, [r9+9D8h]
 * mov     r14, 7010008004002001h
 * mov     [r9+804h], r10d
 * and     r13d, 0FFFFFFFEh
 * mov     [r9+828h], r10d
 * bts     r13d, 12h
 * mov     [r9+9D8h], r13d
 * mov     [r9+0A74h], r10d
 * mov     eax, [r9+97Ch]
 * mov     [rbp+7B0h+var_7F8], eax
 * mov     rax, [r9+4E0h]
 * mov     [rbp+7B0h+var_768], rax
 * mov     rax, [r9+5B8h]
 * mov     [rbp+7B0h+var_7A0], rax
 * mov     dword ptr [r9+0C4h], 144h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * mov     r15, rdx
 * xor     r15, rax
 * jz      short loc_140C8037C
 * mov     rax, [r9+7D8h]
 * lea     rcx, [r9+7B8h]
 * mov     r14, [rsp+8B0h+var_858]
 * lea     rdx, [rbp+7B0h+var_120]
 * mov     r11d, 20h ; ' '
 * mov     [rbp+7B0h+var_7A8], rax
 * mov     eax, [r9+848h]
 * mov     r8d, r11d
 * mov     dword ptr [rbp+7B0h+arg_8], eax
 * lea     ebx, [r11-1Ch]
 * mov     r10d, ebx
 * lea     edi, [rbx-3]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r10, rdi
 * jnz     short loc_140C803DB
 * lea     edi, [r10+2]
 * lea     r10d, [rdi-1]
 * test    r8d, r8d
 * jz      short loc_140C80417
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r10
 * mov     [rdx], al
 * add     rdx, r10
 * add     r8d, edi
 * jnz     short loc_140C80404
 * lea     edi, [r8+2]
 * mov     [r9+7D8h], r12
 * lea     rax, [r9+7B8h]
 * mov     [r9+848h], r12d
 * mov     ecx, r11d
 * mov     rdx, rbx
 * mov     [rax], r12
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140C80432
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140C8045B
 * mov     r8d, 0FFFFFFFFh
 * mov     [rax], r12b
 * add     rax, rdx
 * add     ecx, r8d
 * jnz     short loc_140C80450
 * mov     r11d, [r9+804h]
 * mov     r10, r9
 * add     [r9+848h], r11d
 * mov     rax, r9
 * mov     ebx, [r9+834h]
 * mov     r8, [r9+838h]
 * lea     rcx, [r9+r11]
 * cmp     r9, rcx
 * jnb     short loc_140C80492
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C80486
 * mov     r12d, r11d
 * shr     r12d, 7
 * test    r12d, r12d
 * jz      short loc_140C80508
 * mov     rdi, r8
 * mov     rsi, 7010008004002001h
 * mov     r14d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, ebx
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140C804B6
 * mov     rcx, r10
 * sub     rcx, r9
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     ebx, eax
 * xor     ebx, edx
 * mov     edx, 1
 * and     ebx, 3Fh
 * cmovz   ebx, edx
 * add     r12d, r14d
 * jnz     short loc_140C804B1
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rdx+1]
 * mov     r14, [rsp+8B0h+var_858]
 * and     r11d, 7Fh
 * cmp     r11d, 8
 * jb      short loc_140C8052E
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, ebx
 * rol     r8, cl
 * add     r10, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C80519
 * xor     r12d, r12d
 * test    r11d, r11d
 * jz      short loc_140C80553
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r10]
 * mov     ecx, ebx
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r11d, edi
 * jnz     short loc_140C8053B
 * lea     edi, [r11+2]
 * mov     ecx, dword ptr [rbp+7B0h+arg_8]
 * lea     rdx, [r9+7B8h]
 * mov     rax, [rbp+7B0h+var_7A8]
 * mov     r10d, 20h ; ' '
 * mov     [r9+7D8h], rax
 * add     [r9+848h], ecx
 * lea     rcx, [rbp+7B0h+var_120]
 * lea     ebx, [r10-1Fh]
 * lea     r11d, [r10-1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r11, rbx
 * jnz     short loc_140C80587
 * test    r10d, r10d
 * jz      short loc_140C805BB
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, rbx
 * mov     [rdx], al
 * add     rdx, rbx
 * add     r10d, edi
 * jnz     short loc_140C805A8
 * lea     edi, [r10+2]
 * mov     [r9+7D8h], r8
 * test    dword ptr [r9+9D8h], 20000000h
 * jnz     loc_140C806FB
 * mov     rax, r9
 * mov     ecx, r12d
 * xor     [rax], r15
 * add     ecx, ebx
 * add     rax, 8
 * cmp     ecx, 19h
 * jb      short loc_140C805D9
 * add     rax, 0A18h
 * mov     ecx, 144h
 * xor     [rax], r15
 * lea     rdx, [rbp+7B0h+var_788]
 * ror     r15, cl
 * lea     rax, [rax-8]
 * mov     [rbp+7B0h+var_788], r15
 * and     r15d, 3Fh
 * btc     [rdx], r15
 * sub     ecx, ebx
 * jz      short loc_140C80616
 * mov     r15, [rbp+7B0h+var_788]
 * jmp     short loc_140C805F2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140C806FB
 * mov     r15d, [rbp+7B0h+var_7F8]
 * mov     ecx, r9d
 * mov     rdi, [rbp+7B0h+var_768]
 * mov     r10, r9
 * mov     r11d, r12d
 * ror     r10, cl
 * mov     r12, [rbp+7B0h+var_7A0]
 * mov     rbx, r9
 * mov     r14d, 1
 * mov     eax, r11d
 * add     rax, rbx
 * sub     [r9], rax
 * mov     rcx, [r9]
 * bt      r13d, 8
 * jb      short loc_140C806A4
 * mov     rax, rdi
 * xor     rax, rcx
 * mov     ecx, r12d
 * bswap   rax
 * xor     rax, r10
 * ror     rax, cl
 * xor     rax, r12
 * jmp     short loc_140C806AA
 * mov     rax, r10
 * xor     rax, rcx
 * mov     rcx, r9
 * mov     edx, 0C8h
 * sub     edx, r11d
 * mov     [rcx], rax
 * mov     ecx, [r9]
 * mov     r8d, ecx
 * mov     eax, r11d
 * not     ecx
 * xor     rdx, rax
 * xor     r8d, 0F05h
 * ror     rdx, cl
 * add     r9, 8
 * xor     r10, rdx
 * mov     cl, r8b
 * rol     r10, cl
 * add     r11d, r14d
 * add     r10, rbx
 * xor     r10, r15
 * cmp     r11d, 19h
 * jb      short loc_140C8067A
 * mov     rsi, [rsp+8B0h+var_838]
 * mov     edi, 2
 * mov     r14, [rsp+8B0h+var_858]
 * mov     r15, [r14+8]
 * mov     r10d, [r14+10h]
 * mov     r9, r15
 * add     [rsi+848h], r10d
 * mov     rax, r15
 * mov     r11d, [rsi+834h]
 * mov     r12, [rsi+838h]
 * lea     rcx, [r15+r10]
 * cmp     r15, rcx
 * jnb     short loc_140C80737
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C8072C
 * mov     ebx, r10d
 * mov     r8, r12
 * shr     ebx, 7
 * mov     r13d, 1
 * test    ebx, ebx
 * jz      short loc_140C807AA
 * mov     edi, 0FFFFFFFFh
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140C8075E
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r11d, eax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     ebx, edi
 * jnz     short loc_140C80759
 * mov     rsi, [rsp+8B0h+var_838]
 * lea     edi, [rbx+2]
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140C807D1
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C807BB
 * test    r10d, r10d
 * jz      short loc_140C807F4
 * mov     edi, 0FFFFFFFFh
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     r10d, edi
 * jnz     short loc_140C807DB
 * lea     edi, [r10+2]
 * mov     rax, r8
 * jmp     short loc_140C807FC
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C807F9
 * btr     r8d, 1Fh
 * mov     [r14+14h], r8d
 * mov     r8, 7010008004002001h
 * mov     r11d, 1
 * mov     r12d, [rsi+9D8h]
 * xor     r14d, r14d
 * mov     dword ptr [rbp+7B0h+arg_8], r14d
 * mov     [rsp+8B0h+var_858], r14
 * mov     [rbp+7B0h+var_7F8], r12d
 * bt      r12d, 1Dh
 * jb      loc_140C80E8D
 * mov     r13, [rbp+7B0h+arg_0]
 * cmp     rsi, r13
 * jnz     loc_140C80F06
 * bt      r12d, 0Eh
 * jb      short loc_140C80867
 * cmp     [rsi+918h], r14d
 * jnz     loc_140C80C90
 * mov     r8d, [r13+944h]
 * mov     rcx, r13
 * mov     edx, [r13+804h]
 * call    sub_140C867A8
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C80C90
 * mov     ecx, [rsi+97Ch]
 * mov     rdi, 7010008004002001h
 * mov     r15d, [rsi+0A74h]
 * mov     rax, [rax+7E8h]
 * add     r15d, 0FFFFFF38h
 * mov     r13d, [rsi+9D8h]
 * mov     [rbp+7B0h+var_7C4], ecx
 * mov     rcx, [rsi+4E0h]
 * mov     [rbp+7B0h+var_788], rcx
 * mov     rcx, [rsi+5B8h]
 * shr     r15d, 3
 * mov     [rbp+7B0h+var_7A8], rcx
 * mov     [rsp+8B0h+var_858], rax
 * mov     dword ptr [rbp+7B0h+arg_8], r13d
 * mov     [rsi+0C4h], r15d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * ror     rax, 3
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * mov     rbx, rdx
 * xor     rbx, rax
 * jz      short loc_140C808E5
 * mov     rax, [rsi+7D8h]
 * lea     rcx, [rsi+7B8h]
 * mov     r10d, 20h ; ' '
 * mov     [rbp+7B0h+var_820], rax
 * mov     eax, [rsi+848h]
 * lea     rdx, [rbp+7B0h+var_100]
 * mov     [rbp+7B0h+var_7F8], eax
 * mov     r8d, r10d
 * lea     r11d, [r10-1Ch]
 * mov     r9d, r11d
 * lea     edi, [r10-1Eh]
 * lea     r12d, [r10-1Fh]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140C80940
 * test    r8d, r8d
 * jz      short loc_140C80974
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r8d, edi
 * jnz     short loc_140C80961
 * lea     edi, [r8+2]
 * mov     [rsi+7D8h], r14
 * lea     rax, [rsi+7B8h]
 * mov     [rsi+848h], r14d
 * mov     ecx, r10d
 * mov     rdx, r11
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140C8098F
 * mov     edx, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140C809B1
 * mov     [rax], r14b
 * add     rax, r12
 * add     ecx, edx
 * jnz     short loc_140C809A7
 * mov     r11d, [rsi+804h]
 * mov     r9, rsi
 * add     [rsi+848h], r11d
 * mov     rax, rsi
 * mov     r10d, [rsi+834h]
 * mov     r12, [rsi+838h]
 * lea     rcx, [rsi+r11]
 * cmp     rsi, rcx
 * jnb     short loc_140C809ED
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140C809E2
 * mov     r14d, r11d
 * mov     r8, r12
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C80A65
 * mov     edi, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C80A10
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r10d, eax
 * xor     r10d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r10d, 3Fh
 * cmovz   r10d, edi
 * add     r14d, edx
 * jnz     short loc_140C80A0B
 * mov     r13d, dword ptr [rbp+7B0h+arg_8]
 * lea     edi, [r14+2]
 * and     r11d, 7Fh
 * mov     r12d, 1
 * cmp     r11d, 8
 * jb      short loc_140C80A92
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140C80A7C
 * xor     r14d, r14d
 * test    r11d, r11d
 * jz      short loc_140C80AAF
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     r11d, edx
 * jnz     short loc_140C80A9A
 * mov     ecx, [rbp+7B0h+var_7F8]
 * lea     rdx, [rsi+7B8h]
 * mov     rax, [rbp+7B0h+var_820]
 * mov     r9d, 4
 * mov     [rsi+7D8h], rax
 * add     [rsi+848h], ecx
 * lea     rcx, [rbp+7B0h+var_100]
 * lea     r10d, [r9+1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r12
 * jnz     short loc_140C80ADB
 * test    r10d, r10d
 * jz      short loc_140C80B0F
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r10d, edi
 * jnz     short loc_140C80AFC
 * lea     edi, [r10+2]
 * mov     [rsi+7D8h], r8
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     loc_140C80C84
 * mov     rcx, rsi
 * mov     eax, r14d
 * mov     r11d, 19h
 * xor     [rcx], rbx
 * add     eax, r12d
 * lea     rcx, [rcx+8]
 * cmp     eax, r11d
 * jb      short loc_140C80B32
 * mov     r8d, r15d
 * test    r15d, r15d
 * jz      short loc_140C80B7A
 * mov     edx, r15d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * lea     rax, [rbp+7B0h+var_7A0]
 * mov     ecx, r8d
 * lea     rdx, [rdx-8]
 * ror     rbx, cl
 * mov     [rbp+7B0h+var_7A0], rbx
 * and     ebx, 3Fh
 * btc     [rax], rbx
 * sub     r8d, r12d
 * jz      short loc_140C80B7A
 * mov     rbx, [rbp+7B0h+var_7A0]
 * jmp     short loc_140C80B53
 * bt      r13d, 12h
 * jnb     short loc_140C80BC8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140C80BD1
 * jmp     loc_140C80C84
 * test    r13b, r13b
 * js      loc_140C80C84
 * mov     r12, [rbp+7B0h+var_7A8]
 * mov     ecx, esi
 * mov     rdi, [rbp+7B0h+var_788]
 * mov     r9, rsi
 * mov     ebx, r11d
 * ror     r9, cl
 * mov     r11d, r14d
 * mov     r10, rsi
 * mov     r14d, [rbp+7B0h+var_7C4]
 * mov     eax, r11d
 * add     rax, rsi
 * sub     [r10], rax
 * mov     rcx, [r10]
 * bt      r13d, 8
 * jb      short loc_140C80C18
 * mov     rax, rdi
 * xor     rax, rcx
 * mov     ecx, r12d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r12
 * jmp     short loc_140C80C1E
 * mov     rax, r9
 * xor     rax, rcx
 * mov     rcx, r10
 * mov     edx, 0C8h
 * sub     edx, r11d
 * mov     [rcx], rax
 * mov     ecx, [r10]
 * mov     r8d, ecx
 * mov     eax, r11d
 * not     ecx
 * xor     rdx, rax
 * xor     r8d, 0F05h
 * ror     rdx, cl
 * lea     eax, [r11+1]
 * xor     r9, rdx
 * mov     cl, r8b
 * rol     r9, cl
 * add     r10, 8
 * add     r9, rsi
 * mov     r11d, eax
 * xor     r9, r14
 * cmp     eax, 19h
 * jnz     short loc_140C80C72
 * bt      r13d, 12h
 * lea     eax, [r11-19h]
 * cmovnb  eax, r15d
 * add     ebx, eax
 * cmp     r11d, ebx
 * jb      loc_140C80BEE
 * mov     edi, 2
 * lea     r12d, [rdi-1]
 * mov     dword ptr [rbp+7B0h+arg_8], r12d
 * jmp     loc_140C812F2
 * mov     ebx, 1
 * lea     rcx, [r13+7B8h]
 * mov     [r13+0C4h], ebx
 * lea     rdx, [rbp+7B0h+var_E0]
 * mov     r12d, [r13+848h]
 * mov     rsi, r13
 * mov     r15, [r13+7D8h]
 * lea     r10d, [rbx+1Fh]
 * mov     [rbp+7B0h+var_7F8], r12d
 * lea     r11d, [rbx+3]
 * mov     r8d, r10d
 * mov     r9d, r11d
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, rbx
 * jnz     short loc_140C80CCD
 * mov     r9d, 0FFFFFFFFh
 * test    r8d, r8d
 * jz      short loc_140C80CFE
 * mov     al, [rcx]
 * add     rcx, rbx
 * mov     [rdx], al
 * add     rdx, rbx
 * add     r8d, r9d
 * jnz     short loc_140C80CEF
 * mov     [r13+7D8h], r14
 * lea     rax, [r13+7B8h]
 * mov     [r13+848h], r14d
 * mov     ecx, r10d
 * mov     rdx, r11
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C80D19
 * test    ecx, ecx
 * jz      short loc_140C80D37
 * mov     [rax], r14b
 * add     rax, rbx
 * add     ecx, r9d
 * jnz     short loc_140C80D2C
 * mov     r11d, [r13+804h]
 * mov     r10, r13
 * add     [r13+848h], r11d
 * mov     rax, r13
 * mov     r9d, [r13+834h]
 * mov     r14, [r13+838h]
 * lea     rcx, [r11+r13]
 * cmp     r13, rcx
 * jnb     short loc_140C80D72
 * mov     edx, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, rdx
 * cmp     rax, rcx
 * jb      short loc_140C80D67
 * mov     ebx, r11d
 * mov     r8, r14
 * shr     ebx, 7
 * mov     edx, 1
 * test    ebx, ebx
 * jz      short loc_140C80DE8
 * mov     edi, 0FFFFFFFFh
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r9d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140C80D98
 * mov     rcx, r10
 * sub     rcx, r13
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * mov     edx, 1
 * and     r9d, 3Fh
 * cmovz   r9d, edx
 * add     ebx, edi
 * jnz     short loc_140C80D93
 * mov     r12d, [rbp+7B0h+var_7F8]
 * lea     edi, [rdx+1]
 * and     r11d, 7Fh
 * cmp     r11d, 8
 * jb      short loc_140C80E0F
 * mov     eax, r11d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r9d
 * rol     r8, cl
 * add     r10, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140C80DF9
 * xor     r14d, r14d
 * mov     ebx, 0FFFFFFFFh
 * test    r11d, r11d
 * jz      short loc_140C80E31
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r9d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r11d, ebx
 * jnz     short loc_140C80E1C
 * mov     r9d, 4
 * mov     [r13+7D8h], r15
 * add     [r13+848h], r12d
 * lea     rcx, [rbp+7B0h+var_E0]
 * lea     rdx, [r13+7B8h]
 * lea     r10d, [r9+1Ch]
 * lea     r11d, [r9-3]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r11
 * jnz     short loc_140C80E5B
 * test    r10d, r10d
 * jz      short loc_140C80E86
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [rdx], al
 * add     rdx, r11
 * add     r10d, ebx
 * jnz     short loc_140C80E77
 * mov     [r13+7D8h], r8
 * mov     r15, r14
 * mov     r14d, [rsi+9D8h]
 * bt      r14d, 1Dh
 * jb      loc_140C8138E
 * test    r14b, r14b
 * js      loc_140C81375
 * mov     eax, [rsi+97Ch]
 * mov     ecx, esi
 * mov     r12, [rsi+5B8h]
 * mov     r9, rsi
 * mov     r13, [rsi+4E0h]
 * mov     r10, rsi
 * ror     r9, cl
 * xor     ecx, ecx
 * mov     [rbp+7B0h+var_820], rax
 * mov     ebx, ecx
 * mov     r11d, ecx
 * mov     rcx, [r10]
 * sub     rcx, r11
 * sub     rcx, rsi
 * mov     [r10], rcx
 * bt      r14d, 8
 * jb      loc_140C81326
 * mov     rax, r13
 * xor     rax, rcx
 * mov     ecx, r12d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r12
 * jmp     loc_140C8132C
 * mov     ecx, [rsi+97Ch]
 * mov     r15d, [rsi+0A74h]
 * mov     rax, [rsi+7E8h]
 * add     r15d, 0FFFFFF38h
 * mov     [rbp+7B0h+var_7C4], ecx
 * mov     rcx, [rsi+4E0h]
 * mov     [rbp+7B0h+var_788], rcx
 * mov     rcx, [rsi+5B8h]
 * shr     r15d, 3
 * mov     [rbp+7B0h+var_7A0], rcx
 * mov     [rsp+8B0h+var_858], rax
 * mov     [rsi+0C4h], r15d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * jz      short loc_140C80F4A
 * mov     rax, [rsi+7D8h]
 * lea     rcx, [rsi+7B8h]
 * mov     r10d, 20h ; ' '
 * mov     [rbp+7B0h+var_820], rax
 * mov     eax, [rsi+848h]
 * lea     rdx, [rbp+7B0h+var_C0]
 * mov     dword ptr [rbp+7B0h+arg_8], eax
 * mov     r8d, r10d
 * lea     r11d, [r10-1Ch]
 * mov     r9d, r11d
 * lea     r13d, [r10-1Fh]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140C80FA7
 * test    r8d, r8d
 * jz      short loc_140C80FDB
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r8d, edi
 * jnz     short loc_140C80FC8
 * lea     edi, [r8+2]
 * mov     [rsi+7D8h], r14
 * lea     rax, [rsi+7B8h]
 * mov     [rsi+848h], r14d
 * mov     ecx, r10d
 * mov     rdx, r11
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C80FF6
 * mov     edx, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140C81018
 * mov     [rax], r14b
 * add     rax, r13
 * add     ecx, edx
 * jnz     short loc_140C8100E
 * mov     r10d, [rsi+804h]
 * mov     r9, rsi
 * add     [rsi+848h], r10d
 * mov     rax, rsi
 * mov     r11d, [rsi+834h]
 * mov     r13, [rsi+838h]
 * lea     rcx, [rsi+r10]
 * cmp     rsi, rcx
 * jnb     short loc_140C81054
 * mov     r8d, 40h ; '@'
 * prefetchnta byte ptr [rax]
 * add     rax, r8
 * cmp     rax, rcx
 * jb      short loc_140C81049
 * mov     r14d, r10d
 * mov     r8, r13
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140C810C9
 * mov     edi, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, rdi
 * jnz     short loc_140C81077
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r13
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r11d, eax
 * xor     r11d, edx
 * mov     edx, 0FFFFFFFFh
 * and     r11d, 3Fh
 * cmovz   r11d, edi
 * add     r14d, edx
 * jnz     short loc_140C81072
 * mov     r12d, [rbp+7B0h+var_7F8]
 * lea     edi, [r14+2]
 * and     r10d, 7Fh
 * mov     r13d, 1
 * cmp     r10d, 8
 * jb      short loc_140C810F6
 * mov     eax, r10d
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C810E0
 * xor     r14d, r14d
 * test    r10d, r10d
 * jz      short loc_140C81113
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     r10d, edx
 * jnz     short loc_140C810FE
 * mov     ecx, dword ptr [rbp+7B0h+arg_8]
 * lea     rdx, [rsi+7B8h]
 * mov     rax, [rbp+7B0h+var_820]
 * mov     r9d, 4
 * mov     [rsi+7D8h], rax
 * add     [rsi+848h], ecx
 * lea     rcx, [rbp+7B0h+var_C0]
 * lea     r10d, [r9+1Ch]
 * mov     rax, [rcx]
 * add     r10d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r13
 * jnz     short loc_140C81142
 * test    r10d, r10d
 * jz      short loc_140C81176
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rdx], al
 * add     rdx, r13
 * add     r10d, edi
 * jnz     short loc_140C81163
 * lea     edi, [r10+2]
 * mov     [rsi+7D8h], r8
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     loc_140C812EB
 * mov     rcx, rsi
 * mov     eax, r14d
 * mov     r11d, 19h
 * xor     [rcx], rbx
 * add     eax, r13d
 * lea     rcx, [rcx+8]
 * cmp     eax, r11d
 * jb      short loc_140C81199
 * mov     r8d, r15d
 * test    r15d, r15d
 * jz      short loc_140C811E1
 * mov     edx, r15d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], rbx
 * lea     rax, [rbp+7B0h+var_7A8]
 * mov     ecx, r8d
 * lea     rdx, [rdx-8]
 * ror     rbx, cl
 * mov     [rbp+7B0h+var_7A8], rbx
 * and     ebx, 3Fh
 * btc     [rax], rbx
 * sub     r8d, r13d
 * jz      short loc_140C811E1
 * mov     rbx, [rbp+7B0h+var_7A8]
 * jmp     short loc_140C811BA
 * bt      r12d, 12h
 * jnb     short loc_140C8122F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140C81238
 * jmp     loc_140C812EB
 * test    r12b, r12b
 * js      loc_140C812EB
 * mov     r13, [rbp+7B0h+var_7A0]
 * mov     ecx, esi
 * mov     rdi, [rbp+7B0h+var_788]
 * mov     r9, rsi
 * mov     ebx, r11d
 * ror     r9, cl
 * mov     r11d, r14d
 * mov     r10, rsi
 * mov     r14d, [rbp+7B0h+var_7C4]
 * mov     eax, r11d
 * add     rax, rsi
 * sub     [r10], rax
 * mov     rcx, [r10]
 * bt      r12d, 8
 * jb      short loc_140C8127F
 * mov     rax, rdi
 * xor     rax, rcx
 * mov     ecx, r13d
 * bswap   rax
 * xor     rax, r9
 * ror     rax, cl
 * xor     rax, r13
 * jmp     short loc_140C81285
 * mov     rax, r9
 * xor     rax, rcx
 * mov     rcx, r10
 * mov     edx, 0C8h
 * sub     edx, r11d
 * mov     [rcx], rax
 * mov     ecx, [r10]
 * mov     r8d, ecx
 * mov     eax, r11d
 * not     ecx
 * xor     rdx, rax
 * xor     r8d, 0F05h
 * ror     rdx, cl
 * lea     eax, [r11+1]
 * xor     r9, rdx
 * mov     cl, r8b
 * rol     r9, cl
 * add     r10, 8
 * add     r9, rsi
 * mov     r11d, eax
 * xor     r9, r14
 * cmp     eax, 19h
 * jnz     short loc_140C812D9
 * bt      r12d, 12h
 * lea     eax, [r11-19h]
 * cmovnb  eax, r15d
 * add     ebx, eax
 * cmp     r11d, ebx
 * jb      loc_140C81255
 * mov     edi, 2
 * lea     r13d, [rdi-1]
 * mov     dword ptr [rbp+7B0h+arg_8], r13d
 * rdtsc
 * shl     rdx, 20h
 * mov     r10, 7010008004002001h
 * or      rax, rdx
 * mov     r11d, 1
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     r15, rax
 * xor     r15, rdx
 * jmp     short loc_140C81398
 * mov     rax, r9
 * xor     rax, rcx
 * mov     rcx, r10
 * mov     edx, 0C8h
 * sub     edx, ebx
 * xor     rdx, r11
 * mov     [rcx], rax
 * mov     eax, 1
 * mov     ecx, [r10]
 * add     ebx, eax
 * mov     r8d, ecx
 * add     r10, 8
 * not     ecx
 * xor     r8d, 0F05h
 * ror     rdx, cl
 * add     r11, rax
 * xor     r9, rdx
 * mov     cl, r8b
 * rol     r9, cl
 * add     r9, rsi
 * xor     r9, [rbp+7B0h+var_820]
 * cmp     ebx, 19h
 * jb      loc_140C80ED5
 * mov     rax, [rsi+280h]
 * lea     rcx, [rsi+820h]
 * call    KeGuardDispatchICall
 * mov     r11d, 1
 * mov     r10, 7010008004002001h
 * mov     r13, [rbp+7B0h+arg_0]
 * test    dword ptr [r13+9D8h], 8000000h
 * mov     r14, [r13+7F8h]
 * jz      short loc_140C813E4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rdx
 * xor     r14, rax
 * and     r14, 0Fh
 * shl     r14, 4
 * add     r14, [r13+5C8h]
 * mov     r8d, 28h ; '('
 * lea     rcx, [r13+918h]
 * lea     rdx, [rbp+7B0h+var_500]
 * lea     r9d, [r8-23h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, r11
 * jnz     short loc_140C813FC
 * xor     r12d, r12d
 * test    r8d, r8d
 * jz      short loc_140C81433
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [rdx], al
 * add     rdx, r11
 * add     r8d, edi
 * jnz     short loc_140C81420
 * lea     edi, [r8+2]
 * mov     eax, [r13+9D8h]
 * bt      eax, 0Eh
 * jb      short loc_140C8144D
 * cmp     [r13+918h], r12d
 * jnz     loc_140C81C05
 * bt      eax, 1Dh
 * jb      loc_140C8218C
 * mov     al, [r13+940h]
 * mov     r9, r15
 * sub     al, r11b
 * xor     r9, rsi
 * movzx   r11d, al
 * mov     ebx, 3Fh ; '?'
 * sub     ebx, r11d
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rbx
 * lea     r10d, [r11+rdx]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     r8, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     r8, rcx
 * mul     r8
 * xor     rax, rdx
 * xor     edx, edx
 * div     rbx
 * add     edx, r11d
 * cmp     edx, r10d
 * jz      short loc_140C814A5
 * mov     rbx, [r13+7B0h]
 * mov     edi, 2
 * mov     rsi, [r13+7A8h]
 * mov     eax, r10d
 * bts     r9, rax
 * mov     eax, edx
 * btr     r9, rax
 * cmp     dword ptr [r13+944h], 3
 * jnz     loc_140C815FE
 * mov     r12, [rsp+8B0h+var_858]
 * xor     ecx, ecx
 * test    r12, r12
 * jz      loc_140C815FE
 * mov     rax, [r13+378h]
 * mov     byte ptr [rbx], 13h
 * mov     byte ptr [rbx+1], 1
 * mov     [rbx+2], cx
 * mov     [rbx+18h], rax
 * mov     [rbx+20h], r12
 * mov     [rbx+38h], rcx
 * mov     [rbx+10h], rcx
 * mov     [rbx+28h], r9
 * mov     rax, [r13+368h]
 * mov     r8, [r12]
 * mov     edx, [r12+10h]
 * mov     rcx, [r12+8]
 * call    KeGuardDispatchICall
 * mov     r9, [r12]
 * lea     r11d, [rdi-1]
 * mov     rcx, r12
 * mov     r10, 7010008004002001h
 * rol     rcx, 11h
 * mov     rax, r10
 * xor     rcx, r12
 * mul     rcx
 * lea     ecx, [rdi+2]
 * xor     rdx, rax
 * lea     rax, [r12+18h]
 * mov     r8, rdx
 * xor     r12d, r12d
 * xor     [rax], r8
 * lea     rax, [rax-8]
 * rol     r8, cl
 * sub     ecx, r11d
 * jnz     short loc_140C81582
 * and     dl, 0Fh
 * cmp     dl, 7
 * jnb     loc_140C81620
 * mov     rax, r10
 * mov     rcx, r9
 * rol     rcx, 11h
 * mov     r10d, 6
 * xor     rcx, r9
 * mul     rcx
 * xor     rdx, rax
 * lea     rax, [r9+28h]
 * add     r8, rdx
 * movsx   edx, word ptr [r9+8]
 * xor     [rax], r8
 * mov     ecx, r10d
 * rol     r8, cl
 * lea     rax, [rax-8]
 * sub     r10d, r11d
 * jnz     short loc_140C815C2
 * sub     rdx, 30h ; '0'
 * shr     rdx, 3
 * test    edx, edx
 * jz      short loc_140C81620
 * movsxd  r10, edx
 * add     r10, 5
 * lea     r10, [r9+r10*8]
 * xor     [r10], r8
 * mov     ecx, edx
 * rol     r8, cl
 * lea     r10, [r10-8]
 * sub     edx, r11d
 * jnz     short loc_140C815EB
 * jmp     short loc_140C81620
 * mov     byte ptr [rbx], 13h
 * mov     r11d, 1
 * mov     [rbx+1], r11b
 * mov     [rbx+2], r12w
 * mov     [rbx+18h], r14
 * mov     [rbx+20h], r9
 * mov     [rbx+38h], r12
 * mov     [rbx+10h], r12
 * mov     [rbx+40h], r15
 * mov     eax, [r13+9D8h]
 * test    al, al
 * jns     short loc_140C81683
 * lea     r8, [r14-48h]
 * mov     [r8+40h], rbx
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     ecx, 19h
 * mul     rdx
 * xor     rdx, rax
 * lea     rax, [r8+48h]
 * xor     [rax], rdx
 * lea     rax, [rax+8]
 * sub     rcx, r11
 * jnz     short loc_140C81669
 * mov     dword ptr [r8+48h], 48513148h
 * mov     [r8+20h], rdx
 * jmp     short loc_140C81690
 * mov     r8, rbx
 * mov     r14, 7010008004002001h
 * mov     rdx, [r13+0AE0h]
 * test    rdx, rdx
 * jz      short loc_140C81713
 * mov     rdx, [rdx+20h]
 * mov     eax, 0E1961900h
 * mov     rcx, rdx
 * mov     edi, 0Fh
 * xor     rcx, rax
 * shr     rcx, 4
 * xor     rcx, rdx
 * shr     rcx, 4
 * xor     rcx, [r13+588h]
 * mov     r10b, cl
 * mov     r11, rcx
 * and     r10b, dil
 * jnz     short loc_140C816D1
 * lea     r10d, [rdi-0Eh]
 * mov     r9, rcx
 * and     r9, rdi
 * add     r9, rdx
 * mov     rdx, [r9]
 * mov     rax, rdx
 * xor     rax, 1E0A00h
 * shr     rax, 4
 * xor     rax, rdx
 * shr     rax, 4
 * xor     rcx, rax
 * add     r10b, 0FFh
 * jnz     short loc_140C816D1
 * mov     edi, 2
 * bt      r11, 0Ch
 * jnb     short loc_140C81709
 * xor     r8, r11
 * mov     [r9], r8
 * mov     r8, [r13+0AE0h]
 * lock or [rsp+8B0h+var_8B0], r12d
 * mov     ecx, [r13+858h]
 * test    ecx, ecx
 * jz      loc_140C81B6E
 * sub     ecx, 1
 * jz      loc_140C81B57
 * sub     ecx, 1
 * jz      loc_140C81B44
 * sub     ecx, 1
 * jz      loc_140C819A4
 * cmp     ecx, 1
 * jz      short loc_140C817C2
 * mov     r9, [r13+9E0h]
 * mov     [r9+48h], r8
 * lock or [rsp+8B0h+var_8B0], r12d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     r8
 * mov     eax, 0Ch
 * shr     rdx, 1Ah
 * sub     rax, rdx
 * imul    rcx, rax, 5F5E100h
 * mov     rax, 0D6BF94D5E57A42BDh
 * add     rcx, r8
 * imul    rcx
 * add     rdx, rcx
 * sar     rdx, 17h
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     [r9], edx
 * jmp     loc_140C81C05
 * mov     r8, [r13+0A28h]
 * xor     r9d, r9d
 * mov     rcx, [r13+0A38h]
 * mov     rdx, rbx
 * mov     rax, [r13+0A30h]
 * mov     rsi, [r13+9E0h]
 * mov     byte ptr [r8], 12h
 * mov     byte ptr [r8+2], 58h ; 'X'
 * mov     [r8+50h], r12b
 * mov     [r8+8], rsi
 * mov     [r8+20h], rax
 * mov     [r8+28h], r12
 * mov     [r8+30h], rcx
 * mov     [r8+51h], r12b
 * mov     [r8+38h], r12
 * mov     [r8+52h], r12b
 * xor     r8d, r8d
 * mov     rax, [r13+2C8h]
 * mov     rcx, [r13+0A28h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     loc_140C81C05
 * mov     r11d, 1
 * cmp     [r13+918h], r12d
 * jnz     loc_140C8194B
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r13
 * mov     [r13+920h], rax
 * mov     [r13+928h], r12
 * mov     qword ptr [r13+930h], 104h
 * mov     [r13+938h], rsi
 * mov     [r13+918h], r11d
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C8194B
 * test    dword ptr [r13+9DCh], 200000h
 * jz      loc_140C8194B
 * test    r11b, cl
 * jz      loc_140C8194B
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C818EC
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C818CB
 * btr     dword ptr [r13+9DCh], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140C8194B
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], r12d
 * jnz     short loc_140C81935
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140C8703C
 * mov     r11d, 1
 * mov     edi, 5
 * lea     rcx, [r13+918h]
 * lea     rdx, [rbp+7B0h+var_500]
 * lea     r8d, [rdi+23h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r11
 * jnz     short loc_140C81962
 * mov     edi, 2
 * test    r8d, r8d
 * jz      loc_140C81C05
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [rdx], al
 * add     rdx, r11
 * add     r8d, edi
 * jnz     short loc_140C8198C
 * lea     edi, [r8+2]
 * jmp     loc_140C81C05
 * mov     rsi, [r13+9E0h]
 * mov     rax, [r13+6A8h]
 * mov     rcx, [rsi+rax]
 * test    rcx, rcx
 * jz      loc_140C81B2F
 * mov     r11d, 1
 * cmp     [r13+918h], r12d
 * jnz     loc_140C81ADF
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, r13
 * mov     [r13+920h], rax
 * mov     [r13+928h], r12
 * mov     qword ptr [r13+930h], 104h
 * mov     [r13+938h], rcx
 * mov     [r13+918h], r11d
 * mov     ecx, [r13+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C81ADF
 * test    dword ptr [r13+9DCh], 200000h
 * jz      loc_140C81ADF
 * test    r11b, cl
 * jz      loc_140C81ADF
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r10, [r13+838h]
 * sub     eax, ecx
 * mov     r8, [r13+0A78h]
 * lea     rdx, [rcx+r13]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140C81A80
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, r9
 * jnz     short loc_140C81A5F
 * btr     dword ptr [r13+9DCh], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140C81ADF
 * mov     ecx, [r13+804h]
 * mov     rax, [r13+588h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], r12d
 * jnz     short loc_140C81AC9
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140C8703C
 * mov     r11d, 1
 * mov     edi, 5
 * lea     rcx, [r13+918h]
 * lea     rdx, [rbp+7B0h+var_500]
 * lea     r8d, [rdi+23h]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r11
 * jnz     short loc_140C81AF6
 * mov     edi, 2
 * test    r8d, r8d
 * jz      short loc_140C81B2F
 * mov     edi, 0FFFFFFFFh
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [rdx], al
 * add     rdx, r11
 * add     r8d, edi
 * jnz     short loc_140C81B1C
 * lea     edi, [r8+2]
 * lock or [rsp+8B0h+var_8B0], r12d
 * mov     rax, [r13+6A8h]
 * mov     [rsi+rax], rbx
 * jmp     loc_140C81C05
 * mov     rax, [r13+7E0h]
 * mov     [rax+80h], r8
 * jmp     loc_140C81C05
 * mov     rcx, [r13+7E0h]
 * mov     rax, [r13+638h]
 * mov     [rcx+rax], r8
 * jmp     loc_140C81C05
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rcx
 * shr     rdx, 1Ah
 * sub     rdx, 0Ch
 * imul    r10, rdx, 5F5E100h
 * sub     r10, rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+8B0h+BugCheckParameter4], r8
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * xor     r8d, r8d
 * mul     rdx
 * mov     rcx, rsi
 * mov     r9, rdx
 * xor     r9, rax
 * mov     rax, 346DC5D63886594Bh
 * mul     r9
 * shr     rdx, 0Bh
 * imul    eax, edx, 2710h
 * mov     rdx, r10
 * sub     r9d, eax
 * mov     rax, [r13+1E8h]
 * call    KeGuardDispatchICall
 * cmp     [rbp+7B0h+var_500], r12d
 * jz      loc_140C8218C
 * mov     r9d, [r13+9D8h]
 * bt      r9d, 0Eh
 * jb      loc_140C8218C
 * mov     rbx, [rbp+7B0h+var_4E8]
 * mov     rsi, [rbp+7B0h+var_4E0]
 * mov     r14, [rbp+7B0h+var_4F0]
 * mov     r15, [rbp+7B0h+var_4F8]
 * mov     [rbp+7B0h+var_768], rbx
 * mov     [rbp+7B0h+var_7D0], rsi
 * mov     [rbp+7B0h+var_7E8], r14
 * mov     [rbp+7B0h+var_730], r15
 * mov     rax, cr8
 * cmp     al, dil
 * jnb     short loc_140C81C6B
 * mov     rax, cr8
 * mov     cr8, rdi
 * mov     r9d, [r13+9D8h]
 * mov     r8, gs:20h
 * mov     rax, [r13+640h]
 * mov     rcx, gs:20h
 * mov     r10, [r8+rax]
 * mov     rax, [r13+648h]
 * mov     [rbp+7B0h+var_828], r10
 * mov     rdx, [rax+r8]
 * mov     rax, [r13+658h]
 * add     rdx, [r13+788h]
 * mov     r11, [rcx+rax]
 * lea     rax, [rbp+7B0h+var_6F8]
 * mov     [rsp+8B0h+var_840], r11
 * cmp     rax, r10
 * ja      short loc_140C81CD3
 * mov     eax, [r13+5FCh]
 * mov     rcx, r10
 * sub     rcx, rax
 * lea     rax, [rbp+7B0h+var_6F8]
 * cmp     rax, rcx
 * jnb     short loc_140C81D1A
 * mov     rax, [r13+650h]
 * cmp     [r8+rax], r12b
 * jz      short loc_140C81D0B
 * lea     rax, [rbp+7B0h+var_6F8]
 * cmp     rax, rdx
 * ja      short loc_140C81D0B
 * mov     eax, [r13+5F8h]
 * mov     rcx, rdx
 * sub     rcx, rax
 * lea     rax, [rbp+7B0h+var_6F8]
 * cmp     rax, rcx
 * jb      short loc_140C81D0B
 * mov     [rbp+7B0h+var_828], rdx
 * jmp     short loc_140C81D1A
 * mov     rax, [r13+688h]
 * mov     rax, [r11+rax]
 * mov     [rbp+7B0h+var_828], rax
 * bt      r9d, 1Ah
 * jb      loc_140C823AE
 * test    dword ptr [r13+9DCh], 400000h
 * mov     [rbp+7B0h+var_728], r12
 * jnz     short loc_140C81D4E
 * mov     rcx, cr0
 * mov     rax, rcx
 * mov     [rbp+7B0h+var_728], rcx
 * btr     rax, 10h
 * mov     cr0, rax
 * mov     esi, [r13+0AE8h]
 * lea     r11, [r13+0AF0h]
 * shl     rsi, 4
 * mov     edx, r12d
 * add     rsi, r11
 * mov     [rbp+7B0h+var_788], r11
 * mov     r9, rsi
 * mov     [rbp+7B0h+var_7A0], rsi
 * mov     [rsp+8B0h+var_858], rsi
 * cmp     [r13+0AECh], r12d
 * jbe     short loc_140C81DCF
 * mov     edi, 1
 * lea     ebx, [rdi+0Fh]
 * mov     rcx, [r9]
 * mov     rax, [r9+8]
 * mov     [rcx], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140C81DAD
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C81DB3
 * mov     rax, cr3
 * mov     cr3, rax
 * add     r9, rbx
 * add     edx, edi
 * cmp     edx, [r13+0AECh]
 * jb      short loc_140C81D87
 * mov     rbx, [rbp+7B0h+var_768]
 * mov     edi, 2
 * mov     [rsp+8B0h+var_858], r9
 * mov     rcx, 7FFFFFFFF8h
 * cmp     r11, rsi
 * jnb     loc_140C8204A
 * test    dword ptr [r13+9DCh], 400000h
 * mov     r14d, [r11+8]
 * mov     r8, [r11]
 * mov     dword ptr [rbp+7B0h+arg_8], r14d
 * jnz     short loc_140C81E51
 * mov     edx, r14d
 * mov     rcx, r9
 * mov     ebx, 1
 * cmp     r14d, 8
 * jb      short loc_140C81E2B
 * mov     r10d, r14d
 * shr     r10, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rcx, 8
 * add     r8, 8
 * sub     r10, rbx
 * jnz     short loc_140C81E15
 * test    edx, edx
 * jz      loc_140C82010
 * sub     r8, rcx
 * mov     esi, 0FFFFFFFFh
 * mov     al, [rcx]
 * mov     [rcx+r8], al
 * add     rcx, rbx
 * add     edx, esi
 * jnz     short loc_140C81E3B
 * mov     rsi, [rbp+7B0h+var_7A0]
 * jmp     loc_140C82010
 * mov     rcx, r8
 * mov     [rbp+7B0h+var_780], r9
 * and     ecx, 0FFFh
 * lea     rdx, [r14+0FFFh]
 * add     rdx, rcx
 * mov     r13d, r14d
 * shr     rdx, 0Ch
 * test    edx, edx
 * jz      loc_140C82009
 * mov     rdi, [rbp+7B0h+arg_0]
 * mov     r14d, 4
 * mov     eax, edx
 * mov     esi, 20080h
 * mov     [rbp+7B0h+var_7A8], rax
 * mov     r9, 7FFFFFFFF8h
 * lea     r15d, [r14-3]
 * mov     rbx, [rdi+5D8h]
 * lea     rcx, [rbp+7B0h+var_1C8]
 * mov     rax, r8
 * mov     rdx, r14
 * shr     rax, 9
 * mov     r10d, r14d
 * and     rax, r9
 * add     rax, rbx
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, r9
 * add     rax, rbx
 * sub     rdx, r15
 * jnz     short loc_140C81EBE
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jz      short loc_140C81EF0
 * mov     rax, [rbp+r10*8+7B0h+var_1C8]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    r15b, cl
 * jz      short loc_140C81ED4
 * mov     r12, [rbp+r10*8+7B0h+var_1C8]
 * mov     [rbp+7B0h+var_820], r12
 * mov     rax, [r12]
 * or      rax, 62h
 * mov     [r12], rax
 * mov     rdx, cr4
 * test    rsi, rdx
 * jz      short loc_140C81F20
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140C81F26
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     edx, 1000h
 * mov     ecx, r8d
 * and     ecx, 0FFFh
 * mov     r10d, r13d
 * sub     edx, ecx
 * mov     rbx, r8
 * cmp     edx, r13d
 * cmovb   r10d, edx
 * mov     rdx, [rbp+7B0h+var_780]
 * mov     r15d, r10d
 * cmp     r10d, 8
 * jb      short loc_140C81F82
 * mov     r12d, r10d
 * mov     r9d, 1
 * shr     r12, 3
 * mov     rcx, [rdx]
 * add     r15d, 0FFFFFFF8h
 * mov     [rbx], rcx
 * add     rdx, 8
 * add     rbx, 8
 * sub     r12, r9
 * jnz     short loc_140C81F5D
 * mov     r12, [rbp+7B0h+var_820]
 * mov     r9, 7FFFFFFFF8h
 * test    r15d, r15d
 * jz      short loc_140C81FB3
 * sub     rbx, rdx
 * mov     edi, 0FFFFFFFFh
 * mov     r9d, 1
 * mov     cl, [rdx]
 * mov     [rbx+rdx], cl
 * add     rdx, r9
 * add     r15d, edi
 * jnz     short loc_140C81F95
 * mov     rdi, [rbp+7B0h+arg_0]
 * mov     r9, 7FFFFFFFF8h
 * mov     ecx, r10d
 * add     [rbp+7B0h+var_780], rcx
 * add     r8, rcx
 * sub     r13d, r10d
 * mov     [r12], rax
 * mov     rcx, cr4
 * test    rsi, rcx
 * jz      short loc_140C81FDC
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C81FE2
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     r15d, 1
 * sub     [rbp+7B0h+var_7A8], r15
 * jnz     loc_140C81E9D
 * mov     r9, [rsp+8B0h+var_858]
 * xor     r12d, r12d
 * mov     r11, [rbp+7B0h+var_788]
 * mov     rsi, [rbp+7B0h+var_7A0]
 * mov     r14d, dword ptr [rbp+7B0h+arg_8]
 * mov     r13, [rbp+7B0h+arg_0]
 * add     r11, 10h
 * mov     eax, r14d
 * add     r9, rax
 * mov     [rbp+7B0h+var_788], r11
 * mov     [rsp+8B0h+var_858], r9
 * cmp     r11, rsi
 * jb      loc_140C81DE2
 * mov     rbx, [rbp+7B0h+var_768]
 * mov     edi, 2
 * mov     r14, [rbp+7B0h+var_7E8]
 * mov     rcx, 7FFFFFFFF8h
 * mov     r15, [rbp+7B0h+var_730]
 * test    dword ptr [r13+9DCh], 400000h
 * jnz     short loc_140C82070
 * mov     rax, [r13+228h]
 * mov     byte ptr [rax], 0C3h
 * mov     rax, [rbp+7B0h+var_728]
 * mov     cr0, rax
 * jmp     loc_140C823A5
 * mov     [rbp+7B0h+var_7E0], 0C3h
 * lea     r8, [rbp+7B0h+var_7E0]
 * mov     r9, [r13+228h]
 * mov     r11d, 4
 * mov     rdx, [r13+5D8h]
 * mov     rax, r9
 * shr     rax, 9
 * mov     r10d, r11d
 * and     rax, rcx
 * mov     rsi, 7FFFFFFFF8h
 * add     rax, rdx
 * lea     rcx, [rbp+7B0h+var_1A8]
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, rsi
 * add     rax, rdx
 * sub     r11, 1
 * jnz     short loc_140C820AD
 * mov     eax, 0FFFFFFFFh
 * add     r10d, eax
 * jz      short loc_140C820E4
 * mov     rax, [rbp+r10*8+7B0h+var_1A8]
 * mov     ecx, [rax]
 * mov     eax, 1
 * shr     cl, 7
 * test    al, cl
 * jz      short loc_140C820C4
 * mov     r11, [rbp+r10*8+7B0h+var_1A8]
 * mov     rax, [r11]
 * or      rax, 62h
 * mov     [r11], rax
 * mov     rdx, cr4
 * mov     esi, 20080h
 * test    rsi, rdx
 * jz      short loc_140C82113
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140C82119
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     ecx, r9d
 * mov     r10d, 1000h
 * and     ecx, 0FFFh
 * sub     r10d, ecx
 * mov     ecx, 1
 * cmp     r10d, ecx
 * mov     edx, ecx
 * cmovb   edx, r10d
 * cmp     edx, 8
 * jb      short loc_140C82161
 * mov     r10d, edx
 * mov     edi, ecx
 * shr     r10, 3
 * mov     rcx, [r8]
 * add     edx, 0FFFFFFF8h
 * mov     [r9], rcx
 * add     r8, 8
 * add     r9, 8
 * sub     r10, rdi
 * jnz     short loc_140C82147
 * lea     edi, [r10+2]
 * test    edx, edx
 * jz      loc_140C82384
 * sub     r9, r8
 * mov     edi, 1
 * mov     r15d, 0FFFFFFFFh
 * mov     cl, [r8]
 * mov     [r9+r8], cl
 * add     r8, rdi
 * add     edx, r15d
 * jz      loc_140C82378
 * jmp     short loc_140C82177
 * test    dword ptr [r13+9D8h], 20000000h
 * jnz     short loc_140C821E8
 * cmp     dword ptr [rbp+7B0h+arg_8], r12d
 * jz      short loc_140C821E8
 * mov     ecx, [r13+944h]
 * sub     ecx, 1
 * jz      short loc_140C821C2
 * cmp     ecx, edi
 * jnz     short loc_140C821E8
 * mov     rax, [r13+370h]
 * mov     [r13+108h], rax
 * jmp     short loc_140C821E8
 * add     qword ptr [r13+7E8h], 0FFFFFFFFFFFFFFF8h
 * mov     rcx, [r13+7E8h]
 * mov     edx, [rcx]
 * mov     [r13+7F0h], edx
 * mov     rcx, [r13+238h]
 * mov     [r13+108h], rcx
 * mov     rax, r13
 * add     rsp, 878h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * pop     rsi
 * pop     rbx
 * pop     rbp
 * retn
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+8B0h+BugCheckParameter4], r8; BugCheckParameter4
 * mov     [rbp+7B0h+var_6E0], 0E8000009h
 * mov     r8, rbx; BugCheckParameter2
 * mov     ecx, [rbp+7B0h+var_6E0]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 7; BugCheckParameter3
 * mov     [rbp+7B0h+var_6DC], 0E8000009h
 * mov     ecx, [rbp+7B0h+var_6DC]
 * mov     r8, r15; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+8B0h+BugCheckParameter4], r12; BugCheckParameter4
 * lea     edx, [r9+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+8B0h+BugCheckParameter4], r8; BugCheckParameter4
 * mov     [rbp+7B0h+var_6D8], 0E8000009h
 * mov     r8, r15; BugCheckParameter2
 * mov     ecx, [rbp+7B0h+var_6D8]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rbp+7B0h+var_6D4], 0E8000009h
 * mov     ecx, [rbp+7B0h+var_6D4]
 * mov     r8, r15; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+8B0h+BugCheckParameter4], r12; BugCheckParameter4
 * lea     edx, [r9+9]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, r15; BugCheckParameter2
 * xor     eax, eax
 * mov     [rbp+7B0h+var_6D0], 0E8000009h
 * mov     ecx, [rbp+7B0h+var_6D0]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+8B0h+BugCheckParameter4], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rbp+7B0h+var_6CC], 0E8000009h
 * mov     ecx, [rbp+7B0h+var_6CC]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+8B0h+BugCheckParameter4], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rbp+7B0h+var_6A8], 0E8000009h
 * mov     r9, rdi; BugCheckParameter3
 * mov     ecx, [rbp+7B0h+var_6A8]
 * mov     r8, r15; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     edx, 0Ah; BugCheckParameter1
 * mov     [rsp+8B0h+BugCheckParameter4], r12; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+8B0h+BugCheckParameter4], r8; BugCheckParameter4
 * mov     [rbp+7B0h+var_6AC], 0E8000009h
 * mov     r8, r15; BugCheckParameter2
 * mov     ecx, [rbp+7B0h+var_6AC]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rbp+7B0h+var_7F0]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rbp+7B0h+var_6B0], 0E8000009h
 * mov     ecx, [rbp+7B0h+var_6B0]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+8B0h+BugCheckParameter4], rbx; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r15, [rbp+7B0h+var_730]
 * mov     edi, 2
 * mov     [r11], rax
 * mov     rcx, cr4
 * test    rsi, rcx
 * jz      short loc_140C8239F
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140C823A5
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     r11, [rsp+8B0h+var_840]
 * mov     rsi, [rbp+7B0h+var_7D0]
 * cmp     [r13+948h], r12d
 * jz      short loc_140C823C8
 * mov     rax, cr8
 * cmp     al, dil
 * jnb     short loc_140C823C8
 * mov     rax, cr8
 * mov     cr8, rdi
 * mov     ecx, [r13+948h]
 * test    ecx, ecx
 * jz      loc_140C82497
 * sub     ecx, 1
 * jz      loc_140C8248A
 * sub     ecx, 1
 * jz      loc_140C82481
 * sub     ecx, 1
 * jz      loc_140C82478
 * sub     ecx, 1
 * jz      short loc_140C8243C
 * cmp     ecx, 1
 * jz      short loc_140C82415
 * mov     rax, [r13+5B0h]
 * mov     ecx, 1
 * lock or [rax+340h], rcx
 * jmp     loc_140C82497
 * mov     rcx, gs:20h
 * mov     rax, [r13+658h]
 * mov     edx, [r13+9D8h]
 * shr     edx, 9
 * and     edx, 1Fh
 * mov     rcx, [rax+rcx]
 * lock bts [rcx], edx
 * jmp     short loc_140C82497
 * mov     rcx, gs:20h
 * mov     rax, [r13+658h]
 * mov     r8d, [r13+9D8h]
 * shr     r8d, 9
 * and     r8d, 1Fh
 * mov     rcx, [rax+rcx]
 * add     rcx, [r13+6B8h]
 * mov     rax, [r13+698h]
 * mov     rdx, [rcx+rax]
 * lock bts [rdx], r8d
 * jmp     short loc_140C82497
 * mov     rax, [r13+558h]
 * jmp     short loc_140C82491
 * mov     rax, [r13+550h]
 * jmp     short loc_140C82491
 * mov     rax, [r13+540h]
 * lock bts qword ptr [rax], 0
 * mov     rax, [r13+6A0h]
 * mov     [r11+rax], r12
 * mov     rax, [r13+6B0h]
 * mov     [r11+rax], r12
 * mov     rcx, [r13+168h]
 * call    KeGuardCheckICall
 * mov     rax, [rbp+7B0h+var_828]
 * mov     r9, rsi
 * add     rax, 0FFFFFFFFFFFFFFF8h
 * mov     r8, r14
 * mov     [rsp+8B0h+var_880], rax
 * mov     rdx, r15
 * mov     rax, [r13+168h]
 * mov     ecx, 109h
 * mov     [rsp+8B0h+var_888], rax
 * mov     [rsp+8B0h+BugCheckParameter4], rbx
 * call    SdbpCheckDll
 */
