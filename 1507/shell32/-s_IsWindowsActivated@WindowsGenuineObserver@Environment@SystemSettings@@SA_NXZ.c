/*
 * XREFs of ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180054F04
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x1800A1D80 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?GetDefaultIsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1805704A0 (-GetDefaultIsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1801654C0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180054F04
 * Reason: Hex-Rays returned no pseudocode for 0x180054F04
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180054F04: push    rbp
 * 0000000180054F06: push    rbx
 * 0000000180054F07: push    rsi
 * 0000000180054F08: push    rdi
 * 0000000180054F09: push    r12
 * 0000000180054F0B: push    r13
 * 0000000180054F0D: push    r14
 * 0000000180054F0F: push    r15
 * 0000000180054F11: lea     rbp, [rsp-928h]
 * 0000000180054F19: sub     rsp, 0A28h
 * 0000000180054F20: xor     eax, eax
 * 0000000180054F22: mov     byte ptr [rbp+960h+arg_0], al
 * 0000000180054F28: mov     [rbp+960h+Str], rax
 * 0000000180054F2F: mov     [rbp+960h+var_660], rax
 * 0000000180054F36: mov     [rbp+960h+arg_10], eax
 * 0000000180054F3C: mov     [rbp+960h+arg_18], eax
 * 0000000180054F42: mov     [rsp+0A60h+var_A38], rax
 * 0000000180054F47: mov     [rbp+960h+var_718], eax
 * 0000000180054F4D: lea     esi, [rax+4]
 * 0000000180054F50: mov     [rbp+960h+var_6C8], eax
 * 0000000180054F56: mov     edx, esi; uBytes
 * 0000000180054F58: lea     ecx, [rax+40h]; uFlags
 * 0000000180054F5B: call    cs:__imp_LocalAlloc
 * 0000000180054F61: mov     rdx, rax
 * 0000000180054F64: lea     rcx, [rsp+0A60h+var_A38]
 * 0000000180054F69: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 0000000180054F6E: mov     rax, [rsp+0A60h+var_A38]
 * 0000000180054F73: lea     r13, unk_180713620
 * 0000000180054F7A: or      [rbp+960h+var_6BC], 0FFFFFFFFh
 * 0000000180054F81: mov     edi, 0C0000017h
 * 0000000180054F86: mov     [rbp+960h+var_9A0], rax
 * 0000000180054F8A: mov     ebx, 10000000h
 * 0000000180054F8F: mov     r12d, 8007007Ah
 * 0000000180054F95: test    rax, rax
 * 0000000180054F98: jz      loc_18018DF02
 * 0000000180054F9E: xor     eax, eax
 * 0000000180054FA0: mov     [rbp+960h+Src], r13
 * 0000000180054FA7: mov     r15d, eax
 * 0000000180054FAA: mov     [rbp+960h+var_1C8], eax
 * 0000000180054FB0: mov     r14d, eax
 * 0000000180054FB3: mov     [rbp+960h+var_1C4], rax
 * 0000000180054FBA: mov     [rbp+960h+var_1BC], eax
 * 0000000180054FC0: mov     [rbp+960h+var_68C], eax
 * 0000000180054FC6: mov     [rbp+960h+var_1A8], eax
 * 0000000180054FCC: mov     [rbp+960h+var_1A4], rax
 * 0000000180054FD3: mov     [rbp+960h+var_19C], eax
 * 0000000180054FD9: mov     [rbp+960h+var_988], eax
 * 0000000180054FDC: mov     [rbp+960h+Size], 0A0h
 * 0000000180054FE7: call    cs:__imp_GetProcessHeap
 * 0000000180054FED: lea     edx, [rsi+4]; dwFlags
 * 0000000180054FF0: mov     r8d, 0A0h; dwBytes
 * 0000000180054FF6: mov     rcx, rax; hHeap
 * 0000000180054FF9: call    cs:__imp_HeapAlloc
 * 0000000180054FFF: mov     r12, rax
 * 0000000180055002: xor     eax, eax
 * 0000000180055004: test    r12, r12
 * 0000000180055007: jz      loc_1800576AE
 * 000000018005500D: mov     r8, [rbp+960h+Size]; Size
 * 0000000180055014: mov     rcx, r12; void *
 * 0000000180055017: mov     rdx, [rbp+960h+Src]; Src
 * 000000018005501E: call    memcpy_0
 * 0000000180055023: mov     r14d, dword ptr [rbp+960h+Size]
 * 000000018005502A: mov     r15, r12
 * 000000018005502D: mov     [rsp+0A60h+var_A20], r12
 * 0000000180055032: lea     rax, unk_1807136C0
 * 0000000180055039: mov     [rbp+960h+var_638], 8
 * 0000000180055044: mov     [rbp+960h+var_200], rax
 * 000000018005504B: call    cs:__imp_GetProcessHeap
 * 0000000180055051: lea     edx, [rsi+4]; dwFlags
 * 0000000180055054: mov     rcx, rax; hHeap
 * 0000000180055057: mov     r8d, edx; dwBytes
 * 000000018005505A: call    cs:__imp_HeapAlloc
 * 0000000180055060: mov     r13, rax
 * 0000000180055063: xor     eax, eax
 * 0000000180055065: test    r13, r13
 * 0000000180055068: jz      loc_18018DF0C
 * 000000018005506E: mov     r8, [rbp+960h+var_638]; Size
 * 0000000180055075: mov     rcx, r13; void *
 * 0000000180055078: mov     rdx, [rbp+960h+var_200]; Src
 * 000000018005507F: call    memcpy_0
 * 0000000180055084: mov     r15, [rbp+960h+var_638]
 * 000000018005508B: mov     [rsp+0A60h+var_A08], r13
 * 0000000180055090: rdtsc
 * 0000000180055092: shl     rdx, 20h
 * 0000000180055096: or      rax, rdx
 * 0000000180055099: mov     [rbp+960h+var_5F8], rax
 * 00000001800550A0: xor     eax, eax
 * 00000001800550A2: lea     r8, [rsp+0A60h+var_A00]
 * 00000001800550A7: mov     edx, esi
 * 00000001800550A9: mov     dword ptr [rbp+960h+dwBytes], eax
 * 00000001800550AF: mov     ecx, esi
 * 00000001800550B1: call    RtlUIntAdd
 * 00000001800550B6: mov     r10d, [rsp+0A60h+var_9F4]
 * 00000001800550BB: mov     edi, eax
 * 00000001800550BD: xor     eax, eax
 * 00000001800550BF: test    edi, edi
 * 00000001800550C1: cmovns  r10d, [rsp+0A60h+var_A00]
 * 00000001800550C7: mov     [rsp+0A60h+var_9F4], r10d
 * 00000001800550CC: js      loc_18018DF1B
 * 00000001800550D2: lea     r8, [rbp+960h+dwBytes]
 * 00000001800550D9: mov     edx, r10d
 * 00000001800550DC: xor     ecx, ecx
 * 00000001800550DE: call    RtlUIntAdd
 * 00000001800550E3: mov     edi, eax
 * 00000001800550E5: or      edi, ebx
 * 00000001800550E7: jl      loc_18018DF19
 * 00000001800550ED: lea     r8, [rsp+0A60h+var_9F4]
 * 00000001800550F2: mov     edx, r14d
 * 00000001800550F5: mov     ecx, esi
 * 00000001800550F7: call    RtlUIntAdd
 * 00000001800550FC: mov     edi, eax
 * 00000001800550FE: xor     eax, eax
 * 0000000180055100: test    edi, edi
 * 0000000180055102: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 0000000180055108: mov     [rsp+0A60h+var_9F4], r10d
 * 000000018005510D: js      loc_18018DF1B
 * 0000000180055113: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180055119: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055120: mov     edx, r10d
 * 0000000180055123: call    RtlUIntAdd
 * 0000000180055128: mov     edi, eax
 * 000000018005512A: or      edi, ebx
 * 000000018005512C: jl      loc_18018DF19
 * 0000000180055132: lea     r8, [rsp+0A60h+var_9F4]
 * 0000000180055137: mov     edx, r15d
 * 000000018005513A: mov     ecx, esi
 * 000000018005513C: call    RtlUIntAdd
 * 0000000180055141: mov     edi, eax
 * 0000000180055143: xor     eax, eax
 * 0000000180055145: test    edi, edi
 * 0000000180055147: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018005514D: mov     [rsp+0A60h+var_9F4], r10d
 * 0000000180055152: js      loc_18018DF1B
 * 0000000180055158: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005515E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055165: mov     edx, r10d
 * 0000000180055168: call    RtlUIntAdd
 * 000000018005516D: mov     edi, eax
 * 000000018005516F: or      edi, ebx
 * 0000000180055171: jl      loc_18018DF19
 * 0000000180055177: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018005517C: mov     ecx, esi
 * 000000018005517E: lea     edx, [rsi+4]
 * 0000000180055181: call    RtlUIntAdd
 * 0000000180055186: mov     edi, eax
 * 0000000180055188: xor     eax, eax
 * 000000018005518A: test    edi, edi
 * 000000018005518C: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 0000000180055192: mov     [rsp+0A60h+var_9F4], r10d
 * 0000000180055197: js      loc_18018DF1B
 * 000000018005519D: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800551A3: lea     r8, [rbp+960h+dwBytes]
 * 00000001800551AA: mov     edx, r10d
 * 00000001800551AD: call    RtlUIntAdd
 * 00000001800551B2: mov     edi, eax
 * 00000001800551B4: or      edi, ebx
 * 00000001800551B6: jl      loc_18018DF19
 * 00000001800551BC: lea     r8, [rsp+0A60h+pcchLength]; pcchLength
 * 00000001800551C1: lea     rcx, aSecuritySppGen; "Security-SPP-GenuineLocalStatus"
 * 00000001800551C8: call    StringCchLengthW
 * 00000001800551CD: test    eax, eax
 * 00000001800551CF: js      loc_18018DF14
 * 00000001800551D5: mov     rax, [rsp+0A60h+pcchLength]
 * 00000001800551DA: lea     r8, [rsp+0A60h+var_9F4]
 * 00000001800551DF: inc     rax
 * 00000001800551E2: mov     ecx, esi
 * 00000001800551E4: lea     edx, [rax+rax]
 * 00000001800551E7: call    RtlUIntAdd
 * 00000001800551EC: mov     edi, eax
 * 00000001800551EE: xor     eax, eax
 * 00000001800551F0: test    edi, edi
 * 00000001800551F2: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 00000001800551F8: mov     [rsp+0A60h+var_9F4], r10d
 * 00000001800551FD: js      loc_18018DF1B
 * 0000000180055203: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180055209: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055210: mov     edx, r10d
 * 0000000180055213: call    RtlUIntAdd
 * 0000000180055218: mov     edi, eax
 * 000000018005521A: or      edi, ebx
 * 000000018005521C: jl      loc_18018DF19
 * 0000000180055222: lea     r8, [rsp+0A60h+var_9F4]
 * 0000000180055227: mov     edx, esi
 * 0000000180055229: mov     ecx, esi
 * 000000018005522B: call    RtlUIntAdd
 * 0000000180055230: mov     edi, eax
 * 0000000180055232: xor     eax, eax
 * 0000000180055234: test    edi, edi
 * 0000000180055236: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 000000018005523C: mov     [rsp+0A60h+var_9F4], r10d
 * 0000000180055241: js      loc_18018DF1B
 * 0000000180055247: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005524D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055254: mov     edx, r10d
 * 0000000180055257: call    RtlUIntAdd
 * 000000018005525C: mov     edi, eax
 * 000000018005525E: or      edi, ebx
 * 0000000180055260: jl      loc_18018DF19
 * 0000000180055266: lea     r8, [rsp+0A60h+var_9F4]
 * 000000018005526B: mov     edx, esi
 * 000000018005526D: mov     ecx, esi
 * 000000018005526F: call    RtlUIntAdd
 * 0000000180055274: mov     edi, eax
 * 0000000180055276: xor     eax, eax
 * 0000000180055278: test    edi, edi
 * 000000018005527A: cmovns  r10d, [rsp+0A60h+var_9F4]
 * 0000000180055280: mov     [rsp+0A60h+var_9F4], r10d
 * 0000000180055285: js      loc_18018DF1B
 * 000000018005528B: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180055291: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055298: mov     edx, r10d
 * 000000018005529B: call    RtlUIntAdd
 * 00000001800552A0: mov     edi, eax
 * 00000001800552A2: or      edi, ebx
 * 00000001800552A4: jl      loc_18018DF19
 * 00000001800552AA: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001800552B0: mov     dword ptr [rbp+960h+var_1C4], eax
 * 00000001800552B6: mov     ebx, eax
 * 00000001800552B8: call    cs:__imp_GetProcessHeap
 * 00000001800552BE: mov     r8d, ebx; dwBytes
 * 00000001800552C1: lea     edx, [rsi+4]; dwFlags
 * 00000001800552C4: mov     rcx, rax; hHeap
 * 00000001800552C7: call    cs:__imp_HeapAlloc
 * 00000001800552CD: mov     r9, rax
 * 00000001800552D0: xor     eax, eax
 * 00000001800552D2: test    r9, r9
 * 00000001800552D5: jz      loc_18018DF26
 * 00000001800552DB: mov     [rbp+960h+var_1C4+4], r9
 * 00000001800552E2: mov     [rbp+960h+var_1C8], eax
 * 00000001800552E8: mov     [rbp+960h+var_8A8], eax
 * 00000001800552EE: lea     rax, [rbp+960h+var_8A8]
 * 00000001800552F5: test    rax, rax
 * 00000001800552F8: jz      loc_18018DF34
 * 00000001800552FE: lea     r8, [rbp+960h+var_9B8]
 * 0000000180055302: mov     edx, esi
 * 0000000180055304: mov     rcx, r9
 * 0000000180055307: call    RtlULongLongAdd
 * 000000018005530C: mov     edi, eax
 * 000000018005530E: xor     eax, eax
 * 0000000180055310: test    edi, edi
 * 0000000180055312: js      loc_18018DF19
 * 0000000180055318: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018005531E: lea     rax, [r9+8]
 * 0000000180055322: add     rcx, r9
 * 0000000180055325: cmp     rax, rcx
 * 0000000180055328: ja      loc_18018DF2D
 * 000000018005532E: mov     rcx, [rbp+960h+var_9B8]
 * 0000000180055332: mov     [r9], esi
 * 0000000180055335: mov     eax, [rbp+960h+var_8A8]
 * 000000018005533B: mov     [rcx], eax
 * 000000018005533D: inc     [rbp+960h+var_1C8]
 * 0000000180055343: xor     eax, eax
 * 0000000180055345: test    edi, edi
 * 0000000180055347: js      loc_18018DF19
 * 000000018005534D: test    r14d, r14d
 * 0000000180055350: jz      loc_18018DF8F
 * 0000000180055356: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018005535D: jz      loc_18018DF3E
 * 0000000180055363: mov     r11d, eax
 * 0000000180055366: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018005536D: mov     [rsp+0A60h+pcchLength], r9
 * 0000000180055372: cmp     [rbp+960h+var_1C8], eax
 * 0000000180055378: jbe     short loc_1800553DA
 * 000000018005537A: mov     r10d, dword ptr [rbp+960h+var_870+4]
 * 0000000180055381: mov     edx, [r9]
 * 0000000180055384: lea     r8, [rbp+960h+dwBytes]
 * 000000018005538B: mov     ecx, esi
 * 000000018005538D: call    RtlUIntAdd
 * 0000000180055392: mov     edi, eax
 * 0000000180055394: xor     eax, eax
 * 0000000180055396: test    edi, edi
 * 0000000180055398: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800553A0: mov     dword ptr [rbp+960h+var_870+4], r10d
 * 00000001800553A7: js      loc_18018DF19
 * 00000001800553AD: mov     edx, r10d
 * 00000001800553B0: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001800553B5: mov     rcx, r9
 * 00000001800553B8: call    RtlULongLongAdd
 * 00000001800553BD: mov     edi, eax
 * 00000001800553BF: xor     eax, eax
 * 00000001800553C1: test    edi, edi
 * 00000001800553C3: js      loc_18018DF19
 * 00000001800553C9: mov     r9, [rsp+0A60h+pcchLength]
 * 00000001800553CE: inc     r11d
 * 00000001800553D1: cmp     r11d, [rbp+960h+var_1C8]
 * 00000001800553D8: jb      short loc_180055381
 * 00000001800553DA: lea     r8, [rbp+960h+var_9B8]
 * 00000001800553DE: mov     rdx, rsi
 * 00000001800553E1: mov     rcx, r9
 * 00000001800553E4: call    RtlULongLongAdd
 * 00000001800553E9: mov     edi, eax
 * 00000001800553EB: xor     eax, eax
 * 00000001800553ED: test    edi, edi
 * 00000001800553EF: js      loc_18018DF19
 * 00000001800553F5: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001800553FB: lea     rax, [r14+4]
 * 00000001800553FF: add     rcx, [rbp+960h+var_1C4+4]
 * 0000000180055406: add     rax, r9
 * 0000000180055409: mov     r8, r14; Size
 * 000000018005540C: cmp     rax, rcx
 * 000000018005540F: ja      loc_18018DF2D
 * 0000000180055415: mov     rcx, [rbp+960h+var_9B8]; void *
 * 0000000180055419: mov     rdx, r12; Src
 * 000000018005541C: mov     [r9], r14d
 * 000000018005541F: call    memcpy_0
 * 0000000180055424: inc     [rbp+960h+var_1C8]
 * 000000018005542A: xor     eax, eax
 * 000000018005542C: test    edi, edi
 * 000000018005542E: js      loc_18018DF19
 * 0000000180055434: test    r15d, r15d
 * 0000000180055437: jz      loc_18018DFE8
 * 000000018005543D: cmp     [rbp+960h+var_1C4+4], rax
 * 0000000180055444: jz      loc_18018DF99
 * 000000018005544A: mov     r11d, eax
 * 000000018005544D: mov     r9, [rbp+960h+var_1C4+4]
 * 0000000180055454: mov     [rsp+0A60h+pcchLength], r9
 * 0000000180055459: cmp     [rbp+960h+var_1C8], eax
 * 000000018005545F: jbe     short loc_1800554B7
 * 0000000180055461: mov     r10d, [rbp+960h+var_8EC]
 * 0000000180055465: mov     edx, [r9]
 * 0000000180055468: lea     r8, [rbp+960h+dwBytes]
 * 000000018005546F: mov     ecx, esi
 * 0000000180055471: call    RtlUIntAdd
 * 0000000180055476: test    eax, eax
 * 0000000180055478: mov     edi, eax
 * 000000018005547A: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180055482: mov     [rbp+960h+var_8EC], r10d
 * 0000000180055486: js      loc_18018DF19
 * 000000018005548C: mov     edx, r10d
 * 000000018005548F: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180055494: mov     rcx, r9
 * 0000000180055497: call    RtlULongLongAdd
 * 000000018005549C: mov     edi, eax
 * 000000018005549E: test    eax, eax
 * 00000001800554A0: js      loc_18018DF19
 * 00000001800554A6: mov     r9, [rsp+0A60h+pcchLength]
 * 00000001800554AB: inc     r11d
 * 00000001800554AE: cmp     r11d, [rbp+960h+var_1C8]
 * 00000001800554B5: jb      short loc_180055465
 * 00000001800554B7: lea     r8, [rbp+960h+var_9B8]
 * 00000001800554BB: mov     rdx, rsi
 * 00000001800554BE: mov     rcx, r9
 * 00000001800554C1: call    RtlULongLongAdd
 * 00000001800554C6: mov     edi, eax
 * 00000001800554C8: test    eax, eax
 * 00000001800554CA: js      loc_18018DF19
 * 00000001800554D0: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001800554D6: add     rcx, [rbp+960h+var_1C4+4]
 * 00000001800554DD: mov     r8d, r15d; Size
 * 00000001800554E0: lea     rax, [r8+4]
 * 00000001800554E4: add     rax, r9
 * 00000001800554E7: cmp     rax, rcx
 * 00000001800554EA: ja      loc_18018DF2D
 * 00000001800554F0: mov     rcx, [rbp+960h+var_9B8]; void *
 * 00000001800554F4: mov     rdx, r13; Src
 * 00000001800554F7: mov     [r9], r15d
 * 00000001800554FA: call    memcpy_0
 * 00000001800554FF: inc     [rbp+960h+var_1C8]
 * 0000000180055505: test    edi, edi
 * 0000000180055507: js      loc_18018DF19
 * 000000018005550D: mov     rax, [rbp+960h+var_5F8]
 * 0000000180055514: mov     [rbp+960h+var_398], rax
 * 000000018005551B: lea     rax, [rbp+960h+var_398]
 * 0000000180055522: test    rax, rax
 * 0000000180055525: jz      loc_18018E049
 * 000000018005552B: xor     eax, eax
 * 000000018005552D: cmp     [rbp+960h+var_1C4+4], rax
 * 0000000180055534: jz      loc_18018DFF2
 * 000000018005553A: mov     r11d, eax
 * 000000018005553D: mov     r9, [rbp+960h+var_1C4+4]
 * 0000000180055544: mov     [rsp+0A60h+pcchLength], r9
 * 0000000180055549: cmp     [rbp+960h+var_1C8], eax
 * 000000018005554F: jbe     short loc_1800555AD
 * 0000000180055551: mov     r10d, [rbp+960h+var_880]
 * 0000000180055558: mov     edx, [r9]
 * 000000018005555B: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055562: mov     ecx, esi
 * 0000000180055564: call    RtlUIntAdd
 * 0000000180055569: test    eax, eax
 * 000000018005556B: mov     edi, eax
 * 000000018005556D: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180055575: mov     [rbp+960h+var_880], r10d
 * 000000018005557C: js      loc_18018DF19
 * 0000000180055582: mov     edx, r10d
 * 0000000180055585: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005558A: mov     rcx, r9
 * 000000018005558D: call    RtlULongLongAdd
 * 0000000180055592: mov     edi, eax
 * 0000000180055594: test    eax, eax
 * 0000000180055596: js      loc_18018DF19
 * 000000018005559C: mov     r9, [rsp+0A60h+pcchLength]
 * 00000001800555A1: inc     r11d
 * 00000001800555A4: cmp     r11d, [rbp+960h+var_1C8]
 * 00000001800555AB: jb      short loc_180055558
 * 00000001800555AD: lea     r8, [rbp+960h+var_9B8]
 * 00000001800555B1: mov     rdx, rsi
 * 00000001800555B4: mov     rcx, r9
 * 00000001800555B7: call    RtlULongLongAdd
 * 00000001800555BC: mov     edi, eax
 * 00000001800555BE: test    eax, eax
 * 00000001800555C0: js      loc_18018DF19
 * 00000001800555C6: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001800555CC: lea     rax, [r9+0Ch]
 * 00000001800555D0: add     rcx, [rbp+960h+var_1C4+4]
 * 00000001800555D7: cmp     rax, rcx
 * 00000001800555DA: ja      loc_18018DF2D
 * 00000001800555E0: mov     rax, [rbp+960h+var_9B8]
 * 00000001800555E4: mov     dword ptr [r9], 8
 * 00000001800555EB: movsd   xmm0, [rbp+960h+var_398]
 * 00000001800555F3: movsd   qword ptr [rax], xmm0
 * 00000001800555F7: inc     [rbp+960h+var_1C8]
 * 00000001800555FD: test    edi, edi
 * 00000001800555FF: js      loc_18018DF19
 * 0000000180055605: lea     r14, aSecuritySppGen; "Security-SPP-GenuineLocalStatus"
 * 000000018005560C: mov     rcx, r14; psz
 * 000000018005560F: lea     r8, [rbp+960h+dwBytes]; pcchLength
 * 0000000180055616: call    StringCchLengthW
 * 000000018005561B: test    eax, eax
 * 000000018005561D: js      loc_18018DF14
 * 0000000180055623: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005562A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055631: mov     edx, 1
 * 0000000180055636: call    RtlULongLongAdd
 * 000000018005563B: mov     edi, eax
 * 000000018005563D: test    eax, eax
 * 000000018005563F: js      loc_18018DF19
 * 0000000180055645: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005564B: lea     r11d, [rax+rax]
 * 000000018005564F: xor     eax, eax
 * 0000000180055651: test    r14, r14
 * 0000000180055654: jz      loc_18018E053
 * 000000018005565A: test    r11d, r11d
 * 000000018005565D: jz      loc_18018E05C
 * 0000000180055663: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018005566A: jz      loc_18018E066
 * 0000000180055670: mov     ebx, eax
 * 0000000180055672: mov     r9, [rbp+960h+var_1C4+4]
 * 0000000180055679: mov     [rsp+0A60h+pcchLength], r9
 * 000000018005567E: cmp     [rbp+960h+var_1C8], eax
 * 0000000180055684: jbe     short loc_1800556E0
 * 0000000180055686: mov     r10d, [rbp+960h+var_6C0]
 * 000000018005568D: mov     edx, [r9]
 * 0000000180055690: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055697: mov     ecx, esi
 * 0000000180055699: call    RtlUIntAdd
 * 000000018005569E: test    eax, eax
 * 00000001800556A0: mov     edi, eax
 * 00000001800556A2: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800556AA: mov     [rbp+960h+var_6C0], r10d
 * 00000001800556B1: js      loc_18018DF19
 * 00000001800556B7: mov     edx, r10d
 * 00000001800556BA: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001800556BF: mov     rcx, r9
 * 00000001800556C2: call    RtlULongLongAdd
 * 00000001800556C7: mov     edi, eax
 * 00000001800556C9: test    eax, eax
 * 00000001800556CB: js      loc_18018DF19
 * 00000001800556D1: mov     r9, [rsp+0A60h+pcchLength]
 * 00000001800556D6: inc     ebx
 * 00000001800556D8: cmp     ebx, [rbp+960h+var_1C8]
 * 00000001800556DE: jb      short loc_18005568D
 * 00000001800556E0: lea     r8, [rbp+960h+var_9B8]
 * 00000001800556E4: mov     rdx, rsi
 * 00000001800556E7: mov     rcx, r9
 * 00000001800556EA: call    RtlULongLongAdd
 * 00000001800556EF: mov     edi, eax
 * 00000001800556F1: test    eax, eax
 * 00000001800556F3: js      loc_18018DF19
 * 00000001800556F9: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001800556FF: lea     rax, [r11+4]
 * 0000000180055703: add     rcx, [rbp+960h+var_1C4+4]
 * 000000018005570A: add     rax, r9
 * 000000018005570D: mov     r8d, r11d; Size
 * 0000000180055710: cmp     rax, rcx
 * 0000000180055713: ja      loc_18018E0BF
 * 0000000180055719: mov     rcx, [rbp+960h+var_9B8]; void *
 * 000000018005571D: mov     rdx, r14; Src
 * 0000000180055720: mov     [r9], r11d
 * 0000000180055723: call    memcpy_0
 * 0000000180055728: inc     [rbp+960h+var_1C8]
 * 000000018005572E: test    edi, edi
 * 0000000180055730: js      loc_18018DF19
 * 0000000180055736: mov     eax, [rbp+960h+var_718]
 * 000000018005573C: mov     [rbp+960h+var_6B8], eax
 * 0000000180055742: lea     rax, [rbp+960h+var_6B8]
 * 0000000180055749: test    rax, rax
 * 000000018005574C: jz      loc_18018E11D
 * 0000000180055752: xor     eax, eax
 * 0000000180055754: cmp     [rbp+960h+var_1C4+4], rax
 * 000000018005575B: jz      loc_18018E0C9
 * 0000000180055761: mov     r11d, eax
 * 0000000180055764: mov     r9, [rbp+960h+var_1C4+4]
 * 000000018005576B: mov     [rsp+0A60h+pcchLength], r9
 * 0000000180055770: cmp     [rbp+960h+var_1C8], eax
 * 0000000180055776: jbe     short loc_1800557D4
 * 0000000180055778: mov     r10d, [rbp+960h+var_6AC]
 * 000000018005577F: mov     edx, [r9]
 * 0000000180055782: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055789: mov     ecx, esi
 * 000000018005578B: call    RtlUIntAdd
 * 0000000180055790: test    eax, eax
 * 0000000180055792: mov     edi, eax
 * 0000000180055794: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005579C: mov     [rbp+960h+var_6AC], r10d
 * 00000001800557A3: js      loc_18018DF19
 * 00000001800557A9: mov     edx, r10d
 * 00000001800557AC: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001800557B1: mov     rcx, r9
 * 00000001800557B4: call    RtlULongLongAdd
 * 00000001800557B9: mov     edi, eax
 * 00000001800557BB: test    eax, eax
 * 00000001800557BD: js      loc_18018DF19
 * 00000001800557C3: mov     r9, [rsp+0A60h+pcchLength]
 * 00000001800557C8: inc     r11d
 * 00000001800557CB: cmp     r11d, [rbp+960h+var_1C8]
 * 00000001800557D2: jb      short loc_18005577F
 * 00000001800557D4: lea     r8, [rbp+960h+var_9B8]
 * 00000001800557D8: mov     rdx, rsi
 * 00000001800557DB: mov     rcx, r9
 * 00000001800557DE: call    RtlULongLongAdd
 * 00000001800557E3: mov     edi, eax
 * 00000001800557E5: test    eax, eax
 * 00000001800557E7: js      loc_18018DF19
 * 00000001800557ED: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001800557F3: lea     rax, [r9+8]
 * 00000001800557F7: add     rcx, [rbp+960h+var_1C4+4]
 * 00000001800557FE: cmp     rax, rcx
 * 0000000180055801: ja      loc_18018DF2D
 * 0000000180055807: mov     rcx, [rbp+960h+var_9B8]
 * 000000018005580B: mov     [r9], esi
 * 000000018005580E: mov     eax, [rbp+960h+var_6B8]
 * 0000000180055814: mov     [rcx], eax
 * 0000000180055816: inc     [rbp+960h+var_1C8]
 * 000000018005581C: test    edi, edi
 * 000000018005581E: js      loc_18018DF19
 * 0000000180055824: lea     rax, [rbp+960h+var_6A0]
 * 000000018005582B: mov     [rbp+960h+var_6A0], esi
 * 0000000180055831: test    rax, rax
 * 0000000180055834: jz      loc_18018E17B
 * 000000018005583A: xor     eax, eax
 * 000000018005583C: cmp     [rbp+960h+var_1C4+4], rax
 * 0000000180055843: jz      loc_18018E127
 * 0000000180055849: mov     r11d, eax
 * 000000018005584C: mov     r9, [rbp+960h+var_1C4+4]
 * 0000000180055853: mov     [rsp+0A60h+pcchLength], r9
 * 0000000180055858: cmp     [rbp+960h+var_1C8], eax
 * 000000018005585E: jbe     short loc_1800558BC
 * 0000000180055860: mov     r10d, [rbp+960h+var_694]
 * 0000000180055867: mov     edx, [r9]
 * 000000018005586A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055871: mov     ecx, esi
 * 0000000180055873: call    RtlUIntAdd
 * 0000000180055878: test    eax, eax
 * 000000018005587A: mov     edi, eax
 * 000000018005587C: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180055884: mov     [rbp+960h+var_694], r10d
 * 000000018005588B: js      loc_18018DF19
 * 0000000180055891: mov     edx, r10d
 * 0000000180055894: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180055899: mov     rcx, r9
 * 000000018005589C: call    RtlULongLongAdd
 * 00000001800558A1: mov     edi, eax
 * 00000001800558A3: test    eax, eax
 * 00000001800558A5: js      loc_18018DF19
 * 00000001800558AB: mov     r9, [rsp+0A60h+pcchLength]
 * 00000001800558B0: inc     r11d
 * 00000001800558B3: cmp     r11d, [rbp+960h+var_1C8]
 * 00000001800558BA: jb      short loc_180055867
 * 00000001800558BC: lea     r8, [rbp+960h+var_9B8]
 * 00000001800558C0: mov     rdx, rsi
 * 00000001800558C3: mov     rcx, r9
 * 00000001800558C6: call    RtlULongLongAdd
 * 00000001800558CB: mov     edi, eax
 * 00000001800558CD: test    eax, eax
 * 00000001800558CF: js      loc_18018DF19
 * 00000001800558D5: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 00000001800558DB: lea     rax, [r9+8]
 * 00000001800558DF: add     rcx, [rbp+960h+var_1C4+4]
 * 00000001800558E6: cmp     rax, rcx
 * 00000001800558E9: ja      loc_18018DF2D
 * 00000001800558EF: mov     rcx, [rbp+960h+var_9B8]
 * 00000001800558F3: mov     [r9], esi
 * 00000001800558F6: mov     eax, [rbp+960h+var_6A0]
 * 00000001800558FC: mov     [rcx], eax
 * 00000001800558FE: inc     [rbp+960h+var_1C8]
 * 0000000180055904: test    edi, edi
 * 0000000180055906: js      loc_18018DF19
 * 000000018005590C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055913: mov     edx, esi
 * 0000000180055915: mov     ecx, esi
 * 0000000180055917: call    RtlUIntAdd
 * 000000018005591C: mov     r10d, [rsp+0A60h+var_9E8]
 * 0000000180055921: test    eax, eax
 * 0000000180055923: mov     edi, eax
 * 0000000180055925: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005592D: mov     [rsp+0A60h+var_9E8], r10d
 * 0000000180055932: js      loc_18018E185
 * 0000000180055938: lea     r8, [rsp+0A60h+var_9E8]
 * 000000018005593D: mov     dword ptr [rbp+960h+dwBytes], r10d
 * 0000000180055944: mov     edx, 8
 * 0000000180055949: call    RtlUIntAdd
 * 000000018005594E: test    eax, eax
 * 0000000180055950: mov     r9d, r10d
 * 0000000180055953: mov     edi, eax
 * 0000000180055955: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 000000018005595B: mov     [rsp+0A60h+var_9E8], r9d
 * 0000000180055960: js      loc_18018E185
 * 0000000180055966: lea     r8, [rbp+960h+dwBytes]
 * 000000018005596D: mov     edx, r9d
 * 0000000180055970: mov     ecx, r10d
 * 0000000180055973: call    RtlUIntAdd
 * 0000000180055978: mov     edi, eax
 * 000000018005597A: test    eax, eax
 * 000000018005597C: js      loc_18018E185
 * 0000000180055982: lea     r8, [rsp+0A60h+var_9E8]
 * 0000000180055987: mov     edx, esi
 * 0000000180055989: mov     ecx, esi
 * 000000018005598B: call    RtlUIntAdd
 * 0000000180055990: test    eax, eax
 * 0000000180055992: mov     edi, eax
 * 0000000180055994: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 000000018005599A: mov     [rsp+0A60h+var_9E8], r9d
 * 000000018005599F: js      loc_18018E185
 * 00000001800559A5: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800559AB: lea     r8, [rbp+960h+dwBytes]
 * 00000001800559B2: mov     edx, r9d
 * 00000001800559B5: call    RtlUIntAdd
 * 00000001800559BA: mov     edi, eax
 * 00000001800559BC: test    eax, eax
 * 00000001800559BE: js      loc_18018E185
 * 00000001800559C4: lea     r8, [rsp+0A60h+var_9E8]
 * 00000001800559C9: mov     edx, esi
 * 00000001800559CB: mov     ecx, esi
 * 00000001800559CD: call    RtlUIntAdd
 * 00000001800559D2: test    eax, eax
 * 00000001800559D4: mov     edi, eax
 * 00000001800559D6: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 00000001800559DC: mov     [rsp+0A60h+var_9E8], r9d
 * 00000001800559E1: js      loc_18018E185
 * 00000001800559E7: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800559ED: lea     r8, [rbp+960h+dwBytes]
 * 00000001800559F4: mov     edx, r9d
 * 00000001800559F7: call    RtlUIntAdd
 * 00000001800559FC: mov     edi, eax
 * 00000001800559FE: test    eax, eax
 * 0000000180055A00: js      loc_18018E185
 * 0000000180055A06: lea     r8, [rsp+0A60h+var_9E8]
 * 0000000180055A0B: mov     edx, esi
 * 0000000180055A0D: mov     ecx, esi
 * 0000000180055A0F: call    RtlUIntAdd
 * 0000000180055A14: test    eax, eax
 * 0000000180055A16: mov     edi, eax
 * 0000000180055A18: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 0000000180055A1E: mov     [rsp+0A60h+var_9E8], r9d
 * 0000000180055A23: js      loc_18018E185
 * 0000000180055A29: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180055A2F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055A36: mov     edx, r9d
 * 0000000180055A39: call    RtlUIntAdd
 * 0000000180055A3E: mov     edi, eax
 * 0000000180055A40: test    eax, eax
 * 0000000180055A42: js      loc_18018E185
 * 0000000180055A48: lea     r8, [rsp+0A60h+var_9E8]
 * 0000000180055A4D: mov     edx, esi
 * 0000000180055A4F: mov     ecx, esi
 * 0000000180055A51: call    RtlUIntAdd
 * 0000000180055A56: test    eax, eax
 * 0000000180055A58: mov     edi, eax
 * 0000000180055A5A: cmovns  r9d, [rsp+0A60h+var_9E8]
 * 0000000180055A60: mov     [rsp+0A60h+var_9E8], r9d
 * 0000000180055A65: js      loc_18018E185
 * 0000000180055A6B: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180055A71: lea     r8, [rbp+960h+dwBytes]
 * 0000000180055A78: mov     edx, r9d
 * 0000000180055A7B: call    RtlUIntAdd
 * 0000000180055A80: mov     edi, eax
 * 0000000180055A82: mov     eax, [rbp+960h+arg_0]
 * 0000000180055A88: test    edi, edi
 * 0000000180055A8A: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180055A91: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180055A97: xor     eax, eax
 * 0000000180055A99: test    edi, edi
 * 0000000180055A9B: js      loc_18018DF1B
 * 0000000180055AA1: mov     ebx, eax
 * 0000000180055AA3: mov     [rsp+0A60h+var_A30], rax
 * 0000000180055AA8: mov     r15d, eax
 * 0000000180055AAB: mov     r13d, eax
 * 0000000180055AAE: mov     [rbp+960h+var_4E8], rax
 * 0000000180055AB5: mov     r12d, eax
 * 0000000180055AB8: mov     [rbp+960h+var_998], rax
 * 0000000180055ABC: mov     [rsp+0A60h+var_A00], eax
 * 0000000180055AC0: mov     [rbp+960h+var_9B0], rax
 * 0000000180055AC4: mov     dword ptr [rbp+960h+var_684], eax
 * 0000000180055ACA: mov     [rbp+960h+var_9A8], rax
 * 0000000180055ACE: mov     [rbp+960h+var_9D8], rax
 * 0000000180055AD2: mov     [rbp+960h+var_67C], eax
 * 0000000180055AD8: mov     [rbp+960h+var_3B8], rax
 * 0000000180055ADF: rdtsc
 * 0000000180055AE1: shl     rdx, 20h
 * 0000000180055AE5: or      rax, rdx
 * 0000000180055AE8: mov     [rbp+960h+var_3B8], rax
 * 0000000180055AEF: mov     [rbp+960h+var_674], 8
 * 0000000180055AF9: mov     edx, dword ptr [rbp+960h+var_1C4]
 * 0000000180055AFF: lea     r8, [rbp+960h+var_674]
 * 0000000180055B06: lea     ecx, [r13+8]
 * 0000000180055B0A: call    RtlUIntAdd
 * 0000000180055B0F: mov     edi, eax
 * 0000000180055B11: xor     eax, eax
 * 0000000180055B13: test    edi, edi
 * 0000000180055B15: js      loc_180055BEA
 * 0000000180055B1B: mov     eax, [rbp+960h+var_674]
 * 0000000180055B21: add     rax, 7
 * 0000000180055B25: and     eax, 0FFFFFFF8h
 * 0000000180055B28: cmp     eax, [rbp+960h+var_674]
 * 0000000180055B2E: jb      loc_18018E190
 * 0000000180055B34: mov     [rbp+960h+var_674], eax
 * 0000000180055B3A: mov     ebx, eax
 * 0000000180055B3C: call    cs:__imp_GetProcessHeap
 * 0000000180055B42: mov     r8d, ebx; dwBytes
 * 0000000180055B45: lea     edx, [r13+8]; dwFlags
 * 0000000180055B49: mov     rcx, rax; hHeap
 * 0000000180055B4C: call    cs:__imp_HeapAlloc
 * 0000000180055B52: mov     rbx, rax
 * 0000000180055B55: xor     eax, eax
 * 0000000180055B57: test    rbx, rbx
 * 0000000180055B5A: jz      loc_18018E19A
 * 0000000180055B60: mov     eax, [rbp+960h+var_1C8]
 * 0000000180055B66: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180055B6B: mov     rdx, rsi
 * 0000000180055B6E: mov     [rbx], eax
 * 0000000180055B70: mov     rcx, rbx
 * 0000000180055B73: mov     [rsp+0A60h+pcchLength], rbx
 * 0000000180055B78: call    RtlULongLongAdd
 * 0000000180055B7D: mov     edi, eax
 * 0000000180055B7F: test    eax, eax
 * 0000000180055B81: js      short loc_180055BDA
 * 0000000180055B83: mov     rcx, [rsp+0A60h+pcchLength]
 * 0000000180055B88: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180055B8D: mov     eax, dword ptr [rbp+960h+var_1C4]
 * 0000000180055B93: mov     [rcx], eax
 * 0000000180055B95: call    RtlULongLongAdd
 * 0000000180055B9A: mov     edi, eax
 * 0000000180055B9C: test    eax, eax
 * 0000000180055B9E: js      short loc_180055BDA
 * 0000000180055BA0: mov     ecx, [rbp+960h+var_674]
 * 0000000180055BA6: mov     rax, [rbp+960h+var_3B8]
 * 0000000180055BAD: mov     [rcx+rbx-8], rax
 * 0000000180055BB2: mov     r8d, dword ptr [rbp+960h+var_1C4]; Size
 * 0000000180055BB9: mov     rdx, [rbp+960h+var_1C4+4]; Src
 * 0000000180055BC0: mov     rcx, [rsp+0A60h+pcchLength]; void *
 * 0000000180055BC5: call    memcpy_0
 * 0000000180055BCA: mov     r15d, [rbp+960h+var_674]
 * 0000000180055BD1: xor     eax, eax
 * 0000000180055BD3: mov     [rsp+0A60h+var_A30], rbx
 * 0000000180055BD8: mov     ebx, eax
 * 0000000180055BDA: test    rbx, rbx
 * 0000000180055BDD: jnz     loc_18018E1A7
 * 0000000180055BE3: mov     rbx, [rsp+0A60h+var_A30]
 * 0000000180055BE8: xor     eax, eax
 * 0000000180055BEA: or      edi, 10000000h
 * 0000000180055BF0: jl      loc_18005704A
 * 0000000180055BF6: mov     [rbp+960h+var_628], rax
 * 0000000180055BFD: mov     r14, rax
 * 0000000180055C00: mov     [rbp+960h+var_278], rax
 * 0000000180055C07: mov     [rbp+960h+var_618], rax
 * 0000000180055C0E: mov     [rbp+960h+var_3A8], rax
 * 0000000180055C15: mov     [rbp+960h+lpMem], rax
 * 0000000180055C1C: mov     [rbp+960h+var_1F0], rax
 * 0000000180055C23: mov     [rsp+0A60h+var_A18], rax
 * 0000000180055C28: test    rbx, rbx
 * 0000000180055C2B: jz      loc_18018E1C1
 * 0000000180055C31: mov     [rbp+960h+var_9C8], r15
 * 0000000180055C35: test    r15, r15
 * 0000000180055C38: jz      loc_18018E33F
 * 0000000180055C3E: lea     rcx, [r15+8]; this
 * 0000000180055C42: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180055C47: mov     r13, rax
 * 0000000180055C4A: mov     [rbp+960h+var_9E0], rax
 * 0000000180055C4E: xor     eax, eax
 * 0000000180055C50: test    r13, r13
 * 0000000180055C53: jz      loc_18018E33F
 * 0000000180055C59: xor     r11d, r11d
 * 0000000180055C5C: mov     ecx, r11d
 * 0000000180055C5F: test    r15, r15
 * 0000000180055C62: jz      short loc_180055C6F
 * 0000000180055C64: xor     al, [rcx+rbx]
 * 0000000180055C67: inc     rcx
 * 0000000180055C6A: cmp     rcx, r15
 * 0000000180055C6D: jb      short loc_180055C64
 * 0000000180055C6F: or      edi, 0FFFFFFFFh
 * 0000000180055C72: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180055C77: mov     r9, rbx
 * 0000000180055C7A: mov     [rbp+960h+var_664], edi
 * 0000000180055C80: mov     r8, r15
 * 0000000180055C83: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 0000000180055C88: mov     ebx, r11d
 * 0000000180055C8B: mov     r10, r13
 * 0000000180055C8E: mov     [rbp+960h+var_66C], ebx
 * 0000000180055C94: and     r8d, 7
 * 0000000180055C98: jnz     loc_18018E1CB
 * 0000000180055C9E: mov     r12, r15
 * 0000000180055CA1: shr     r12, 3
 * 0000000180055CA5: test    r12, r12
 * 0000000180055CA8: jz      loc_18005600C
 * 0000000180055CAE: mov     esi, [rsp+0A60h+var_A28]
 * 0000000180055CB2: lea     r13, [r10+7]
 * 0000000180055CB6: mov     r14d, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180055CBB: lea     r15, [r9+2]
 * 0000000180055CBF: movzx   ecx, byte ptr [r15-1]
 * 0000000180055CC4: mov     r9d, 8A6Ah
 * 0000000180055CCA: movzx   r11d, byte ptr [r15-2]
 * 0000000180055CCF: movzx   r10d, byte ptr [r15+2]
 * 0000000180055CD4: shl     r11d, 8
 * 0000000180055CD8: or      r11d, ecx
 * 0000000180055CDB: shl     r10d, 8
 * 0000000180055CDF: movzx   ecx, byte ptr [r15]
 * 0000000180055CE3: lea     r15, [r15+8]
 * 0000000180055CE7: shl     r11d, 8
 * 0000000180055CEB: or      r11d, ecx
 * 0000000180055CEE: movzx   ecx, byte ptr [r15-7]
 * 0000000180055CF3: shl     r11d, 8
 * 0000000180055CF7: or      r11d, ecx
 * 0000000180055CFA: movzx   ecx, byte ptr [r15-5]
 * 0000000180055CFF: or      r10d, ecx
 * 0000000180055D02: movzx   ecx, byte ptr [r15-4]
 * 0000000180055D07: shl     r10d, 8
 * 0000000180055D0B: or      r10d, ecx
 * 0000000180055D0E: movzx   ecx, byte ptr [r15-3]
 * 0000000180055D13: shl     r10d, 8
 * 0000000180055D17: or      r10d, ecx
 * 0000000180055D1A: mov     ecx, 8A6A6C1Ch
 * 0000000180055D1F: xor     edi, r10d
 * 0000000180055D22: sub     ecx, edi
 * 0000000180055D24: rol     ecx, 0Bh
 * 0000000180055D27: imul    edx, ecx, 479Dh
 * 0000000180055D2D: mov     ecx, edi
 * 0000000180055D2F: ror     ecx, 5
 * 0000000180055D32: add     edx, ecx
 * 0000000180055D34: xor     edx, r11d
 * 0000000180055D37: xor     ebx, edx
 * 0000000180055D39: mov     ecx, ebx
 * 0000000180055D3B: mov     r8d, ebx
 * 0000000180055D3E: xor     ecx, 479Dh
 * 0000000180055D44: ror     r8d, 1
 * 0000000180055D47: imul    edx, ecx, 0B7FAh
 * 0000000180055D4D: xor     r8d, edx
 * 0000000180055D50: xor     edi, r8d
 * 0000000180055D53: mov     r8d, 0B7FA479Dh
 * 0000000180055D59: mov     ecx, edi
 * 0000000180055D5B: xor     ecx, r9d
 * 0000000180055D5E: rol     ecx, 2
 * 0000000180055D61: imul    edx, ecx, 6C1Ch
 * 0000000180055D67: mov     ecx, edi
 * 0000000180055D69: ror     ecx, 1
 * 0000000180055D6B: xor     edx, ecx
 * 0000000180055D6D: xor     ebx, edx
 * 0000000180055D6F: mov     ecx, ebx
 * 0000000180055D71: xor     ecx, r8d
 * 0000000180055D74: rol     ecx, 5
 * 0000000180055D77: imul    edx, ecx, 8A6Ah
 * 0000000180055D7D: mov     ecx, ebx
 * 0000000180055D7F: shr     ecx, 8
 * 0000000180055D82: sub     edx, ecx
 * 0000000180055D84: xor     edi, edx
 * 0000000180055D86: mov     ecx, edi
 * 0000000180055D88: xor     ecx, r9d
 * 0000000180055D8B: imul    edx, ecx, 479Dh
 * 0000000180055D91: mov     ecx, edi
 * 0000000180055D93: shr     ecx, 1
 * 0000000180055D95: xor     edx, ecx
 * 0000000180055D97: xor     ebx, edx
 * 0000000180055D99: lea     ecx, [rbx-479Dh]
 * 0000000180055D9F: rol     ecx, 5
 * 0000000180055DA2: imul    edx, ecx, 0B7FAh
 * 0000000180055DA8: mov     ecx, ebx
 * 0000000180055DAA: shr     ecx, 2
 * 0000000180055DAD: xor     edx, ecx
 * 0000000180055DAF: xor     edi, edx
 * 0000000180055DB1: mov     ecx, edi
 * 0000000180055DB3: xor     ecx, 0B7FAh
 * 0000000180055DB9: rol     ecx, 1
 * 0000000180055DBB: imul    edx, ecx, 6C1Ch
 * 0000000180055DC1: mov     ecx, edi
 * 0000000180055DC3: rol     ecx, 0Eh
 * 0000000180055DC6: add     edx, ecx
 * 0000000180055DC8: xor     ebx, edx
 * 0000000180055DCA: lea     r9d, [rbx-8A6Ah]
 * 0000000180055DD1: xor     r9d, edi
 * 0000000180055DD4: xor     r9d, r8d
 * 0000000180055DD7: mov     ecx, r9d
 * 0000000180055DDA: mov     edi, 479Dh
 * 0000000180055DDF: ror     ecx, 8
 * 0000000180055DE2: sub     ecx, edi
 * 0000000180055DE4: imul    ecx, 0B7FAh
 * 0000000180055DEA: xor     ebx, ecx
 * 0000000180055DEC: mov     ecx, r8d
 * 0000000180055DEF: xor     r9d, ebx
 * 0000000180055DF2: xor     r9d, 3D902B81h
 * 0000000180055DF9: sub     ecx, r9d
 * 0000000180055DFC: ror     ecx, 4
 * 0000000180055DFF: imul    edx, ecx, 6C1Ch
 * 0000000180055E05: mov     ecx, r9d
 * 0000000180055E08: ror     ecx, 9
 * 0000000180055E0B: xor     edx, ecx
 * 0000000180055E0D: xor     ebx, edx
 * 0000000180055E0F: mov     ecx, ebx
 * 0000000180055E11: xor     ecx, edi
 * 0000000180055E13: mov     edi, 0B7FAh
 * 0000000180055E18: rol     ecx, 6
 * 0000000180055E1B: imul    edx, ecx, 8A6Ah
 * 0000000180055E21: mov     ecx, ebx
 * 0000000180055E23: shr     ecx, 0Dh
 * 0000000180055E26: add     edx, ecx
 * 0000000180055E28: xor     r9d, edx
 * 0000000180055E2B: lea     ecx, [r9+75954C47h]
 * 0000000180055E32: xor     ebx, ecx
 * 0000000180055E34: lea     ecx, [r9-6C1Ch]
 * 0000000180055E3B: rol     ecx, 3
 * 0000000180055E3E: imul    edx, ecx, 479Dh
 * 0000000180055E44: mov     ecx, r9d
 * 0000000180055E47: shr     ecx, 0Fh
 * 0000000180055E4A: xor     edx, ecx
 * 0000000180055E4C: xor     ebx, edx
 * 0000000180055E4E: lea     ecx, [rbx-6C1Ch]
 * 0000000180055E54: imul    edx, ecx, 0B7FAh
 * 0000000180055E5A: mov     ecx, ebx
 * 0000000180055E5C: shr     ecx, 0Dh
 * 0000000180055E5F: sub     edx, ecx
 * 0000000180055E61: mov     ecx, r8d
 * 0000000180055E64: xor     r9d, edx
 * 0000000180055E67: sub     ecx, r9d
 * 0000000180055E6A: ror     ecx, 9
 * 0000000180055E6D: imul    edx, ecx, 6C1Ch
 * 0000000180055E73: mov     ecx, r9d
 * 0000000180055E76: ror     ecx, 0Bh
 * 0000000180055E79: xor     edx, ecx
 * 0000000180055E7B: xor     ebx, edx
 * 0000000180055E7D: lea     ecx, [rbx+48052DF9h]
 * 0000000180055E83: xor     r9d, ecx
 * 0000000180055E86: mov     ecx, r9d
 * 0000000180055E89: mov     r8d, r9d
 * 0000000180055E8C: xor     ecx, edi
 * 0000000180055E8E: ror     r8d, 7
 * 0000000180055E92: imul    edx, ecx, 479Dh
 * 0000000180055E98: sub     edx, r8d
 * 0000000180055E9B: xor     ebx, edx
 * 0000000180055E9D: mov     ecx, ebx
 * 0000000180055E9F: xor     ecx, 8A6Ah
 * 0000000180055EA5: rol     ecx, 4
 * 0000000180055EA8: imul    edx, ecx, 0B7FAh
 * 0000000180055EAE: mov     ecx, ebx
 * 0000000180055EB0: ror     ecx, 10h
 * 0000000180055EB3: sub     edx, ecx
 * 0000000180055EB5: mov     ecx, 0B7FA479Dh
 * 0000000180055EBA: xor     r9d, edx
 * 0000000180055EBD: sub     ecx, r9d
 * 0000000180055EC0: ror     ecx, 0Ah
 * 0000000180055EC3: imul    edx, ecx, 6C1Ch
 * 0000000180055EC9: mov     ecx, r9d
 * 0000000180055ECC: ror     ecx, 4
 * 0000000180055ECF: add     edx, ecx
 * 0000000180055ED1: xor     ebx, edx
 * 0000000180055ED3: lea     ecx, [rbx+4805B863h]
 * 0000000180055ED9: ror     ecx, 4
 * 0000000180055EDC: imul    edx, ecx, 8A6Ah
 * 0000000180055EE2: mov     ecx, ebx
 * 0000000180055EE4: ror     ecx, 9
 * 0000000180055EE7: xor     edx, ecx
 * 0000000180055EE9: xor     r9d, edx
 * 0000000180055EEC: mov     ecx, r9d
 * 0000000180055EEF: xor     ecx, 8A6A6C1Ch
 * 0000000180055EF5: rol     ecx, 8
 * 0000000180055EF8: imul    edx, ecx, 479Dh
 * 0000000180055EFE: mov     ecx, r9d
 * 0000000180055F01: rol     ecx, 2
 * 0000000180055F04: sub     edx, ecx
 * 0000000180055F06: mov     ecx, 8A6A6C1Ch
 * 0000000180055F0B: xor     ebx, edx
 * 0000000180055F0D: sub     ecx, ebx
 * 0000000180055F0F: ror     ecx, 0Bh
 * 0000000180055F12: imul    edx, ecx, 0B7FAh
 * 0000000180055F18: mov     ecx, ebx
 * 0000000180055F1A: ror     ecx, 0Ch
 * 0000000180055F1D: sub     edx, ecx
 * 0000000180055F1F: xor     r9d, edx
 * 0000000180055F22: mov     ecx, r9d
 * 0000000180055F25: xor     ecx, edi
 * 0000000180055F27: imul    edx, ecx, 6C1Ch
 * 0000000180055F2D: mov     ecx, r9d
 * 0000000180055F30: shr     ecx, 8
 * 0000000180055F33: xor     edx, ecx
 * 0000000180055F35: xor     ebx, edx
 * 0000000180055F37: xor     r9d, ebx
 * 0000000180055F3A: xor     ebx, r14d
 * 0000000180055F3D: mov     [rbp+960h+var_66C], ebx
 * 0000000180055F43: xor     r9d, 3D902B81h
 * 0000000180055F4A: xor     r9d, esi
 * 0000000180055F4D: mov     r14d, r11d
 * 0000000180055F50: mov     [rbp+960h+var_664], r9d
 * 0000000180055F57: mov     esi, r10d
 * 0000000180055F5A: mov     [r13-4], bl
 * 0000000180055F5E: mov     cl, byte ptr [rbp+960h+var_664]
 * 0000000180055F64: ror     [rbp+960h+var_66C], 8
 * 0000000180055F6B: mov     [r13+0], cl
 * 0000000180055F6F: lea     r13, [r13+8]
 * 0000000180055F73: ror     [rbp+960h+var_664], 8
 * 0000000180055F7A: mov     cl, byte ptr [rbp+960h+var_66C]
 * 0000000180055F80: mov     [r13-0Dh], cl
 * 0000000180055F84: mov     cl, byte ptr [rbp+960h+var_664]
 * 0000000180055F8A: ror     [rbp+960h+var_66C], 8
 * 0000000180055F91: mov     [r13-9], cl
 * 0000000180055F95: ror     [rbp+960h+var_664], 8
 * 0000000180055F9C: mov     cl, byte ptr [rbp+960h+var_66C]
 * 0000000180055FA2: mov     [r13-0Eh], cl
 * 0000000180055FA6: ror     [rbp+960h+var_66C], 8
 * 0000000180055FAD: mov     cl, byte ptr [rbp+960h+var_664]
 * 0000000180055FB3: mov     [r13-0Ah], cl
 * 0000000180055FB7: ror     [rbp+960h+var_664], 8
 * 0000000180055FBE: mov     cl, byte ptr [rbp+960h+var_66C]
 * 0000000180055FC4: mov     [r13-0Fh], cl
 * 0000000180055FC8: mov     cl, byte ptr [rbp+960h+var_664]
 * 0000000180055FCE: mov     [r13-0Bh], cl
 * 0000000180055FD2: mov     ebx, [rbp+960h+var_66C]
 * 0000000180055FD8: mov     edi, [rbp+960h+var_664]
 * 0000000180055FDE: ror     ebx, 8
 * 0000000180055FE1: ror     edi, 8
 * 0000000180055FE4: mov     [rbp+960h+var_66C], ebx
 * 0000000180055FEA: mov     [rbp+960h+var_664], edi
 * 0000000180055FF0: sub     r12, 1
 * 0000000180055FF4: jnz     loc_180055CBF
 * 0000000180055FFA: mov     r14, [rsp+0A60h+var_A18]
 * 0000000180055FFF: lea     esi, [r12+4]
 * 0000000180056004: mov     r15, [rbp+960h+var_9C8]
 * 0000000180056008: mov     r13, [rbp+960h+var_9E0]
 * 000000018005600C: movzx   ecx, al
 * 000000018005600F: lea     rdi, [r15+8]
 * 0000000180056013: mov     [r13+r15+0], rcx
 * 0000000180056018: mov     [rbp+960h+lpMem], r13
 * 000000018005601F: mov     [rbp+960h+var_1F0], rdi
 * 0000000180056026: lea     rax, qword_180713770
 * 000000018005602D: mov     r12d, 8
 * 0000000180056033: mov     [rbp+960h+var_628], rax
 * 000000018005603A: mov     [rbp+960h+var_278], r12
 * 0000000180056041: lea     r15, xmmword_1807136D0
 * 0000000180056048: mov     [rbp+960h+var_3A8], 0A0h
 * 0000000180056053: mov     [rbp+960h+var_618], r15
 * 000000018005605A: call    cs:__imp_GetProcessHeap
 * 0000000180056060: lea     r8d, [r12+28h]; dwBytes
 * 0000000180056065: mov     edx, r12d; dwFlags
 * 0000000180056068: mov     rcx, rax; hHeap
 * 000000018005606B: call    cs:__imp_HeapAlloc
 * 0000000180056071: mov     rbx, rax
 * 0000000180056074: xor     eax, eax
 * 0000000180056076: test    rbx, rbx
 * 0000000180056079: jz      loc_18018E2A8
 * 000000018005607F: mov     [rbx], edi
 * 0000000180056081: mov     edi, edi
 * 0000000180056083: call    cs:__imp_GetProcessHeap
 * 0000000180056089: mov     r8d, edi; dwBytes
 * 000000018005608C: mov     edx, r12d; dwFlags
 * 000000018005608F: mov     rcx, rax; hHeap
 * 0000000180056092: call    cs:__imp_HeapAlloc
 * 0000000180056098: test    rax, rax
 * 000000018005609B: jz      loc_18018E2B2
 * 00000001800560A1: mov     [rbx+8], rax
 * 00000001800560A5: mov     r8d, edi; Size
 * 00000001800560A8: mov     rdx, r13; Src
 * 00000001800560AB: mov     rcx, rax; void *
 * 00000001800560AE: call    memcpy_0
 * 00000001800560B3: mov     edi, 0A0h
 * 00000001800560B8: mov     [rbx+10h], edi
 * 00000001800560BB: call    cs:__imp_GetProcessHeap
 * 00000001800560C1: mov     r8d, edi; dwBytes
 * 00000001800560C4: mov     edx, r12d; dwFlags
 * 00000001800560C7: mov     rcx, rax; hHeap
 * 00000001800560CA: call    cs:__imp_HeapAlloc
 * 00000001800560D0: mov     rcx, rax
 * 00000001800560D3: test    rax, rax
 * 00000001800560D6: jz      loc_18018E2B2
 * 00000001800560DC: mov     [rbx+18h], rax
 * 00000001800560E0: movups  xmm0, xmmword ptr [r15]
 * 00000001800560E4: lea     edx, [rdi-20h]
 * 00000001800560E7: movups  xmmword ptr [rax], xmm0
 * 00000001800560EA: movups  xmm1, xmmword ptr [r15+10h]
 * 00000001800560EF: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800560F3: movups  xmm0, xmmword ptr [r15+20h]
 * 00000001800560F8: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800560FC: movups  xmm1, xmmword ptr [r15+30h]
 * 0000000180056101: movups  xmmword ptr [rax+30h], xmm1
 * 0000000180056105: movups  xmm0, xmmword ptr [r15+40h]
 * 000000018005610A: movups  xmmword ptr [rax+40h], xmm0
 * 000000018005610E: movups  xmm1, xmmword ptr [r15+50h]
 * 0000000180056113: movups  xmmword ptr [rax+50h], xmm1
 * 0000000180056117: movups  xmm0, xmmword ptr [r15+60h]
 * 000000018005611C: movups  xmmword ptr [rax+60h], xmm0
 * 0000000180056120: movups  xmm1, xmmword ptr [r15+70h]
 * 0000000180056125: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 000000018005612A: movups  xmm0, xmmword ptr [r15+rdx]
 * 000000018005612F: movups  xmmword ptr [rax+rdx], xmm0
 * 0000000180056133: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 0000000180056139: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 000000018005613E: mov     [rbx+20h], r12d
 * 0000000180056142: call    cs:__imp_GetProcessHeap
 * 0000000180056148: mov     r8d, r12d; dwBytes
 * 000000018005614B: mov     edx, r12d; dwFlags
 * 000000018005614E: mov     rcx, rax; hHeap
 * 0000000180056151: call    cs:__imp_HeapAlloc
 * 0000000180056157: xor     ecx, ecx
 * 0000000180056159: test    rax, rax
 * 000000018005615C: jz      loc_18018E2B2
 * 0000000180056162: mov     [rbx+28h], rax
 * 0000000180056166: movsd   xmm0, cs:qword_180713770
 * 000000018005616E: mov     r14, rbx
 * 0000000180056171: movsd   qword ptr [rax], xmm0
 * 0000000180056175: mov     edi, ecx
 * 0000000180056177: xor     eax, eax
 * 0000000180056179: mov     ebx, eax
 * 000000018005617B: test    rbx, rbx
 * 000000018005617E: jnz     loc_18018E2BC
 * 0000000180056184: xor     eax, eax
 * 0000000180056186: mov     r12d, [rsp+0A60h+var_A00]
 * 000000018005618B: test    edi, edi
 * 000000018005618D: js      short loc_180056199
 * 000000018005618F: mov     [rbp+960h+var_4E8], r14
 * 0000000180056196: mov     r14, rax
 * 0000000180056199: mov     rbx, [rbp+960h+lpMem]
 * 00000001800561A0: test    rbx, rbx
 * 00000001800561A3: jz      short loc_1800561C2
 * 00000001800561A5: call    cs:__imp_GetProcessHeap
 * 00000001800561AB: mov     r8, rbx; lpMem
 * 00000001800561AE: xor     edx, edx; dwFlags
 * 00000001800561B0: mov     rcx, rax; hHeap
 * 00000001800561B3: call    cs:__imp_HeapFree
 * 00000001800561B9: xor     eax, eax
 * 00000001800561BB: mov     [rbp+960h+lpMem], rax
 * 00000001800561C2: test    r14, r14
 * 00000001800561C5: jnz     loc_18018E349
 * 00000001800561CB: mov     r13, [rbp+960h+var_998]
 * 00000001800561CF: or      edi, 10000000h
 * 00000001800561D5: jl      loc_18005704A
 * 00000001800561DB: mov     r14, [rbp+960h+var_4E8]
 * 00000001800561E2: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001800561E7: mov     ecx, esi
 * 00000001800561E9: mov     dword ptr [rsp+0A60h+pcchLength], esi; SecuritySet
 * 00000001800561ED: mov     edx, [r14]
 * 00000001800561F0: call    RtlUIntAdd
 * 00000001800561F5: mov     edi, eax
 * 00000001800561F7: test    eax, eax
 * 00000001800561F9: js      loc_18018E3CC
 * 00000001800561FF: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180056203: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180056208: mov     edx, esi
 * 000000018005620A: call    RtlUIntAdd
 * 000000018005620F: mov     edi, eax
 * 0000000180056211: test    eax, eax
 * 0000000180056213: js      loc_18018E3CC
 * 0000000180056219: mov     edx, [r14+10h]
 * 000000018005621D: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180056222: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180056226: call    RtlUIntAdd
 * 000000018005622B: mov     edi, eax
 * 000000018005622D: test    eax, eax
 * 000000018005622F: js      loc_18018E3CC
 * 0000000180056235: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180056239: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005623E: mov     edx, esi
 * 0000000180056240: call    RtlUIntAdd
 * 0000000180056245: mov     edi, eax
 * 0000000180056247: test    eax, eax
 * 0000000180056249: js      loc_18018E3CC
 * 000000018005624F: mov     edx, [r14+20h]
 * 0000000180056253: lea     r8, [rsp+0A60h+pcchLength]
 * 0000000180056258: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005625C: call    RtlUIntAdd
 * 0000000180056261: mov     edi, eax
 * 0000000180056263: mov     eax, [rbp+960h+var_7EC]
 * 0000000180056269: test    edi, edi
 * 000000018005626B: cmovns  eax, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180056270: mov     [rbp+960h+var_7EC], eax
 * 0000000180056276: test    edi, edi
 * 0000000180056278: js      loc_180056394
 * 000000018005627E: mov     ebx, eax
 * 0000000180056280: call    cs:__imp_GetProcessHeap
 * 0000000180056286: mov     r8d, ebx; dwBytes
 * 0000000180056289: mov     edx, 8; dwFlags
 * 000000018005628E: mov     rcx, rax; hHeap
 * 0000000180056291: call    cs:__imp_HeapAlloc
 * 0000000180056297: mov     rbx, rax
 * 000000018005629A: xor     eax, eax
 * 000000018005629C: test    rbx, rbx
 * 000000018005629F: jz      loc_18018E3D7
 * 00000001800562A5: mov     eax, [r14]
 * 00000001800562A8: lea     r8, [rbp+960h+var_9E0]
 * 00000001800562AC: mov     rdx, rsi
 * 00000001800562AF: mov     [rbx], eax
 * 00000001800562B1: mov     rcx, rbx
 * 00000001800562B4: mov     [rbp+960h+var_9E0], rbx
 * 00000001800562B8: call    RtlULongLongAdd
 * 00000001800562BD: mov     edi, eax
 * 00000001800562BF: test    eax, eax
 * 00000001800562C1: js      loc_18005638B
 * 00000001800562C7: mov     r8d, [r14]; Size
 * 00000001800562CA: mov     rdx, [r14+8]; Src
 * 00000001800562CE: mov     rcx, [rbp+960h+var_9E0]; void *
 * 00000001800562D2: call    memcpy_0
 * 00000001800562D7: mov     edx, [r14]
 * 00000001800562DA: lea     r8, [rbp+960h+var_9E0]
 * 00000001800562DE: mov     rcx, [rbp+960h+var_9E0]
 * 00000001800562E2: call    RtlULongLongAdd
 * 00000001800562E7: mov     edi, eax
 * 00000001800562E9: test    eax, eax
 * 00000001800562EB: js      loc_18005638B
 * 00000001800562F1: mov     rcx, [rbp+960h+var_9E0]
 * 00000001800562F5: lea     r8, [rbp+960h+var_9E0]
 * 00000001800562F9: mov     eax, [r14+10h]
 * 00000001800562FD: mov     rdx, rsi
 * 0000000180056300: mov     [rcx], eax
 * 0000000180056302: call    RtlULongLongAdd
 * 0000000180056307: mov     edi, eax
 * 0000000180056309: test    eax, eax
 * 000000018005630B: js      short loc_18005638B
 * 000000018005630D: mov     r8d, [r14+10h]; Size
 * 0000000180056311: mov     rdx, [r14+18h]; Src
 * 0000000180056315: mov     rcx, [rbp+960h+var_9E0]; void *
 * 0000000180056319: call    memcpy_0
 * 000000018005631E: mov     edx, [r14+10h]
 * 0000000180056322: lea     r8, [rbp+960h+var_9E0]
 * 0000000180056326: mov     rcx, [rbp+960h+var_9E0]
 * 000000018005632A: call    RtlULongLongAdd
 * 000000018005632F: mov     edi, eax
 * 0000000180056331: test    eax, eax
 * 0000000180056333: js      short loc_18005638B
 * 0000000180056335: mov     rcx, [rbp+960h+var_9E0]
 * 0000000180056339: lea     r8, [rbp+960h+var_9E0]
 * 000000018005633D: mov     eax, [r14+20h]
 * 0000000180056341: mov     rdx, rsi
 * 0000000180056344: mov     [rcx], eax
 * 0000000180056346: call    RtlULongLongAdd
 * 000000018005634B: mov     edi, eax
 * 000000018005634D: test    eax, eax
 * 000000018005634F: js      short loc_18005638B
 * 0000000180056351: mov     r8d, [r14+20h]; Size
 * 0000000180056355: mov     rdx, [r14+28h]; Src
 * 0000000180056359: mov     rcx, [rbp+960h+var_9E0]; void *
 * 000000018005635D: call    memcpy_0
 * 0000000180056362: mov     edx, [r14+20h]
 * 0000000180056366: lea     r8, [rbp+960h+var_9E0]
 * 000000018005636A: mov     rcx, [rbp+960h+var_9E0]
 * 000000018005636E: call    RtlULongLongAdd
 * 0000000180056373: mov     edi, eax
 * 0000000180056375: xor     eax, eax
 * 0000000180056377: test    edi, edi
 * 0000000180056379: js      short loc_18005638B
 * 000000018005637B: mov     r12d, [rbp+960h+var_7EC]
 * 0000000180056382: mov     r13, rbx
 * 0000000180056385: mov     [rbp+960h+var_998], rbx
 * 0000000180056389: mov     ebx, eax
 * 000000018005638B: test    rbx, rbx
 * 000000018005638E: jnz     loc_18018E3E1
 * 0000000180056394: xor     eax, eax
 * 0000000180056396: or      edi, 10000000h
 * 000000018005639C: jl      loc_18005704A
 * 00000001800563A2: mov     [rbp+960h+var_268], rax
 * 00000001800563A9: mov     r11d, eax
 * 00000001800563AC: mov     dword ptr [rbp+960h+var_984+4], eax
 * 00000001800563AF: mov     ebx, eax
 * 00000001800563B1: mov     [rbp+960h+var_5D8], rax
 * 00000001800563B8: mov     [rbp+960h+var_724], eax
 * 00000001800563BE: mov     [rbp+960h+var_978], 8
 * 00000001800563C5: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001800563CB: lea     r8, [rbp+960h+var_978]
 * 00000001800563CF: mov     ecx, 8
 * 00000001800563D4: call    RtlUIntAdd
 * 00000001800563D9: mov     edi, eax
 * 00000001800563DB: or      edi, 10000000h
 * 00000001800563E1: jl      loc_180056656
 * 00000001800563E7: mov     eax, [rbp+960h+var_978]
 * 00000001800563EA: add     rax, 7
 * 00000001800563EE: and     eax, 0FFFFFFF8h
 * 00000001800563F1: cmp     eax, [rbp+960h+var_978]
 * 00000001800563F4: jb      loc_18018E3FB
 * 00000001800563FA: mov     [rbp+960h+var_970], eax
 * 00000001800563FD: mov     edx, ecx
 * 00000001800563FF: lea     r8, [rbp+960h+var_970]
 * 0000000180056403: mov     ecx, eax
 * 0000000180056405: call    RtlUIntAdd
 * 000000018005640A: mov     r9d, [rbp+960h+var_7E4]
 * 0000000180056411: mov     edi, eax
 * 0000000180056413: xor     eax, eax
 * 0000000180056415: test    edi, edi
 * 0000000180056417: cmovns  r9d, [rbp+960h+var_970]
 * 000000018005641C: mov     [rbp+960h+var_7E4], r9d
 * 0000000180056423: test    edi, edi
 * 0000000180056425: js      loc_18005704C
 * 000000018005642B: cmp     [rbp+960h+var_1C4+4], rax
 * 0000000180056432: jz      loc_18018E40E
 * 0000000180056438: cmp     [rbp+960h+var_1C8], 1
 * 000000018005643F: jbe     loc_18018E40E
 * 0000000180056445: mov     rcx, [rbp+960h+var_1C4+4]
 * 000000018005644C: mov     r10d, eax
 * 000000018005644F: mov     [rbp+960h+dwBytes], rcx
 * 0000000180056456: mov     r14d, [rcx]
 * 0000000180056459: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056460: mov     rdx, rsi
 * 0000000180056463: call    RtlULongLongAdd
 * 0000000180056468: mov     edi, eax
 * 000000018005646A: xor     eax, eax
 * 000000018005646C: test    edi, edi
 * 000000018005646E: js      loc_180056656
 * 0000000180056474: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005647B: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056482: mov     edx, r14d
 * 0000000180056485: call    RtlULongLongAdd
 * 000000018005648A: mov     edi, eax
 * 000000018005648C: xor     eax, eax
 * 000000018005648E: test    edi, edi
 * 0000000180056490: js      loc_180056656
 * 0000000180056496: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005649D: inc     r10d
 * 00000001800564A0: cmp     r10d, 1
 * 00000001800564A4: jb      short loc_180056456
 * 00000001800564A6: mov     r10d, [rcx]
 * 00000001800564A9: lea     r8, [rbp+960h+dwBytes]
 * 00000001800564B0: mov     rdx, rsi
 * 00000001800564B3: call    RtlULongLongAdd
 * 00000001800564B8: mov     edi, eax
 * 00000001800564BA: xor     eax, eax
 * 00000001800564BC: test    edi, edi
 * 00000001800564BE: js      loc_180056656
 * 00000001800564C4: mov     rax, [rbp+960h+dwBytes]
 * 00000001800564CB: xor     ecx, ecx
 * 00000001800564CD: test    r10d, r10d
 * 00000001800564D0: mov     dword ptr [rbp+960h+var_984+4], r10d
 * 00000001800564D4: mov     r11d, r10d
 * 00000001800564D7: cmovz   rax, rcx
 * 00000001800564DB: mov     [rbp+960h+var_268], rax
 * 00000001800564E2: xor     eax, eax
 * 00000001800564E4: test    edi, edi
 * 00000001800564E6: js      loc_180056656
 * 00000001800564EC: cmp     [rbp+960h+var_1C8], 2
 * 00000001800564F3: jbe     loc_18018E418
 * 00000001800564F9: mov     rcx, [rbp+960h+var_1C4+4]
 * 0000000180056500: mov     r10d, eax
 * 0000000180056503: mov     [rbp+960h+dwBytes], rcx
 * 000000018005650A: mov     r14d, [rcx]
 * 000000018005650D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056514: mov     rdx, rsi
 * 0000000180056517: call    RtlULongLongAdd
 * 000000018005651C: mov     edi, eax
 * 000000018005651E: test    eax, eax
 * 0000000180056520: js      loc_180056656
 * 0000000180056526: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005652D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056534: mov     edx, r14d
 * 0000000180056537: call    RtlULongLongAdd
 * 000000018005653C: mov     edi, eax
 * 000000018005653E: test    eax, eax
 * 0000000180056540: js      loc_180056656
 * 0000000180056546: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005654D: inc     r10d
 * 0000000180056550: cmp     r10d, 2
 * 0000000180056554: jb      short loc_18005650A
 * 0000000180056556: mov     r10d, [rcx]
 * 0000000180056559: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056560: mov     rdx, rsi
 * 0000000180056563: call    RtlULongLongAdd
 * 0000000180056568: mov     edi, eax
 * 000000018005656A: test    eax, eax
 * 000000018005656C: js      loc_180056656
 * 0000000180056572: mov     rax, [rbp+960h+dwBytes]
 * 0000000180056579: xor     ecx, ecx
 * 000000018005657B: test    r10d, r10d
 * 000000018005657E: mov     ebx, r10d
 * 0000000180056581: mov     [rbp+960h+var_724], ebx
 * 0000000180056587: cmovz   rax, rcx
 * 000000018005658B: mov     [rbp+960h+var_5D8], rax
 * 0000000180056592: test    edi, edi
 * 0000000180056594: js      loc_180056656
 * 000000018005659A: lea     r8, [rbp+960h+dwBytes]
 * 00000001800565A1: mov     dword ptr [rbp+960h+dwBytes], esi
 * 00000001800565A7: mov     edx, r9d
 * 00000001800565AA: mov     ecx, esi
 * 00000001800565AC: call    RtlUIntAdd
 * 00000001800565B1: mov     edi, eax
 * 00000001800565B3: test    eax, eax
 * 00000001800565B5: js      loc_18018E422
 * 00000001800565BB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800565C1: lea     r8, [rbp+960h+dwBytes]
 * 00000001800565C8: mov     edx, esi
 * 00000001800565CA: call    RtlUIntAdd
 * 00000001800565CF: mov     edi, eax
 * 00000001800565D1: test    eax, eax
 * 00000001800565D3: js      loc_18018E422
 * 00000001800565D9: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800565DF: lea     r8, [rbp+960h+dwBytes]
 * 00000001800565E6: mov     edx, r11d
 * 00000001800565E9: call    RtlUIntAdd
 * 00000001800565EE: mov     edi, eax
 * 00000001800565F0: test    eax, eax
 * 00000001800565F2: js      loc_18018E422
 * 00000001800565F8: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800565FE: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056605: mov     edx, esi
 * 0000000180056607: call    RtlUIntAdd
 * 000000018005660C: mov     edi, eax
 * 000000018005660E: test    eax, eax
 * 0000000180056610: js      loc_18018E422
 * 0000000180056616: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005661C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056623: mov     edx, ebx
 * 0000000180056625: call    RtlUIntAdd
 * 000000018005662A: mov     edi, eax
 * 000000018005662C: mov     eax, [rbp+960h+var_690]
 * 0000000180056632: test    edi, edi
 * 0000000180056634: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005663B: mov     [rbp+960h+var_690], eax
 * 0000000180056641: test    edi, edi
 * 0000000180056643: js      short loc_180056656
 * 0000000180056645: cmp     eax, 400000h
 * 000000018005664A: ja      loc_18018E42D
 * 0000000180056650: mov     dword ptr [rbp+960h+var_684], eax
 * 0000000180056656: xor     eax, eax
 * 0000000180056658: test    edi, edi
 * 000000018005665A: js      loc_18005704C
 * 0000000180056660: mov     ebx, dword ptr [rbp+960h+var_684]
 * 0000000180056666: mov     edi, eax
 * 0000000180056668: call    cs:__imp_GetProcessHeap
 * 000000018005666E: mov     r8d, ebx; dwBytes
 * 0000000180056671: mov     edx, 8; dwFlags
 * 0000000180056676: mov     rcx, rax; hHeap
 * 0000000180056679: call    cs:__imp_HeapAlloc
 * 000000018005667F: xor     edx, edx
 * 0000000180056681: test    rax, rax
 * 0000000180056684: jz      loc_18018E437
 * 000000018005668A: mov     r15, rax
 * 000000018005668D: mov     [rbp+960h+var_9B0], rax
 * 0000000180056691: xor     eax, eax
 * 0000000180056693: or      edi, 10000000h
 * 0000000180056699: jl      loc_18005704C
 * 000000018005669F: test    r13, r13
 * 00000001800566A2: jz      loc_18018E444
 * 00000001800566A8: test    r15, r15
 * 00000001800566AB: jz      loc_18018E444
 * 00000001800566B1: lea     r8, [rbp+960h+phModule]; phModule
 * 00000001800566B8: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001800566BF: lea     ecx, [rax+1]; dwFlags
 * 00000001800566C2: call    cs:__imp_GetModuleHandleExW
 * 00000001800566C8: test    eax, eax
 * 00000001800566CA: jz      loc_18018E44E
 * 00000001800566D0: mov     rcx, [rbp+960h+phModule]; hModule
 * 00000001800566D7: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001800566DE: call    cs:__imp_GetProcAddress
 * 00000001800566E4: mov     rbx, rax
 * 00000001800566E7: test    rax, rax
 * 00000001800566EA: jz      loc_18018E44E
 * 00000001800566F0: mov     eax, dword ptr [rbp+960h+var_684]
 * 00000001800566F6: mov     rcx, rbx; pObjectName
 * 00000001800566F9: mov     [rbp+960h+var_F4], eax
 * 00000001800566FF: xor     eax, eax
 * 0000000180056701: mov     [rbp+960h+var_F0], eax
 * 0000000180056707: mov     [rbp+960h+var_108], r13
 * 000000018005670E: mov     [rbp+960h+var_F8], r12d
 * 0000000180056715: mov     [rbp+960h+var_100], r15
 * 000000018005671C: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 0000000180056722: xor     r9d, r9d
 * 0000000180056725: lea     rdx, [rbp+960h+var_108]
 * 000000018005672C: lea     r8d, [r9+20h]
 * 0000000180056730: lea     ecx, [r8+66h]
 * 0000000180056734: call    rbx
 * 0000000180056736: mov     edx, dword ptr [rbp+960h+var_684]
 * 000000018005673C: mov     edi, eax
 * 000000018005673E: xor     eax, eax
 * 0000000180056740: or      edi, 10000000h
 * 0000000180056746: cmovns  edx, [rbp+960h+var_F4]
 * 000000018005674D: mov     dword ptr [rbp+960h+var_684], edx
 * 0000000180056753: cmp     edi, 0D0000023h
 * 0000000180056759: jz      loc_18018E480
 * 000000018005675F: test    edi, edi
 * 0000000180056761: js      loc_18005704A
 * 0000000180056767: mov     r14, rax
 * 000000018005676A: cmp     edx, esi
 * 000000018005676C: jb      loc_18018E490
 * 0000000180056772: mov     r13d, [r15]
 * 0000000180056775: lea     rcx, [r15+4]
 * 0000000180056779: cmp     rcx, r15
 * 000000018005677C: jb      loc_18018E5ED
 * 0000000180056782: lea     eax, [rdx-4]
 * 0000000180056785: cmp     eax, r13d
 * 0000000180056788: jb      loc_18018E49A
 * 000000018005678E: lea     r8, [rcx+r13]
 * 0000000180056792: cmp     r8, rcx
 * 0000000180056795: jb      loc_18018E5E3
 * 000000018005679B: lea     ecx, [r13+4]
 * 000000018005679F: cmp     ecx, esi
 * 00000001800567A1: jb      loc_18018E5E3
 * 00000001800567A7: mov     eax, edx
 * 00000001800567A9: sub     eax, ecx
 * 00000001800567AB: cmp     eax, esi
 * 00000001800567AD: jb      loc_18018E49A
 * 00000001800567B3: mov     r12d, [r8]
 * 00000001800567B6: lea     r9, [r8+4]
 * 00000001800567BA: mov     [rbp+960h+var_9E0], r9
 * 00000001800567BE: cmp     r9, r8
 * 00000001800567C1: jb      loc_18018E5E3
 * 00000001800567C7: lea     r8d, [rcx+4]
 * 00000001800567CB: cmp     r8d, ecx
 * 00000001800567CE: jb      loc_18018E5E3
 * 00000001800567D4: mov     eax, edx
 * 00000001800567D6: sub     eax, r8d
 * 00000001800567D9: cmp     eax, r12d
 * 00000001800567DC: jb      loc_18018E49A
 * 00000001800567E2: lea     rcx, [r12+r9]
 * 00000001800567E6: cmp     rcx, r9
 * 00000001800567E9: jb      loc_18018E5E3
 * 00000001800567EF: lea     r9d, [r12+r8]
 * 00000001800567F3: cmp     r9d, r8d
 * 00000001800567F6: jb      loc_18018E5E3
 * 00000001800567FC: mov     eax, edx
 * 00000001800567FE: sub     eax, r9d
 * 0000000180056801: cmp     eax, esi
 * 0000000180056803: jb      loc_18018E49A
 * 0000000180056809: mov     r15d, [rcx]
 * 000000018005680C: lea     rax, [rcx+4]
 * 0000000180056810: mov     [rsp+0A60h+var_A18], rax
 * 0000000180056815: cmp     rax, rcx
 * 0000000180056818: jb      loc_18018E5E3
 * 000000018005681E: lea     ecx, [r9+4]
 * 0000000180056822: cmp     ecx, r9d
 * 0000000180056825: jb      loc_18018E5E3
 * 000000018005682B: mov     eax, edx
 * 000000018005682D: sub     eax, ecx
 * 000000018005682F: cmp     eax, r15d
 * 0000000180056832: jb      loc_18018E49A
 * 0000000180056838: lea     r8d, [r15+rcx]
 * 000000018005683C: cmp     r8d, ecx
 * 000000018005683F: jb      loc_18018E5E3
 * 0000000180056845: cmp     edx, r8d
 * 0000000180056848: jnz     loc_18018E49A
 * 000000018005684E: lea     ecx, [r15+r12]
 * 0000000180056852: mov     eax, edx
 * 0000000180056854: add     ecx, r13d
 * 0000000180056857: add     rcx, 0Ch
 * 000000018005685B: cmp     rcx, rax
 * 000000018005685E: jnz     loc_18018E49A
 * 0000000180056864: call    cs:__imp_GetProcessHeap
 * 000000018005686A: mov     edx, 8; dwFlags
 * 000000018005686F: mov     rcx, rax; hHeap
 * 0000000180056872: lea     r8d, [rdx+28h]; dwBytes
 * 0000000180056876: call    cs:__imp_HeapAlloc
 * 000000018005687C: mov     rbx, rax
 * 000000018005687F: xor     eax, eax
 * 0000000180056881: test    rbx, rbx
 * 0000000180056884: jz      loc_18018E4A4
 * 000000018005688A: mov     edi, eax
 * 000000018005688C: mov     rax, [rbp+960h+var_9B0]
 * 0000000180056890: add     rax, 4
 * 0000000180056894: jz      loc_18018E4B8
 * 000000018005689A: mov     [rbx], r13d
 * 000000018005689D: call    cs:__imp_GetProcessHeap
 * 00000001800568A3: mov     edx, 8; dwFlags
 * 00000001800568A8: mov     rcx, rax; hHeap
 * 00000001800568AB: mov     r8d, r13d; dwBytes
 * 00000001800568AE: call    cs:__imp_HeapAlloc
 * 00000001800568B4: mov     rcx, rax; void *
 * 00000001800568B7: xor     eax, eax
 * 00000001800568B9: test    rcx, rcx
 * 00000001800568BC: jz      loc_18018E4AE
 * 00000001800568C2: mov     [rbx+8], rcx
 * 00000001800568C6: mov     rdx, [rbp+960h+var_9B0]
 * 00000001800568CA: mov     r8d, r13d; Size
 * 00000001800568CD: add     rdx, 4; Src
 * 00000001800568D1: call    memcpy_0
 * 00000001800568D6: xor     eax, eax
 * 00000001800568D8: mov     r13, [rbp+960h+var_9E0]
 * 00000001800568DC: test    r13, r13
 * 00000001800568DF: jz      loc_18018E4C5
 * 00000001800568E5: mov     [rbx+10h], r12d
 * 00000001800568E9: call    cs:__imp_GetProcessHeap
 * 00000001800568EF: mov     edx, 8; dwFlags
 * 00000001800568F4: mov     rcx, rax; hHeap
 * 00000001800568F7: mov     r8, r12; dwBytes
 * 00000001800568FA: call    cs:__imp_HeapAlloc
 * 0000000180056900: xor     ecx, ecx
 * 0000000180056902: test    rax, rax
 * 0000000180056905: jz      loc_18018E4AE
 * 000000018005690B: mov     [rbx+18h], rax
 * 000000018005690F: mov     edi, ecx
 * 0000000180056911: mov     r8, r12; Size
 * 0000000180056914: mov     rcx, rax; void *
 * 0000000180056917: mov     rdx, r13; Src
 * 000000018005691A: call    memcpy_0
 * 000000018005691F: xor     eax, eax
 * 0000000180056921: mov     r12, [rsp+0A60h+var_A18]
 * 0000000180056926: test    r12, r12
 * 0000000180056929: jz      loc_18018E4D1
 * 000000018005692F: mov     [rbx+20h], r15d
 * 0000000180056933: call    cs:__imp_GetProcessHeap
 * 0000000180056939: mov     r8, r15; dwBytes
 * 000000018005693C: mov     edx, 8; dwFlags
 * 0000000180056941: mov     rcx, rax; hHeap
 * 0000000180056944: call    cs:__imp_HeapAlloc
 * 000000018005694A: xor     ecx, ecx
 * 000000018005694C: test    rax, rax
 * 000000018005694F: jz      loc_18018E4AE
 * 0000000180056955: mov     [rbx+28h], rax
 * 0000000180056959: mov     edi, ecx
 * 000000018005695B: mov     r8, r15; Size
 * 000000018005695E: mov     rcx, rax; void *
 * 0000000180056961: mov     rdx, r12; Src
 * 0000000180056964: call    memcpy_0
 * 0000000180056969: xor     eax, eax
 * 000000018005696B: mov     r14, rbx
 * 000000018005696E: mov     rbx, rax
 * 0000000180056971: test    rbx, rbx
 * 0000000180056974: jnz     loc_18018E4DD
 * 000000018005697A: xor     eax, eax
 * 000000018005697C: test    edi, edi
 * 000000018005697E: js      short loc_180056987
 * 0000000180056980: mov     [rbp+960h+var_9A8], r14
 * 0000000180056984: mov     r14, rax
 * 0000000180056987: test    r14, r14
 * 000000018005698A: jnz     loc_18018E560
 * 0000000180056990: xor     eax, eax
 * 0000000180056992: or      edi, 10000000h
 * 0000000180056998: jl      loc_18005704A
 * 000000018005699E: mov     rbx, rax
 * 00000001800569A1: mov     [rbp+960h+var_5C8], rax
 * 00000001800569A8: mov     [rbp+960h+var_1E0], rax
 * 00000001800569AF: mov     edi, eax
 * 00000001800569B1: mov     rax, [rbp+960h+var_9A8]
 * 00000001800569B5: xor     ecx, ecx
 * 00000001800569B7: test    rax, rax
 * 00000001800569BA: jz      loc_18018E5F7
 * 00000001800569C0: mov     r14, [rax+8]
 * 00000001800569C4: mov     [rbp+960h+var_9E0], r14
 * 00000001800569C8: test    r14, r14
 * 00000001800569CB: jz      loc_18018E5F7
 * 00000001800569D1: cmp     [rax], ecx
 * 00000001800569D3: jz      loc_18018E5F7
 * 00000001800569D9: mov     r15d, [rax]
 * 00000001800569DC: test    r15, r15
 * 00000001800569DF: jz      loc_18018E711
 * 00000001800569E5: add     r15, 0FFFFFFFFFFFFFFF8h
 * 00000001800569E9: mov     rcx, r15; this
 * 00000001800569EC: mov     [rbp+960h+var_9C8], r15
 * 00000001800569F0: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800569F5: mov     r12, rax
 * 00000001800569F8: mov     [rsp+0A60h+var_A18], rax
 * 00000001800569FD: xor     eax, eax
 * 00000001800569FF: test    r12, r12
 * 0000000180056A02: jz      loc_18018E70A
 * 0000000180056A08: xor     r11d, r11d
 * 0000000180056A0B: mov     byte ptr [rbp+960h+dwBytes], al
 * 0000000180056A11: mov     r8, r15
 * 0000000180056A14: mov     [rbp+960h+var_968], r11d
 * 0000000180056A18: mov     r9, r14
 * 0000000180056A1B: mov     r10, r12
 * 0000000180056A1E: mov     r14d, r11d
 * 0000000180056A21: mov     ebx, r11d
 * 0000000180056A24: and     r8d, 7
 * 0000000180056A28: jnz     loc_18018E603
 * 0000000180056A2E: or      [rsp+0A60h+var_A28], 0FFFFFFFFh
 * 0000000180056A33: mov     [rsp+0A60h+var_A00], r11d
 * 0000000180056A38: mov     [rbp+960h+var_7DC], ebx
 * 0000000180056A3E: mov     r13, r15
 * 0000000180056A41: shr     r13, 3
 * 0000000180056A45: test    r13, r13
 * 0000000180056A48: jz      loc_180056DA0
 * 0000000180056A4E: mov     eax, [rsp+0A60h+var_A28]
 * 0000000180056A52: lea     rsi, [r10+7]
 * 0000000180056A56: mov     r12d, [rsp+0A60h+var_A00]
 * 0000000180056A5B: lea     r15, [r9+2]
 * 0000000180056A5F: movzx   ecx, byte ptr [r15-1]
 * 0000000180056A64: mov     r9d, 0A5FF1FB2h
 * 0000000180056A6A: movzx   r11d, byte ptr [r15-2]
 * 0000000180056A6F: movzx   r10d, byte ptr [r15+2]
 * 0000000180056A74: shl     r11d, 8
 * 0000000180056A78: or      r11d, ecx
 * 0000000180056A7B: shl     r10d, 8
 * 0000000180056A7F: movzx   ecx, byte ptr [r15]
 * 0000000180056A83: lea     r15, [r15+8]
 * 0000000180056A87: shl     r11d, 8
 * 0000000180056A8B: or      r11d, ecx
 * 0000000180056A8E: movzx   ecx, byte ptr [r15-7]
 * 0000000180056A93: shl     r11d, 8
 * 0000000180056A97: or      r11d, ecx
 * 0000000180056A9A: movzx   ecx, byte ptr [r15-5]
 * 0000000180056A9F: or      r10d, ecx
 * 0000000180056AA2: xor     r14d, r11d
 * 0000000180056AA5: movzx   ecx, byte ptr [r15-4]
 * 0000000180056AAA: shl     r10d, 8
 * 0000000180056AAE: or      r10d, ecx
 * 0000000180056AB1: movzx   ecx, byte ptr [r15-3]
 * 0000000180056AB6: shl     r10d, 8
 * 0000000180056ABA: or      r10d, ecx
 * 0000000180056ABD: xor     ebx, r10d
 * 0000000180056AC0: xor     ebx, r14d
 * 0000000180056AC3: xor     ebx, 0A1FA10AFh
 * 0000000180056AC9: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180056ACF: rol     ecx, 5
 * 0000000180056AD2: imul    edx, ecx, 0F1Dh
 * 0000000180056AD8: mov     ecx, ebx
 * 0000000180056ADA: rol     ecx, 0Ah
 * 0000000180056ADD: add     edx, ecx
 * 0000000180056ADF: xor     r14d, edx
 * 0000000180056AE2: lea     ecx, [r14+4050F1Dh]
 * 0000000180056AE9: ror     ecx, 9
 * 0000000180056AEC: imul    edx, ecx, 0A5FFh
 * 0000000180056AF2: mov     ecx, r14d
 * 0000000180056AF5: rol     ecx, 2
 * 0000000180056AF8: sub     edx, ecx
 * 0000000180056AFA: xor     ebx, edx
 * 0000000180056AFC: lea     ecx, [rbx-0F1Dh]
 * 0000000180056B02: imul    edx, ecx, 1FB2h
 * 0000000180056B08: mov     ecx, ebx
 * 0000000180056B0A: shr     ecx, 0Dh
 * 0000000180056B0D: sub     edx, ecx
 * 0000000180056B0F: xor     r14d, edx
 * 0000000180056B12: mov     ecx, r14d
 * 0000000180056B15: xor     ecx, 0A5FFh
 * 0000000180056B1B: rol     ecx, 6
 * 0000000180056B1E: imul    edx, ecx, 405h
 * 0000000180056B24: mov     ecx, r14d
 * 0000000180056B27: rol     ecx, 2
 * 0000000180056B2A: sub     edx, ecx
 * 0000000180056B2C: mov     ecx, 4050F1Dh
 * 0000000180056B31: xor     ebx, edx
 * 0000000180056B33: mov     edx, ebx
 * 0000000180056B35: xor     edx, r9d
 * 0000000180056B38: sub     ecx, edx
 * 0000000180056B3A: xor     r14d, ecx
 * 0000000180056B3D: mov     ecx, r14d
 * 0000000180056B40: mov     r8d, r14d
 * 0000000180056B43: xor     ecx, 0F1Dh
 * 0000000180056B49: ror     r8d, 6
 * 0000000180056B4D: imul    edx, ecx, 0A5FFh
 * 0000000180056B53: xor     r8d, edx
 * 0000000180056B56: xor     ebx, r8d
 * 0000000180056B59: lea     ecx, [rbx+4050F1Dh]
 * 0000000180056B5F: ror     ecx, 0Fh
 * 0000000180056B62: imul    edx, ecx, 1FB2h
 * 0000000180056B68: mov     ecx, ebx
 * 0000000180056B6A: rol     ecx, 2
 * 0000000180056B6D: add     edx, ecx
 * 0000000180056B6F: xor     r14d, edx
 * 0000000180056B72: lea     ecx, [r14+5A00E04Eh]
 * 0000000180056B79: ror     ecx, 0Eh
 * 0000000180056B7C: imul    edx, ecx, 405h
 * 0000000180056B82: mov     ecx, r14d
 * 0000000180056B85: rol     ecx, 8
 * 0000000180056B88: sub     edx, ecx
 * 0000000180056B8A: xor     ebx, edx
 * 0000000180056B8C: mov     ecx, ebx
 * 0000000180056B8E: xor     ecx, r9d
 * 0000000180056B91: mov     r9d, 1FB2h
 * 0000000180056B97: ror     ecx, 0Ch
 * 0000000180056B9A: imul    edx, ecx, 0F1Dh
 * 0000000180056BA0: mov     ecx, ebx
 * 0000000180056BA2: ror     ecx, 0Ah
 * 0000000180056BA5: xor     edx, ecx
 * 0000000180056BA7: xor     r14d, edx
 * 0000000180056BAA: mov     ecx, r14d
 * 0000000180056BAD: xor     ecx, 405h
 * 0000000180056BB3: imul    edx, ecx, 0A5FFh
 * 0000000180056BB9: mov     ecx, r14d
 * 0000000180056BBC: shr     ecx, 0Ah
 * 0000000180056BBF: xor     edx, ecx
 * 0000000180056BC1: xor     ebx, edx
 * 0000000180056BC3: mov     ecx, ebx
 * 0000000180056BC5: not     ecx
 * 0000000180056BC7: ror     ecx, 5
 * 0000000180056BCA: add     ecx, r9d
 * 0000000180056BCD: imul    ecx, 405h
 * 0000000180056BD3: xor     r14d, ecx
 * 0000000180056BD6: xor     ebx, r14d
 * 0000000180056BD9: xor     ebx, 0A1FA10AFh
 * 0000000180056BDF: lea     ecx, [rbx-5A00E04Eh]
 * 0000000180056BE5: rol     ecx, 0Dh
 * 0000000180056BE8: imul    edx, ecx, 0F1Dh
 * 0000000180056BEE: mov     ecx, ebx
 * 0000000180056BF0: ror     ecx, 10h
 * 0000000180056BF3: add     edx, ecx
 * 0000000180056BF5: xor     r14d, edx
 * 0000000180056BF8: lea     ecx, [r14-4050F1Dh]
 * 0000000180056BFF: ror     ecx, 6
 * 0000000180056C02: imul    edx, ecx, 0A5FFh
 * 0000000180056C08: mov     ecx, r14d
 * 0000000180056C0B: ror     ecx, 4
 * 0000000180056C0E: sub     edx, ecx
 * 0000000180056C10: mov     ecx, 4050F1Dh
 * 0000000180056C15: xor     ebx, edx
 * 0000000180056C17: sub     ecx, ebx
 * 0000000180056C19: ror     ecx, 8
 * 0000000180056C1C: imul    edx, ecx, 1FB2h
 * 0000000180056C22: mov     ecx, ebx
 * 0000000180056C24: ror     ecx, 0Ah
 * 0000000180056C27: sub     edx, ecx
 * 0000000180056C29: xor     r14d, edx
 * 0000000180056C2C: mov     ecx, r14d
 * 0000000180056C2F: mov     r8d, r14d
 * 0000000180056C32: xor     ecx, r9d
 * 0000000180056C35: ror     r8d, 0Bh
 * 0000000180056C39: imul    edx, ecx, 405h
 * 0000000180056C3F: add     r8d, edx
 * 0000000180056C42: xor     ebx, r8d
 * 0000000180056C45: lea     r9d, [rbx-0F1Dh]
 * 0000000180056C4C: xor     r9d, r14d
 * 0000000180056C4F: mov     r14d, 0F1Dh
 * 0000000180056C55: xor     r9d, 0A5FF1FB2h
 * 0000000180056C5C: mov     ecx, r9d
 * 0000000180056C5F: mov     r8d, r9d
 * 0000000180056C62: xor     ecx, 405h
 * 0000000180056C68: ror     r8d, 7
 * 0000000180056C6C: imul    edx, ecx, 0A5FFh
 * 0000000180056C72: xor     r8d, edx
 * 0000000180056C75: xor     ebx, r8d
 * 0000000180056C78: mov     ecx, ebx
 * 0000000180056C7A: xor     ecx, 0A5FFh
 * 0000000180056C80: imul    edx, ecx, 1FB2h
 * 0000000180056C86: mov     ecx, ebx
 * 0000000180056C88: shr     ecx, 5
 * 0000000180056C8B: add     edx, ecx
 * 0000000180056C8D: xor     r9d, edx
 * 0000000180056C90: mov     ecx, r9d
 * 0000000180056C93: mov     r8d, r9d
 * 0000000180056C96: xor     ecx, r14d
 * 0000000180056C99: ror     r8d, 0Bh
 * 0000000180056C9D: imul    edx, ecx, 405h
 * 0000000180056CA3: sub     edx, r8d
 * 0000000180056CA6: xor     ebx, edx
 * 0000000180056CA8: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180056CAE: ror     ecx, 9
 * 0000000180056CB1: imul    edx, ecx, 0F1Dh
 * 0000000180056CB7: mov     ecx, ebx
 * 0000000180056CB9: rol     ecx, 2
 * 0000000180056CBC: add     edx, ecx
 * 0000000180056CBE: xor     r9d, edx
 * 0000000180056CC1: mov     ecx, r9d
 * 0000000180056CC4: xor     ecx, r14d
 * 0000000180056CC7: imul    edx, ecx, 0A5FFh
 * 0000000180056CCD: mov     ecx, r9d
 * 0000000180056CD0: shr     ecx, 0Eh
 * 0000000180056CD3: xor     edx, ecx
 * 0000000180056CD5: xor     ebx, edx
 * 0000000180056CD7: mov     ecx, ebx
 * 0000000180056CD9: xor     ecx, 4050F1Dh
 * 0000000180056CDF: rol     ecx, 5
 * 0000000180056CE2: imul    edx, ecx, 1FB2h
 * 0000000180056CE8: mov     ecx, ebx
 * 0000000180056CEA: shr     ecx, 2
 * 0000000180056CED: xor     ebx, eax
 * 0000000180056CEF: mov     [rbp+960h+var_7DC], ebx
 * 0000000180056CF5: mov     eax, r10d
 * 0000000180056CF8: sub     edx, ecx
 * 0000000180056CFA: xor     edx, r12d; void *
 * 0000000180056CFD: mov     r12d, r11d
 * 0000000180056D00: xor     r9d, edx
 * 0000000180056D03: mov     [rbp+960h+var_968], r9d
 * 0000000180056D07: mov     [rsi-4], r9b
 * 0000000180056D0B: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 0000000180056D11: ror     [rbp+960h+var_968], 8
 * 0000000180056D15: mov     [rsi], cl
 * 0000000180056D17: lea     rsi, [rsi+8]
 * 0000000180056D1B: ror     [rbp+960h+var_7DC], 8
 * 0000000180056D22: mov     cl, byte ptr [rbp+960h+var_968]
 * 0000000180056D25: mov     [rsi-0Dh], cl
 * 0000000180056D28: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 0000000180056D2E: ror     [rbp+960h+var_968], 8
 * 0000000180056D32: mov     [rsi-9], cl
 * 0000000180056D35: ror     [rbp+960h+var_7DC], 8
 * 0000000180056D3C: mov     cl, byte ptr [rbp+960h+var_968]
 * 0000000180056D3F: mov     [rsi-0Eh], cl
 * 0000000180056D42: ror     [rbp+960h+var_968], 8
 * 0000000180056D46: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 0000000180056D4C: mov     [rsi-0Ah], cl
 * 0000000180056D4F: ror     [rbp+960h+var_7DC], 8
 * 0000000180056D56: mov     cl, byte ptr [rbp+960h+var_968]
 * 0000000180056D59: mov     [rsi-0Fh], cl
 * 0000000180056D5C: mov     cl, byte ptr [rbp+960h+var_7DC]
 * 0000000180056D62: mov     [rsi-0Bh], cl
 * 0000000180056D65: mov     r14d, [rbp+960h+var_968]
 * 0000000180056D69: mov     ebx, [rbp+960h+var_7DC]
 * 0000000180056D6F: ror     r14d, 8
 * 0000000180056D73: ror     ebx, 8
 * 0000000180056D76: mov     [rbp+960h+var_968], r14d
 * 0000000180056D7A: mov     [rbp+960h+var_7DC], ebx
 * 0000000180056D80: sub     r13, 1
 * 0000000180056D84: jnz     loc_180056A5F
 * 0000000180056D8A: mov     al, byte ptr [rbp+960h+dwBytes]
 * 0000000180056D90: lea     esi, [r13+4]
 * 0000000180056D94: mov     r15, [rbp+960h+var_9C8]
 * 0000000180056D98: xor     r11d, r11d
 * 0000000180056D9B: mov     r12, [rsp+0A60h+var_A18]
 * 0000000180056DA0: mov     rcx, r11
 * 0000000180056DA3: test    r15, r15
 * 0000000180056DA6: jz      short loc_180056DB4
 * 0000000180056DA8: xor     al, [rcx+r12]
 * 0000000180056DAC: inc     rcx
 * 0000000180056DAF: cmp     rcx, r15
 * 0000000180056DB2: jb      short loc_180056DA8
 * 0000000180056DB4: movzx   ecx, al
 * 0000000180056DB7: mov     rax, [rbp+960h+var_9E0]
 * 0000000180056DBB: cmp     rcx, [r15+rax]
 * 0000000180056DBF: jnz     loc_18018E6E0
 * 0000000180056DC5: mov     rbx, r12
 * 0000000180056DC8: mov     [rbp+960h+var_1E0], r15
 * 0000000180056DCF: xor     eax, eax
 * 0000000180056DD1: mov     [rbp+960h+var_5C8], rbx
 * 0000000180056DD8: mov     r12d, eax
 * 0000000180056DDB: mov     r14d, eax
 * 0000000180056DDE: test    r12, r12
 * 0000000180056DE1: jnz     loc_18018E6F4
 * 0000000180056DE7: test    r14d, r14d
 * 0000000180056DEA: js      loc_18018E711
 * 0000000180056DF0: mov     [rbp+960h+var_9D8], rbx
 * 0000000180056DF4: mov     rbx, rax
 * 0000000180056DF7: mov     [rbp+960h+var_5C8], rax
 * 0000000180056DFE: mov     eax, dword ptr [rbp+960h+var_1E0]
 * 0000000180056E04: mov     [rbp+960h+var_67C], eax
 * 0000000180056E0A: xor     eax, eax
 * 0000000180056E0C: test    rbx, rbx
 * 0000000180056E0F: jnz     loc_18018E71B
 * 0000000180056E15: or      edi, 10000000h
 * 0000000180056E1B: jl      loc_18005704A
 * 0000000180056E21: mov     r9, [rbp+960h+var_9D8]
 * 0000000180056E25: mov     [rbp+960h+var_9E0], r9
 * 0000000180056E29: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180056E2F: cmp     [rbp+960h+var_67C], esi
 * 0000000180056E35: jb      loc_18018E751
 * 0000000180056E3B: mov     eax, [r9]
 * 0000000180056E3E: lea     r8, [rbp+960h+var_9E0]
 * 0000000180056E42: mov     rdx, rsi
 * 0000000180056E45: mov     dword ptr [rsp+0A60h+pcchLength], eax
 * 0000000180056E49: mov     rcx, r9
 * 0000000180056E4C: call    RtlULongLongAdd
 * 0000000180056E51: mov     edi, eax
 * 0000000180056E53: test    eax, eax
 * 0000000180056E55: js      loc_180057046
 * 0000000180056E5B: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056E62: xor     ecx, ecx
 * 0000000180056E64: call    RtlUIntAdd
 * 0000000180056E69: mov     edi, eax
 * 0000000180056E6B: test    eax, eax
 * 0000000180056E6D: js      loc_180057046
 * 0000000180056E73: mov     eax, [rbp+960h+var_67C]
 * 0000000180056E79: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180056E7F: cmp     eax, esi
 * 0000000180056E81: jb      loc_18018E751
 * 0000000180056E87: mov     rcx, [rbp+960h+var_9E0]
 * 0000000180056E8B: lea     r8, [rbp+960h+var_9E0]
 * 0000000180056E8F: mov     r15d, [rcx]
 * 0000000180056E92: call    RtlULongLongAdd
 * 0000000180056E97: mov     edi, eax
 * 0000000180056E99: test    eax, eax
 * 0000000180056E9B: js      loc_180057046
 * 0000000180056EA1: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180056EA7: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056EAE: call    RtlUIntAdd
 * 0000000180056EB3: mov     edi, eax
 * 0000000180056EB5: test    eax, eax
 * 0000000180056EB7: js      loc_180057046
 * 0000000180056EBD: mov     eax, [rbp+960h+var_67C]
 * 0000000180056EC3: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180056EC9: sub     eax, ecx
 * 0000000180056ECB: cmp     eax, r15d
 * 0000000180056ECE: jb      loc_18018E751
 * 0000000180056ED4: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056EDB: mov     edx, r15d
 * 0000000180056EDE: call    RtlUIntAdd
 * 0000000180056EE3: mov     edi, eax
 * 0000000180056EE5: test    eax, eax
 * 0000000180056EE7: js      loc_180057046
 * 0000000180056EED: mov     edx, [rbp+960h+var_67C]
 * 0000000180056EF3: mov     rbx, [rbp+960h+var_9E0]
 * 0000000180056EF7: lea     rcx, [rdx+r9]
 * 0000000180056EFB: lea     rax, [rbx+r15]
 * 0000000180056EFF: cmp     rcx, rax
 * 0000000180056F02: jb      loc_18018E751
 * 0000000180056F08: sub     rdx, rbx
 * 0000000180056F0B: sub     rdx, r15
 * 0000000180056F0E: add     rdx, r9
 * 0000000180056F11: cmp     rdx, 8
 * 0000000180056F15: jnb     loc_18018E751
 * 0000000180056F1B: xor     eax, eax
 * 0000000180056F1D: mov     r12d, eax
 * 0000000180056F20: mov     edi, eax
 * 0000000180056F22: mov     r13d, eax
 * 0000000180056F25: test    rbx, rbx
 * 0000000180056F28: jz      loc_180056FDE
 * 0000000180056F2E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056F35: mov     edx, r15d
 * 0000000180056F38: mov     rcx, rbx
 * 0000000180056F3B: mov     r9, rbx
 * 0000000180056F3E: call    RtlULongLongAdd
 * 0000000180056F43: mov     edi, eax
 * 0000000180056F45: test    eax, eax
 * 0000000180056F47: js      loc_180057046
 * 0000000180056F4D: mov     r11, [rbp+960h+dwBytes]
 * 0000000180056F54: cmp     rbx, r11
 * 0000000180056F57: jnb     short loc_180056FD5
 * 0000000180056F59: mov     r10d, [rbp+960h+var_960]
 * 0000000180056F5D: lea     r8, [rbp+960h+var_9E0]
 * 0000000180056F61: mov     rdx, rsi
 * 0000000180056F64: mov     rcx, r9
 * 0000000180056F67: call    RtlULongLongAdd
 * 0000000180056F6C: mov     edi, eax
 * 0000000180056F6E: test    eax, eax
 * 0000000180056F70: js      loc_180057046
 * 0000000180056F76: cmp     [rbp+960h+var_9E0], r11
 * 0000000180056F7A: ja      loc_18018E73D
 * 0000000180056F80: mov     edx, [r9]
 * 0000000180056F83: lea     r8, [rbp+960h+dwBytes]
 * 0000000180056F8A: mov     ecx, esi
 * 0000000180056F8C: call    RtlUIntAdd
 * 0000000180056F91: test    eax, eax
 * 0000000180056F93: mov     edi, eax
 * 0000000180056F95: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180056F9D: mov     [rbp+960h+var_960], r10d
 * 0000000180056FA1: js      loc_180057046
 * 0000000180056FA7: mov     edx, r10d
 * 0000000180056FAA: lea     r8, [rbp+960h+var_9C8]
 * 0000000180056FAE: mov     rcx, r9
 * 0000000180056FB1: call    RtlULongLongAdd
 * 0000000180056FB6: mov     edi, eax
 * 0000000180056FB8: test    eax, eax
 * 0000000180056FBA: js      loc_180057046
 * 0000000180056FC0: mov     r9, [rbp+960h+var_9C8]
 * 0000000180056FC4: cmp     r9, r11
 * 0000000180056FC7: ja      loc_18018E73D
 * 0000000180056FCD: inc     r13d
 * 0000000180056FD0: cmp     r9, r11
 * 0000000180056FD3: jb      short loc_180056F5D
 * 0000000180056FD5: cmp     r9, r11
 * 0000000180056FD8: jnz     loc_18018E73D
 * 0000000180056FDE: test    r15d, r15d
 * 0000000180056FE1: jz      short loc_18005700A
 * 0000000180056FE3: call    cs:__imp_GetProcessHeap
 * 0000000180056FE9: mov     r8, r15; dwBytes
 * 0000000180056FEC: mov     edx, 8; dwFlags
 * 0000000180056FF1: mov     rcx, rax; hHeap
 * 0000000180056FF4: call    cs:__imp_HeapAlloc
 * 0000000180056FFA: mov     r12, rax
 * 0000000180056FFD: xor     eax, eax
 * 0000000180056FFF: test    r12, r12
 * 0000000180057002: jz      loc_18018E747
 * 0000000180057008: mov     edi, eax
 * 000000018005700A: test    rbx, rbx
 * 000000018005700D: jz      short loc_18005701D
 * 000000018005700F: mov     r8, r15; Size
 * 0000000180057012: mov     rdx, rbx; Src
 * 0000000180057015: mov     rcx, r12; void *
 * 0000000180057018: call    memcpy_0
 * 000000018005701D: mov     [rbp+960h+var_1A4+4], r12
 * 0000000180057024: mov     dword ptr [rbp+960h+var_1A4], r15d
 * 000000018005702B: mov     [rbp+960h+var_1A8], r13d
 * 0000000180057032: test    edi, edi
 * 0000000180057034: js      short loc_180057046
 * 0000000180057036: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005703A: cmp     eax, [rbp+960h+var_1A8]
 * 0000000180057040: jnz     loc_18018E751
 * 0000000180057046: bts     edi, 1Ch
 * 000000018005704A: xor     eax, eax
 * 000000018005704C: mov     r15d, 8007007Ah
 * 0000000180057052: mov     r14, [rsp+0A60h+var_A30]
 * 0000000180057057: test    r14, r14
 * 000000018005705A: jz      short loc_180057072
 * 000000018005705C: call    cs:__imp_GetProcessHeap
 * 0000000180057062: mov     r8, r14; lpMem
 * 0000000180057065: xor     edx, edx; dwFlags
 * 0000000180057067: mov     rcx, rax; hHeap
 * 000000018005706A: call    cs:__imp_HeapFree
 * 0000000180057070: xor     eax, eax
 * 0000000180057072: mov     r14, [rbp+960h+var_4E8]
 * 0000000180057079: test    r14, r14
 * 000000018005707C: jz      loc_180057108
 * 0000000180057082: mov     rbx, [r14+8]
 * 0000000180057086: test    rbx, rbx
 * 0000000180057089: jz      short loc_1800570A5
 * 000000018005708B: call    cs:__imp_GetProcessHeap
 * 0000000180057091: mov     r8, rbx; lpMem
 * 0000000180057094: xor     edx, edx; dwFlags
 * 0000000180057096: mov     rcx, rax; hHeap
 * 0000000180057099: call    cs:__imp_HeapFree
 * 000000018005709F: xor     eax, eax
 * 00000001800570A1: mov     [r14+8], rax
 * 00000001800570A5: mov     rbx, [r14+18h]
 * 00000001800570A9: test    rbx, rbx
 * 00000001800570AC: jz      short loc_1800570C8
 * 00000001800570AE: call    cs:__imp_GetProcessHeap
 * 00000001800570B4: mov     r8, rbx; lpMem
 * 00000001800570B7: xor     edx, edx; dwFlags
 * 00000001800570B9: mov     rcx, rax; hHeap
 * 00000001800570BC: call    cs:__imp_HeapFree
 * 00000001800570C2: xor     eax, eax
 * 00000001800570C4: mov     [r14+18h], rax
 * 00000001800570C8: mov     rbx, [r14+28h]
 * 00000001800570CC: test    rbx, rbx
 * 00000001800570CF: jz      short loc_1800570EB
 * 00000001800570D1: call    cs:__imp_GetProcessHeap
 * 00000001800570D7: mov     r8, rbx; lpMem
 * 00000001800570DA: xor     edx, edx; dwFlags
 * 00000001800570DC: mov     rcx, rax; hHeap
 * 00000001800570DF: call    cs:__imp_HeapFree
 * 00000001800570E5: xor     eax, eax
 * 00000001800570E7: mov     [r14+28h], rax
 * 00000001800570EB: call    cs:__imp_GetProcessHeap
 * 00000001800570F1: mov     r8, r14; lpMem
 * 00000001800570F4: xor     edx, edx; dwFlags
 * 00000001800570F6: mov     rcx, rax; hHeap
 * 00000001800570F9: call    cs:__imp_HeapFree
 * 00000001800570FF: xor     eax, eax
 * 0000000180057101: mov     [rbp+960h+var_4E8], rax
 * 0000000180057108: mov     rbx, [rbp+960h+var_998]
 * 000000018005710C: test    rbx, rbx
 * 000000018005710F: jz      short loc_180057127
 * 0000000180057111: call    cs:__imp_GetProcessHeap
 * 0000000180057117: mov     r8, rbx; lpMem
 * 000000018005711A: xor     edx, edx; dwFlags
 * 000000018005711C: mov     rcx, rax; hHeap
 * 000000018005711F: call    cs:__imp_HeapFree
 * 0000000180057125: xor     eax, eax
 * 0000000180057127: mov     rbx, [rbp+960h+var_9B0]
 * 000000018005712B: test    rbx, rbx
 * 000000018005712E: jz      short loc_180057146
 * 0000000180057130: call    cs:__imp_GetProcessHeap
 * 0000000180057136: mov     r8, rbx; lpMem
 * 0000000180057139: xor     edx, edx; dwFlags
 * 000000018005713B: mov     rcx, rax; hHeap
 * 000000018005713E: call    cs:__imp_HeapFree
 * 0000000180057144: xor     eax, eax
 * 0000000180057146: mov     r14, [rbp+960h+var_9A8]
 * 000000018005714A: test    r14, r14
 * 000000018005714D: jz      short loc_1800571CE
 * 000000018005714F: mov     rbx, [r14+8]
 * 0000000180057153: test    rbx, rbx
 * 0000000180057156: jz      short loc_180057172
 * 0000000180057158: call    cs:__imp_GetProcessHeap
 * 000000018005715E: mov     r8, rbx; lpMem
 * 0000000180057161: xor     edx, edx; dwFlags
 * 0000000180057163: mov     rcx, rax; hHeap
 * 0000000180057166: call    cs:__imp_HeapFree
 * 000000018005716C: xor     eax, eax
 * 000000018005716E: mov     [r14+8], rax
 * 0000000180057172: mov     rbx, [r14+18h]
 * 0000000180057176: test    rbx, rbx
 * 0000000180057179: jz      short loc_180057195
 * 000000018005717B: call    cs:__imp_GetProcessHeap
 * 0000000180057181: mov     r8, rbx; lpMem
 * 0000000180057184: xor     edx, edx; dwFlags
 * 0000000180057186: mov     rcx, rax; hHeap
 * 0000000180057189: call    cs:__imp_HeapFree
 * 000000018005718F: xor     eax, eax
 * 0000000180057191: mov     [r14+18h], rax
 * 0000000180057195: mov     rbx, [r14+28h]
 * 0000000180057199: test    rbx, rbx
 * 000000018005719C: jz      short loc_1800571B8
 * 000000018005719E: call    cs:__imp_GetProcessHeap
 * 00000001800571A4: mov     r8, rbx; lpMem
 * 00000001800571A7: xor     edx, edx; dwFlags
 * 00000001800571A9: mov     rcx, rax; hHeap
 * 00000001800571AC: call    cs:__imp_HeapFree
 * 00000001800571B2: xor     eax, eax
 * 00000001800571B4: mov     [r14+28h], rax
 * 00000001800571B8: call    cs:__imp_GetProcessHeap
 * 00000001800571BE: mov     r8, r14; lpMem
 * 00000001800571C1: xor     edx, edx; dwFlags
 * 00000001800571C3: mov     rcx, rax; hHeap
 * 00000001800571C6: call    cs:__imp_HeapFree
 * 00000001800571CC: xor     eax, eax
 * 00000001800571CE: mov     rbx, [rbp+960h+var_9D8]
 * 00000001800571D2: test    rbx, rbx
 * 00000001800571D5: jz      short loc_1800571ED
 * 00000001800571D7: call    cs:__imp_GetProcessHeap
 * 00000001800571DD: mov     r8, rbx; lpMem
 * 00000001800571E0: xor     edx, edx; dwFlags
 * 00000001800571E2: mov     rcx, rax; hHeap
 * 00000001800571E5: call    cs:__imp_HeapFree
 * 00000001800571EB: xor     eax, eax
 * 00000001800571ED: test    edi, edi
 * 00000001800571EF: js      loc_18005769B
 * 00000001800571F5: cmp     [rbp+960h+var_1A8], 1
 * 00000001800571FC: jb      loc_18018E75B
 * 0000000180057202: cmp     [rbp+960h+var_1A4+4], rax
 * 0000000180057209: jz      loc_18018E765
 * 000000018005720F: cmp     [rbp+960h+var_1A8], eax
 * 0000000180057215: jbe     loc_18018E765
 * 000000018005721B: mov     rbx, [rbp+960h+var_1A4+4]
 * 0000000180057222: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057229: mov     rdx, rsi
 * 000000018005722C: mov     [rbp+960h+dwBytes], rbx
 * 0000000180057233: mov     rcx, rbx
 * 0000000180057236: mov     r9d, [rbx]
 * 0000000180057239: call    RtlULongLongAdd
 * 000000018005723E: mov     edi, eax
 * 0000000180057240: test    eax, eax
 * 0000000180057242: js      loc_18018E76F
 * 0000000180057248: mov     rax, [rbp+960h+dwBytes]
 * 000000018005724F: xor     ecx, ecx
 * 0000000180057251: test    r9d, r9d
 * 0000000180057254: mov     [rbp+960h+var_71C], r9d
 * 000000018005725B: cmovz   rax, rcx
 * 000000018005725F: mov     [rbp+960h+var_5B8], rax
 * 0000000180057266: test    edi, edi
 * 0000000180057268: js      short loc_180057278
 * 000000018005726A: cmp     r9d, esi
 * 000000018005726D: jnz     loc_18018E782
 * 0000000180057273: mov     eax, [rax]
 * 0000000180057275: mov     [rbp+960h+var_988], eax
 * 0000000180057278: xor     eax, eax
 * 000000018005727A: test    edi, edi
 * 000000018005727C: js      loc_18005769B
 * 0000000180057282: mov     edi, [rbp+960h+var_988]
 * 0000000180057285: cmp     edi, 0D0000023h
 * 000000018005728B: cmovz   edi, r15d
 * 000000018005728F: mov     [rbp+960h+var_988], edi
 * 0000000180057292: cmp     edi, r15d
 * 0000000180057295: jz      short loc_18005729F
 * 0000000180057297: test    edi, edi
 * 0000000180057299: js      loc_18005769B
 * 000000018005729F: cmp     [rbp+960h+var_1A8], 6
 * 00000001800572A6: jnz     loc_18018E75B
 * 00000001800572AC: cmp     [rbp+960h+var_1A4+4], rax
 * 00000001800572B3: jz      loc_18018E78C
 * 00000001800572B9: mov     rcx, [rbp+960h+var_1A4+4]
 * 00000001800572C0: mov     r9d, eax
 * 00000001800572C3: mov     [rbp+960h+dwBytes], rcx
 * 00000001800572CA: mov     r10d, [rcx]
 * 00000001800572CD: lea     r8, [rbp+960h+dwBytes]
 * 00000001800572D4: mov     rdx, rsi
 * 00000001800572D7: call    RtlULongLongAdd
 * 00000001800572DC: mov     edi, eax
 * 00000001800572DE: test    eax, eax
 * 00000001800572E0: js      loc_18018E796
 * 00000001800572E6: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800572ED: lea     r8, [rbp+960h+dwBytes]
 * 00000001800572F4: mov     edx, r10d
 * 00000001800572F7: call    RtlULongLongAdd
 * 00000001800572FC: mov     edi, eax
 * 00000001800572FE: test    eax, eax
 * 0000000180057300: js      loc_18018E796
 * 0000000180057306: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005730D: inc     r9d
 * 0000000180057310: cmp     r9d, 1
 * 0000000180057314: jb      short loc_1800572CA
 * 0000000180057316: mov     r9d, [rcx]
 * 0000000180057319: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057320: mov     rdx, rsi
 * 0000000180057323: call    RtlULongLongAdd
 * 0000000180057328: mov     edi, eax
 * 000000018005732A: test    eax, eax
 * 000000018005732C: js      loc_18018E796
 * 0000000180057332: mov     rax, [rbp+960h+dwBytes]
 * 0000000180057339: xor     ecx, ecx
 * 000000018005733B: test    r9d, r9d
 * 000000018005733E: mov     [rbp+960h+var_958], r9d
 * 0000000180057342: cmovz   rax, rcx
 * 0000000180057346: mov     [rbp+960h+var_378], rax
 * 000000018005734D: test    edi, edi
 * 000000018005734F: js      short loc_180057365
 * 0000000180057351: cmp     r9d, 8
 * 0000000180057355: jnz     loc_18018E782
 * 000000018005735B: mov     rax, [rax]
 * 000000018005735E: mov     [rbp+960h+var_5A8], rax
 * 0000000180057365: xor     eax, eax
 * 0000000180057367: test    edi, edi
 * 0000000180057369: js      loc_18005769B
 * 000000018005736F: cmp     [rbp+960h+var_1A4+4], rax
 * 0000000180057376: jz      loc_18018E7A6
 * 000000018005737C: mov     rcx, [rbp+960h+var_1A4+4]
 * 0000000180057383: mov     r9d, eax
 * 0000000180057386: mov     [rbp+960h+dwBytes], rcx
 * 000000018005738D: mov     r10d, [rcx]
 * 0000000180057390: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057397: mov     rdx, rsi
 * 000000018005739A: call    RtlULongLongAdd
 * 000000018005739F: mov     edi, eax
 * 00000001800573A1: test    eax, eax
 * 00000001800573A3: js      loc_18018E7B0
 * 00000001800573A9: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800573B0: lea     r8, [rbp+960h+dwBytes]
 * 00000001800573B7: mov     edx, r10d
 * 00000001800573BA: call    RtlULongLongAdd
 * 00000001800573BF: mov     edi, eax
 * 00000001800573C1: test    eax, eax
 * 00000001800573C3: js      loc_18018E7B0
 * 00000001800573C9: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800573D0: inc     r9d
 * 00000001800573D3: cmp     r9d, 2
 * 00000001800573D7: jb      short loc_18005738D
 * 00000001800573D9: mov     r9d, [rcx]
 * 00000001800573DC: lea     r8, [rbp+960h+dwBytes]
 * 00000001800573E3: mov     rdx, rsi
 * 00000001800573E6: call    RtlULongLongAdd
 * 00000001800573EB: mov     edi, eax
 * 00000001800573ED: test    eax, eax
 * 00000001800573EF: js      loc_18018E7B0
 * 00000001800573F5: mov     rax, [rbp+960h+dwBytes]
 * 00000001800573FC: xor     ecx, ecx
 * 00000001800573FE: test    r9d, r9d
 * 0000000180057401: mov     [rbp+960h+var_7D4], r9d
 * 0000000180057408: cmovz   rax, rcx
 * 000000018005740C: mov     [rbp+960h+var_258], rax
 * 0000000180057413: test    edi, edi
 * 0000000180057415: js      short loc_180057425
 * 0000000180057417: cmp     r9d, esi
 * 000000018005741A: jnz     loc_18018E782
 * 0000000180057420: mov     eax, [rax]
 * 0000000180057422: mov     [rbp+960h+var_950], eax
 * 0000000180057425: xor     eax, eax
 * 0000000180057427: test    edi, edi
 * 0000000180057429: js      loc_18005769B
 * 000000018005742F: cmp     [rbp+960h+var_1A4+4], rax
 * 0000000180057436: jz      loc_18018E7C3
 * 000000018005743C: mov     rcx, [rbp+960h+var_1A4+4]
 * 0000000180057443: mov     r9d, eax
 * 0000000180057446: mov     [rbp+960h+dwBytes], rcx
 * 000000018005744D: mov     r10d, [rcx]
 * 0000000180057450: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057457: mov     rdx, rsi
 * 000000018005745A: call    RtlULongLongAdd
 * 000000018005745F: mov     edi, eax
 * 0000000180057461: xor     eax, eax
 * 0000000180057463: test    edi, edi
 * 0000000180057465: js      loc_18018E7CD
 * 000000018005746B: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180057472: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057479: mov     edx, r10d
 * 000000018005747C: call    RtlULongLongAdd
 * 0000000180057481: mov     edi, eax
 * 0000000180057483: xor     eax, eax
 * 0000000180057485: test    edi, edi
 * 0000000180057487: js      loc_18018E7CD
 * 000000018005748D: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180057494: inc     r9d
 * 0000000180057497: cmp     r9d, 3
 * 000000018005749B: jb      short loc_18005744D
 * 000000018005749D: mov     r10d, [rcx]
 * 00000001800574A0: lea     r8, [rbp+960h+dwBytes]
 * 00000001800574A7: mov     rdx, rsi
 * 00000001800574AA: call    RtlULongLongAdd
 * 00000001800574AF: mov     edi, eax
 * 00000001800574B1: xor     eax, eax
 * 00000001800574B3: test    edi, edi
 * 00000001800574B5: js      loc_18018E7CD
 * 00000001800574BB: mov     r11, [rbp+960h+dwBytes]
 * 00000001800574C2: test    r10d, r10d
 * 00000001800574C5: mov     [rbp+960h+var_6C4], r10d
 * 00000001800574CC: cmovz   r11, rax
 * 00000001800574D0: mov     [rbp+960h+var_598], r11
 * 00000001800574D7: test    edi, edi
 * 00000001800574D9: js      loc_18005769B
 * 00000001800574DF: mov     rcx, [rbp+960h+var_1A4+4]
 * 00000001800574E6: mov     r9d, eax
 * 00000001800574E9: mov     [rbp+960h+dwBytes], rcx
 * 00000001800574F0: mov     ebx, [rcx]
 * 00000001800574F2: lea     r8, [rbp+960h+dwBytes]
 * 00000001800574F9: mov     rdx, rsi
 * 00000001800574FC: call    RtlULongLongAdd
 * 0000000180057501: mov     edi, eax
 * 0000000180057503: test    eax, eax
 * 0000000180057505: js      loc_18018E7E0
 * 000000018005750B: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180057512: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057519: mov     edx, ebx
 * 000000018005751B: call    RtlULongLongAdd
 * 0000000180057520: mov     edi, eax
 * 0000000180057522: test    eax, eax
 * 0000000180057524: js      loc_18018E7E0
 * 000000018005752A: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180057531: inc     r9d
 * 0000000180057534: cmp     r9d, esi
 * 0000000180057537: jb      short loc_1800574F0
 * 0000000180057539: mov     r9d, [rcx]
 * 000000018005753C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057543: mov     rdx, rsi
 * 0000000180057546: call    RtlULongLongAdd
 * 000000018005754B: mov     edi, eax
 * 000000018005754D: test    eax, eax
 * 000000018005754F: js      loc_18018E7E0
 * 0000000180057555: mov     rax, [rbp+960h+dwBytes]
 * 000000018005755C: xor     ecx, ecx
 * 000000018005755E: test    r9d, r9d
 * 0000000180057561: mov     [rbp+960h+var_948], r9d
 * 0000000180057565: cmovz   rax, rcx
 * 0000000180057569: mov     [rbp+960h+var_368], rax
 * 0000000180057570: test    edi, edi
 * 0000000180057572: js      loc_18018E7F0
 * 0000000180057578: cmp     r9d, esi
 * 000000018005757B: jnz     loc_18018E782
 * 0000000180057581: mov     ebx, [rax]
 * 0000000180057583: mov     [rbp+960h+var_7CC], ebx
 * 0000000180057589: xor     eax, eax
 * 000000018005758B: test    edi, edi
 * 000000018005758D: js      loc_18018E81E
 * 0000000180057593: mov     rcx, [rbp+960h+var_1A4+4]
 * 000000018005759A: mov     r9d, eax
 * 000000018005759D: mov     [rbp+960h+dwBytes], rcx
 * 00000001800575A4: mov     r14d, [rcx]
 * 00000001800575A7: lea     r8, [rbp+960h+dwBytes]
 * 00000001800575AE: mov     rdx, rsi
 * 00000001800575B1: call    RtlULongLongAdd
 * 00000001800575B6: mov     edi, eax
 * 00000001800575B8: test    eax, eax
 * 00000001800575BA: js      loc_18018E7FB
 * 00000001800575C0: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800575C7: lea     r8, [rbp+960h+dwBytes]
 * 00000001800575CE: mov     edx, r14d
 * 00000001800575D1: call    RtlULongLongAdd
 * 00000001800575D6: mov     edi, eax
 * 00000001800575D8: test    eax, eax
 * 00000001800575DA: js      loc_18018E7FB
 * 00000001800575E0: mov     rcx, [rbp+960h+dwBytes]
 * 00000001800575E7: inc     r9d
 * 00000001800575EA: cmp     r9d, 5
 * 00000001800575EE: jb      short loc_1800575A4
 * 00000001800575F0: mov     r9d, [rcx]
 * 00000001800575F3: lea     r8, [rbp+960h+dwBytes]
 * 00000001800575FA: mov     rdx, rsi
 * 00000001800575FD: call    RtlULongLongAdd
 * 0000000180057602: mov     edi, eax
 * 0000000180057604: test    eax, eax
 * 0000000180057606: js      loc_18018E7FB
 * 000000018005760C: mov     rax, [rbp+960h+dwBytes]
 * 0000000180057613: xor     ecx, ecx
 * 0000000180057615: test    r9d, r9d
 * 0000000180057618: mov     [rbp+960h+var_940], r9d
 * 000000018005761C: cmovz   rax, rcx
 * 0000000180057620: mov     [rbp+960h+var_588], rax
 * 0000000180057627: test    edi, edi
 * 0000000180057629: js      loc_18018E80B
 * 000000018005762F: cmp     r9d, esi
 * 0000000180057632: jnz     loc_18018E782
 * 0000000180057638: mov     ecx, [rax]
 * 000000018005763A: mov     [rbp+960h+var_68C], ecx
 * 0000000180057640: xor     eax, eax
 * 0000000180057642: test    edi, edi
 * 0000000180057644: js      loc_18018E81E
 * 000000018005764A: mov     rax, [rbp+960h+var_5A8]
 * 0000000180057651: cmp     [rbp+960h+var_5F8], rax
 * 0000000180057658: jnz     loc_18018E75B
 * 000000018005765E: mov     eax, [rbp+960h+var_950]
 * 0000000180057661: mov     [rbp+960h+arg_18], eax
 * 0000000180057667: mov     [rbp+960h+var_6C8], ebx
 * 000000018005766D: mov     [rbp+960h+var_718], ecx
 * 0000000180057673: cmp     ebx, esi
 * 0000000180057675: ja      loc_18018E816
 * 000000018005767B: cmp     r10d, esi
 * 000000018005767E: ja      loc_18018E816
 * 0000000180057684: mov     rcx, [rbp+960h+var_9A0]; void *
 * 0000000180057688: mov     rdx, r11; Src
 * 000000018005768B: mov     r8d, r10d; Size
 * 000000018005768E: call    memcpy_0
 * 0000000180057693: mov     eax, [rbp+960h+var_988]
 * 0000000180057696: test    eax, eax
 * 0000000180057698: cmovnz  edi, eax
 * 000000018005769B: mov     r15, [rsp+0A60h+var_A20]
 * 00000001800576A0: xor     eax, eax
 * 00000001800576A2: mov     r14, [rsp+0A60h+var_A08]
 * 00000001800576A7: lea     r13, unk_180713620
 * 00000001800576AE: mov     rbx, [rbp+960h+var_1C4+4]
 * 00000001800576B5: mov     dword ptr [rbp+960h+var_1C4], eax
 * 00000001800576BB: mov     [rbp+960h+var_1C8], eax
 * 00000001800576C1: test    rbx, rbx
 * 00000001800576C4: jz      short loc_1800576E3
 * 00000001800576C6: call    cs:__imp_GetProcessHeap
 * 00000001800576CC: mov     r8, rbx; lpMem
 * 00000001800576CF: xor     edx, edx; dwFlags
 * 00000001800576D1: mov     rcx, rax; hHeap
 * 00000001800576D4: call    cs:__imp_HeapFree
 * 00000001800576DA: xor     eax, eax
 * 00000001800576DC: mov     [rbp+960h+var_1C4+4], rax
 * 00000001800576E3: mov     rbx, [rbp+960h+var_1A4+4]
 * 00000001800576EA: mov     dword ptr [rbp+960h+var_1A4], eax
 * 00000001800576F0: mov     [rbp+960h+var_1A8], eax
 * 00000001800576F6: test    rbx, rbx
 * 00000001800576F9: jz      short loc_180057718
 * 00000001800576FB: call    cs:__imp_GetProcessHeap
 * 0000000180057701: mov     r8, rbx; lpMem
 * 0000000180057704: xor     edx, edx; dwFlags
 * 0000000180057706: mov     rcx, rax; hHeap
 * 0000000180057709: call    cs:__imp_HeapFree
 * 000000018005770F: xor     eax, eax
 * 0000000180057711: mov     [rbp+960h+var_1A4+4], rax
 * 0000000180057718: test    r15, r15
 * 000000018005771B: jz      short loc_180057733
 * 000000018005771D: call    cs:__imp_GetProcessHeap
 * 0000000180057723: mov     r8, r15; lpMem
 * 0000000180057726: xor     edx, edx; dwFlags
 * 0000000180057728: mov     rcx, rax; hHeap
 * 000000018005772B: call    cs:__imp_HeapFree
 * 0000000180057731: xor     eax, eax
 * 0000000180057733: test    r14, r14
 * 0000000180057736: jz      short loc_18005774E
 * 0000000180057738: call    cs:__imp_GetProcessHeap
 * 000000018005773E: mov     r8, r14; lpMem
 * 0000000180057741: xor     edx, edx; dwFlags
 * 0000000180057743: mov     rcx, rax; hHeap
 * 0000000180057746: call    cs:__imp_HeapFree
 * 000000018005774C: xor     eax, eax
 * 000000018005774E: test    edi, edi
 * 0000000180057750: js      loc_180190D49
 * 0000000180057756: cmp     [rbp+960h+var_718], eax
 * 000000018005775C: jnz     loc_18018E82D
 * 0000000180057762: mov     eax, [rbp+960h+var_6C8]
 * 0000000180057768: mov     r12d, 8007007Ah
 * 000000018005776E: mov     ebx, [rbp+960h+arg_18]
 * 0000000180057774: mov     [rbp+960h+var_8D0], eax
 * 000000018005777A: xor     eax, eax
 * 000000018005777C: mov     [rsp+0A60h+var_A38], rax
 * 0000000180057781: mov     rax, [rbp+960h+var_9A0]
 * 0000000180057785: mov     [rbp+960h+var_660], rax
 * 000000018005778C: lea     rcx, [rsp+0A60h+var_A38]
 * 0000000180057791: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 0000000180057796: mov     r14d, 0C004F012h
 * 000000018005779C: lea     r15d, [r14+15h]
 * 00000001800577A0: test    edi, edi
 * 00000001800577A2: js      loc_180190D5A
 * 00000001800577A8: cmp     ebx, esi
 * 00000001800577AA: jnz     loc_180190D9B
 * 00000001800577B0: mov     rax, [rbp+960h+var_660]
 * 00000001800577B7: mov     ebx, [rbp+960h+arg_10]
 * 00000001800577BD: mov     ecx, [rax]
 * 00000001800577BF: mov     [rbp+960h+var_788], ecx
 * 00000001800577C5: lea     rcx, [rbp+960h+var_660]
 * 00000001800577CC: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 00000001800577D1: cmp     ebx, r15d
 * 00000001800577D4: jz      loc_180190DB1
 * 00000001800577DA: cmp     ebx, 0C004D301h
 * 00000001800577E0: jz      loc_180190DB1
 * 00000001800577E6: cmp     ebx, 0C004D502h
 * 00000001800577EC: jle     loc_180190DA5
 * 00000001800577F2: xor     eax, eax
 * 00000001800577F4: mov     edx, 1
 * 00000001800577F9: test    ebx, ebx
 * 00000001800577FB: js      loc_180190DC9
 * 0000000180057801: mov     eax, [rbp+960h+var_788]
 * 0000000180057807: sub     eax, edx
 * 0000000180057809: jnz     loc_180190DDD
 * 000000018005780F: xor     eax, eax
 * 0000000180057811: mov     edx, eax
 * 0000000180057813: mov     [rbp+960h+var_8C8], edx
 * 0000000180057819: cmp     edx, 3
 * 000000018005781C: jz      loc_18005CA05
 * 0000000180057822: test    edx, edx
 * 0000000180057824: jnz     loc_18005CA12
 * 000000018005782A: mov     [rbp+960h+var_4C8], rax
 * 0000000180057831: mov     r12, rax
 * 0000000180057834: mov     [rbp+960h+arg_10], eax
 * 000000018005783A: mov     r14, rax
 * 000000018005783D: mov     [rbp+960h+var_6B0], eax
 * 0000000180057843: mov     dword ptr [rbp+960h+uBytes], eax
 * 0000000180057849: mov     [rbp+960h+var_9C0], rax
 * 000000018005784D: mov     [rbp+960h+var_780], eax
 * 0000000180057853: mov     [rbp+960h+var_9E0], rax
 * 0000000180057857: mov     [rbp+960h+var_138], eax
 * 000000018005785D: xor     eax, eax
 * 000000018005785F: mov     [rbp+960h+var_134], rax
 * 0000000180057866: mov     [rbp+960h+var_12C], eax
 * 000000018005786C: mov     [rbp+960h+var_8B8], eax
 * 0000000180057872: mov     [rbp+960h+var_168], eax
 * 0000000180057878: mov     [rbp+960h+var_164], rax
 * 000000018005787F: mov     [rbp+960h+var_15C], eax
 * 0000000180057885: mov     [rbp+960h+var_6F4], eax
 * 000000018005788B: mov     byte ptr [rbp+960h+arg_0], 1
 * 0000000180057892: mov     [rbp+960h+var_1F8], r13
 * 0000000180057899: mov     [rbp+960h+var_4B8], 0A0h
 * 00000001800578A4: call    cs:__imp_GetProcessHeap
 * 00000001800578AA: mov     edx, 8; dwFlags
 * 00000001800578AF: mov     r8d, 0A0h; dwBytes
 * 00000001800578B5: mov     rcx, rax; hHeap
 * 00000001800578B8: call    cs:__imp_HeapAlloc
 * 00000001800578BE: mov     r15, rax
 * 00000001800578C1: xor     eax, eax
 * 00000001800578C3: test    r15, r15
 * 00000001800578C6: jz      loc_180190DE7
 * 00000001800578CC: mov     r8, [rbp+960h+var_4B8]; Size
 * 00000001800578D3: mov     rcx, r15; void *
 * 00000001800578D6: mov     rdx, [rbp+960h+var_1F8]; Src
 * 00000001800578DD: call    memcpy_0
 * 00000001800578E2: mov     r14d, dword ptr [rbp+960h+var_4B8]
 * 00000001800578E9: mov     r12, r15
 * 00000001800578EC: mov     [rbp+960h+var_9C8], r15
 * 00000001800578F0: lea     rax, unk_1807136C0
 * 00000001800578F7: mov     [rbp+960h+var_4A8], 8
 * 0000000180057902: mov     [rbp+960h+var_2F8], rax
 * 0000000180057909: call    cs:__imp_GetProcessHeap
 * 000000018005790F: mov     edx, 8; dwFlags
 * 0000000180057914: mov     rcx, rax; hHeap
 * 0000000180057917: mov     r8d, edx; dwBytes
 * 000000018005791A: call    cs:__imp_HeapAlloc
 * 0000000180057920: mov     r13, rax
 * 0000000180057923: xor     eax, eax
 * 0000000180057925: test    r13, r13
 * 0000000180057928: jz      loc_180190DF1
 * 000000018005792E: mov     r8, [rbp+960h+var_4A8]; Size
 * 0000000180057935: mov     rcx, r13; void *
 * 0000000180057938: mov     rdx, [rbp+960h+var_2F8]; Src
 * 000000018005793F: call    memcpy_0
 * 0000000180057944: mov     r12, [rbp+960h+var_4A8]
 * 000000018005794B: mov     [rbp+960h+var_9E0], r13
 * 000000018005794F: rdtsc
 * 0000000180057951: shl     rdx, 20h
 * 0000000180057955: or      rax, rdx
 * 0000000180057958: mov     [rbp+960h+var_218], rax
 * 000000018005795F: xor     eax, eax
 * 0000000180057961: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180057966: mov     edx, esi
 * 0000000180057968: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018005796E: mov     ecx, esi
 * 0000000180057970: call    RtlUIntAdd
 * 0000000180057975: mov     r10d, [rsp+0A60h+var_9FC]
 * 000000018005797A: mov     edi, eax
 * 000000018005797C: xor     eax, eax
 * 000000018005797E: test    edi, edi
 * 0000000180057980: cmovns  r10d, dword ptr [rsp+0A60h+var_A38]
 * 0000000180057986: mov     [rsp+0A60h+var_9FC], r10d
 * 000000018005798B: js      loc_180190E0C
 * 0000000180057991: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057998: mov     edx, r10d
 * 000000018005799B: xor     ecx, ecx
 * 000000018005799D: call    RtlUIntAdd
 * 00000001800579A2: mov     edi, eax
 * 00000001800579A4: mov     r11d, 10000000h
 * 00000001800579AA: or      edi, r11d
 * 00000001800579AD: jl      loc_180190E0A
 * 00000001800579B3: lea     r8, [rsp+0A60h+var_9FC]
 * 00000001800579B8: mov     edx, r14d
 * 00000001800579BB: mov     ecx, esi
 * 00000001800579BD: call    RtlUIntAdd
 * 00000001800579C2: mov     edi, eax
 * 00000001800579C4: xor     eax, eax
 * 00000001800579C6: test    edi, edi
 * 00000001800579C8: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 00000001800579CE: mov     [rsp+0A60h+var_9FC], r10d
 * 00000001800579D3: js      loc_180190E0C
 * 00000001800579D9: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800579DF: lea     r8, [rbp+960h+dwBytes]
 * 00000001800579E6: mov     edx, r10d
 * 00000001800579E9: call    RtlUIntAdd
 * 00000001800579EE: mov     edi, eax
 * 00000001800579F0: or      edi, r11d
 * 00000001800579F3: jl      loc_180190E0A
 * 00000001800579F9: lea     r8, [rsp+0A60h+var_9FC]
 * 00000001800579FE: mov     edx, r12d
 * 0000000180057A01: mov     ecx, esi
 * 0000000180057A03: call    RtlUIntAdd
 * 0000000180057A08: mov     edi, eax
 * 0000000180057A0A: xor     eax, eax
 * 0000000180057A0C: test    edi, edi
 * 0000000180057A0E: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180057A14: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180057A19: js      loc_180190E0C
 * 0000000180057A1F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180057A25: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057A2C: mov     edx, r10d
 * 0000000180057A2F: call    RtlUIntAdd
 * 0000000180057A34: mov     edi, eax
 * 0000000180057A36: or      edi, r11d
 * 0000000180057A39: jl      loc_180190E0A
 * 0000000180057A3F: lea     r8, [rsp+0A60h+var_9FC]
 * 0000000180057A44: mov     edx, 8
 * 0000000180057A49: mov     ecx, esi
 * 0000000180057A4B: call    RtlUIntAdd
 * 0000000180057A50: mov     edi, eax
 * 0000000180057A52: xor     eax, eax
 * 0000000180057A54: test    edi, edi
 * 0000000180057A56: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180057A5C: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180057A61: js      loc_180190E0C
 * 0000000180057A67: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180057A6D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057A74: mov     edx, r10d
 * 0000000180057A77: call    RtlUIntAdd
 * 0000000180057A7C: mov     edi, eax
 * 0000000180057A7E: or      edi, r11d
 * 0000000180057A81: jl      loc_180190E0A
 * 0000000180057A87: lea     r8, [rsp+0A60h+var_A18]; pcchLength
 * 0000000180057A8C: lea     rcx, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 0000000180057A93: call    StringCchLengthW
 * 0000000180057A98: test    eax, eax
 * 0000000180057A9A: js      loc_180190E05
 * 0000000180057AA0: mov     rax, [rsp+0A60h+var_A18]
 * 0000000180057AA5: lea     r8, [rsp+0A60h+var_9FC]
 * 0000000180057AAA: inc     rax
 * 0000000180057AAD: mov     ecx, esi
 * 0000000180057AAF: lea     edx, [rax+rax]
 * 0000000180057AB2: call    RtlUIntAdd
 * 0000000180057AB7: mov     edi, eax
 * 0000000180057AB9: xor     eax, eax
 * 0000000180057ABB: test    edi, edi
 * 0000000180057ABD: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180057AC3: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180057AC8: js      loc_180190E0C
 * 0000000180057ACE: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180057AD4: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057ADB: mov     edx, r10d
 * 0000000180057ADE: call    RtlUIntAdd
 * 0000000180057AE3: mov     edi, eax
 * 0000000180057AE5: or      edi, r11d
 * 0000000180057AE8: jl      loc_180190E0A
 * 0000000180057AEE: lea     r8, [rsp+0A60h+var_9FC]
 * 0000000180057AF3: mov     edx, esi
 * 0000000180057AF5: mov     ecx, esi
 * 0000000180057AF7: call    RtlUIntAdd
 * 0000000180057AFC: mov     edi, eax
 * 0000000180057AFE: xor     eax, eax
 * 0000000180057B00: test    edi, edi
 * 0000000180057B02: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180057B08: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180057B0D: js      loc_180190E0C
 * 0000000180057B13: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180057B19: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057B20: mov     edx, r10d
 * 0000000180057B23: call    RtlUIntAdd
 * 0000000180057B28: mov     edi, eax
 * 0000000180057B2A: or      edi, r11d
 * 0000000180057B2D: jl      loc_180190E0A
 * 0000000180057B33: lea     r8, [rsp+0A60h+var_9FC]
 * 0000000180057B38: mov     edx, esi
 * 0000000180057B3A: mov     ecx, esi
 * 0000000180057B3C: call    RtlUIntAdd
 * 0000000180057B41: mov     edi, eax
 * 0000000180057B43: xor     eax, eax
 * 0000000180057B45: test    edi, edi
 * 0000000180057B47: cmovns  r10d, [rsp+0A60h+var_9FC]
 * 0000000180057B4D: mov     [rsp+0A60h+var_9FC], r10d
 * 0000000180057B52: js      loc_180190E0C
 * 0000000180057B58: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180057B5E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057B65: mov     edx, r10d
 * 0000000180057B68: call    RtlUIntAdd
 * 0000000180057B6D: mov     edi, eax
 * 0000000180057B6F: or      edi, r11d
 * 0000000180057B72: jl      loc_180190E0A
 * 0000000180057B78: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180057B7E: mov     dword ptr [rbp+960h+var_134], eax
 * 0000000180057B84: mov     ebx, eax
 * 0000000180057B86: call    cs:__imp_GetProcessHeap
 * 0000000180057B8C: mov     r8d, ebx; dwBytes
 * 0000000180057B8F: mov     edx, 8; dwFlags
 * 0000000180057B94: mov     rcx, rax; hHeap
 * 0000000180057B97: call    cs:__imp_HeapAlloc
 * 0000000180057B9D: mov     r9, rax
 * 0000000180057BA0: xor     eax, eax
 * 0000000180057BA2: test    r9, r9
 * 0000000180057BA5: jz      loc_180190E17
 * 0000000180057BAB: mov     [rbp+960h+var_134+4], r9
 * 0000000180057BB2: mov     [rbp+960h+var_138], eax
 * 0000000180057BB8: mov     [rbp+960h+var_778], eax
 * 0000000180057BBE: lea     rax, [rbp+960h+var_778]
 * 0000000180057BC5: test    rax, rax
 * 0000000180057BC8: jz      loc_180190E25
 * 0000000180057BCE: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180057BD3: mov     rdx, rsi
 * 0000000180057BD6: mov     rcx, r9
 * 0000000180057BD9: call    RtlULongLongAdd
 * 0000000180057BDE: mov     edi, eax
 * 0000000180057BE0: xor     eax, eax
 * 0000000180057BE2: test    edi, edi
 * 0000000180057BE4: js      loc_180190E0A
 * 0000000180057BEA: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180057BF0: lea     rax, [r9+8]
 * 0000000180057BF4: add     rcx, r9
 * 0000000180057BF7: cmp     rax, rcx
 * 0000000180057BFA: ja      loc_180190E1E
 * 0000000180057C00: mov     rcx, [rsp+0A60h+var_A10]
 * 0000000180057C05: mov     [r9], esi
 * 0000000180057C08: mov     eax, [rbp+960h+var_778]
 * 0000000180057C0E: mov     [rcx], eax
 * 0000000180057C10: inc     [rbp+960h+var_138]
 * 0000000180057C16: xor     eax, eax
 * 0000000180057C18: test    edi, edi
 * 0000000180057C1A: js      loc_180190E0A
 * 0000000180057C20: test    r14d, r14d
 * 0000000180057C23: jz      loc_180190E80
 * 0000000180057C29: cmp     [rbp+960h+var_134+4], rax
 * 0000000180057C30: jz      loc_180190E2F
 * 0000000180057C36: mov     r11d, eax
 * 0000000180057C39: mov     r9, [rbp+960h+var_134+4]
 * 0000000180057C40: mov     [rsp+0A60h+var_A18], r9
 * 0000000180057C45: cmp     [rbp+960h+var_138], eax
 * 0000000180057C4B: jbe     short loc_180057CAD
 * 0000000180057C4D: mov     r10d, [rbp+960h+var_89C]
 * 0000000180057C54: mov     edx, [r9]
 * 0000000180057C57: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057C5E: mov     ecx, esi
 * 0000000180057C60: call    RtlUIntAdd
 * 0000000180057C65: mov     edi, eax
 * 0000000180057C67: xor     eax, eax
 * 0000000180057C69: test    edi, edi
 * 0000000180057C6B: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180057C73: mov     [rbp+960h+var_89C], r10d
 * 0000000180057C7A: js      loc_180190E0A
 * 0000000180057C80: mov     edx, r10d
 * 0000000180057C83: lea     r8, [rsp+0A60h+var_A18]
 * 0000000180057C88: mov     rcx, r9
 * 0000000180057C8B: call    RtlULongLongAdd
 * 0000000180057C90: mov     edi, eax
 * 0000000180057C92: xor     eax, eax
 * 0000000180057C94: test    edi, edi
 * 0000000180057C96: js      loc_180190E0A
 * 0000000180057C9C: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180057CA1: inc     r11d
 * 0000000180057CA4: cmp     r11d, [rbp+960h+var_138]
 * 0000000180057CAB: jb      short loc_180057C54
 * 0000000180057CAD: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180057CB2: mov     rdx, rsi
 * 0000000180057CB5: mov     rcx, r9
 * 0000000180057CB8: call    RtlULongLongAdd
 * 0000000180057CBD: mov     edi, eax
 * 0000000180057CBF: xor     eax, eax
 * 0000000180057CC1: test    edi, edi
 * 0000000180057CC3: js      loc_180190E0A
 * 0000000180057CC9: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180057CCF: lea     rax, [r14+4]
 * 0000000180057CD3: add     rcx, [rbp+960h+var_134+4]
 * 0000000180057CDA: add     rax, r9
 * 0000000180057CDD: mov     r8, r14; Size
 * 0000000180057CE0: cmp     rax, rcx
 * 0000000180057CE3: ja      loc_180190E1E
 * 0000000180057CE9: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 0000000180057CEE: mov     rdx, r15; Src
 * 0000000180057CF1: mov     [r9], r14d
 * 0000000180057CF4: call    memcpy_0
 * 0000000180057CF9: inc     [rbp+960h+var_138]
 * 0000000180057CFF: xor     eax, eax
 * 0000000180057D01: test    edi, edi
 * 0000000180057D03: js      loc_180190E0A
 * 0000000180057D09: test    r12d, r12d
 * 0000000180057D0C: jz      loc_180190EDF
 * 0000000180057D12: cmp     [rbp+960h+var_134+4], rax
 * 0000000180057D19: jz      loc_180190E8A
 * 0000000180057D1F: mov     r11d, eax
 * 0000000180057D22: mov     r9, [rbp+960h+var_134+4]
 * 0000000180057D29: mov     [rsp+0A60h+var_A18], r9
 * 0000000180057D2E: cmp     [rbp+960h+var_138], eax
 * 0000000180057D34: jbe     short loc_180057D92
 * 0000000180057D36: mov     r10d, [rbp+960h+var_668]
 * 0000000180057D3D: mov     edx, [r9]
 * 0000000180057D40: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057D47: mov     ecx, esi
 * 0000000180057D49: call    RtlUIntAdd
 * 0000000180057D4E: test    eax, eax
 * 0000000180057D50: mov     edi, eax
 * 0000000180057D52: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180057D5A: mov     [rbp+960h+var_668], r10d
 * 0000000180057D61: js      loc_180190E0A
 * 0000000180057D67: mov     edx, r10d
 * 0000000180057D6A: lea     r8, [rsp+0A60h+var_A18]
 * 0000000180057D6F: mov     rcx, r9
 * 0000000180057D72: call    RtlULongLongAdd
 * 0000000180057D77: mov     edi, eax
 * 0000000180057D79: test    eax, eax
 * 0000000180057D7B: js      loc_180190E0A
 * 0000000180057D81: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180057D86: inc     r11d
 * 0000000180057D89: cmp     r11d, [rbp+960h+var_138]
 * 0000000180057D90: jb      short loc_180057D3D
 * 0000000180057D92: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180057D97: mov     rdx, rsi
 * 0000000180057D9A: mov     rcx, r9
 * 0000000180057D9D: call    RtlULongLongAdd
 * 0000000180057DA2: mov     edi, eax
 * 0000000180057DA4: test    eax, eax
 * 0000000180057DA6: js      loc_180190E0A
 * 0000000180057DAC: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180057DB2: add     rcx, [rbp+960h+var_134+4]
 * 0000000180057DB9: mov     r8d, r12d; Size
 * 0000000180057DBC: lea     rax, [r8+4]
 * 0000000180057DC0: add     rax, r9
 * 0000000180057DC3: cmp     rax, rcx
 * 0000000180057DC6: ja      loc_180190E1E
 * 0000000180057DCC: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 0000000180057DD1: mov     rdx, r13; Src
 * 0000000180057DD4: mov     [r9], r12d
 * 0000000180057DD7: call    memcpy_0
 * 0000000180057DDC: inc     [rbp+960h+var_138]
 * 0000000180057DE2: test    edi, edi
 * 0000000180057DE4: js      loc_180190E0A
 * 0000000180057DEA: mov     rax, [rbp+960h+var_218]
 * 0000000180057DF1: mov     [rbp+960h+var_498], rax
 * 0000000180057DF8: lea     rax, [rbp+960h+var_498]
 * 0000000180057DFF: test    rax, rax
 * 0000000180057E02: jz      loc_180190F40
 * 0000000180057E08: xor     eax, eax
 * 0000000180057E0A: cmp     [rbp+960h+var_134+4], rax
 * 0000000180057E11: jz      loc_180190EE9
 * 0000000180057E17: mov     r11d, eax
 * 0000000180057E1A: mov     r9, [rbp+960h+var_134+4]
 * 0000000180057E21: mov     [rsp+0A60h+var_A18], r9
 * 0000000180057E26: cmp     [rbp+960h+var_138], eax
 * 0000000180057E2C: jbe     short loc_180057E8A
 * 0000000180057E2E: mov     r10d, [rbp+960h+var_890]
 * 0000000180057E35: mov     edx, [r9]
 * 0000000180057E38: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057E3F: mov     ecx, esi
 * 0000000180057E41: call    RtlUIntAdd
 * 0000000180057E46: test    eax, eax
 * 0000000180057E48: mov     edi, eax
 * 0000000180057E4A: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180057E52: mov     [rbp+960h+var_890], r10d
 * 0000000180057E59: js      loc_180190E0A
 * 0000000180057E5F: mov     edx, r10d
 * 0000000180057E62: lea     r8, [rsp+0A60h+var_A18]
 * 0000000180057E67: mov     rcx, r9
 * 0000000180057E6A: call    RtlULongLongAdd
 * 0000000180057E6F: mov     edi, eax
 * 0000000180057E71: test    eax, eax
 * 0000000180057E73: js      loc_180190E0A
 * 0000000180057E79: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180057E7E: inc     r11d
 * 0000000180057E81: cmp     r11d, [rbp+960h+var_138]
 * 0000000180057E88: jb      short loc_180057E35
 * 0000000180057E8A: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180057E8F: mov     rdx, rsi
 * 0000000180057E92: mov     rcx, r9
 * 0000000180057E95: call    RtlULongLongAdd
 * 0000000180057E9A: mov     edi, eax
 * 0000000180057E9C: test    eax, eax
 * 0000000180057E9E: js      loc_180190E0A
 * 0000000180057EA4: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180057EAA: lea     rax, [r9+0Ch]
 * 0000000180057EAE: add     rcx, [rbp+960h+var_134+4]
 * 0000000180057EB5: cmp     rax, rcx
 * 0000000180057EB8: ja      loc_180190E1E
 * 0000000180057EBE: mov     rax, [rsp+0A60h+var_A10]
 * 0000000180057EC3: mov     dword ptr [r9], 8
 * 0000000180057ECA: movsd   xmm0, [rbp+960h+var_498]
 * 0000000180057ED2: movsd   qword ptr [rax], xmm0
 * 0000000180057ED6: inc     [rbp+960h+var_138]
 * 0000000180057EDC: test    edi, edi
 * 0000000180057EDE: js      loc_180190E0A
 * 0000000180057EE4: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 0000000180057EEB: mov     rcx, r10; psz
 * 0000000180057EEE: lea     r8, [rbp+960h+dwBytes]; pcchLength
 * 0000000180057EF5: call    StringCchLengthW
 * 0000000180057EFA: test    eax, eax
 * 0000000180057EFC: js      loc_180190E05
 * 0000000180057F02: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180057F09: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057F10: mov     edx, 1
 * 0000000180057F15: call    RtlULongLongAdd
 * 0000000180057F1A: mov     edi, eax
 * 0000000180057F1C: test    eax, eax
 * 0000000180057F1E: js      loc_180190E0A
 * 0000000180057F24: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180057F2A: lea     r11d, [rax+rax]
 * 0000000180057F2E: xor     eax, eax
 * 0000000180057F30: test    r10, r10
 * 0000000180057F33: jz      loc_180190F4A
 * 0000000180057F39: test    r11d, r11d
 * 0000000180057F3C: jz      loc_180190F53
 * 0000000180057F42: cmp     [rbp+960h+var_134+4], rax
 * 0000000180057F49: jz      loc_180190F5D
 * 0000000180057F4F: mov     ebx, eax
 * 0000000180057F51: mov     r9, [rbp+960h+var_134+4]
 * 0000000180057F58: mov     [rsp+0A60h+var_A18], r9
 * 0000000180057F5D: cmp     [rbp+960h+var_138], eax
 * 0000000180057F63: jbe     short loc_180057FC6
 * 0000000180057F65: mov     r10d, [rbp+960h+var_76C]
 * 0000000180057F6C: mov     edx, [r9]
 * 0000000180057F6F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180057F76: mov     ecx, esi
 * 0000000180057F78: call    RtlUIntAdd
 * 0000000180057F7D: test    eax, eax
 * 0000000180057F7F: mov     edi, eax
 * 0000000180057F81: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180057F89: mov     [rbp+960h+var_76C], r10d
 * 0000000180057F90: js      loc_180190E0A
 * 0000000180057F96: mov     edx, r10d
 * 0000000180057F99: lea     r8, [rsp+0A60h+var_A18]
 * 0000000180057F9E: mov     rcx, r9
 * 0000000180057FA1: call    RtlULongLongAdd
 * 0000000180057FA6: mov     edi, eax
 * 0000000180057FA8: test    eax, eax
 * 0000000180057FAA: js      loc_180190E0A
 * 0000000180057FB0: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180057FB5: inc     ebx
 * 0000000180057FB7: cmp     ebx, [rbp+960h+var_138]
 * 0000000180057FBD: jb      short loc_180057F6C
 * 0000000180057FBF: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 0000000180057FC6: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180057FCB: mov     rdx, rsi
 * 0000000180057FCE: mov     rcx, r9
 * 0000000180057FD1: call    RtlULongLongAdd
 * 0000000180057FD6: mov     edi, eax
 * 0000000180057FD8: test    eax, eax
 * 0000000180057FDA: js      loc_180190E0A
 * 0000000180057FE0: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180057FE6: lea     rax, [r11+4]
 * 0000000180057FEA: add     rcx, [rbp+960h+var_134+4]
 * 0000000180057FF1: add     rax, r9
 * 0000000180057FF4: mov     r8d, r11d; Size
 * 0000000180057FF7: cmp     rax, rcx
 * 0000000180057FFA: ja      loc_180190FB6
 * 0000000180058000: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 0000000180058005: mov     rdx, r10; Src
 * 0000000180058008: mov     [r9], r11d
 * 000000018005800B: call    memcpy_0
 * 0000000180058010: inc     [rbp+960h+var_138]
 * 0000000180058016: test    edi, edi
 * 0000000180058018: js      loc_180190E0A
 * 000000018005801E: mov     eax, [rbp+960h+var_780]
 * 0000000180058024: mov     [rbp+960h+var_888], eax
 * 000000018005802A: lea     rax, [rbp+960h+var_888]
 * 0000000180058031: test    rax, rax
 * 0000000180058034: jz      loc_180191018
 * 000000018005803A: xor     eax, eax
 * 000000018005803C: cmp     [rbp+960h+var_134+4], rax
 * 0000000180058043: jz      loc_180190FC0
 * 0000000180058049: mov     r11d, eax
 * 000000018005804C: mov     r9, [rbp+960h+var_134+4]
 * 0000000180058053: mov     [rsp+0A60h+var_A18], r9
 * 0000000180058058: cmp     [rbp+960h+var_138], eax
 * 000000018005805E: jbe     short loc_1800580C0
 * 0000000180058060: mov     r10d, [rbp+960h+var_6EC]
 * 0000000180058067: mov     edx, [r9]
 * 000000018005806A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058071: mov     ecx, esi
 * 0000000180058073: call    RtlUIntAdd
 * 0000000180058078: mov     edi, eax
 * 000000018005807A: xor     eax, eax
 * 000000018005807C: test    edi, edi
 * 000000018005807E: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180058086: mov     [rbp+960h+var_6EC], r10d
 * 000000018005808D: js      loc_180190E0A
 * 0000000180058093: mov     edx, r10d
 * 0000000180058096: lea     r8, [rsp+0A60h+var_A18]
 * 000000018005809B: mov     rcx, r9
 * 000000018005809E: call    RtlULongLongAdd
 * 00000001800580A3: mov     edi, eax
 * 00000001800580A5: xor     eax, eax
 * 00000001800580A7: test    edi, edi
 * 00000001800580A9: js      loc_180190E0A
 * 00000001800580AF: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800580B4: inc     r11d
 * 00000001800580B7: cmp     r11d, [rbp+960h+var_138]
 * 00000001800580BE: jb      short loc_180058067
 * 00000001800580C0: lea     r8, [rsp+0A60h+var_A10]
 * 00000001800580C5: mov     rdx, rsi
 * 00000001800580C8: mov     rcx, r9
 * 00000001800580CB: call    RtlULongLongAdd
 * 00000001800580D0: mov     edi, eax
 * 00000001800580D2: xor     eax, eax
 * 00000001800580D4: test    edi, edi
 * 00000001800580D6: js      loc_180190E0A
 * 00000001800580DC: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001800580E2: lea     rax, [r9+8]
 * 00000001800580E6: add     rcx, [rbp+960h+var_134+4]
 * 00000001800580ED: cmp     rax, rcx
 * 00000001800580F0: ja      loc_180190E1E
 * 00000001800580F6: mov     rcx, [rsp+0A60h+var_A10]
 * 00000001800580FB: mov     [r9], esi
 * 00000001800580FE: mov     eax, [rbp+960h+var_888]
 * 0000000180058104: mov     [rcx], eax
 * 0000000180058106: inc     [rbp+960h+var_138]
 * 000000018005810C: xor     eax, eax
 * 000000018005810E: test    edi, edi
 * 0000000180058110: js      loc_180190E0A
 * 0000000180058116: mov     [rbp+960h+var_878], eax
 * 000000018005811C: lea     rax, [rbp+960h+var_878]
 * 0000000180058123: test    rax, rax
 * 0000000180058126: jz      loc_180191076
 * 000000018005812C: xor     eax, eax
 * 000000018005812E: cmp     [rbp+960h+var_134+4], rax
 * 0000000180058135: jz      loc_180191022
 * 000000018005813B: mov     r11d, eax
 * 000000018005813E: mov     r9, [rbp+960h+var_134+4]
 * 0000000180058145: mov     [rsp+0A60h+var_A18], r9
 * 000000018005814A: cmp     [rbp+960h+var_138], eax
 * 0000000180058150: jbe     short loc_1800581AE
 * 0000000180058152: mov     r10d, dword ptr [rbp+960h+var_768+4]
 * 0000000180058159: mov     edx, [r9]
 * 000000018005815C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058163: mov     ecx, esi
 * 0000000180058165: call    RtlUIntAdd
 * 000000018005816A: test    eax, eax
 * 000000018005816C: mov     edi, eax
 * 000000018005816E: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180058176: mov     dword ptr [rbp+960h+var_768+4], r10d
 * 000000018005817D: js      loc_180190E0A
 * 0000000180058183: mov     edx, r10d
 * 0000000180058186: lea     r8, [rsp+0A60h+var_A18]
 * 000000018005818B: mov     rcx, r9
 * 000000018005818E: call    RtlULongLongAdd
 * 0000000180058193: mov     edi, eax
 * 0000000180058195: test    eax, eax
 * 0000000180058197: js      loc_180190E0A
 * 000000018005819D: mov     r9, [rsp+0A60h+var_A18]
 * 00000001800581A2: inc     r11d
 * 00000001800581A5: cmp     r11d, [rbp+960h+var_138]
 * 00000001800581AC: jb      short loc_180058159
 * 00000001800581AE: lea     r8, [rsp+0A60h+var_A10]
 * 00000001800581B3: mov     rdx, rsi
 * 00000001800581B6: mov     rcx, r9
 * 00000001800581B9: call    RtlULongLongAdd
 * 00000001800581BE: mov     edi, eax
 * 00000001800581C0: test    eax, eax
 * 00000001800581C2: js      loc_180190E0A
 * 00000001800581C8: mov     ecx, dword ptr [rbp+960h+var_134]
 * 00000001800581CE: lea     rax, [r9+8]
 * 00000001800581D2: add     rcx, [rbp+960h+var_134+4]
 * 00000001800581D9: cmp     rax, rcx
 * 00000001800581DC: ja      loc_180190E1E
 * 00000001800581E2: mov     rcx, [rsp+0A60h+var_A10]
 * 00000001800581E7: mov     [r9], esi
 * 00000001800581EA: mov     eax, [rbp+960h+var_878]
 * 00000001800581F0: mov     [rcx], eax
 * 00000001800581F2: inc     [rbp+960h+var_138]
 * 00000001800581F8: test    edi, edi
 * 00000001800581FA: js      loc_180190E0A
 * 0000000180058200: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058207: mov     edx, esi
 * 0000000180058209: mov     ecx, esi
 * 000000018005820B: call    RtlUIntAdd
 * 0000000180058210: mov     r10d, [rsp+0A60h+var_9EC]
 * 0000000180058215: test    eax, eax
 * 0000000180058217: mov     edi, eax
 * 0000000180058219: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180058221: mov     [rsp+0A60h+var_9EC], r10d
 * 0000000180058226: js      loc_180191080
 * 000000018005822C: lea     r8, [rsp+0A60h+var_9EC]
 * 0000000180058231: mov     dword ptr [rbp+960h+dwBytes], r10d
 * 0000000180058238: mov     edx, 8
 * 000000018005823D: call    RtlUIntAdd
 * 0000000180058242: test    eax, eax
 * 0000000180058244: mov     r9d, r10d
 * 0000000180058247: mov     edi, eax
 * 0000000180058249: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 000000018005824F: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180058254: js      loc_180191080
 * 000000018005825A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058261: mov     edx, r9d
 * 0000000180058264: mov     ecx, r10d
 * 0000000180058267: call    RtlUIntAdd
 * 000000018005826C: mov     edi, eax
 * 000000018005826E: test    eax, eax
 * 0000000180058270: js      loc_180191080
 * 0000000180058276: lea     r8, [rsp+0A60h+var_9EC]
 * 000000018005827B: mov     edx, esi
 * 000000018005827D: mov     ecx, esi
 * 000000018005827F: call    RtlUIntAdd
 * 0000000180058284: test    eax, eax
 * 0000000180058286: mov     edi, eax
 * 0000000180058288: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 000000018005828E: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180058293: js      loc_180191080
 * 0000000180058299: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005829F: lea     r8, [rbp+960h+dwBytes]
 * 00000001800582A6: mov     edx, r9d
 * 00000001800582A9: call    RtlUIntAdd
 * 00000001800582AE: mov     edi, eax
 * 00000001800582B0: test    eax, eax
 * 00000001800582B2: js      loc_180191080
 * 00000001800582B8: lea     r8, [rsp+0A60h+var_9EC]
 * 00000001800582BD: xor     edx, edx
 * 00000001800582BF: mov     ecx, esi
 * 00000001800582C1: call    RtlUIntAdd
 * 00000001800582C6: test    eax, eax
 * 00000001800582C8: mov     edi, eax
 * 00000001800582CA: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 00000001800582D0: mov     [rsp+0A60h+var_9EC], r9d
 * 00000001800582D5: js      loc_180191080
 * 00000001800582DB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800582E1: lea     r8, [rbp+960h+dwBytes]
 * 00000001800582E8: mov     edx, r9d
 * 00000001800582EB: call    RtlUIntAdd
 * 00000001800582F0: mov     edi, eax
 * 00000001800582F2: test    eax, eax
 * 00000001800582F4: js      loc_180191080
 * 00000001800582FA: lea     r8, [rsp+0A60h+var_9EC]
 * 00000001800582FF: mov     edx, esi
 * 0000000180058301: mov     ecx, esi
 * 0000000180058303: call    RtlUIntAdd
 * 0000000180058308: test    eax, eax
 * 000000018005830A: mov     edi, eax
 * 000000018005830C: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 0000000180058312: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180058317: js      loc_180191080
 * 000000018005831D: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180058323: lea     r8, [rbp+960h+dwBytes]
 * 000000018005832A: mov     edx, r9d
 * 000000018005832D: call    RtlUIntAdd
 * 0000000180058332: mov     edi, eax
 * 0000000180058334: test    eax, eax
 * 0000000180058336: js      loc_180191080
 * 000000018005833C: lea     r8, [rsp+0A60h+var_9EC]
 * 0000000180058341: mov     edx, esi
 * 0000000180058343: mov     ecx, esi
 * 0000000180058345: call    RtlUIntAdd
 * 000000018005834A: test    eax, eax
 * 000000018005834C: mov     edi, eax
 * 000000018005834E: cmovns  r9d, [rsp+0A60h+var_9EC]
 * 0000000180058354: mov     [rsp+0A60h+var_9EC], r9d
 * 0000000180058359: js      loc_180191080
 * 000000018005835F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180058365: lea     r8, [rbp+960h+dwBytes]
 * 000000018005836C: mov     edx, r9d
 * 000000018005836F: call    RtlUIntAdd
 * 0000000180058374: mov     edi, eax
 * 0000000180058376: mov     eax, [rbp+960h+arg_0]
 * 000000018005837C: test    edi, edi
 * 000000018005837E: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180058385: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018005838B: xor     eax, eax
 * 000000018005838D: test    edi, edi
 * 000000018005838F: js      loc_180190E0C
 * 0000000180058395: mov     ebx, eax
 * 0000000180058397: mov     [rsp+0A60h+var_A18], rax
 * 000000018005839C: mov     r15d, eax
 * 000000018005839F: mov     r13d, eax
 * 00000001800583A2: mov     [rbp+960h+var_2E8], rax
 * 00000001800583A9: mov     r12d, eax
 * 00000001800583AC: mov     [rbp+960h+var_9D8], rax
 * 00000001800583B0: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001800583B4: mov     [rbp+960h+var_9A8], rax
 * 00000001800583B8: mov     dword ptr [rbp+960h+var_6A8], eax
 * 00000001800583BE: mov     [rbp+960h+var_9B0], rax
 * 00000001800583C2: mov     [rbp+960h+var_998], rax
 * 00000001800583C6: mov     [rbp+960h+var_864], eax
 * 00000001800583CC: mov     [rbp+960h+var_488], rax
 * 00000001800583D3: rdtsc
 * 00000001800583D5: shl     rdx, 20h
 * 00000001800583D9: or      rax, rdx
 * 00000001800583DC: mov     [rbp+960h+var_488], rax
 * 00000001800583E3: mov     [rbp+960h+var_75C], 8
 * 00000001800583ED: mov     edx, dword ptr [rbp+960h+var_134]
 * 00000001800583F3: lea     r8, [rbp+960h+var_75C]
 * 00000001800583FA: lea     ecx, [r13+8]
 * 00000001800583FE: call    RtlUIntAdd
 * 0000000180058403: mov     edi, eax
 * 0000000180058405: xor     eax, eax
 * 0000000180058407: test    edi, edi
 * 0000000180058409: js      loc_1800584DE
 * 000000018005840F: mov     eax, [rbp+960h+var_75C]
 * 0000000180058415: add     rax, 7
 * 0000000180058419: and     eax, 0FFFFFFF8h
 * 000000018005841C: cmp     eax, [rbp+960h+var_75C]
 * 0000000180058422: jb      loc_18019108B
 * 0000000180058428: mov     [rbp+960h+var_75C], eax
 * 000000018005842E: mov     ebx, eax
 * 0000000180058430: call    cs:__imp_GetProcessHeap
 * 0000000180058436: mov     r8d, ebx; dwBytes
 * 0000000180058439: lea     edx, [r13+8]; dwFlags
 * 000000018005843D: mov     rcx, rax; hHeap
 * 0000000180058440: call    cs:__imp_HeapAlloc
 * 0000000180058446: mov     rbx, rax
 * 0000000180058449: xor     eax, eax
 * 000000018005844B: test    rbx, rbx
 * 000000018005844E: jz      loc_180191095
 * 0000000180058454: mov     eax, [rbp+960h+var_138]
 * 000000018005845A: lea     r8, [rsp+0A60h+var_A30]
 * 000000018005845F: mov     rdx, rsi
 * 0000000180058462: mov     [rbx], eax
 * 0000000180058464: mov     rcx, rbx
 * 0000000180058467: mov     [rsp+0A60h+var_A30], rbx
 * 000000018005846C: call    RtlULongLongAdd
 * 0000000180058471: mov     edi, eax
 * 0000000180058473: test    eax, eax
 * 0000000180058475: js      short loc_1800584CE
 * 0000000180058477: mov     rcx, [rsp+0A60h+var_A30]
 * 000000018005847C: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180058481: mov     eax, dword ptr [rbp+960h+var_134]
 * 0000000180058487: mov     [rcx], eax
 * 0000000180058489: call    RtlULongLongAdd
 * 000000018005848E: mov     edi, eax
 * 0000000180058490: test    eax, eax
 * 0000000180058492: js      short loc_1800584CE
 * 0000000180058494: mov     ecx, [rbp+960h+var_75C]
 * 000000018005849A: mov     rax, [rbp+960h+var_488]
 * 00000001800584A1: mov     [rcx+rbx-8], rax
 * 00000001800584A6: mov     r8d, dword ptr [rbp+960h+var_134]; Size
 * 00000001800584AD: mov     rdx, [rbp+960h+var_134+4]; Src
 * 00000001800584B4: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 00000001800584B9: call    memcpy_0
 * 00000001800584BE: mov     r15d, [rbp+960h+var_75C]
 * 00000001800584C5: xor     eax, eax
 * 00000001800584C7: mov     [rsp+0A60h+var_A18], rbx
 * 00000001800584CC: mov     ebx, eax
 * 00000001800584CE: test    rbx, rbx
 * 00000001800584D1: jnz     loc_1801910A2
 * 00000001800584D7: mov     rbx, [rsp+0A60h+var_A18]
 * 00000001800584DC: xor     eax, eax
 * 00000001800584DE: or      edi, 10000000h
 * 00000001800584E4: jl      loc_1800599A7
 * 00000001800584EA: mov     [rbp+960h+var_1D8], rax
 * 00000001800584F1: mov     r14, rax
 * 00000001800584F4: mov     [rbp+960h+var_478], rax
 * 00000001800584FB: mov     [rbp+960h+var_2D8], rax
 * 0000000180058502: mov     [rbp+960h+var_468], rax
 * 0000000180058509: mov     [rbp+960h+var_250], rax
 * 0000000180058510: mov     [rbp+960h+var_458], rax
 * 0000000180058517: mov     [rsp+0A60h+var_A30], rax
 * 000000018005851C: test    rbx, rbx
 * 000000018005851F: jz      loc_1801910BC
 * 0000000180058525: mov     [rsp+0A60h+var_A20], r15
 * 000000018005852A: test    r15, r15
 * 000000018005852D: jz      loc_18019123A
 * 0000000180058533: lea     rcx, [r15+8]; this
 * 0000000180058537: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018005853C: mov     r13, rax
 * 000000018005853F: mov     [rsp+0A60h+var_A08], rax
 * 0000000180058544: xor     eax, eax
 * 0000000180058546: test    r13, r13
 * 0000000180058549: jz      loc_18019123A
 * 000000018005854F: xor     r11d, r11d
 * 0000000180058552: mov     ecx, r11d
 * 0000000180058555: test    r15, r15
 * 0000000180058558: jz      short loc_180058565
 * 000000018005855A: xor     al, [rcx+rbx]
 * 000000018005855D: inc     rcx
 * 0000000180058560: cmp     rcx, r15
 * 0000000180058563: jb      short loc_18005855A
 * 0000000180058565: or      edi, 0FFFFFFFFh
 * 0000000180058568: mov     dword ptr [rsp+0A60h+pcchLength], r11d; SecuritySet
 * 000000018005856D: mov     r9, rbx
 * 0000000180058570: mov     [rbp+960h+var_6E4], edi
 * 0000000180058576: mov     r8, r15
 * 0000000180058579: mov     [rsp+0A60h+var_A28], r11d
 * 000000018005857E: mov     ebx, r11d
 * 0000000180058581: mov     r10, r13
 * 0000000180058584: mov     [rbp+960h+var_85C], ebx
 * 000000018005858A: and     r8d, 7
 * 000000018005858E: jnz     loc_1801910C6
 * 0000000180058594: mov     r12, r15
 * 0000000180058597: shr     r12, 3
 * 000000018005859B: test    r12, r12
 * 000000018005859E: jz      loc_180058904
 * 00000001800585A4: mov     esi, dword ptr [rsp+0A60h+pcchLength]
 * 00000001800585A8: lea     r13, [r10+7]
 * 00000001800585AC: mov     r14d, [rsp+0A60h+var_A28]
 * 00000001800585B1: lea     r15, [r9+2]
 * 00000001800585B5: movzx   ecx, byte ptr [r15-1]
 * 00000001800585BA: mov     r9d, 8A6Ah
 * 00000001800585C0: movzx   r11d, byte ptr [r15-2]
 * 00000001800585C5: movzx   r10d, byte ptr [r15+2]
 * 00000001800585CA: shl     r11d, 8
 * 00000001800585CE: or      r11d, ecx
 * 00000001800585D1: shl     r10d, 8
 * 00000001800585D5: movzx   ecx, byte ptr [r15]
 * 00000001800585D9: lea     r15, [r15+8]
 * 00000001800585DD: shl     r11d, 8
 * 00000001800585E1: or      r11d, ecx
 * 00000001800585E4: movzx   ecx, byte ptr [r15-7]
 * 00000001800585E9: shl     r11d, 8
 * 00000001800585ED: or      r11d, ecx
 * 00000001800585F0: movzx   ecx, byte ptr [r15-5]
 * 00000001800585F5: or      r10d, ecx
 * 00000001800585F8: movzx   ecx, byte ptr [r15-4]
 * 00000001800585FD: shl     r10d, 8
 * 0000000180058601: or      r10d, ecx
 * 0000000180058604: movzx   ecx, byte ptr [r15-3]
 * 0000000180058609: shl     r10d, 8
 * 000000018005860D: or      r10d, ecx
 * 0000000180058610: mov     ecx, 8A6A6C1Ch
 * 0000000180058615: xor     edi, r10d
 * 0000000180058618: sub     ecx, edi
 * 000000018005861A: rol     ecx, 0Bh
 * 000000018005861D: imul    edx, ecx, 479Dh
 * 0000000180058623: mov     ecx, edi
 * 0000000180058625: ror     ecx, 5
 * 0000000180058628: add     edx, ecx
 * 000000018005862A: xor     edx, r11d
 * 000000018005862D: xor     ebx, edx
 * 000000018005862F: mov     ecx, ebx
 * 0000000180058631: mov     r8d, ebx
 * 0000000180058634: xor     ecx, 479Dh
 * 000000018005863A: ror     r8d, 1
 * 000000018005863D: imul    edx, ecx, 0B7FAh
 * 0000000180058643: xor     r8d, edx
 * 0000000180058646: xor     edi, r8d
 * 0000000180058649: mov     r8d, 0B7FA479Dh
 * 000000018005864F: mov     ecx, edi
 * 0000000180058651: xor     ecx, r9d
 * 0000000180058654: rol     ecx, 2
 * 0000000180058657: imul    edx, ecx, 6C1Ch
 * 000000018005865D: mov     ecx, edi
 * 000000018005865F: ror     ecx, 1
 * 0000000180058661: xor     edx, ecx
 * 0000000180058663: xor     ebx, edx
 * 0000000180058665: mov     ecx, ebx
 * 0000000180058667: xor     ecx, r8d
 * 000000018005866A: rol     ecx, 5
 * 000000018005866D: imul    edx, ecx, 8A6Ah
 * 0000000180058673: mov     ecx, ebx
 * 0000000180058675: shr     ecx, 8
 * 0000000180058678: sub     edx, ecx
 * 000000018005867A: xor     edi, edx
 * 000000018005867C: mov     ecx, edi
 * 000000018005867E: xor     ecx, r9d
 * 0000000180058681: imul    edx, ecx, 479Dh
 * 0000000180058687: mov     ecx, edi
 * 0000000180058689: shr     ecx, 1
 * 000000018005868B: xor     edx, ecx
 * 000000018005868D: xor     ebx, edx
 * 000000018005868F: lea     ecx, [rbx-479Dh]
 * 0000000180058695: rol     ecx, 5
 * 0000000180058698: imul    edx, ecx, 0B7FAh
 * 000000018005869E: mov     ecx, ebx
 * 00000001800586A0: shr     ecx, 2
 * 00000001800586A3: xor     edx, ecx
 * 00000001800586A5: xor     edi, edx
 * 00000001800586A7: mov     ecx, edi
 * 00000001800586A9: xor     ecx, 0B7FAh
 * 00000001800586AF: rol     ecx, 1
 * 00000001800586B1: imul    edx, ecx, 6C1Ch
 * 00000001800586B7: mov     ecx, edi
 * 00000001800586B9: rol     ecx, 0Eh
 * 00000001800586BC: add     edx, ecx
 * 00000001800586BE: xor     ebx, edx
 * 00000001800586C0: lea     r9d, [rbx-8A6Ah]
 * 00000001800586C7: xor     r9d, edi
 * 00000001800586CA: xor     r9d, r8d
 * 00000001800586CD: mov     ecx, r9d
 * 00000001800586D0: mov     edi, 479Dh
 * 00000001800586D5: ror     ecx, 8
 * 00000001800586D8: sub     ecx, edi
 * 00000001800586DA: imul    ecx, 0B7FAh
 * 00000001800586E0: xor     ebx, ecx
 * 00000001800586E2: mov     ecx, r8d
 * 00000001800586E5: xor     r9d, ebx
 * 00000001800586E8: xor     r9d, 3D902B81h
 * 00000001800586EF: sub     ecx, r9d
 * 00000001800586F2: ror     ecx, 4
 * 00000001800586F5: imul    edx, ecx, 6C1Ch
 * 00000001800586FB: mov     ecx, r9d
 * 00000001800586FE: ror     ecx, 9
 * 0000000180058701: xor     edx, ecx
 * 0000000180058703: xor     ebx, edx
 * 0000000180058705: mov     ecx, ebx
 * 0000000180058707: xor     ecx, edi
 * 0000000180058709: mov     edi, 0B7FAh
 * 000000018005870E: rol     ecx, 6
 * 0000000180058711: imul    edx, ecx, 8A6Ah
 * 0000000180058717: mov     ecx, ebx
 * 0000000180058719: shr     ecx, 0Dh
 * 000000018005871C: add     edx, ecx
 * 000000018005871E: xor     r9d, edx
 * 0000000180058721: lea     ecx, [r9+75954C47h]
 * 0000000180058728: xor     ebx, ecx
 * 000000018005872A: lea     ecx, [r9-6C1Ch]
 * 0000000180058731: rol     ecx, 3
 * 0000000180058734: imul    edx, ecx, 479Dh
 * 000000018005873A: mov     ecx, r9d
 * 000000018005873D: shr     ecx, 0Fh
 * 0000000180058740: xor     edx, ecx
 * 0000000180058742: xor     ebx, edx
 * 0000000180058744: lea     ecx, [rbx-6C1Ch]
 * 000000018005874A: imul    edx, ecx, 0B7FAh
 * 0000000180058750: mov     ecx, ebx
 * 0000000180058752: shr     ecx, 0Dh
 * 0000000180058755: sub     edx, ecx
 * 0000000180058757: mov     ecx, r8d
 * 000000018005875A: xor     r9d, edx
 * 000000018005875D: sub     ecx, r9d
 * 0000000180058760: ror     ecx, 9
 * 0000000180058763: imul    edx, ecx, 6C1Ch
 * 0000000180058769: mov     ecx, r9d
 * 000000018005876C: ror     ecx, 0Bh
 * 000000018005876F: xor     edx, ecx
 * 0000000180058771: xor     ebx, edx
 * 0000000180058773: lea     ecx, [rbx+48052DF9h]
 * 0000000180058779: xor     r9d, ecx
 * 000000018005877C: mov     ecx, r9d
 * 000000018005877F: mov     r8d, r9d
 * 0000000180058782: xor     ecx, edi
 * 0000000180058784: ror     r8d, 7
 * 0000000180058788: imul    edx, ecx, 479Dh
 * 000000018005878E: sub     edx, r8d
 * 0000000180058791: xor     ebx, edx
 * 0000000180058793: mov     ecx, ebx
 * 0000000180058795: xor     ecx, 8A6Ah
 * 000000018005879B: rol     ecx, 4
 * 000000018005879E: imul    edx, ecx, 0B7FAh
 * 00000001800587A4: mov     ecx, ebx
 * 00000001800587A6: ror     ecx, 10h
 * 00000001800587A9: sub     edx, ecx
 * 00000001800587AB: mov     ecx, 0B7FA479Dh
 * 00000001800587B0: xor     r9d, edx
 * 00000001800587B3: sub     ecx, r9d
 * 00000001800587B6: ror     ecx, 0Ah
 * 00000001800587B9: imul    edx, ecx, 6C1Ch
 * 00000001800587BF: mov     ecx, r9d
 * 00000001800587C2: ror     ecx, 4
 * 00000001800587C5: add     edx, ecx
 * 00000001800587C7: xor     ebx, edx
 * 00000001800587C9: lea     ecx, [rbx+4805B863h]
 * 00000001800587CF: ror     ecx, 4
 * 00000001800587D2: imul    edx, ecx, 8A6Ah
 * 00000001800587D8: mov     ecx, ebx
 * 00000001800587DA: ror     ecx, 9
 * 00000001800587DD: xor     edx, ecx
 * 00000001800587DF: xor     r9d, edx
 * 00000001800587E2: mov     ecx, r9d
 * 00000001800587E5: xor     ecx, 8A6A6C1Ch
 * 00000001800587EB: rol     ecx, 8
 * 00000001800587EE: imul    edx, ecx, 479Dh
 * 00000001800587F4: mov     ecx, r9d
 * 00000001800587F7: rol     ecx, 2
 * 00000001800587FA: sub     edx, ecx
 * 00000001800587FC: mov     ecx, 8A6A6C1Ch
 * 0000000180058801: xor     ebx, edx
 * 0000000180058803: sub     ecx, ebx
 * 0000000180058805: ror     ecx, 0Bh
 * 0000000180058808: imul    edx, ecx, 0B7FAh
 * 000000018005880E: mov     ecx, ebx
 * 0000000180058810: ror     ecx, 0Ch
 * 0000000180058813: sub     edx, ecx
 * 0000000180058815: xor     r9d, edx
 * 0000000180058818: mov     ecx, r9d
 * 000000018005881B: xor     ecx, edi
 * 000000018005881D: imul    edx, ecx, 6C1Ch
 * 0000000180058823: mov     ecx, r9d
 * 0000000180058826: shr     ecx, 8
 * 0000000180058829: xor     edx, ecx
 * 000000018005882B: xor     ebx, edx
 * 000000018005882D: xor     r9d, ebx
 * 0000000180058830: xor     ebx, r14d
 * 0000000180058833: mov     [rbp+960h+var_85C], ebx
 * 0000000180058839: xor     r9d, 3D902B81h
 * 0000000180058840: xor     r9d, esi
 * 0000000180058843: mov     r14d, r11d
 * 0000000180058846: mov     [rbp+960h+var_6E4], r9d
 * 000000018005884D: mov     esi, r10d
 * 0000000180058850: mov     [r13-4], bl
 * 0000000180058854: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 000000018005885A: ror     [rbp+960h+var_85C], 8
 * 0000000180058861: mov     [r13+0], cl
 * 0000000180058865: lea     r13, [r13+8]
 * 0000000180058869: ror     [rbp+960h+var_6E4], 8
 * 0000000180058870: mov     cl, byte ptr [rbp+960h+var_85C]
 * 0000000180058876: mov     [r13-0Dh], cl
 * 000000018005887A: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 0000000180058880: ror     [rbp+960h+var_85C], 8
 * 0000000180058887: mov     [r13-9], cl
 * 000000018005888B: ror     [rbp+960h+var_6E4], 8
 * 0000000180058892: mov     cl, byte ptr [rbp+960h+var_85C]
 * 0000000180058898: mov     [r13-0Eh], cl
 * 000000018005889C: ror     [rbp+960h+var_85C], 8
 * 00000001800588A3: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 00000001800588A9: mov     [r13-0Ah], cl
 * 00000001800588AD: ror     [rbp+960h+var_6E4], 8
 * 00000001800588B4: mov     cl, byte ptr [rbp+960h+var_85C]
 * 00000001800588BA: mov     [r13-0Fh], cl
 * 00000001800588BE: mov     cl, byte ptr [rbp+960h+var_6E4]
 * 00000001800588C4: mov     [r13-0Bh], cl
 * 00000001800588C8: mov     ebx, [rbp+960h+var_85C]
 * 00000001800588CE: mov     edi, [rbp+960h+var_6E4]
 * 00000001800588D4: ror     ebx, 8
 * 00000001800588D7: ror     edi, 8
 * 00000001800588DA: mov     [rbp+960h+var_85C], ebx
 * 00000001800588E0: mov     [rbp+960h+var_6E4], edi
 * 00000001800588E6: sub     r12, 1
 * 00000001800588EA: jnz     loc_1800585B5
 * 00000001800588F0: mov     r14, [rsp+0A60h+var_A30]
 * 00000001800588F5: lea     esi, [r12+4]
 * 00000001800588FA: mov     r15, [rsp+0A60h+var_A20]
 * 00000001800588FF: mov     r13, [rsp+0A60h+var_A08]
 * 0000000180058904: movzx   ecx, al
 * 0000000180058907: lea     rdi, [r15+8]
 * 000000018005890B: mov     [r13+r15+0], rcx
 * 0000000180058910: mov     [rbp+960h+var_250], r13
 * 0000000180058917: mov     [rbp+960h+var_458], rdi
 * 000000018005891E: lea     rax, qword_180713770
 * 0000000180058925: mov     r12d, 8
 * 000000018005892B: mov     [rbp+960h+var_1D8], rax
 * 0000000180058932: mov     [rbp+960h+var_478], r12
 * 0000000180058939: lea     r15, xmmword_1807136D0
 * 0000000180058940: mov     [rbp+960h+var_468], 0A0h
 * 000000018005894B: mov     [rbp+960h+var_2D8], r15
 * 0000000180058952: call    cs:__imp_GetProcessHeap
 * 0000000180058958: lea     r8d, [r12+28h]; dwBytes
 * 000000018005895D: mov     edx, r12d; dwFlags
 * 0000000180058960: mov     rcx, rax; hHeap
 * 0000000180058963: call    cs:__imp_HeapAlloc
 * 0000000180058969: mov     rbx, rax
 * 000000018005896C: xor     eax, eax
 * 000000018005896E: test    rbx, rbx
 * 0000000180058971: jz      loc_1801911A3
 * 0000000180058977: mov     [rbx], edi
 * 0000000180058979: mov     edi, edi
 * 000000018005897B: call    cs:__imp_GetProcessHeap
 * 0000000180058981: mov     r8d, edi; dwBytes
 * 0000000180058984: mov     edx, r12d; dwFlags
 * 0000000180058987: mov     rcx, rax; hHeap
 * 000000018005898A: call    cs:__imp_HeapAlloc
 * 0000000180058990: test    rax, rax
 * 0000000180058993: jz      loc_1801911AD
 * 0000000180058999: mov     [rbx+8], rax
 * 000000018005899D: mov     r8d, edi; Size
 * 00000001800589A0: mov     rdx, r13; Src
 * 00000001800589A3: mov     rcx, rax; void *
 * 00000001800589A6: call    memcpy_0
 * 00000001800589AB: mov     edi, 0A0h
 * 00000001800589B0: mov     [rbx+10h], edi
 * 00000001800589B3: call    cs:__imp_GetProcessHeap
 * 00000001800589B9: mov     r8d, edi; dwBytes
 * 00000001800589BC: mov     edx, r12d; dwFlags
 * 00000001800589BF: mov     rcx, rax; hHeap
 * 00000001800589C2: call    cs:__imp_HeapAlloc
 * 00000001800589C8: mov     rcx, rax
 * 00000001800589CB: test    rax, rax
 * 00000001800589CE: jz      loc_1801911AD
 * 00000001800589D4: mov     [rbx+18h], rax
 * 00000001800589D8: movups  xmm0, xmmword ptr [r15]
 * 00000001800589DC: lea     edx, [rdi-20h]
 * 00000001800589DF: movups  xmmword ptr [rax], xmm0
 * 00000001800589E2: movups  xmm1, xmmword ptr [r15+10h]
 * 00000001800589E7: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800589EB: movups  xmm0, xmmword ptr [r15+20h]
 * 00000001800589F0: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800589F4: movups  xmm1, xmmword ptr [r15+30h]
 * 00000001800589F9: movups  xmmword ptr [rax+30h], xmm1
 * 00000001800589FD: movups  xmm0, xmmword ptr [r15+40h]
 * 0000000180058A02: movups  xmmword ptr [rax+40h], xmm0
 * 0000000180058A06: movups  xmm1, xmmword ptr [r15+50h]
 * 0000000180058A0B: movups  xmmword ptr [rax+50h], xmm1
 * 0000000180058A0F: movups  xmm0, xmmword ptr [r15+60h]
 * 0000000180058A14: movups  xmmword ptr [rax+60h], xmm0
 * 0000000180058A18: movups  xmm1, xmmword ptr [r15+70h]
 * 0000000180058A1D: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 0000000180058A22: movups  xmm0, xmmword ptr [r15+rdx]
 * 0000000180058A27: movups  xmmword ptr [rax+rdx], xmm0
 * 0000000180058A2B: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 0000000180058A31: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 0000000180058A36: mov     [rbx+20h], r12d
 * 0000000180058A3A: call    cs:__imp_GetProcessHeap
 * 0000000180058A40: mov     r8d, r12d; dwBytes
 * 0000000180058A43: mov     edx, r12d; dwFlags
 * 0000000180058A46: mov     rcx, rax; hHeap
 * 0000000180058A49: call    cs:__imp_HeapAlloc
 * 0000000180058A4F: xor     ecx, ecx
 * 0000000180058A51: test    rax, rax
 * 0000000180058A54: jz      loc_1801911AD
 * 0000000180058A5A: mov     [rbx+28h], rax
 * 0000000180058A5E: movsd   xmm0, cs:qword_180713770
 * 0000000180058A66: mov     r14, rbx
 * 0000000180058A69: movsd   qword ptr [rax], xmm0
 * 0000000180058A6D: mov     edi, ecx
 * 0000000180058A6F: xor     eax, eax
 * 0000000180058A71: mov     ebx, eax
 * 0000000180058A73: test    rbx, rbx
 * 0000000180058A76: jnz     loc_1801911B7
 * 0000000180058A7C: xor     eax, eax
 * 0000000180058A7E: mov     r12d, dword ptr [rsp+0A60h+var_A38]
 * 0000000180058A83: test    edi, edi
 * 0000000180058A85: js      short loc_180058A91
 * 0000000180058A87: mov     [rbp+960h+var_2E8], r14
 * 0000000180058A8E: mov     r14, rax
 * 0000000180058A91: mov     rbx, [rbp+960h+var_250]
 * 0000000180058A98: test    rbx, rbx
 * 0000000180058A9B: jz      short loc_180058ABA
 * 0000000180058A9D: call    cs:__imp_GetProcessHeap
 * 0000000180058AA3: mov     r8, rbx; lpMem
 * 0000000180058AA6: xor     edx, edx; dwFlags
 * 0000000180058AA8: mov     rcx, rax; hHeap
 * 0000000180058AAB: call    cs:__imp_HeapFree
 * 0000000180058AB1: xor     eax, eax
 * 0000000180058AB3: mov     [rbp+960h+var_250], rax
 * 0000000180058ABA: test    r14, r14
 * 0000000180058ABD: jnz     loc_180191244
 * 0000000180058AC3: mov     r13, [rbp+960h+var_9D8]
 * 0000000180058AC7: or      edi, 10000000h
 * 0000000180058ACD: jl      loc_1800599A7
 * 0000000180058AD3: mov     r14, [rbp+960h+var_2E8]
 * 0000000180058ADA: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180058ADF: mov     ecx, esi
 * 0000000180058AE1: mov     dword ptr [rsp+0A60h+var_A38], esi
 * 0000000180058AE5: mov     edx, [r14]
 * 0000000180058AE8: call    RtlUIntAdd
 * 0000000180058AED: mov     edi, eax
 * 0000000180058AEF: test    eax, eax
 * 0000000180058AF1: js      loc_1801912C7
 * 0000000180058AF7: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180058AFB: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180058B00: mov     edx, esi
 * 0000000180058B02: call    RtlUIntAdd
 * 0000000180058B07: mov     edi, eax
 * 0000000180058B09: test    eax, eax
 * 0000000180058B0B: js      loc_1801912C7
 * 0000000180058B11: mov     edx, [r14+10h]
 * 0000000180058B15: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180058B1A: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180058B1E: call    RtlUIntAdd
 * 0000000180058B23: mov     edi, eax
 * 0000000180058B25: test    eax, eax
 * 0000000180058B27: js      loc_1801912C7
 * 0000000180058B2D: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180058B31: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180058B36: mov     edx, esi
 * 0000000180058B38: call    RtlUIntAdd
 * 0000000180058B3D: mov     edi, eax
 * 0000000180058B3F: test    eax, eax
 * 0000000180058B41: js      loc_1801912C7
 * 0000000180058B47: mov     edx, [r14+20h]
 * 0000000180058B4B: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180058B50: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180058B54: call    RtlUIntAdd
 * 0000000180058B59: mov     edi, eax
 * 0000000180058B5B: mov     eax, [rbp+960h+var_854]
 * 0000000180058B61: test    edi, edi
 * 0000000180058B63: cmovns  eax, dword ptr [rsp+0A60h+var_A38]
 * 0000000180058B68: mov     [rbp+960h+var_854], eax
 * 0000000180058B6E: test    edi, edi
 * 0000000180058B70: js      loc_180058C9F
 * 0000000180058B76: mov     ebx, eax
 * 0000000180058B78: call    cs:__imp_GetProcessHeap
 * 0000000180058B7E: mov     r8d, ebx; dwBytes
 * 0000000180058B81: mov     edx, 8; dwFlags
 * 0000000180058B86: mov     rcx, rax; hHeap
 * 0000000180058B89: call    cs:__imp_HeapAlloc
 * 0000000180058B8F: mov     rbx, rax
 * 0000000180058B92: xor     eax, eax
 * 0000000180058B94: test    rbx, rbx
 * 0000000180058B97: jz      loc_1801912D2
 * 0000000180058B9D: mov     eax, [r14]
 * 0000000180058BA0: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180058BA5: mov     rdx, rsi
 * 0000000180058BA8: mov     [rbx], eax
 * 0000000180058BAA: mov     rcx, rbx
 * 0000000180058BAD: mov     [rsp+0A60h+var_A30], rbx
 * 0000000180058BB2: call    RtlULongLongAdd
 * 0000000180058BB7: mov     edi, eax
 * 0000000180058BB9: test    eax, eax
 * 0000000180058BBB: js      loc_180058C96
 * 0000000180058BC1: mov     r8d, [r14]; Size
 * 0000000180058BC4: mov     rdx, [r14+8]; Src
 * 0000000180058BC8: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 0000000180058BCD: call    memcpy_0
 * 0000000180058BD2: mov     edx, [r14]
 * 0000000180058BD5: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180058BDA: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180058BDF: call    RtlULongLongAdd
 * 0000000180058BE4: mov     edi, eax
 * 0000000180058BE6: test    eax, eax
 * 0000000180058BE8: js      loc_180058C96
 * 0000000180058BEE: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180058BF3: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180058BF8: mov     eax, [r14+10h]
 * 0000000180058BFC: mov     rdx, rsi
 * 0000000180058BFF: mov     [rcx], eax
 * 0000000180058C01: call    RtlULongLongAdd
 * 0000000180058C06: mov     edi, eax
 * 0000000180058C08: test    eax, eax
 * 0000000180058C0A: js      loc_180058C96
 * 0000000180058C10: mov     r8d, [r14+10h]; Size
 * 0000000180058C14: mov     rdx, [r14+18h]; Src
 * 0000000180058C18: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 0000000180058C1D: call    memcpy_0
 * 0000000180058C22: mov     edx, [r14+10h]
 * 0000000180058C26: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180058C2B: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180058C30: call    RtlULongLongAdd
 * 0000000180058C35: mov     edi, eax
 * 0000000180058C37: test    eax, eax
 * 0000000180058C39: js      short loc_180058C96
 * 0000000180058C3B: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180058C40: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180058C45: mov     eax, [r14+20h]
 * 0000000180058C49: mov     rdx, rsi
 * 0000000180058C4C: mov     [rcx], eax
 * 0000000180058C4E: call    RtlULongLongAdd
 * 0000000180058C53: mov     edi, eax
 * 0000000180058C55: test    eax, eax
 * 0000000180058C57: js      short loc_180058C96
 * 0000000180058C59: mov     r8d, [r14+20h]; Size
 * 0000000180058C5D: mov     rdx, [r14+28h]; Src
 * 0000000180058C61: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 0000000180058C66: call    memcpy_0
 * 0000000180058C6B: mov     edx, [r14+20h]
 * 0000000180058C6F: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180058C74: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180058C79: call    RtlULongLongAdd
 * 0000000180058C7E: mov     edi, eax
 * 0000000180058C80: xor     eax, eax
 * 0000000180058C82: test    edi, edi
 * 0000000180058C84: js      short loc_180058C96
 * 0000000180058C86: mov     r12d, [rbp+960h+var_854]
 * 0000000180058C8D: mov     r13, rbx
 * 0000000180058C90: mov     [rbp+960h+var_9D8], rbx
 * 0000000180058C94: mov     ebx, eax
 * 0000000180058C96: test    rbx, rbx
 * 0000000180058C99: jnz     loc_1801912DC
 * 0000000180058C9F: xor     eax, eax
 * 0000000180058CA1: or      edi, 10000000h
 * 0000000180058CA7: jl      loc_1800599A7
 * 0000000180058CAD: mov     [rbp+960h+var_2C8], rax
 * 0000000180058CB4: mov     r11d, eax
 * 0000000180058CB7: mov     [rbp+960h+var_754], eax
 * 0000000180058CBD: mov     ebx, eax
 * 0000000180058CBF: mov     [rbp+960h+var_448], rax
 * 0000000180058CC6: mov     [rbp+960h+var_84C], eax
 * 0000000180058CCC: mov     dword ptr [rbp+960h+var_684+4], 8
 * 0000000180058CD6: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180058CDC: lea     r8, [rbp+960h+var_684+4]
 * 0000000180058CE3: mov     ecx, 8
 * 0000000180058CE8: call    RtlUIntAdd
 * 0000000180058CED: mov     edi, eax
 * 0000000180058CEF: or      edi, 10000000h
 * 0000000180058CF5: jl      loc_180058F7C
 * 0000000180058CFB: mov     eax, dword ptr [rbp+960h+var_684+4]
 * 0000000180058D01: add     rax, 7
 * 0000000180058D05: and     eax, 0FFFFFFF8h
 * 0000000180058D08: cmp     eax, dword ptr [rbp+960h+var_684+4]
 * 0000000180058D0E: jb      loc_1801912F6
 * 0000000180058D14: mov     [rbp+960h+var_74C], eax
 * 0000000180058D1A: mov     edx, ecx
 * 0000000180058D1C: lea     r8, [rbp+960h+var_74C]
 * 0000000180058D23: mov     ecx, eax
 * 0000000180058D25: call    RtlUIntAdd
 * 0000000180058D2A: mov     r9d, [rbp+960h+var_844]
 * 0000000180058D31: mov     edi, eax
 * 0000000180058D33: xor     eax, eax
 * 0000000180058D35: test    edi, edi
 * 0000000180058D37: cmovns  r9d, [rbp+960h+var_74C]
 * 0000000180058D3F: mov     [rbp+960h+var_844], r9d
 * 0000000180058D46: test    edi, edi
 * 0000000180058D48: js      loc_1800599A9
 * 0000000180058D4E: cmp     [rbp+960h+var_134+4], rax
 * 0000000180058D55: jz      loc_180191309
 * 0000000180058D5B: cmp     [rbp+960h+var_138], 1
 * 0000000180058D62: jbe     loc_180191309
 * 0000000180058D68: mov     rcx, [rbp+960h+var_134+4]
 * 0000000180058D6F: mov     r10d, eax
 * 0000000180058D72: mov     [rbp+960h+dwBytes], rcx
 * 0000000180058D79: mov     r14d, [rcx]
 * 0000000180058D7C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058D83: mov     rdx, rsi
 * 0000000180058D86: call    RtlULongLongAdd
 * 0000000180058D8B: mov     edi, eax
 * 0000000180058D8D: xor     eax, eax
 * 0000000180058D8F: test    edi, edi
 * 0000000180058D91: js      loc_180058F7C
 * 0000000180058D97: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180058D9E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058DA5: mov     edx, r14d
 * 0000000180058DA8: call    RtlULongLongAdd
 * 0000000180058DAD: mov     edi, eax
 * 0000000180058DAF: xor     eax, eax
 * 0000000180058DB1: test    edi, edi
 * 0000000180058DB3: js      loc_180058F7C
 * 0000000180058DB9: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180058DC0: inc     r10d
 * 0000000180058DC3: cmp     r10d, 1
 * 0000000180058DC7: jb      short loc_180058D79
 * 0000000180058DC9: mov     r10d, [rcx]
 * 0000000180058DCC: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058DD3: mov     rdx, rsi
 * 0000000180058DD6: call    RtlULongLongAdd
 * 0000000180058DDB: mov     edi, eax
 * 0000000180058DDD: xor     eax, eax
 * 0000000180058DDF: test    edi, edi
 * 0000000180058DE1: js      loc_180058F7C
 * 0000000180058DE7: mov     rax, [rbp+960h+dwBytes]
 * 0000000180058DEE: xor     ecx, ecx
 * 0000000180058DF0: test    r10d, r10d
 * 0000000180058DF3: mov     [rbp+960h+var_754], r10d
 * 0000000180058DFA: mov     r11d, r10d
 * 0000000180058DFD: cmovz   rax, rcx
 * 0000000180058E01: mov     [rbp+960h+var_2C8], rax
 * 0000000180058E08: xor     eax, eax
 * 0000000180058E0A: test    edi, edi
 * 0000000180058E0C: js      loc_180058F7C
 * 0000000180058E12: cmp     [rbp+960h+var_138], 2
 * 0000000180058E19: jbe     loc_180191313
 * 0000000180058E1F: mov     rcx, [rbp+960h+var_134+4]
 * 0000000180058E26: mov     r10d, eax
 * 0000000180058E29: mov     [rbp+960h+dwBytes], rcx
 * 0000000180058E30: mov     r14d, [rcx]
 * 0000000180058E33: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058E3A: mov     rdx, rsi
 * 0000000180058E3D: call    RtlULongLongAdd
 * 0000000180058E42: mov     edi, eax
 * 0000000180058E44: test    eax, eax
 * 0000000180058E46: js      loc_180058F7C
 * 0000000180058E4C: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180058E53: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058E5A: mov     edx, r14d
 * 0000000180058E5D: call    RtlULongLongAdd
 * 0000000180058E62: mov     edi, eax
 * 0000000180058E64: test    eax, eax
 * 0000000180058E66: js      loc_180058F7C
 * 0000000180058E6C: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180058E73: inc     r10d
 * 0000000180058E76: cmp     r10d, 2
 * 0000000180058E7A: jb      short loc_180058E30
 * 0000000180058E7C: mov     r10d, [rcx]
 * 0000000180058E7F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058E86: mov     rdx, rsi
 * 0000000180058E89: call    RtlULongLongAdd
 * 0000000180058E8E: mov     edi, eax
 * 0000000180058E90: test    eax, eax
 * 0000000180058E92: js      loc_180058F7C
 * 0000000180058E98: mov     rax, [rbp+960h+dwBytes]
 * 0000000180058E9F: xor     ecx, ecx
 * 0000000180058EA1: test    r10d, r10d
 * 0000000180058EA4: mov     ebx, r10d
 * 0000000180058EA7: mov     [rbp+960h+var_84C], ebx
 * 0000000180058EAD: cmovz   rax, rcx
 * 0000000180058EB1: mov     [rbp+960h+var_448], rax
 * 0000000180058EB8: test    edi, edi
 * 0000000180058EBA: js      loc_180058F7C
 * 0000000180058EC0: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058EC7: mov     dword ptr [rbp+960h+dwBytes], esi
 * 0000000180058ECD: mov     edx, r9d
 * 0000000180058ED0: mov     ecx, esi
 * 0000000180058ED2: call    RtlUIntAdd
 * 0000000180058ED7: mov     edi, eax
 * 0000000180058ED9: test    eax, eax
 * 0000000180058EDB: js      loc_18019131D
 * 0000000180058EE1: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180058EE7: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058EEE: mov     edx, esi
 * 0000000180058EF0: call    RtlUIntAdd
 * 0000000180058EF5: mov     edi, eax
 * 0000000180058EF7: test    eax, eax
 * 0000000180058EF9: js      loc_18019131D
 * 0000000180058EFF: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180058F05: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058F0C: mov     edx, r11d
 * 0000000180058F0F: call    RtlUIntAdd
 * 0000000180058F14: mov     edi, eax
 * 0000000180058F16: test    eax, eax
 * 0000000180058F18: js      loc_18019131D
 * 0000000180058F1E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180058F24: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058F2B: mov     edx, esi
 * 0000000180058F2D: call    RtlUIntAdd
 * 0000000180058F32: mov     edi, eax
 * 0000000180058F34: test    eax, eax
 * 0000000180058F36: js      loc_18019131D
 * 0000000180058F3C: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180058F42: lea     r8, [rbp+960h+dwBytes]
 * 0000000180058F49: mov     edx, ebx
 * 0000000180058F4B: call    RtlUIntAdd
 * 0000000180058F50: mov     edi, eax
 * 0000000180058F52: mov     eax, [rbp+960h+var_83C]
 * 0000000180058F58: test    edi, edi
 * 0000000180058F5A: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180058F61: mov     [rbp+960h+var_83C], eax
 * 0000000180058F67: test    edi, edi
 * 0000000180058F69: js      short loc_180058F7C
 * 0000000180058F6B: cmp     eax, 400000h
 * 0000000180058F70: ja      loc_180191328
 * 0000000180058F76: mov     dword ptr [rbp+960h+var_6A8], eax
 * 0000000180058F7C: xor     eax, eax
 * 0000000180058F7E: test    edi, edi
 * 0000000180058F80: js      loc_1800599A9
 * 0000000180058F86: mov     ebx, dword ptr [rbp+960h+var_6A8]
 * 0000000180058F8C: mov     edi, eax
 * 0000000180058F8E: call    cs:__imp_GetProcessHeap
 * 0000000180058F94: mov     r8d, ebx; dwBytes
 * 0000000180058F97: mov     edx, 8; dwFlags
 * 0000000180058F9C: mov     rcx, rax; hHeap
 * 0000000180058F9F: call    cs:__imp_HeapAlloc
 * 0000000180058FA5: xor     edx, edx
 * 0000000180058FA7: test    rax, rax
 * 0000000180058FAA: jz      loc_180191332
 * 0000000180058FB0: mov     r15, rax
 * 0000000180058FB3: mov     [rbp+960h+var_9A8], rax
 * 0000000180058FB7: xor     eax, eax
 * 0000000180058FB9: or      edi, 10000000h
 * 0000000180058FBF: jl      loc_1800599A9
 * 0000000180058FC5: test    r13, r13
 * 0000000180058FC8: jz      loc_18019133F
 * 0000000180058FCE: test    r15, r15
 * 0000000180058FD1: jz      loc_18019133F
 * 0000000180058FD7: lea     r8, [rbp+960h+hModule]; phModule
 * 0000000180058FDE: lea     rdx, ModuleName; "ntdll.dll"
 * 0000000180058FE5: lea     ecx, [rax+1]; dwFlags
 * 0000000180058FE8: call    cs:__imp_GetModuleHandleExW
 * 0000000180058FEE: test    eax, eax
 * 0000000180058FF0: jz      loc_180191349
 * 0000000180058FF6: mov     rcx, [rbp+960h+hModule]; hModule
 * 0000000180058FFD: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 0000000180059004: call    cs:__imp_GetProcAddress
 * 000000018005900A: mov     rbx, rax
 * 000000018005900D: test    rax, rax
 * 0000000180059010: jz      loc_180191349
 * 0000000180059016: mov     eax, dword ptr [rbp+960h+var_6A8]
 * 000000018005901C: mov     rcx, rbx; pObjectName
 * 000000018005901F: mov     [rbp+960h+var_74], eax
 * 0000000180059025: xor     eax, eax
 * 0000000180059027: mov     [rbp+960h+var_70], eax
 * 000000018005902D: mov     [rbp+960h+var_88], r13
 * 0000000180059034: mov     [rbp+960h+var_78], r12d
 * 000000018005903B: mov     [rbp+960h+var_80], r15
 * 0000000180059042: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 0000000180059048: xor     r9d, r9d
 * 000000018005904B: lea     rdx, [rbp+960h+var_88]
 * 0000000180059052: lea     r8d, [r9+20h]
 * 0000000180059056: lea     ecx, [r8+66h]
 * 000000018005905A: call    rbx
 * 000000018005905C: mov     edx, dword ptr [rbp+960h+var_6A8]
 * 0000000180059062: mov     edi, eax
 * 0000000180059064: xor     eax, eax
 * 0000000180059066: or      edi, 10000000h
 * 000000018005906C: cmovns  edx, [rbp+960h+var_74]
 * 0000000180059073: mov     dword ptr [rbp+960h+var_6A8], edx
 * 0000000180059079: cmp     edi, 0D0000023h
 * 000000018005907F: jz      loc_18019137B
 * 0000000180059085: test    edi, edi
 * 0000000180059087: js      loc_1800599A7
 * 000000018005908D: mov     r14, rax
 * 0000000180059090: cmp     edx, esi
 * 0000000180059092: jb      loc_18019138B
 * 0000000180059098: mov     r13d, [r15]
 * 000000018005909B: lea     rcx, [r15+4]
 * 000000018005909F: cmp     rcx, r15
 * 00000001800590A2: jb      loc_1801914E8
 * 00000001800590A8: lea     eax, [rdx-4]
 * 00000001800590AB: cmp     eax, r13d
 * 00000001800590AE: jb      loc_180191395
 * 00000001800590B4: lea     r8, [rcx+r13]
 * 00000001800590B8: cmp     r8, rcx
 * 00000001800590BB: jb      loc_1801914DE
 * 00000001800590C1: lea     ecx, [r13+4]
 * 00000001800590C5: cmp     ecx, esi
 * 00000001800590C7: jb      loc_1801914DE
 * 00000001800590CD: mov     eax, edx
 * 00000001800590CF: sub     eax, ecx
 * 00000001800590D1: cmp     eax, esi
 * 00000001800590D3: jb      loc_180191395
 * 00000001800590D9: mov     r12d, [r8]
 * 00000001800590DC: lea     r9, [r8+4]
 * 00000001800590E0: mov     [rsp+0A60h+var_A30], r9
 * 00000001800590E5: cmp     r9, r8
 * 00000001800590E8: jb      loc_1801914DE
 * 00000001800590EE: lea     r8d, [rcx+4]
 * 00000001800590F2: cmp     r8d, ecx
 * 00000001800590F5: jb      loc_1801914DE
 * 00000001800590FB: mov     eax, edx
 * 00000001800590FD: sub     eax, r8d
 * 0000000180059100: cmp     eax, r12d
 * 0000000180059103: jb      loc_180191395
 * 0000000180059109: lea     rcx, [r9+r12]
 * 000000018005910D: cmp     rcx, r9
 * 0000000180059110: jb      loc_1801914DE
 * 0000000180059116: lea     r9d, [r12+r8]
 * 000000018005911A: cmp     r9d, r8d
 * 000000018005911D: jb      loc_1801914DE
 * 0000000180059123: mov     eax, edx
 * 0000000180059125: sub     eax, r9d
 * 0000000180059128: cmp     eax, esi
 * 000000018005912A: jb      loc_180191395
 * 0000000180059130: mov     r15d, [rcx]
 * 0000000180059133: lea     rax, [rcx+4]
 * 0000000180059137: mov     [rsp+0A60h+var_A08], rax
 * 000000018005913C: cmp     rax, rcx
 * 000000018005913F: jb      loc_1801914DE
 * 0000000180059145: lea     ecx, [r9+4]
 * 0000000180059149: cmp     ecx, r9d
 * 000000018005914C: jb      loc_1801914DE
 * 0000000180059152: mov     eax, edx
 * 0000000180059154: sub     eax, ecx
 * 0000000180059156: cmp     eax, r15d
 * 0000000180059159: jb      loc_180191395
 * 000000018005915F: lea     r8d, [rcx+r15]
 * 0000000180059163: cmp     r8d, ecx
 * 0000000180059166: jb      loc_1801914DE
 * 000000018005916C: cmp     edx, r8d
 * 000000018005916F: jnz     loc_180191395
 * 0000000180059175: lea     ecx, [r12+r13]
 * 0000000180059179: mov     eax, edx
 * 000000018005917B: add     ecx, r15d
 * 000000018005917E: add     rcx, 0Ch
 * 0000000180059182: cmp     rcx, rax
 * 0000000180059185: jnz     loc_180191395
 * 000000018005918B: call    cs:__imp_GetProcessHeap
 * 0000000180059191: mov     edx, 8; dwFlags
 * 0000000180059196: mov     rcx, rax; hHeap
 * 0000000180059199: lea     r8d, [rdx+28h]; dwBytes
 * 000000018005919D: call    cs:__imp_HeapAlloc
 * 00000001800591A3: mov     rbx, rax
 * 00000001800591A6: xor     eax, eax
 * 00000001800591A8: test    rbx, rbx
 * 00000001800591AB: jz      loc_18019139F
 * 00000001800591B1: mov     edi, eax
 * 00000001800591B3: mov     rax, [rbp+960h+var_9A8]
 * 00000001800591B7: add     rax, 4
 * 00000001800591BB: jz      loc_1801913B3
 * 00000001800591C1: mov     [rbx], r13d
 * 00000001800591C4: call    cs:__imp_GetProcessHeap
 * 00000001800591CA: mov     edx, 8; dwFlags
 * 00000001800591CF: mov     rcx, rax; hHeap
 * 00000001800591D2: mov     r8d, r13d; dwBytes
 * 00000001800591D5: call    cs:__imp_HeapAlloc
 * 00000001800591DB: mov     rcx, rax; void *
 * 00000001800591DE: xor     eax, eax
 * 00000001800591E0: test    rcx, rcx
 * 00000001800591E3: jz      loc_1801913A9
 * 00000001800591E9: mov     [rbx+8], rcx
 * 00000001800591ED: mov     rdx, [rbp+960h+var_9A8]
 * 00000001800591F1: mov     r8d, r13d; Size
 * 00000001800591F4: add     rdx, 4; Src
 * 00000001800591F8: call    memcpy_0
 * 00000001800591FD: xor     eax, eax
 * 00000001800591FF: mov     r13, [rsp+0A60h+var_A30]
 * 0000000180059204: test    r13, r13
 * 0000000180059207: jz      loc_1801913C0
 * 000000018005920D: mov     [rbx+10h], r12d
 * 0000000180059211: call    cs:__imp_GetProcessHeap
 * 0000000180059217: mov     edx, 8; dwFlags
 * 000000018005921C: mov     rcx, rax; hHeap
 * 000000018005921F: mov     r8, r12; dwBytes
 * 0000000180059222: call    cs:__imp_HeapAlloc
 * 0000000180059228: xor     ecx, ecx
 * 000000018005922A: test    rax, rax
 * 000000018005922D: jz      loc_1801913A9
 * 0000000180059233: mov     [rbx+18h], rax
 * 0000000180059237: mov     edi, ecx
 * 0000000180059239: mov     r8, r12; Size
 * 000000018005923C: mov     rcx, rax; void *
 * 000000018005923F: mov     rdx, r13; Src
 * 0000000180059242: call    memcpy_0
 * 0000000180059247: xor     eax, eax
 * 0000000180059249: mov     r12, [rsp+0A60h+var_A08]
 * 000000018005924E: test    r12, r12
 * 0000000180059251: jz      loc_1801913CC
 * 0000000180059257: mov     [rbx+20h], r15d
 * 000000018005925B: call    cs:__imp_GetProcessHeap
 * 0000000180059261: mov     r8, r15; dwBytes
 * 0000000180059264: mov     edx, 8; dwFlags
 * 0000000180059269: mov     rcx, rax; hHeap
 * 000000018005926C: call    cs:__imp_HeapAlloc
 * 0000000180059272: xor     ecx, ecx
 * 0000000180059274: test    rax, rax
 * 0000000180059277: jz      loc_1801913A9
 * 000000018005927D: mov     [rbx+28h], rax
 * 0000000180059281: mov     edi, ecx
 * 0000000180059283: mov     r8, r15; Size
 * 0000000180059286: mov     rcx, rax; void *
 * 0000000180059289: mov     rdx, r12; Src
 * 000000018005928C: call    memcpy_0
 * 0000000180059291: xor     eax, eax
 * 0000000180059293: mov     r14, rbx
 * 0000000180059296: mov     rbx, rax
 * 0000000180059299: test    rbx, rbx
 * 000000018005929C: jnz     loc_1801913D8
 * 00000001800592A2: xor     eax, eax
 * 00000001800592A4: test    edi, edi
 * 00000001800592A6: js      short loc_1800592AF
 * 00000001800592A8: mov     [rbp+960h+var_9B0], r14
 * 00000001800592AC: mov     r14, rax
 * 00000001800592AF: test    r14, r14
 * 00000001800592B2: jnz     loc_18019145B
 * 00000001800592B8: xor     eax, eax
 * 00000001800592BA: or      edi, 10000000h
 * 00000001800592C0: jl      loc_1800599A7
 * 00000001800592C6: mov     rbx, rax
 * 00000001800592C9: mov     [rbp+960h+var_438], rax
 * 00000001800592D0: mov     [rbp+960h+var_2B8], rax
 * 00000001800592D7: mov     edi, eax
 * 00000001800592D9: mov     rax, [rbp+960h+var_9B0]
 * 00000001800592DD: xor     ecx, ecx
 * 00000001800592DF: test    rax, rax
 * 00000001800592E2: jz      loc_1801914F2
 * 00000001800592E8: mov     r14, [rax+8]
 * 00000001800592EC: mov     [rsp+0A60h+var_A30], r14
 * 00000001800592F1: test    r14, r14
 * 00000001800592F4: jz      loc_1801914F2
 * 00000001800592FA: cmp     [rax], ecx
 * 00000001800592FC: jz      loc_1801914F2
 * 0000000180059302: mov     r15d, [rax]
 * 0000000180059305: test    r15, r15
 * 0000000180059308: jz      loc_180191615
 * 000000018005930E: add     r15, 0FFFFFFFFFFFFFFF8h
 * 0000000180059312: mov     rcx, r15; this
 * 0000000180059315: mov     [rsp+0A60h+var_A20], r15
 * 000000018005931A: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018005931F: mov     r12, rax
 * 0000000180059322: mov     [rsp+0A60h+var_A08], rax
 * 0000000180059327: xor     eax, eax
 * 0000000180059329: test    r12, r12
 * 000000018005932C: jz      loc_18019160E
 * 0000000180059332: xor     r11d, r11d
 * 0000000180059335: mov     byte ptr [rbp+960h+dwBytes], al
 * 000000018005933B: mov     r8, r15
 * 000000018005933E: mov     [rbp+960h+var_6DC], r11d
 * 0000000180059345: mov     r9, r14
 * 0000000180059348: mov     r10, r12
 * 000000018005934B: mov     r14d, r11d
 * 000000018005934E: mov     ebx, r11d
 * 0000000180059351: and     r8d, 7
 * 0000000180059355: jnz     loc_1801914FE
 * 000000018005935B: or      dword ptr [rsp+0A60h+pcchLength], 0FFFFFFFFh
 * 0000000180059360: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180059365: mov     [rbp+960h+var_834], ebx
 * 000000018005936B: mov     r13, r15
 * 000000018005936E: shr     r13, 3
 * 0000000180059372: test    r13, r13
 * 0000000180059375: jz      loc_1800596E9
 * 000000018005937B: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005937F: lea     rsi, [r10+7]
 * 0000000180059383: mov     r12d, [rsp+0A60h+var_A28]
 * 0000000180059388: lea     r15, [r9+2]
 * 000000018005938C: movzx   ecx, byte ptr [r15-1]
 * 0000000180059391: mov     r9d, 0A5FF1FB2h
 * 0000000180059397: movzx   r11d, byte ptr [r15-2]
 * 000000018005939C: movzx   r10d, byte ptr [r15+2]
 * 00000001800593A1: shl     r11d, 8
 * 00000001800593A5: or      r11d, ecx
 * 00000001800593A8: shl     r10d, 8
 * 00000001800593AC: movzx   ecx, byte ptr [r15]
 * 00000001800593B0: lea     r15, [r15+8]
 * 00000001800593B4: shl     r11d, 8
 * 00000001800593B8: or      r11d, ecx
 * 00000001800593BB: movzx   ecx, byte ptr [r15-7]
 * 00000001800593C0: shl     r11d, 8
 * 00000001800593C4: or      r11d, ecx
 * 00000001800593C7: movzx   ecx, byte ptr [r15-5]
 * 00000001800593CC: or      r10d, ecx
 * 00000001800593CF: xor     r14d, r11d
 * 00000001800593D2: movzx   ecx, byte ptr [r15-4]
 * 00000001800593D7: shl     r10d, 8
 * 00000001800593DB: or      r10d, ecx
 * 00000001800593DE: movzx   ecx, byte ptr [r15-3]
 * 00000001800593E3: shl     r10d, 8
 * 00000001800593E7: or      r10d, ecx
 * 00000001800593EA: xor     ebx, r10d
 * 00000001800593ED: xor     ebx, r14d
 * 00000001800593F0: xor     ebx, 0A1FA10AFh
 * 00000001800593F6: lea     ecx, [rbx+5A00E04Eh]
 * 00000001800593FC: rol     ecx, 5
 * 00000001800593FF: imul    edx, ecx, 0F1Dh
 * 0000000180059405: mov     ecx, ebx
 * 0000000180059407: rol     ecx, 0Ah
 * 000000018005940A: add     edx, ecx
 * 000000018005940C: xor     r14d, edx
 * 000000018005940F: lea     ecx, [r14+4050F1Dh]
 * 0000000180059416: ror     ecx, 9
 * 0000000180059419: imul    edx, ecx, 0A5FFh
 * 000000018005941F: mov     ecx, r14d
 * 0000000180059422: rol     ecx, 2
 * 0000000180059425: sub     edx, ecx
 * 0000000180059427: xor     ebx, edx
 * 0000000180059429: lea     ecx, [rbx-0F1Dh]
 * 000000018005942F: imul    edx, ecx, 1FB2h
 * 0000000180059435: mov     ecx, ebx
 * 0000000180059437: shr     ecx, 0Dh
 * 000000018005943A: sub     edx, ecx
 * 000000018005943C: xor     r14d, edx
 * 000000018005943F: mov     ecx, r14d
 * 0000000180059442: xor     ecx, 0A5FFh
 * 0000000180059448: rol     ecx, 6
 * 000000018005944B: imul    edx, ecx, 405h
 * 0000000180059451: mov     ecx, r14d
 * 0000000180059454: rol     ecx, 2
 * 0000000180059457: sub     edx, ecx
 * 0000000180059459: mov     ecx, 4050F1Dh
 * 000000018005945E: xor     ebx, edx
 * 0000000180059460: mov     edx, ebx
 * 0000000180059462: xor     edx, r9d
 * 0000000180059465: sub     ecx, edx
 * 0000000180059467: xor     r14d, ecx
 * 000000018005946A: mov     ecx, r14d
 * 000000018005946D: mov     r8d, r14d
 * 0000000180059470: xor     ecx, 0F1Dh
 * 0000000180059476: ror     r8d, 6
 * 000000018005947A: imul    edx, ecx, 0A5FFh
 * 0000000180059480: xor     r8d, edx
 * 0000000180059483: xor     ebx, r8d
 * 0000000180059486: lea     ecx, [rbx+4050F1Dh]
 * 000000018005948C: ror     ecx, 0Fh
 * 000000018005948F: imul    edx, ecx, 1FB2h
 * 0000000180059495: mov     ecx, ebx
 * 0000000180059497: rol     ecx, 2
 * 000000018005949A: add     edx, ecx
 * 000000018005949C: xor     r14d, edx
 * 000000018005949F: lea     ecx, [r14+5A00E04Eh]
 * 00000001800594A6: ror     ecx, 0Eh
 * 00000001800594A9: imul    edx, ecx, 405h
 * 00000001800594AF: mov     ecx, r14d
 * 00000001800594B2: rol     ecx, 8
 * 00000001800594B5: sub     edx, ecx
 * 00000001800594B7: xor     ebx, edx
 * 00000001800594B9: mov     ecx, ebx
 * 00000001800594BB: xor     ecx, r9d
 * 00000001800594BE: mov     r9d, 1FB2h
 * 00000001800594C4: ror     ecx, 0Ch
 * 00000001800594C7: imul    edx, ecx, 0F1Dh
 * 00000001800594CD: mov     ecx, ebx
 * 00000001800594CF: ror     ecx, 0Ah
 * 00000001800594D2: xor     edx, ecx
 * 00000001800594D4: xor     r14d, edx
 * 00000001800594D7: mov     ecx, r14d
 * 00000001800594DA: xor     ecx, 405h
 * 00000001800594E0: imul    edx, ecx, 0A5FFh
 * 00000001800594E6: mov     ecx, r14d
 * 00000001800594E9: shr     ecx, 0Ah
 * 00000001800594EC: xor     edx, ecx
 * 00000001800594EE: xor     ebx, edx
 * 00000001800594F0: mov     ecx, ebx
 * 00000001800594F2: not     ecx
 * 00000001800594F4: ror     ecx, 5
 * 00000001800594F7: add     ecx, r9d
 * 00000001800594FA: imul    ecx, 405h
 * 0000000180059500: xor     r14d, ecx
 * 0000000180059503: xor     ebx, r14d
 * 0000000180059506: xor     ebx, 0A1FA10AFh
 * 000000018005950C: lea     ecx, [rbx-5A00E04Eh]
 * 0000000180059512: rol     ecx, 0Dh
 * 0000000180059515: imul    edx, ecx, 0F1Dh
 * 000000018005951B: mov     ecx, ebx
 * 000000018005951D: ror     ecx, 10h
 * 0000000180059520: add     edx, ecx
 * 0000000180059522: xor     r14d, edx
 * 0000000180059525: lea     ecx, [r14-4050F1Dh]
 * 000000018005952C: ror     ecx, 6
 * 000000018005952F: imul    edx, ecx, 0A5FFh
 * 0000000180059535: mov     ecx, r14d
 * 0000000180059538: ror     ecx, 4
 * 000000018005953B: sub     edx, ecx
 * 000000018005953D: mov     ecx, 4050F1Dh
 * 0000000180059542: xor     ebx, edx
 * 0000000180059544: sub     ecx, ebx
 * 0000000180059546: ror     ecx, 8
 * 0000000180059549: imul    edx, ecx, 1FB2h
 * 000000018005954F: mov     ecx, ebx
 * 0000000180059551: ror     ecx, 0Ah
 * 0000000180059554: sub     edx, ecx
 * 0000000180059556: xor     r14d, edx
 * 0000000180059559: mov     ecx, r14d
 * 000000018005955C: mov     r8d, r14d
 * 000000018005955F: xor     ecx, r9d
 * 0000000180059562: ror     r8d, 0Bh
 * 0000000180059566: imul    edx, ecx, 405h
 * 000000018005956C: add     r8d, edx
 * 000000018005956F: xor     ebx, r8d
 * 0000000180059572: lea     r9d, [rbx-0F1Dh]
 * 0000000180059579: xor     r9d, r14d
 * 000000018005957C: mov     r14d, 0F1Dh
 * 0000000180059582: xor     r9d, 0A5FF1FB2h
 * 0000000180059589: mov     ecx, r9d
 * 000000018005958C: mov     r8d, r9d
 * 000000018005958F: xor     ecx, 405h
 * 0000000180059595: ror     r8d, 7
 * 0000000180059599: imul    edx, ecx, 0A5FFh
 * 000000018005959F: xor     r8d, edx
 * 00000001800595A2: xor     ebx, r8d
 * 00000001800595A5: mov     ecx, ebx
 * 00000001800595A7: xor     ecx, 0A5FFh
 * 00000001800595AD: imul    edx, ecx, 1FB2h
 * 00000001800595B3: mov     ecx, ebx
 * 00000001800595B5: shr     ecx, 5
 * 00000001800595B8: add     edx, ecx
 * 00000001800595BA: xor     r9d, edx
 * 00000001800595BD: mov     ecx, r9d
 * 00000001800595C0: mov     r8d, r9d
 * 00000001800595C3: xor     ecx, r14d
 * 00000001800595C6: ror     r8d, 0Bh
 * 00000001800595CA: imul    edx, ecx, 405h
 * 00000001800595D0: sub     edx, r8d
 * 00000001800595D3: xor     ebx, edx
 * 00000001800595D5: lea     ecx, [rbx+5A00E04Eh]
 * 00000001800595DB: ror     ecx, 9
 * 00000001800595DE: imul    edx, ecx, 0F1Dh
 * 00000001800595E4: mov     ecx, ebx
 * 00000001800595E6: rol     ecx, 2
 * 00000001800595E9: add     edx, ecx
 * 00000001800595EB: xor     r9d, edx
 * 00000001800595EE: mov     ecx, r9d
 * 00000001800595F1: xor     ecx, r14d
 * 00000001800595F4: imul    edx, ecx, 0A5FFh
 * 00000001800595FA: mov     ecx, r9d
 * 00000001800595FD: shr     ecx, 0Eh
 * 0000000180059600: xor     edx, ecx
 * 0000000180059602: xor     ebx, edx
 * 0000000180059604: mov     ecx, ebx
 * 0000000180059606: xor     ecx, 4050F1Dh
 * 000000018005960C: rol     ecx, 5
 * 000000018005960F: imul    edx, ecx, 1FB2h
 * 0000000180059615: mov     ecx, ebx
 * 0000000180059617: shr     ecx, 2
 * 000000018005961A: xor     ebx, eax
 * 000000018005961C: mov     [rbp+960h+var_834], ebx
 * 0000000180059622: mov     eax, r10d
 * 0000000180059625: sub     edx, ecx
 * 0000000180059627: xor     edx, r12d; void *
 * 000000018005962A: mov     r12d, r11d
 * 000000018005962D: xor     r9d, edx
 * 0000000180059630: mov     [rbp+960h+var_6DC], r9d
 * 0000000180059637: mov     [rsi-4], r9b
 * 000000018005963B: mov     cl, byte ptr [rbp+960h+var_834]
 * 0000000180059641: ror     [rbp+960h+var_6DC], 8
 * 0000000180059648: mov     [rsi], cl
 * 000000018005964A: lea     rsi, [rsi+8]
 * 000000018005964E: ror     [rbp+960h+var_834], 8
 * 0000000180059655: mov     cl, byte ptr [rbp+960h+var_6DC]
 * 000000018005965B: mov     [rsi-0Dh], cl
 * 000000018005965E: mov     cl, byte ptr [rbp+960h+var_834]
 * 0000000180059664: ror     [rbp+960h+var_6DC], 8
 * 000000018005966B: mov     [rsi-9], cl
 * 000000018005966E: ror     [rbp+960h+var_834], 8
 * 0000000180059675: mov     cl, byte ptr [rbp+960h+var_6DC]
 * 000000018005967B: mov     [rsi-0Eh], cl
 * 000000018005967E: ror     [rbp+960h+var_6DC], 8
 * 0000000180059685: mov     cl, byte ptr [rbp+960h+var_834]
 * 000000018005968B: mov     [rsi-0Ah], cl
 * 000000018005968E: ror     [rbp+960h+var_834], 8
 * 0000000180059695: mov     cl, byte ptr [rbp+960h+var_6DC]
 * 000000018005969B: mov     [rsi-0Fh], cl
 * 000000018005969E: mov     cl, byte ptr [rbp+960h+var_834]
 * 00000001800596A4: mov     [rsi-0Bh], cl
 * 00000001800596A7: mov     r14d, [rbp+960h+var_6DC]
 * 00000001800596AE: mov     ebx, [rbp+960h+var_834]
 * 00000001800596B4: ror     r14d, 8
 * 00000001800596B8: ror     ebx, 8
 * 00000001800596BB: mov     [rbp+960h+var_6DC], r14d
 * 00000001800596C2: mov     [rbp+960h+var_834], ebx
 * 00000001800596C8: sub     r13, 1
 * 00000001800596CC: jnz     loc_18005938C
 * 00000001800596D2: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001800596D8: lea     esi, [r13+4]
 * 00000001800596DC: mov     r15, [rsp+0A60h+var_A20]
 * 00000001800596E1: xor     r11d, r11d
 * 00000001800596E4: mov     r12, [rsp+0A60h+var_A08]
 * 00000001800596E9: mov     rcx, r11
 * 00000001800596EC: test    r15, r15
 * 00000001800596EF: jz      short loc_1800596FD
 * 00000001800596F1: xor     al, [rcx+r12]
 * 00000001800596F5: inc     rcx
 * 00000001800596F8: cmp     rcx, r15
 * 00000001800596FB: jb      short loc_1800596F1
 * 00000001800596FD: movzx   ecx, al
 * 0000000180059700: mov     rax, [rsp+0A60h+var_A30]
 * 0000000180059705: cmp     rcx, [r15+rax]
 * 0000000180059709: jnz     loc_1801915E4
 * 000000018005970F: mov     rbx, r12
 * 0000000180059712: mov     [rbp+960h+var_2B8], r15
 * 0000000180059719: xor     eax, eax
 * 000000018005971B: mov     [rbp+960h+var_438], rbx
 * 0000000180059722: mov     r12d, eax
 * 0000000180059725: mov     r14d, eax
 * 0000000180059728: test    r12, r12
 * 000000018005972B: jnz     loc_1801915F8
 * 0000000180059731: test    r14d, r14d
 * 0000000180059734: js      loc_180191615
 * 000000018005973A: mov     [rbp+960h+var_998], rbx
 * 000000018005973E: mov     rbx, rax
 * 0000000180059741: mov     [rbp+960h+var_438], rax
 * 0000000180059748: mov     eax, dword ptr [rbp+960h+var_2B8]
 * 000000018005974E: mov     [rbp+960h+var_864], eax
 * 0000000180059754: xor     eax, eax
 * 0000000180059756: test    rbx, rbx
 * 0000000180059759: jnz     loc_18019161F
 * 000000018005975F: or      edi, 10000000h
 * 0000000180059765: jl      loc_1800599A7
 * 000000018005976B: mov     r9, [rbp+960h+var_998]
 * 000000018005976F: mov     [rsp+0A60h+var_A30], r9
 * 0000000180059774: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018005977A: cmp     [rbp+960h+var_864], esi
 * 0000000180059780: jb      loc_180191655
 * 0000000180059786: mov     eax, [r9]
 * 0000000180059789: lea     r8, [rsp+0A60h+var_A30]
 * 000000018005978E: mov     rdx, rsi
 * 0000000180059791: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 0000000180059795: mov     rcx, r9
 * 0000000180059798: call    RtlULongLongAdd
 * 000000018005979D: mov     edi, eax
 * 000000018005979F: test    eax, eax
 * 00000001800597A1: js      loc_1800599A3
 * 00000001800597A7: lea     r8, [rbp+960h+dwBytes]
 * 00000001800597AE: xor     ecx, ecx
 * 00000001800597B0: call    RtlUIntAdd
 * 00000001800597B5: mov     edi, eax
 * 00000001800597B7: test    eax, eax
 * 00000001800597B9: js      loc_1800599A3
 * 00000001800597BF: mov     eax, [rbp+960h+var_864]
 * 00000001800597C5: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001800597CB: cmp     eax, esi
 * 00000001800597CD: jb      loc_180191655
 * 00000001800597D3: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001800597D8: lea     r8, [rsp+0A60h+var_A30]
 * 00000001800597DD: mov     r15d, [rcx]
 * 00000001800597E0: call    RtlULongLongAdd
 * 00000001800597E5: mov     edi, eax
 * 00000001800597E7: test    eax, eax
 * 00000001800597E9: js      loc_1800599A3
 * 00000001800597EF: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001800597F5: lea     r8, [rbp+960h+dwBytes]
 * 00000001800597FC: call    RtlUIntAdd
 * 0000000180059801: mov     edi, eax
 * 0000000180059803: test    eax, eax
 * 0000000180059805: js      loc_1800599A3
 * 000000018005980B: mov     eax, [rbp+960h+var_864]
 * 0000000180059811: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180059817: sub     eax, ecx
 * 0000000180059819: cmp     eax, r15d
 * 000000018005981C: jb      loc_180191655
 * 0000000180059822: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059829: mov     edx, r15d
 * 000000018005982C: call    RtlUIntAdd
 * 0000000180059831: mov     edi, eax
 * 0000000180059833: test    eax, eax
 * 0000000180059835: js      loc_1800599A3
 * 000000018005983B: mov     edx, [rbp+960h+var_864]
 * 0000000180059841: mov     rbx, [rsp+0A60h+var_A30]
 * 0000000180059846: lea     rax, [rdx+r9]
 * 000000018005984A: lea     rcx, [r15+rbx]
 * 000000018005984E: cmp     rax, rcx
 * 0000000180059851: jb      loc_180191655
 * 0000000180059857: sub     rdx, r15
 * 000000018005985A: sub     rdx, rbx
 * 000000018005985D: add     rdx, r9
 * 0000000180059860: cmp     rdx, 8
 * 0000000180059864: jnb     loc_180191655
 * 000000018005986A: xor     eax, eax
 * 000000018005986C: mov     r12d, eax
 * 000000018005986F: mov     edi, eax
 * 0000000180059871: mov     r13d, eax
 * 0000000180059874: test    rbx, rbx
 * 0000000180059877: jz      loc_18005993B
 * 000000018005987D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059884: mov     edx, r15d
 * 0000000180059887: mov     rcx, rbx
 * 000000018005988A: mov     r9, rbx
 * 000000018005988D: call    RtlULongLongAdd
 * 0000000180059892: mov     edi, eax
 * 0000000180059894: test    eax, eax
 * 0000000180059896: js      loc_1800599A3
 * 000000018005989C: mov     r11, [rbp+960h+dwBytes]
 * 00000001800598A3: cmp     rbx, r11
 * 00000001800598A6: jnb     loc_180059932
 * 00000001800598AC: mov     r10d, [rbp+960h+var_744]
 * 00000001800598B3: lea     r8, [rsp+0A60h+var_A30]
 * 00000001800598B8: mov     rdx, rsi
 * 00000001800598BB: mov     rcx, r9
 * 00000001800598BE: call    RtlULongLongAdd
 * 00000001800598C3: mov     edi, eax
 * 00000001800598C5: test    eax, eax
 * 00000001800598C7: js      loc_1800599A3
 * 00000001800598CD: cmp     [rsp+0A60h+var_A30], r11
 * 00000001800598D2: ja      loc_180191641
 * 00000001800598D8: mov     edx, [r9]
 * 00000001800598DB: lea     r8, [rbp+960h+dwBytes]
 * 00000001800598E2: mov     ecx, esi
 * 00000001800598E4: call    RtlUIntAdd
 * 00000001800598E9: test    eax, eax
 * 00000001800598EB: mov     edi, eax
 * 00000001800598ED: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 00000001800598F5: mov     [rbp+960h+var_744], r10d
 * 00000001800598FC: js      loc_1800599A3
 * 0000000180059902: mov     edx, r10d
 * 0000000180059905: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005990A: mov     rcx, r9
 * 000000018005990D: call    RtlULongLongAdd
 * 0000000180059912: mov     edi, eax
 * 0000000180059914: test    eax, eax
 * 0000000180059916: js      loc_1800599A3
 * 000000018005991C: mov     r9, [rsp+0A60h+var_A20]
 * 0000000180059921: cmp     r9, r11
 * 0000000180059924: ja      loc_180191641
 * 000000018005992A: inc     r13d
 * 000000018005992D: cmp     r9, r11
 * 0000000180059930: jb      short loc_1800598B3
 * 0000000180059932: cmp     r9, r11
 * 0000000180059935: jnz     loc_180191641
 * 000000018005993B: test    r15d, r15d
 * 000000018005993E: jz      short loc_180059967
 * 0000000180059940: call    cs:__imp_GetProcessHeap
 * 0000000180059946: mov     r8, r15; dwBytes
 * 0000000180059949: mov     edx, 8; dwFlags
 * 000000018005994E: mov     rcx, rax; hHeap
 * 0000000180059951: call    cs:__imp_HeapAlloc
 * 0000000180059957: mov     r12, rax
 * 000000018005995A: xor     eax, eax
 * 000000018005995C: test    r12, r12
 * 000000018005995F: jz      loc_18019164B
 * 0000000180059965: mov     edi, eax
 * 0000000180059967: test    rbx, rbx
 * 000000018005996A: jz      short loc_18005997A
 * 000000018005996C: mov     r8, r15; Size
 * 000000018005996F: mov     rdx, rbx; Src
 * 0000000180059972: mov     rcx, r12; void *
 * 0000000180059975: call    memcpy_0
 * 000000018005997A: mov     [rbp+960h+var_164+4], r12
 * 0000000180059981: mov     dword ptr [rbp+960h+var_164], r15d
 * 0000000180059988: mov     [rbp+960h+var_168], r13d
 * 000000018005998F: test    edi, edi
 * 0000000180059991: js      short loc_1800599A3
 * 0000000180059993: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 0000000180059997: cmp     eax, [rbp+960h+var_168]
 * 000000018005999D: jnz     loc_180191655
 * 00000001800599A3: bts     edi, 1Ch
 * 00000001800599A7: xor     eax, eax
 * 00000001800599A9: mov     r15d, 8007007Ah
 * 00000001800599AF: mov     r14, [rsp+0A60h+var_A18]
 * 00000001800599B4: test    r14, r14
 * 00000001800599B7: jz      short loc_1800599CF
 * 00000001800599B9: call    cs:__imp_GetProcessHeap
 * 00000001800599BF: mov     r8, r14; lpMem
 * 00000001800599C2: xor     edx, edx; dwFlags
 * 00000001800599C4: mov     rcx, rax; hHeap
 * 00000001800599C7: call    cs:__imp_HeapFree
 * 00000001800599CD: xor     eax, eax
 * 00000001800599CF: mov     r14, [rbp+960h+var_2E8]
 * 00000001800599D6: test    r14, r14
 * 00000001800599D9: jz      loc_180059A65
 * 00000001800599DF: mov     rbx, [r14+8]
 * 00000001800599E3: test    rbx, rbx
 * 00000001800599E6: jz      short loc_180059A02
 * 00000001800599E8: call    cs:__imp_GetProcessHeap
 * 00000001800599EE: mov     r8, rbx; lpMem
 * 00000001800599F1: xor     edx, edx; dwFlags
 * 00000001800599F3: mov     rcx, rax; hHeap
 * 00000001800599F6: call    cs:__imp_HeapFree
 * 00000001800599FC: xor     eax, eax
 * 00000001800599FE: mov     [r14+8], rax
 * 0000000180059A02: mov     rbx, [r14+18h]
 * 0000000180059A06: test    rbx, rbx
 * 0000000180059A09: jz      short loc_180059A25
 * 0000000180059A0B: call    cs:__imp_GetProcessHeap
 * 0000000180059A11: mov     r8, rbx; lpMem
 * 0000000180059A14: xor     edx, edx; dwFlags
 * 0000000180059A16: mov     rcx, rax; hHeap
 * 0000000180059A19: call    cs:__imp_HeapFree
 * 0000000180059A1F: xor     eax, eax
 * 0000000180059A21: mov     [r14+18h], rax
 * 0000000180059A25: mov     rbx, [r14+28h]
 * 0000000180059A29: test    rbx, rbx
 * 0000000180059A2C: jz      short loc_180059A48
 * 0000000180059A2E: call    cs:__imp_GetProcessHeap
 * 0000000180059A34: mov     r8, rbx; lpMem
 * 0000000180059A37: xor     edx, edx; dwFlags
 * 0000000180059A39: mov     rcx, rax; hHeap
 * 0000000180059A3C: call    cs:__imp_HeapFree
 * 0000000180059A42: xor     eax, eax
 * 0000000180059A44: mov     [r14+28h], rax
 * 0000000180059A48: call    cs:__imp_GetProcessHeap
 * 0000000180059A4E: mov     r8, r14; lpMem
 * 0000000180059A51: xor     edx, edx; dwFlags
 * 0000000180059A53: mov     rcx, rax; hHeap
 * 0000000180059A56: call    cs:__imp_HeapFree
 * 0000000180059A5C: xor     eax, eax
 * 0000000180059A5E: mov     [rbp+960h+var_2E8], rax
 * 0000000180059A65: mov     rbx, [rbp+960h+var_9D8]
 * 0000000180059A69: test    rbx, rbx
 * 0000000180059A6C: jz      short loc_180059A84
 * 0000000180059A6E: call    cs:__imp_GetProcessHeap
 * 0000000180059A74: mov     r8, rbx; lpMem
 * 0000000180059A77: xor     edx, edx; dwFlags
 * 0000000180059A79: mov     rcx, rax; hHeap
 * 0000000180059A7C: call    cs:__imp_HeapFree
 * 0000000180059A82: xor     eax, eax
 * 0000000180059A84: mov     rbx, [rbp+960h+var_9A8]
 * 0000000180059A88: test    rbx, rbx
 * 0000000180059A8B: jz      short loc_180059AA3
 * 0000000180059A8D: call    cs:__imp_GetProcessHeap
 * 0000000180059A93: mov     r8, rbx; lpMem
 * 0000000180059A96: xor     edx, edx; dwFlags
 * 0000000180059A98: mov     rcx, rax; hHeap
 * 0000000180059A9B: call    cs:__imp_HeapFree
 * 0000000180059AA1: xor     eax, eax
 * 0000000180059AA3: mov     r14, [rbp+960h+var_9B0]
 * 0000000180059AA7: test    r14, r14
 * 0000000180059AAA: jz      short loc_180059B2B
 * 0000000180059AAC: mov     rbx, [r14+8]
 * 0000000180059AB0: test    rbx, rbx
 * 0000000180059AB3: jz      short loc_180059ACF
 * 0000000180059AB5: call    cs:__imp_GetProcessHeap
 * 0000000180059ABB: mov     r8, rbx; lpMem
 * 0000000180059ABE: xor     edx, edx; dwFlags
 * 0000000180059AC0: mov     rcx, rax; hHeap
 * 0000000180059AC3: call    cs:__imp_HeapFree
 * 0000000180059AC9: xor     eax, eax
 * 0000000180059ACB: mov     [r14+8], rax
 * 0000000180059ACF: mov     rbx, [r14+18h]
 * 0000000180059AD3: test    rbx, rbx
 * 0000000180059AD6: jz      short loc_180059AF2
 * 0000000180059AD8: call    cs:__imp_GetProcessHeap
 * 0000000180059ADE: mov     r8, rbx; lpMem
 * 0000000180059AE1: xor     edx, edx; dwFlags
 * 0000000180059AE3: mov     rcx, rax; hHeap
 * 0000000180059AE6: call    cs:__imp_HeapFree
 * 0000000180059AEC: xor     eax, eax
 * 0000000180059AEE: mov     [r14+18h], rax
 * 0000000180059AF2: mov     rbx, [r14+28h]
 * 0000000180059AF6: test    rbx, rbx
 * 0000000180059AF9: jz      short loc_180059B15
 * 0000000180059AFB: call    cs:__imp_GetProcessHeap
 * 0000000180059B01: mov     r8, rbx; lpMem
 * 0000000180059B04: xor     edx, edx; dwFlags
 * 0000000180059B06: mov     rcx, rax; hHeap
 * 0000000180059B09: call    cs:__imp_HeapFree
 * 0000000180059B0F: xor     eax, eax
 * 0000000180059B11: mov     [r14+28h], rax
 * 0000000180059B15: call    cs:__imp_GetProcessHeap
 * 0000000180059B1B: mov     r8, r14; lpMem
 * 0000000180059B1E: xor     edx, edx; dwFlags
 * 0000000180059B20: mov     rcx, rax; hHeap
 * 0000000180059B23: call    cs:__imp_HeapFree
 * 0000000180059B29: xor     eax, eax
 * 0000000180059B2B: mov     rbx, [rbp+960h+var_998]
 * 0000000180059B2F: test    rbx, rbx
 * 0000000180059B32: jz      short loc_180059B4A
 * 0000000180059B34: call    cs:__imp_GetProcessHeap
 * 0000000180059B3A: mov     r8, rbx; lpMem
 * 0000000180059B3D: xor     edx, edx; dwFlags
 * 0000000180059B3F: mov     rcx, rax; hHeap
 * 0000000180059B42: call    cs:__imp_HeapFree
 * 0000000180059B48: xor     eax, eax
 * 0000000180059B4A: test    edi, edi
 * 0000000180059B4C: js      loc_1801916FB
 * 0000000180059B52: cmp     [rbp+960h+var_168], 1
 * 0000000180059B59: jb      loc_18019167C
 * 0000000180059B5F: cmp     [rbp+960h+var_164+4], rax
 * 0000000180059B66: jz      loc_18019165F
 * 0000000180059B6C: cmp     [rbp+960h+var_168], eax
 * 0000000180059B72: jbe     loc_18019165F
 * 0000000180059B78: mov     rbx, [rbp+960h+var_164+4]
 * 0000000180059B7F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059B86: mov     rdx, rsi
 * 0000000180059B89: mov     [rbp+960h+dwBytes], rbx
 * 0000000180059B90: mov     rcx, rbx
 * 0000000180059B93: mov     r9d, [rbx]
 * 0000000180059B96: call    RtlULongLongAdd
 * 0000000180059B9B: mov     edi, eax
 * 0000000180059B9D: test    eax, eax
 * 0000000180059B9F: js      loc_180191669
 * 0000000180059BA5: mov     rax, [rbp+960h+dwBytes]
 * 0000000180059BAC: xor     ecx, ecx
 * 0000000180059BAE: test    r9d, r9d
 * 0000000180059BB1: mov     [rbp+960h+var_82C], r9d
 * 0000000180059BB8: cmovz   rax, rcx
 * 0000000180059BBC: mov     [rbp+960h+var_428], rax
 * 0000000180059BC3: test    edi, edi
 * 0000000180059BC5: js      short loc_180059BD8
 * 0000000180059BC7: cmp     r9d, esi
 * 0000000180059BCA: jnz     loc_1801916F6
 * 0000000180059BD0: mov     eax, [rax]
 * 0000000180059BD2: mov     [rbp+960h+var_6F4], eax
 * 0000000180059BD8: xor     eax, eax
 * 0000000180059BDA: test    edi, edi
 * 0000000180059BDC: js      loc_1801916FB
 * 0000000180059BE2: mov     r9d, [rbp+960h+var_6F4]
 * 0000000180059BE9: cmp     r9d, 0D0000023h
 * 0000000180059BF0: cmovz   r9d, r15d
 * 0000000180059BF4: mov     [rbp+960h+var_6F4], r9d
 * 0000000180059BFB: cmp     r9d, r15d
 * 0000000180059BFE: jz      short loc_180059C0C
 * 0000000180059C00: mov     edi, r9d
 * 0000000180059C03: test    r9d, r9d
 * 0000000180059C06: js      loc_1801916FB
 * 0000000180059C0C: cmp     [rbp+960h+var_168], 6
 * 0000000180059C13: jnz     loc_18019167C
 * 0000000180059C19: cmp     [rbp+960h+var_164+4], rax
 * 0000000180059C20: jz      loc_180191683
 * 0000000180059C26: mov     rcx, [rbp+960h+var_164+4]
 * 0000000180059C2D: mov     r10d, eax
 * 0000000180059C30: mov     [rbp+960h+dwBytes], rcx
 * 0000000180059C37: mov     r11d, [rcx]
 * 0000000180059C3A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059C41: mov     rdx, rsi
 * 0000000180059C44: call    RtlULongLongAdd
 * 0000000180059C49: mov     edi, eax
 * 0000000180059C4B: test    eax, eax
 * 0000000180059C4D: js      loc_18019168D
 * 0000000180059C53: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059C5A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059C61: mov     edx, r11d
 * 0000000180059C64: call    RtlULongLongAdd
 * 0000000180059C69: mov     edi, eax
 * 0000000180059C6B: test    eax, eax
 * 0000000180059C6D: js      loc_18019168D
 * 0000000180059C73: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059C7A: inc     r10d
 * 0000000180059C7D: cmp     r10d, 1
 * 0000000180059C81: jb      short loc_180059C37
 * 0000000180059C83: mov     r10d, [rcx]
 * 0000000180059C86: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059C8D: mov     rdx, rsi
 * 0000000180059C90: call    RtlULongLongAdd
 * 0000000180059C95: mov     edi, eax
 * 0000000180059C97: test    eax, eax
 * 0000000180059C99: js      loc_18019168D
 * 0000000180059C9F: mov     rax, [rbp+960h+dwBytes]
 * 0000000180059CA6: xor     ecx, ecx
 * 0000000180059CA8: test    r10d, r10d
 * 0000000180059CAB: mov     [rbp+960h+var_698], r10d
 * 0000000180059CB2: cmovz   rax, rcx
 * 0000000180059CB6: mov     [rbp+960h+var_230], rax
 * 0000000180059CBD: test    edi, edi
 * 0000000180059CBF: js      short loc_180059CD5
 * 0000000180059CC1: cmp     r10d, 8
 * 0000000180059CC5: jnz     loc_1801916F6
 * 0000000180059CCB: mov     rax, [rax]
 * 0000000180059CCE: mov     [rbp+960h+var_418], rax
 * 0000000180059CD5: xor     eax, eax
 * 0000000180059CD7: test    edi, edi
 * 0000000180059CD9: js      loc_1801916FB
 * 0000000180059CDF: cmp     [rbp+960h+var_164+4], rax
 * 0000000180059CE6: jz      loc_1801916A0
 * 0000000180059CEC: mov     rcx, [rbp+960h+var_164+4]
 * 0000000180059CF3: mov     r10d, eax
 * 0000000180059CF6: mov     [rbp+960h+dwBytes], rcx
 * 0000000180059CFD: mov     r11d, [rcx]
 * 0000000180059D00: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059D07: mov     rdx, rsi
 * 0000000180059D0A: call    RtlULongLongAdd
 * 0000000180059D0F: mov     edi, eax
 * 0000000180059D11: test    eax, eax
 * 0000000180059D13: js      loc_1801916AA
 * 0000000180059D19: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059D20: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059D27: mov     edx, r11d
 * 0000000180059D2A: call    RtlULongLongAdd
 * 0000000180059D2F: mov     edi, eax
 * 0000000180059D31: test    eax, eax
 * 0000000180059D33: js      loc_1801916AA
 * 0000000180059D39: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059D40: inc     r10d
 * 0000000180059D43: cmp     r10d, 2
 * 0000000180059D47: jb      short loc_180059CFD
 * 0000000180059D49: mov     r10d, [rcx]
 * 0000000180059D4C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059D53: mov     rdx, rsi
 * 0000000180059D56: call    RtlULongLongAdd
 * 0000000180059D5B: mov     edi, eax
 * 0000000180059D5D: test    eax, eax
 * 0000000180059D5F: js      loc_1801916AA
 * 0000000180059D65: mov     rax, [rbp+960h+dwBytes]
 * 0000000180059D6C: xor     ecx, ecx
 * 0000000180059D6E: test    r10d, r10d
 * 0000000180059D71: mov     [rbp+960h+var_824], r10d
 * 0000000180059D78: cmovz   rax, rcx
 * 0000000180059D7C: mov     [rbp+960h+var_2A8], rax
 * 0000000180059D83: test    edi, edi
 * 0000000180059D85: js      short loc_180059D98
 * 0000000180059D87: cmp     r10d, esi
 * 0000000180059D8A: jnz     loc_1801916F6
 * 0000000180059D90: mov     eax, [rax]
 * 0000000180059D92: mov     [rbp+960h+var_73C], eax
 * 0000000180059D98: xor     eax, eax
 * 0000000180059D9A: test    edi, edi
 * 0000000180059D9C: js      loc_1801916FB
 * 0000000180059DA2: cmp     [rbp+960h+var_164+4], rax
 * 0000000180059DA9: jz      loc_1801916BD
 * 0000000180059DAF: mov     rcx, [rbp+960h+var_164+4]
 * 0000000180059DB6: mov     r10d, eax
 * 0000000180059DB9: mov     [rbp+960h+dwBytes], rcx
 * 0000000180059DC0: mov     r11d, [rcx]
 * 0000000180059DC3: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059DCA: mov     rdx, rsi
 * 0000000180059DCD: call    RtlULongLongAdd
 * 0000000180059DD2: mov     edi, eax
 * 0000000180059DD4: xor     eax, eax
 * 0000000180059DD6: test    edi, edi
 * 0000000180059DD8: js      loc_1801916FB
 * 0000000180059DDE: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059DE5: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059DEC: mov     edx, r11d
 * 0000000180059DEF: call    RtlULongLongAdd
 * 0000000180059DF4: mov     edi, eax
 * 0000000180059DF6: xor     eax, eax
 * 0000000180059DF8: test    edi, edi
 * 0000000180059DFA: js      loc_1801916FB
 * 0000000180059E00: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059E07: inc     r10d
 * 0000000180059E0A: cmp     r10d, 3
 * 0000000180059E0E: jb      short loc_180059DC0
 * 0000000180059E10: mov     r10d, [rcx]
 * 0000000180059E13: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059E1A: mov     rdx, rsi
 * 0000000180059E1D: call    RtlULongLongAdd
 * 0000000180059E22: mov     edi, eax
 * 0000000180059E24: xor     eax, eax
 * 0000000180059E26: test    edi, edi
 * 0000000180059E28: js      loc_1801916FB
 * 0000000180059E2E: mov     rax, [rbp+960h+dwBytes]
 * 0000000180059E35: xor     ecx, ecx
 * 0000000180059E37: test    r10d, r10d
 * 0000000180059E3A: mov     [rbp+960h+var_81C], r10d
 * 0000000180059E41: cmovz   rax, rcx
 * 0000000180059E45: mov     [rbp+960h+var_408], rax
 * 0000000180059E4C: xor     eax, eax
 * 0000000180059E4E: test    edi, edi
 * 0000000180059E50: js      loc_1801916FB
 * 0000000180059E56: mov     rcx, [rbp+960h+var_164+4]
 * 0000000180059E5D: mov     r10d, eax
 * 0000000180059E60: mov     [rbp+960h+dwBytes], rcx
 * 0000000180059E67: mov     r11d, [rcx]
 * 0000000180059E6A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059E71: mov     rdx, rsi
 * 0000000180059E74: call    RtlULongLongAdd
 * 0000000180059E79: mov     edi, eax
 * 0000000180059E7B: test    eax, eax
 * 0000000180059E7D: js      loc_1801916C4
 * 0000000180059E83: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059E8A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059E91: mov     edx, r11d
 * 0000000180059E94: call    RtlULongLongAdd
 * 0000000180059E99: mov     edi, eax
 * 0000000180059E9B: test    eax, eax
 * 0000000180059E9D: js      loc_1801916C4
 * 0000000180059EA3: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059EAA: inc     r10d
 * 0000000180059EAD: cmp     r10d, esi
 * 0000000180059EB0: jb      short loc_180059E67
 * 0000000180059EB2: mov     r10d, [rcx]
 * 0000000180059EB5: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059EBC: mov     rdx, rsi
 * 0000000180059EBF: call    RtlULongLongAdd
 * 0000000180059EC4: mov     edi, eax
 * 0000000180059EC6: test    eax, eax
 * 0000000180059EC8: js      loc_1801916C4
 * 0000000180059ECE: mov     rax, [rbp+960h+dwBytes]
 * 0000000180059ED5: xor     ecx, ecx
 * 0000000180059ED7: test    r10d, r10d
 * 0000000180059EDA: mov     [rbp+960h+var_6D4], r10d
 * 0000000180059EE1: cmovz   rax, rcx
 * 0000000180059EE5: mov     [rbp+960h+var_220], rax
 * 0000000180059EEC: test    edi, edi
 * 0000000180059EEE: js      loc_1801916D7
 * 0000000180059EF4: cmp     r10d, esi
 * 0000000180059EF7: jnz     loc_1801916F6
 * 0000000180059EFD: mov     r11d, [rax]
 * 0000000180059F00: mov     [rbp+960h+var_814], r11d
 * 0000000180059F07: xor     eax, eax
 * 0000000180059F09: test    edi, edi
 * 0000000180059F0B: js      loc_180190DF8
 * 0000000180059F11: mov     rcx, [rbp+960h+var_164+4]
 * 0000000180059F18: mov     r10d, eax
 * 0000000180059F1B: mov     [rbp+960h+dwBytes], rcx
 * 0000000180059F22: mov     ebx, [rcx]
 * 0000000180059F24: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059F2B: mov     rdx, rsi
 * 0000000180059F2E: call    RtlULongLongAdd
 * 0000000180059F33: mov     edi, eax
 * 0000000180059F35: test    eax, eax
 * 0000000180059F37: js      loc_1801916E3
 * 0000000180059F3D: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059F44: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059F4B: mov     edx, ebx
 * 0000000180059F4D: call    RtlULongLongAdd
 * 0000000180059F52: mov     edi, eax
 * 0000000180059F54: test    eax, eax
 * 0000000180059F56: js      loc_1801916E3
 * 0000000180059F5C: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180059F63: inc     r10d
 * 0000000180059F66: cmp     r10d, 5
 * 0000000180059F6A: jb      short loc_180059F22
 * 0000000180059F6C: mov     r10d, [rcx]
 * 0000000180059F6F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180059F76: mov     rdx, rsi
 * 0000000180059F79: call    RtlULongLongAdd
 * 0000000180059F7E: mov     edi, eax
 * 0000000180059F80: test    eax, eax
 * 0000000180059F82: js      loc_1801916E3
 * 0000000180059F88: mov     rax, [rbp+960h+dwBytes]
 * 0000000180059F8F: xor     ecx, ecx
 * 0000000180059F91: test    r10d, r10d
 * 0000000180059F94: mov     [rbp+960h+var_734], r10d
 * 0000000180059F9B: cmovz   rax, rcx
 * 0000000180059F9F: mov     [rbp+960h+var_3F8], rax
 * 0000000180059FA6: test    edi, edi
 * 0000000180059FA8: js      loc_180191711
 * 0000000180059FAE: cmp     r10d, esi
 * 0000000180059FB1: jnz     loc_1801916F6
 * 0000000180059FB7: mov     ecx, [rax]
 * 0000000180059FB9: mov     [rbp+960h+var_8B8], ecx
 * 0000000180059FBF: xor     eax, eax
 * 0000000180059FC1: test    edi, edi
 * 0000000180059FC3: js      loc_180190DF8
 * 0000000180059FC9: mov     rax, [rbp+960h+var_418]
 * 0000000180059FD0: mov     r12, [rbp+960h+var_9C8]
 * 0000000180059FD4: mov     r14, [rbp+960h+var_9E0]
 * 0000000180059FD8: cmp     [rbp+960h+var_218], rax
 * 0000000180059FDF: jnz     loc_180191705
 * 0000000180059FE5: mov     dword ptr [rbp+960h+uBytes], r11d
 * 0000000180059FEC: mov     [rbp+960h+var_780], ecx
 * 0000000180059FF2: xor     eax, eax
 * 0000000180059FF4: test    r9d, r9d
 * 0000000180059FF7: cmovnz  edi, r9d
 * 0000000180059FFB: mov     rbx, [rbp+960h+var_134+4]
 * 000000018005A002: mov     dword ptr [rbp+960h+var_134], eax
 * 000000018005A008: mov     [rbp+960h+var_138], eax
 * 000000018005A00E: test    rbx, rbx
 * 000000018005A011: jz      short loc_18005A030
 * 000000018005A013: call    cs:__imp_GetProcessHeap
 * 000000018005A019: mov     r8, rbx; lpMem
 * 000000018005A01C: xor     edx, edx; dwFlags
 * 000000018005A01E: mov     rcx, rax; hHeap
 * 000000018005A021: call    cs:__imp_HeapFree
 * 000000018005A027: xor     eax, eax
 * 000000018005A029: mov     [rbp+960h+var_134+4], rax
 * 000000018005A030: mov     rbx, [rbp+960h+var_164+4]
 * 000000018005A037: mov     dword ptr [rbp+960h+var_164], eax
 * 000000018005A03D: mov     [rbp+960h+var_168], eax
 * 000000018005A043: test    rbx, rbx
 * 000000018005A046: jz      short loc_18005A065
 * 000000018005A048: call    cs:__imp_GetProcessHeap
 * 000000018005A04E: mov     r8, rbx; lpMem
 * 000000018005A051: xor     edx, edx; dwFlags
 * 000000018005A053: mov     rcx, rax; hHeap
 * 000000018005A056: call    cs:__imp_HeapFree
 * 000000018005A05C: xor     eax, eax
 * 000000018005A05E: mov     [rbp+960h+var_164+4], rax
 * 000000018005A065: test    r12, r12
 * 000000018005A068: jz      short loc_18005A080
 * 000000018005A06A: call    cs:__imp_GetProcessHeap
 * 000000018005A070: mov     r8, r12; lpMem
 * 000000018005A073: xor     edx, edx; dwFlags
 * 000000018005A075: mov     rcx, rax; hHeap
 * 000000018005A078: call    cs:__imp_HeapFree
 * 000000018005A07E: xor     eax, eax
 * 000000018005A080: test    r14, r14
 * 000000018005A083: jz      short loc_18005A09B
 * 000000018005A085: call    cs:__imp_GetProcessHeap
 * 000000018005A08B: mov     r8, r14; lpMem
 * 000000018005A08E: xor     edx, edx; dwFlags
 * 000000018005A090: mov     rcx, rax; hHeap
 * 000000018005A093: call    cs:__imp_HeapFree
 * 000000018005A099: xor     eax, eax
 * 000000018005A09B: test    edi, edi
 * 000000018005A09D: js      loc_1801969F5
 * 000000018005A0A3: cmp     [rbp+960h+var_780], eax
 * 000000018005A0A9: jnz     loc_18019171C
 * 000000018005A0AF: mov     eax, dword ptr [rbp+960h+uBytes]
 * 000000018005A0B5: xor     r14d, r14d
 * 000000018005A0B8: mov     edx, eax; uBytes
 * 000000018005A0BA: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 000000018005A0BE: mov     dword ptr [rbp+960h+uBytes], r14d
 * 000000018005A0C5: lea     ecx, [r14+40h]; uFlags
 * 000000018005A0C9: call    cs:__imp_LocalAlloc
 * 000000018005A0CF: mov     rdx, rax
 * 000000018005A0D2: lea     rcx, [rbp+960h+var_9C0]
 * 000000018005A0D6: call    ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z; SP<uchar,SP_HLOCAL<uchar>>::Attach(uchar *)
 * 000000018005A0DB: mov     rax, [rbp+960h+var_9C0]
 * 000000018005A0DF: mov     [rbp+960h+var_9E0], rax
 * 000000018005A0E3: test    rax, rax
 * 000000018005A0E6: jz      loc_180193AAA
 * 000000018005A0EC: xor     eax, eax
 * 000000018005A0EE: mov     [rbp+960h+var_540], 0A0h
 * 000000018005A0F9: lea     r13, unk_180713620
 * 000000018005A100: mov     [rbp+960h+var_128], eax
 * 000000018005A106: mov     r12d, eax
 * 000000018005A109: mov     [rbp+960h+var_124], rax
 * 000000018005A110: mov     [rbp+960h+var_11C], eax
 * 000000018005A116: mov     [rbp+960h+var_8FC], eax
 * 000000018005A119: mov     [rbp+960h+var_1B8], eax
 * 000000018005A11F: mov     [rbp+960h+var_1B4], rax
 * 000000018005A126: mov     [rbp+960h+var_1AC], eax
 * 000000018005A12C: mov     [rbp+960h+var_8F4], eax
 * 000000018005A12F: mov     [rbp+960h+var_550], r13
 * 000000018005A136: call    cs:__imp_GetProcessHeap
 * 000000018005A13C: lea     edx, [r14+8]; dwFlags
 * 000000018005A140: mov     r8d, 0A0h; dwBytes
 * 000000018005A146: mov     rcx, rax; hHeap
 * 000000018005A149: call    cs:__imp_HeapAlloc
 * 000000018005A14F: mov     r15, rax
 * 000000018005A152: xor     eax, eax
 * 000000018005A154: test    r15, r15
 * 000000018005A157: jz      loc_180193AB4
 * 000000018005A15D: mov     r8, [rbp+960h+var_540]; Size
 * 000000018005A164: mov     rcx, r15; void *
 * 000000018005A167: mov     rdx, [rbp+960h+var_550]; Src
 * 000000018005A16E: call    memcpy_0
 * 000000018005A173: mov     r14d, dword ptr [rbp+960h+var_540]
 * 000000018005A17A: mov     r12, r15
 * 000000018005A17D: mov     [rsp+0A60h+var_A18], r15
 * 000000018005A182: lea     rax, unk_1807136C0
 * 000000018005A189: mov     [rbp+960h+var_520], 8
 * 000000018005A194: mov     [rbp+960h+var_530], rax
 * 000000018005A19B: call    cs:__imp_GetProcessHeap
 * 000000018005A1A1: mov     edx, 8; dwFlags
 * 000000018005A1A6: mov     rcx, rax; hHeap
 * 000000018005A1A9: mov     r8d, edx; dwBytes
 * 000000018005A1AC: call    cs:__imp_HeapAlloc
 * 000000018005A1B2: mov     r13, rax
 * 000000018005A1B5: xor     eax, eax
 * 000000018005A1B7: test    r13, r13
 * 000000018005A1BA: jz      loc_180193ABE
 * 000000018005A1C0: mov     r8, [rbp+960h+var_520]; Size
 * 000000018005A1C7: mov     rcx, r13; void *
 * 000000018005A1CA: mov     rdx, [rbp+960h+var_530]; Src
 * 000000018005A1D1: call    memcpy_0
 * 000000018005A1D6: mov     r12, [rbp+960h+var_520]
 * 000000018005A1DD: mov     [rbp+960h+var_9C8], r13
 * 000000018005A1E1: rdtsc
 * 000000018005A1E3: shl     rdx, 20h
 * 000000018005A1E7: or      rax, rdx
 * 000000018005A1EA: mov     [rbp+960h+var_510], rax
 * 000000018005A1F1: xor     eax, eax
 * 000000018005A1F3: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005A1F8: mov     edx, esi
 * 000000018005A1FA: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018005A200: mov     ecx, esi
 * 000000018005A202: call    RtlUIntAdd
 * 000000018005A207: mov     r10d, [rsp+0A60h+var_9F8]
 * 000000018005A20C: mov     edi, eax
 * 000000018005A20E: xor     eax, eax
 * 000000018005A210: test    edi, edi
 * 000000018005A212: cmovns  r10d, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005A218: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005A21D: js      loc_180193AD2
 * 000000018005A223: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A22A: mov     edx, r10d
 * 000000018005A22D: xor     ecx, ecx
 * 000000018005A22F: call    RtlUIntAdd
 * 000000018005A234: mov     edi, eax
 * 000000018005A236: mov     r11d, 10000000h
 * 000000018005A23C: or      edi, r11d
 * 000000018005A23F: jl      loc_180193AD0
 * 000000018005A245: lea     r8, [rsp+0A60h+var_9F8]
 * 000000018005A24A: mov     edx, r14d
 * 000000018005A24D: mov     ecx, esi
 * 000000018005A24F: call    RtlUIntAdd
 * 000000018005A254: mov     edi, eax
 * 000000018005A256: xor     eax, eax
 * 000000018005A258: test    edi, edi
 * 000000018005A25A: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 000000018005A260: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005A265: js      loc_180193AD2
 * 000000018005A26B: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005A271: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A278: mov     edx, r10d
 * 000000018005A27B: call    RtlUIntAdd
 * 000000018005A280: mov     edi, eax
 * 000000018005A282: or      edi, r11d
 * 000000018005A285: jl      loc_180193AD0
 * 000000018005A28B: lea     r8, [rsp+0A60h+var_9F8]
 * 000000018005A290: mov     edx, r12d
 * 000000018005A293: mov     ecx, esi
 * 000000018005A295: call    RtlUIntAdd
 * 000000018005A29A: mov     edi, eax
 * 000000018005A29C: xor     eax, eax
 * 000000018005A29E: test    edi, edi
 * 000000018005A2A0: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 000000018005A2A6: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005A2AB: js      loc_180193AD2
 * 000000018005A2B1: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005A2B7: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A2BE: mov     edx, r10d
 * 000000018005A2C1: call    RtlUIntAdd
 * 000000018005A2C6: mov     edi, eax
 * 000000018005A2C8: or      edi, r11d
 * 000000018005A2CB: jl      loc_180193AD0
 * 000000018005A2D1: lea     r8, [rsp+0A60h+var_9F8]
 * 000000018005A2D6: mov     edx, 8
 * 000000018005A2DB: mov     ecx, esi
 * 000000018005A2DD: call    RtlUIntAdd
 * 000000018005A2E2: mov     edi, eax
 * 000000018005A2E4: xor     eax, eax
 * 000000018005A2E6: test    edi, edi
 * 000000018005A2E8: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 000000018005A2EE: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005A2F3: js      loc_180193AD2
 * 000000018005A2F9: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005A2FF: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A306: mov     edx, r10d
 * 000000018005A309: call    RtlUIntAdd
 * 000000018005A30E: mov     edi, eax
 * 000000018005A310: or      edi, r11d
 * 000000018005A313: jl      loc_180193AD0
 * 000000018005A319: lea     r8, [rbp+960h+var_9D8]; pcchLength
 * 000000018005A31D: lea     rcx, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 000000018005A324: call    StringCchLengthW
 * 000000018005A329: test    eax, eax
 * 000000018005A32B: js      loc_180193ACB
 * 000000018005A331: mov     rax, [rbp+960h+var_9D8]
 * 000000018005A335: lea     r8, [rsp+0A60h+var_9F8]
 * 000000018005A33A: inc     rax
 * 000000018005A33D: mov     ecx, esi
 * 000000018005A33F: lea     edx, [rax+rax]
 * 000000018005A342: call    RtlUIntAdd
 * 000000018005A347: mov     edi, eax
 * 000000018005A349: xor     eax, eax
 * 000000018005A34B: test    edi, edi
 * 000000018005A34D: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 000000018005A353: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005A358: js      loc_180193AD2
 * 000000018005A35E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005A364: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A36B: mov     edx, r10d
 * 000000018005A36E: call    RtlUIntAdd
 * 000000018005A373: mov     edi, eax
 * 000000018005A375: or      edi, r11d
 * 000000018005A378: jl      loc_180193AD0
 * 000000018005A37E: lea     r8, [rsp+0A60h+var_9F8]
 * 000000018005A383: mov     edx, esi
 * 000000018005A385: mov     ecx, esi
 * 000000018005A387: call    RtlUIntAdd
 * 000000018005A38C: mov     edi, eax
 * 000000018005A38E: xor     eax, eax
 * 000000018005A390: test    edi, edi
 * 000000018005A392: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 000000018005A398: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005A39D: js      loc_180193AD2
 * 000000018005A3A3: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005A3A9: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A3B0: mov     edx, r10d
 * 000000018005A3B3: call    RtlUIntAdd
 * 000000018005A3B8: mov     edi, eax
 * 000000018005A3BA: or      edi, r11d
 * 000000018005A3BD: jl      loc_180193AD0
 * 000000018005A3C3: lea     r8, [rsp+0A60h+var_9F8]
 * 000000018005A3C8: mov     edx, esi
 * 000000018005A3CA: mov     ecx, esi
 * 000000018005A3CC: call    RtlUIntAdd
 * 000000018005A3D1: mov     edi, eax
 * 000000018005A3D3: xor     eax, eax
 * 000000018005A3D5: test    edi, edi
 * 000000018005A3D7: cmovns  r10d, [rsp+0A60h+var_9F8]
 * 000000018005A3DD: mov     [rsp+0A60h+var_9F8], r10d
 * 000000018005A3E2: js      loc_180193AD2
 * 000000018005A3E8: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005A3EE: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A3F5: mov     edx, r10d
 * 000000018005A3F8: call    RtlUIntAdd
 * 000000018005A3FD: mov     edi, eax
 * 000000018005A3FF: or      edi, r11d
 * 000000018005A402: jl      loc_180193AD0
 * 000000018005A408: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005A40E: mov     dword ptr [rbp+960h+var_124], eax
 * 000000018005A414: mov     ebx, eax
 * 000000018005A416: call    cs:__imp_GetProcessHeap
 * 000000018005A41C: mov     r8d, ebx; dwBytes
 * 000000018005A41F: mov     edx, 8; dwFlags
 * 000000018005A424: mov     rcx, rax; hHeap
 * 000000018005A427: call    cs:__imp_HeapAlloc
 * 000000018005A42D: mov     r9, rax
 * 000000018005A430: xor     eax, eax
 * 000000018005A432: test    r9, r9
 * 000000018005A435: jz      loc_180193ADD
 * 000000018005A43B: mov     [rbp+960h+var_124+4], r9
 * 000000018005A442: mov     [rbp+960h+var_128], eax
 * 000000018005A448: mov     [rbp+960h+var_8E0], eax
 * 000000018005A44E: lea     rax, [rbp+960h+var_8E0]
 * 000000018005A455: test    rax, rax
 * 000000018005A458: jz      loc_180193AEB
 * 000000018005A45E: lea     r8, [rbp+960h+var_9D0]
 * 000000018005A462: mov     rdx, rsi
 * 000000018005A465: mov     rcx, r9
 * 000000018005A468: call    RtlULongLongAdd
 * 000000018005A46D: mov     edi, eax
 * 000000018005A46F: xor     eax, eax
 * 000000018005A471: test    edi, edi
 * 000000018005A473: js      loc_180193AD0
 * 000000018005A479: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005A47F: lea     rax, [r9+8]
 * 000000018005A483: add     rcx, r9
 * 000000018005A486: cmp     rax, rcx
 * 000000018005A489: ja      loc_180193AE4
 * 000000018005A48F: mov     rcx, [rbp+960h+var_9D0]
 * 000000018005A493: mov     [r9], esi
 * 000000018005A496: mov     eax, [rbp+960h+var_8E0]
 * 000000018005A49C: mov     [rcx], eax
 * 000000018005A49E: inc     [rbp+960h+var_128]
 * 000000018005A4A4: xor     eax, eax
 * 000000018005A4A6: test    edi, edi
 * 000000018005A4A8: js      loc_180193AD0
 * 000000018005A4AE: test    r14d, r14d
 * 000000018005A4B1: jz      loc_180193B4A
 * 000000018005A4B7: cmp     [rbp+960h+var_124+4], rax
 * 000000018005A4BE: jz      loc_180193AF5
 * 000000018005A4C4: mov     r11d, eax
 * 000000018005A4C7: mov     r9, [rbp+960h+var_124+4]
 * 000000018005A4CE: mov     [rbp+960h+var_9D8], r9
 * 000000018005A4D2: cmp     [rbp+960h+var_128], eax
 * 000000018005A4D8: jbe     short loc_18005A538
 * 000000018005A4DA: mov     r10d, [rbp+960h+var_8D4]
 * 000000018005A4E1: mov     edx, [r9]
 * 000000018005A4E4: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A4EB: mov     ecx, esi
 * 000000018005A4ED: call    RtlUIntAdd
 * 000000018005A4F2: mov     edi, eax
 * 000000018005A4F4: xor     eax, eax
 * 000000018005A4F6: test    edi, edi
 * 000000018005A4F8: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005A500: mov     [rbp+960h+var_8D4], r10d
 * 000000018005A507: js      loc_180193AD0
 * 000000018005A50D: mov     edx, r10d
 * 000000018005A510: lea     r8, [rbp+960h+var_9D8]
 * 000000018005A514: mov     rcx, r9
 * 000000018005A517: call    RtlULongLongAdd
 * 000000018005A51C: mov     edi, eax
 * 000000018005A51E: xor     eax, eax
 * 000000018005A520: test    edi, edi
 * 000000018005A522: js      loc_180193AD0
 * 000000018005A528: mov     r9, [rbp+960h+var_9D8]
 * 000000018005A52C: inc     r11d
 * 000000018005A52F: cmp     r11d, [rbp+960h+var_128]
 * 000000018005A536: jb      short loc_18005A4E1
 * 000000018005A538: lea     r8, [rbp+960h+var_9D0]
 * 000000018005A53C: mov     rdx, rsi
 * 000000018005A53F: mov     rcx, r9
 * 000000018005A542: call    RtlULongLongAdd
 * 000000018005A547: mov     edi, eax
 * 000000018005A549: test    eax, eax
 * 000000018005A54B: js      short loc_18005A582
 * 000000018005A54D: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005A553: lea     rax, [r14+4]
 * 000000018005A557: add     rcx, [rbp+960h+var_124+4]
 * 000000018005A55E: add     rax, r9
 * 000000018005A561: mov     r8, r14; Size
 * 000000018005A564: cmp     rax, rcx
 * 000000018005A567: ja      loc_180193AE4
 * 000000018005A56D: mov     rcx, [rbp+960h+var_9D0]; void *
 * 000000018005A571: mov     rdx, r15; Src
 * 000000018005A574: mov     [r9], r14d
 * 000000018005A577: call    memcpy_0
 * 000000018005A57C: inc     [rbp+960h+var_128]
 * 000000018005A582: xor     eax, eax
 * 000000018005A584: test    edi, edi
 * 000000018005A586: js      loc_180193AD0
 * 000000018005A58C: test    r12d, r12d
 * 000000018005A58F: jz      loc_180193BAC
 * 000000018005A595: cmp     [rbp+960h+var_124+4], rax
 * 000000018005A59C: jz      loc_180193B54
 * 000000018005A5A2: mov     r11d, eax
 * 000000018005A5A5: mov     r9, [rbp+960h+var_124+4]
 * 000000018005A5AC: mov     [rbp+960h+var_9D8], r9
 * 000000018005A5B0: cmp     [rbp+960h+var_128], eax
 * 000000018005A5B6: jbe     short loc_18005A60A
 * 000000018005A5B8: mov     r10d, [rbp+960h+var_8CC]
 * 000000018005A5BF: mov     edx, [r9]
 * 000000018005A5C2: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A5C9: mov     ecx, esi
 * 000000018005A5CB: call    RtlUIntAdd
 * 000000018005A5D0: test    eax, eax
 * 000000018005A5D2: mov     edi, eax
 * 000000018005A5D4: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005A5DC: mov     [rbp+960h+var_8CC], r10d
 * 000000018005A5E3: js      short loc_18005A654
 * 000000018005A5E5: mov     edx, r10d
 * 000000018005A5E8: lea     r8, [rbp+960h+var_9D8]
 * 000000018005A5EC: mov     rcx, r9
 * 000000018005A5EF: call    RtlULongLongAdd
 * 000000018005A5F4: mov     edi, eax
 * 000000018005A5F6: test    eax, eax
 * 000000018005A5F8: js      short loc_18005A654
 * 000000018005A5FA: mov     r9, [rbp+960h+var_9D8]
 * 000000018005A5FE: inc     r11d
 * 000000018005A601: cmp     r11d, [rbp+960h+var_128]
 * 000000018005A608: jb      short loc_18005A5BF
 * 000000018005A60A: lea     r8, [rbp+960h+var_9D0]
 * 000000018005A60E: mov     rdx, rsi
 * 000000018005A611: mov     rcx, r9
 * 000000018005A614: call    RtlULongLongAdd
 * 000000018005A619: mov     edi, eax
 * 000000018005A61B: test    eax, eax
 * 000000018005A61D: js      short loc_18005A654
 * 000000018005A61F: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005A625: add     rcx, [rbp+960h+var_124+4]
 * 000000018005A62C: mov     r8d, r12d; Size
 * 000000018005A62F: lea     rax, [r8+4]
 * 000000018005A633: add     rax, r9
 * 000000018005A636: cmp     rax, rcx
 * 000000018005A639: ja      loc_180193AE4
 * 000000018005A63F: mov     rcx, [rbp+960h+var_9D0]; void *
 * 000000018005A643: mov     rdx, r13; Src
 * 000000018005A646: mov     [r9], r12d
 * 000000018005A649: call    memcpy_0
 * 000000018005A64E: inc     [rbp+960h+var_128]
 * 000000018005A654: test    edi, edi
 * 000000018005A656: js      loc_180193AD0
 * 000000018005A65C: xor     r11d, r11d
 * 000000018005A65F: mov     rax, [rbp+960h+var_510]
 * 000000018005A666: mov     [rbp+960h+var_500], rax
 * 000000018005A66D: lea     rax, [rbp+960h+var_500]
 * 000000018005A674: test    rax, rax
 * 000000018005A677: jz      loc_180193C0D
 * 000000018005A67D: cmp     [rbp+960h+var_124+4], r11
 * 000000018005A684: jz      loc_180193BB6
 * 000000018005A68A: mov     r9, [rbp+960h+var_124+4]
 * 000000018005A691: xor     ebx, ebx
 * 000000018005A693: mov     [rbp+960h+var_9D8], r9
 * 000000018005A697: cmp     [rbp+960h+var_128], ebx
 * 000000018005A69D: jbe     short loc_18005A6F9
 * 000000018005A69F: mov     r10d, [rbp+960h+var_8C4]
 * 000000018005A6A6: mov     edx, [r9]
 * 000000018005A6A9: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A6B0: mov     ecx, esi
 * 000000018005A6B2: call    RtlUIntAdd
 * 000000018005A6B7: test    eax, eax
 * 000000018005A6B9: mov     edi, eax
 * 000000018005A6BB: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005A6C3: mov     [rbp+960h+var_8C4], r10d
 * 000000018005A6CA: js      loc_180193C17
 * 000000018005A6D0: mov     edx, r10d
 * 000000018005A6D3: lea     r8, [rbp+960h+var_9D8]
 * 000000018005A6D7: mov     rcx, r9
 * 000000018005A6DA: call    RtlULongLongAdd
 * 000000018005A6DF: mov     edi, eax
 * 000000018005A6E1: test    eax, eax
 * 000000018005A6E3: js      loc_180193C17
 * 000000018005A6E9: mov     r9, [rbp+960h+var_9D8]
 * 000000018005A6ED: inc     r11d
 * 000000018005A6F0: cmp     r11d, [rbp+960h+var_128]
 * 000000018005A6F7: jb      short loc_18005A6A6
 * 000000018005A6F9: lea     r8, [rbp+960h+var_9D0]
 * 000000018005A6FD: mov     rdx, rsi
 * 000000018005A700: mov     rcx, r9
 * 000000018005A703: call    RtlULongLongAdd
 * 000000018005A708: xor     r11d, r11d
 * 000000018005A70B: mov     edi, eax
 * 000000018005A70D: test    eax, eax
 * 000000018005A70F: js      short loc_18005A748
 * 000000018005A711: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005A717: lea     rax, [r9+0Ch]
 * 000000018005A71B: add     rcx, [rbp+960h+var_124+4]
 * 000000018005A722: cmp     rax, rcx
 * 000000018005A725: ja      loc_180193AE4
 * 000000018005A72B: mov     rax, [rbp+960h+var_9D0]
 * 000000018005A72F: mov     dword ptr [r9], 8
 * 000000018005A736: movsd   xmm0, [rbp+960h+var_500]
 * 000000018005A73E: movsd   qword ptr [rax], xmm0
 * 000000018005A742: inc     [rbp+960h+var_128]
 * 000000018005A748: test    edi, edi
 * 000000018005A74A: js      loc_180193AD0
 * 000000018005A750: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 000000018005A757: mov     rcx, r10; psz
 * 000000018005A75A: lea     r8, [rbp+960h+dwBytes]; pcchLength
 * 000000018005A761: call    StringCchLengthW
 * 000000018005A766: test    eax, eax
 * 000000018005A768: js      loc_180193ACB
 * 000000018005A76E: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005A775: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A77C: mov     edx, 1
 * 000000018005A781: call    RtlULongLongAdd
 * 000000018005A786: mov     edi, eax
 * 000000018005A788: test    eax, eax
 * 000000018005A78A: js      loc_18005A877
 * 000000018005A790: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005A796: xor     r14d, r14d
 * 000000018005A799: lea     r11d, [rax+rax]
 * 000000018005A79D: test    r10, r10
 * 000000018005A7A0: jz      loc_180193C1F
 * 000000018005A7A6: test    r11d, r11d
 * 000000018005A7A9: jz      loc_180193C28
 * 000000018005A7AF: cmp     [rbp+960h+var_124+4], r14
 * 000000018005A7B6: jz      loc_180193C32
 * 000000018005A7BC: mov     ebx, r14d
 * 000000018005A7BF: mov     r9, [rbp+960h+var_124+4]
 * 000000018005A7C6: mov     [rbp+960h+var_9D8], r9
 * 000000018005A7CA: cmp     [rbp+960h+var_128], r14d
 * 000000018005A7D1: jbe     short loc_18005A82A
 * 000000018005A7D3: mov     r10d, dword ptr [rbp+960h+uBytes+4]
 * 000000018005A7DA: mov     edx, [r9]
 * 000000018005A7DD: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A7E4: mov     ecx, esi
 * 000000018005A7E6: call    RtlUIntAdd
 * 000000018005A7EB: test    eax, eax
 * 000000018005A7ED: mov     edi, eax
 * 000000018005A7EF: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005A7F7: mov     dword ptr [rbp+960h+uBytes+4], r10d
 * 000000018005A7FE: js      short loc_18005A874
 * 000000018005A800: mov     edx, r10d
 * 000000018005A803: lea     r8, [rbp+960h+var_9D8]
 * 000000018005A807: mov     rcx, r9
 * 000000018005A80A: call    RtlULongLongAdd
 * 000000018005A80F: mov     edi, eax
 * 000000018005A811: test    eax, eax
 * 000000018005A813: js      short loc_18005A874
 * 000000018005A815: mov     r9, [rbp+960h+var_9D8]
 * 000000018005A819: inc     ebx
 * 000000018005A81B: cmp     ebx, [rbp+960h+var_128]
 * 000000018005A821: jb      short loc_18005A7DA
 * 000000018005A823: lea     r10, aSecuritySppAct; "Security-SPP-Action-StateData"
 * 000000018005A82A: lea     r8, [rbp+960h+var_9D0]
 * 000000018005A82E: mov     rdx, rsi
 * 000000018005A831: mov     rcx, r9
 * 000000018005A834: call    RtlULongLongAdd
 * 000000018005A839: mov     edi, eax
 * 000000018005A83B: test    eax, eax
 * 000000018005A83D: js      short loc_18005A874
 * 000000018005A83F: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005A845: lea     rax, [r11+4]
 * 000000018005A849: add     rcx, [rbp+960h+var_124+4]
 * 000000018005A850: add     rax, r9
 * 000000018005A853: mov     r8d, r11d; Size
 * 000000018005A856: cmp     rax, rcx
 * 000000018005A859: ja      loc_180193C8D
 * 000000018005A85F: mov     rcx, [rbp+960h+var_9D0]; void *
 * 000000018005A863: mov     rdx, r10; Src
 * 000000018005A866: mov     [r9], r11d
 * 000000018005A869: call    memcpy_0
 * 000000018005A86E: inc     [rbp+960h+var_128]
 * 000000018005A874: xor     r11d, r11d
 * 000000018005A877: test    edi, edi
 * 000000018005A879: js      loc_180193AD0
 * 000000018005A87F: mov     eax, [rbp+960h+var_780]
 * 000000018005A885: mov     [rbp+960h+var_8B0], eax
 * 000000018005A88B: lea     rax, [rbp+960h+var_8B0]
 * 000000018005A892: test    rax, rax
 * 000000018005A895: jz      loc_180193CEB
 * 000000018005A89B: cmp     [rbp+960h+var_124+4], r11
 * 000000018005A8A2: jz      loc_180193C97
 * 000000018005A8A8: mov     r9, [rbp+960h+var_124+4]
 * 000000018005A8AF: xor     ebx, ebx
 * 000000018005A8B1: mov     [rbp+960h+var_9D8], r9
 * 000000018005A8B5: cmp     [rbp+960h+var_128], ebx
 * 000000018005A8BB: jbe     short loc_18005A917
 * 000000018005A8BD: mov     r10d, [rbp+960h+var_8A0]
 * 000000018005A8C4: mov     edx, [r9]
 * 000000018005A8C7: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A8CE: mov     ecx, esi
 * 000000018005A8D0: call    RtlUIntAdd
 * 000000018005A8D5: test    eax, eax
 * 000000018005A8D7: mov     edi, eax
 * 000000018005A8D9: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005A8E1: mov     [rbp+960h+var_8A0], r10d
 * 000000018005A8E8: js      loc_180193CF5
 * 000000018005A8EE: mov     edx, r10d
 * 000000018005A8F1: lea     r8, [rbp+960h+var_9D8]
 * 000000018005A8F5: mov     rcx, r9
 * 000000018005A8F8: call    RtlULongLongAdd
 * 000000018005A8FD: mov     edi, eax
 * 000000018005A8FF: test    eax, eax
 * 000000018005A901: js      loc_180193CF5
 * 000000018005A907: mov     r9, [rbp+960h+var_9D8]
 * 000000018005A90B: inc     r11d
 * 000000018005A90E: cmp     r11d, [rbp+960h+var_128]
 * 000000018005A915: jb      short loc_18005A8C4
 * 000000018005A917: lea     r8, [rbp+960h+var_9D0]
 * 000000018005A91B: mov     rdx, rsi
 * 000000018005A91E: mov     rcx, r9
 * 000000018005A921: call    RtlULongLongAdd
 * 000000018005A926: xor     r11d, r11d
 * 000000018005A929: mov     edi, eax
 * 000000018005A92B: test    eax, eax
 * 000000018005A92D: js      short loc_18005A95E
 * 000000018005A92F: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005A935: lea     rax, [r9+8]
 * 000000018005A939: add     rcx, [rbp+960h+var_124+4]
 * 000000018005A940: cmp     rax, rcx
 * 000000018005A943: ja      loc_180193AE4
 * 000000018005A949: mov     rcx, [rbp+960h+var_9D0]
 * 000000018005A94D: mov     [r9], esi
 * 000000018005A950: mov     eax, [rbp+960h+var_8B0]
 * 000000018005A956: mov     [rcx], eax
 * 000000018005A958: inc     [rbp+960h+var_128]
 * 000000018005A95E: test    edi, edi
 * 000000018005A960: js      loc_180193AD0
 * 000000018005A966: mov     ebx, dword ptr [rsp+0A60h+var_A38]
 * 000000018005A96A: lea     rax, [rbp+960h+var_898]
 * 000000018005A971: mov     [rbp+960h+var_898], ebx
 * 000000018005A977: test    rax, rax
 * 000000018005A97A: jz      loc_180193D51
 * 000000018005A980: cmp     [rbp+960h+var_124+4], r11
 * 000000018005A987: jz      loc_180193CFD
 * 000000018005A98D: mov     r9, [rbp+960h+var_124+4]
 * 000000018005A994: xor     r14d, r14d
 * 000000018005A997: mov     [rbp+960h+var_9D8], r9
 * 000000018005A99B: cmp     [rbp+960h+var_128], r14d
 * 000000018005A9A2: jbe     short loc_18005A9FE
 * 000000018005A9A4: mov     r10d, [rbp+960h+var_88C]
 * 000000018005A9AB: mov     edx, [r9]
 * 000000018005A9AE: lea     r8, [rbp+960h+dwBytes]
 * 000000018005A9B5: mov     ecx, esi
 * 000000018005A9B7: call    RtlUIntAdd
 * 000000018005A9BC: test    eax, eax
 * 000000018005A9BE: mov     edi, eax
 * 000000018005A9C0: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005A9C8: mov     [rbp+960h+var_88C], r10d
 * 000000018005A9CF: js      loc_180193D5B
 * 000000018005A9D5: mov     edx, r10d
 * 000000018005A9D8: lea     r8, [rbp+960h+var_9D8]
 * 000000018005A9DC: mov     rcx, r9
 * 000000018005A9DF: call    RtlULongLongAdd
 * 000000018005A9E4: mov     edi, eax
 * 000000018005A9E6: test    eax, eax
 * 000000018005A9E8: js      loc_180193D5B
 * 000000018005A9EE: mov     r9, [rbp+960h+var_9D8]
 * 000000018005A9F2: inc     r11d
 * 000000018005A9F5: cmp     r11d, [rbp+960h+var_128]
 * 000000018005A9FC: jb      short loc_18005A9AB
 * 000000018005A9FE: lea     r8, [rbp+960h+var_9D0]
 * 000000018005AA02: mov     rdx, rsi
 * 000000018005AA05: mov     rcx, r9
 * 000000018005AA08: call    RtlULongLongAdd
 * 000000018005AA0D: xor     r11d, r11d
 * 000000018005AA10: mov     edi, eax
 * 000000018005AA12: test    eax, eax
 * 000000018005AA14: js      short loc_18005AA45
 * 000000018005AA16: mov     ecx, dword ptr [rbp+960h+var_124]
 * 000000018005AA1C: lea     rax, [r9+8]
 * 000000018005AA20: add     rcx, [rbp+960h+var_124+4]
 * 000000018005AA27: cmp     rax, rcx
 * 000000018005AA2A: ja      loc_180193AE4
 * 000000018005AA30: mov     rcx, [rbp+960h+var_9D0]
 * 000000018005AA34: mov     [r9], esi
 * 000000018005AA37: mov     eax, [rbp+960h+var_898]
 * 000000018005AA3D: mov     [rcx], eax
 * 000000018005AA3F: inc     [rbp+960h+var_128]
 * 000000018005AA45: test    edi, edi
 * 000000018005AA47: js      loc_180193AD0
 * 000000018005AA4D: lea     r8, [rbp+960h+dwBytes]
 * 000000018005AA54: mov     edx, esi
 * 000000018005AA56: mov     ecx, esi
 * 000000018005AA58: call    RtlUIntAdd
 * 000000018005AA5D: mov     r10d, [rsp+0A60h+var_9F0]
 * 000000018005AA62: test    eax, eax
 * 000000018005AA64: mov     edi, eax
 * 000000018005AA66: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005AA6E: mov     [rsp+0A60h+var_9F0], r10d
 * 000000018005AA73: js      loc_180193D63
 * 000000018005AA79: lea     r8, [rsp+0A60h+var_9F0]
 * 000000018005AA7E: mov     dword ptr [rbp+960h+dwBytes], r10d
 * 000000018005AA85: mov     edx, 8
 * 000000018005AA8A: call    RtlUIntAdd
 * 000000018005AA8F: test    eax, eax
 * 000000018005AA91: mov     r9d, r10d
 * 000000018005AA94: mov     edi, eax
 * 000000018005AA96: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005AA9C: mov     [rsp+0A60h+var_9F0], r9d
 * 000000018005AAA1: js      loc_180193D63
 * 000000018005AAA7: lea     r8, [rbp+960h+dwBytes]
 * 000000018005AAAE: mov     edx, r9d
 * 000000018005AAB1: mov     ecx, r10d
 * 000000018005AAB4: call    RtlUIntAdd
 * 000000018005AAB9: mov     edi, eax
 * 000000018005AABB: test    eax, eax
 * 000000018005AABD: js      loc_180193D63
 * 000000018005AAC3: lea     r8, [rsp+0A60h+var_9F0]
 * 000000018005AAC8: mov     edx, esi
 * 000000018005AACA: mov     ecx, esi
 * 000000018005AACC: call    RtlUIntAdd
 * 000000018005AAD1: test    eax, eax
 * 000000018005AAD3: mov     edi, eax
 * 000000018005AAD5: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005AADB: mov     [rsp+0A60h+var_9F0], r9d
 * 000000018005AAE0: js      loc_180193D63
 * 000000018005AAE6: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005AAEC: lea     r8, [rbp+960h+dwBytes]
 * 000000018005AAF3: mov     edx, r9d
 * 000000018005AAF6: call    RtlUIntAdd
 * 000000018005AAFB: mov     edi, eax
 * 000000018005AAFD: test    eax, eax
 * 000000018005AAFF: js      loc_180193D63
 * 000000018005AB05: lea     r8, [rsp+0A60h+var_9F0]
 * 000000018005AB0A: mov     edx, ebx
 * 000000018005AB0C: mov     ecx, esi
 * 000000018005AB0E: call    RtlUIntAdd
 * 000000018005AB13: test    eax, eax
 * 000000018005AB15: mov     edi, eax
 * 000000018005AB17: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005AB1D: mov     [rsp+0A60h+var_9F0], r9d
 * 000000018005AB22: js      loc_180193D63
 * 000000018005AB28: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005AB2E: lea     r8, [rbp+960h+dwBytes]
 * 000000018005AB35: mov     edx, r9d
 * 000000018005AB38: call    RtlUIntAdd
 * 000000018005AB3D: mov     edi, eax
 * 000000018005AB3F: test    eax, eax
 * 000000018005AB41: js      loc_180193D63
 * 000000018005AB47: lea     r8, [rsp+0A60h+var_9F0]
 * 000000018005AB4C: mov     edx, esi
 * 000000018005AB4E: mov     ecx, esi
 * 000000018005AB50: call    RtlUIntAdd
 * 000000018005AB55: test    eax, eax
 * 000000018005AB57: mov     edi, eax
 * 000000018005AB59: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005AB5F: mov     [rsp+0A60h+var_9F0], r9d
 * 000000018005AB64: js      loc_180193D63
 * 000000018005AB6A: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005AB70: lea     r8, [rbp+960h+dwBytes]
 * 000000018005AB77: mov     edx, r9d
 * 000000018005AB7A: call    RtlUIntAdd
 * 000000018005AB7F: mov     edi, eax
 * 000000018005AB81: test    eax, eax
 * 000000018005AB83: js      loc_180193D63
 * 000000018005AB89: lea     r8, [rsp+0A60h+var_9F0]
 * 000000018005AB8E: mov     edx, esi
 * 000000018005AB90: mov     ecx, esi
 * 000000018005AB92: call    RtlUIntAdd
 * 000000018005AB97: test    eax, eax
 * 000000018005AB99: mov     edi, eax
 * 000000018005AB9B: cmovns  r9d, [rsp+0A60h+var_9F0]
 * 000000018005ABA1: mov     [rsp+0A60h+var_9F0], r9d
 * 000000018005ABA6: js      loc_180193D63
 * 000000018005ABAC: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005ABB2: lea     r8, [rbp+960h+dwBytes]
 * 000000018005ABB9: mov     edx, r9d
 * 000000018005ABBC: call    RtlUIntAdd
 * 000000018005ABC1: mov     edi, eax
 * 000000018005ABC3: mov     eax, [rbp+960h+arg_0]
 * 000000018005ABC9: test    edi, edi
 * 000000018005ABCB: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005ABD2: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018005ABD8: test    edi, edi
 * 000000018005ABDA: js      loc_180193AD0
 * 000000018005ABE0: mov     rbx, r11
 * 000000018005ABE3: mov     r15d, r11d
 * 000000018005ABE6: mov     [rbp+960h+var_9D8], rbx
 * 000000018005ABEA: mov     r13, r11
 * 000000018005ABED: mov     [rbp+960h+var_4F0], r11
 * 000000018005ABF4: mov     r12d, r11d
 * 000000018005ABF7: mov     [rbp+960h+var_9A8], r11
 * 000000018005ABFB: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 000000018005AC00: mov     [rbp+960h+var_9B0], r11
 * 000000018005AC04: mov     dword ptr [rbp+960h+var_870], r11d
 * 000000018005AC0B: mov     [rbp+960h+var_998], r11
 * 000000018005AC0F: mov     [rsp+0A60h+var_A30], r11
 * 000000018005AC14: mov     [rbp+960h+var_868], r11d
 * 000000018005AC1B: mov     [rbp+960h+var_4E0], r11
 * 000000018005AC22: rdtsc
 * 000000018005AC24: shl     rdx, 20h
 * 000000018005AC28: or      rax, rdx
 * 000000018005AC2B: mov     [rbp+960h+var_4E0], rax
 * 000000018005AC32: mov     [rbp+960h+var_860], 8
 * 000000018005AC3C: mov     edx, dword ptr [rbp+960h+var_124]
 * 000000018005AC42: lea     r8, [rbp+960h+var_860]
 * 000000018005AC49: mov     ecx, 8
 * 000000018005AC4E: call    RtlUIntAdd
 * 000000018005AC53: mov     edi, eax
 * 000000018005AC55: test    eax, eax
 * 000000018005AC57: js      loc_18005AD2C
 * 000000018005AC5D: mov     eax, [rbp+960h+var_860]
 * 000000018005AC63: add     rax, 7
 * 000000018005AC67: and     eax, 0FFFFFFF8h
 * 000000018005AC6A: cmp     eax, [rbp+960h+var_860]
 * 000000018005AC70: jb      loc_180193D6E
 * 000000018005AC76: mov     [rbp+960h+var_860], eax
 * 000000018005AC7C: mov     ebx, eax
 * 000000018005AC7E: call    cs:__imp_GetProcessHeap
 * 000000018005AC84: mov     r8d, ebx; dwBytes
 * 000000018005AC87: mov     edx, 8; dwFlags
 * 000000018005AC8C: mov     rcx, rax; hHeap
 * 000000018005AC8F: call    cs:__imp_HeapAlloc
 * 000000018005AC95: xor     r11d, r11d
 * 000000018005AC98: mov     rbx, rax
 * 000000018005AC9B: test    rax, rax
 * 000000018005AC9E: jz      loc_180193D78
 * 000000018005ACA4: mov     [rsp+0A60h+var_A20], rax
 * 000000018005ACA9: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005ACAE: mov     eax, [rbp+960h+var_128]
 * 000000018005ACB4: mov     rdx, rsi
 * 000000018005ACB7: mov     rcx, rbx
 * 000000018005ACBA: mov     [rbx], eax
 * 000000018005ACBC: call    RtlULongLongAdd
 * 000000018005ACC1: mov     edi, eax
 * 000000018005ACC3: test    eax, eax
 * 000000018005ACC5: js      short loc_18005AD1F
 * 000000018005ACC7: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005ACCC: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005ACD1: mov     eax, dword ptr [rbp+960h+var_124]
 * 000000018005ACD7: mov     [rcx], eax
 * 000000018005ACD9: call    RtlULongLongAdd
 * 000000018005ACDE: mov     edi, eax
 * 000000018005ACE0: test    eax, eax
 * 000000018005ACE2: js      short loc_18005AD1F
 * 000000018005ACE4: mov     ecx, [rbp+960h+var_860]
 * 000000018005ACEA: mov     rax, [rbp+960h+var_4E0]
 * 000000018005ACF1: mov     [rcx+rbx-8], rax
 * 000000018005ACF6: mov     r8d, dword ptr [rbp+960h+var_124]; Size
 * 000000018005ACFD: mov     rdx, [rbp+960h+var_124+4]; Src
 * 000000018005AD04: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 000000018005AD09: call    memcpy_0
 * 000000018005AD0E: mov     r15d, [rbp+960h+var_860]
 * 000000018005AD15: xor     r11d, r11d
 * 000000018005AD18: mov     [rbp+960h+var_9D8], rbx
 * 000000018005AD1C: mov     ebx, r11d
 * 000000018005AD1F: test    rbx, rbx
 * 000000018005AD22: jnz     loc_180193D85
 * 000000018005AD28: mov     rbx, [rbp+960h+var_9D8]
 * 000000018005AD2C: or      edi, 10000000h
 * 000000018005AD32: jl      loc_18019402B
 * 000000018005AD38: mov     [rbp+960h+var_4D0], r11
 * 000000018005AD3F: mov     r14, r11
 * 000000018005AD42: mov     [rbp+960h+var_4C0], r11
 * 000000018005AD49: mov     [rbp+960h+var_4B0], r11
 * 000000018005AD50: mov     [rbp+960h+var_4A0], r11
 * 000000018005AD57: mov     [rbp+960h+var_490], r11
 * 000000018005AD5E: mov     [rbp+960h+var_480], r11
 * 000000018005AD65: mov     [rsp+0A60h+var_A20], r11
 * 000000018005AD6A: test    rbx, rbx
 * 000000018005AD6D: jz      loc_180193DA1
 * 000000018005AD73: mov     [rsp+0A60h+var_A08], r15
 * 000000018005AD78: test    r15, r15
 * 000000018005AD7B: jz      loc_180193F26
 * 000000018005AD81: lea     rcx, [r15+8]; this
 * 000000018005AD85: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018005AD8A: xor     r11d, r11d
 * 000000018005AD8D: mov     [rbp+960h+var_9A0], rax
 * 000000018005AD91: mov     r13, rax
 * 000000018005AD94: test    rax, rax
 * 000000018005AD97: jz      loc_180193F26
 * 000000018005AD9D: mov     al, r11b
 * 000000018005ADA0: mov     ecx, r11d
 * 000000018005ADA3: test    r15, r15
 * 000000018005ADA6: jz      short loc_18005ADB3
 * 000000018005ADA8: xor     al, [rbx+rcx]
 * 000000018005ADAB: inc     rcx
 * 000000018005ADAE: cmp     rcx, r15
 * 000000018005ADB1: jb      short loc_18005ADA8
 * 000000018005ADB3: or      edi, 0FFFFFFFFh
 * 000000018005ADB6: mov     [rsp+0A60h+var_A28], r11d
 * 000000018005ADBB: mov     r9, rbx
 * 000000018005ADBE: mov     [rbp+960h+var_850], edi
 * 000000018005ADC4: mov     r8, r15
 * 000000018005ADC7: mov     [rsp+0A60h+var_A00], r11d
 * 000000018005ADCC: mov     ebx, r11d
 * 000000018005ADCF: mov     r10, r13
 * 000000018005ADD2: mov     [rbp+960h+var_858], ebx
 * 000000018005ADD8: and     r8d, 7
 * 000000018005ADDC: jnz     loc_180193DAB
 * 000000018005ADE2: mov     r12, r15
 * 000000018005ADE5: shr     r12, 3
 * 000000018005ADE9: test    r12, r12
 * 000000018005ADEC: jz      loc_18005B151
 * 000000018005ADF2: mov     esi, [rsp+0A60h+var_A28]
 * 000000018005ADF6: lea     r13, [r10+7]
 * 000000018005ADFA: mov     r14d, [rsp+0A60h+var_A00]
 * 000000018005ADFF: lea     r15, [r9+2]
 * 000000018005AE03: movzx   ecx, byte ptr [r15-1]
 * 000000018005AE08: mov     r9d, 8A6Ah
 * 000000018005AE0E: movzx   r11d, byte ptr [r15-2]
 * 000000018005AE13: movzx   r10d, byte ptr [r15+2]
 * 000000018005AE18: shl     r11d, 8
 * 000000018005AE1C: or      r11d, ecx
 * 000000018005AE1F: shl     r10d, 8
 * 000000018005AE23: movzx   ecx, byte ptr [r15]
 * 000000018005AE27: lea     r15, [r15+8]
 * 000000018005AE2B: shl     r11d, 8
 * 000000018005AE2F: or      r11d, ecx
 * 000000018005AE32: movzx   ecx, byte ptr [r15-7]
 * 000000018005AE37: shl     r11d, 8
 * 000000018005AE3B: or      r11d, ecx
 * 000000018005AE3E: movzx   ecx, byte ptr [r15-5]
 * 000000018005AE43: or      r10d, ecx
 * 000000018005AE46: movzx   ecx, byte ptr [r15-4]
 * 000000018005AE4B: shl     r10d, 8
 * 000000018005AE4F: or      r10d, ecx
 * 000000018005AE52: movzx   ecx, byte ptr [r15-3]
 * 000000018005AE57: shl     r10d, 8
 * 000000018005AE5B: or      r10d, ecx
 * 000000018005AE5E: mov     ecx, 8A6A6C1Ch
 * 000000018005AE63: xor     edi, r10d
 * 000000018005AE66: sub     ecx, edi
 * 000000018005AE68: rol     ecx, 0Bh
 * 000000018005AE6B: imul    edx, ecx, 479Dh
 * 000000018005AE71: mov     ecx, edi
 * 000000018005AE73: ror     ecx, 5
 * 000000018005AE76: add     edx, ecx
 * 000000018005AE78: xor     edx, r11d
 * 000000018005AE7B: xor     ebx, edx
 * 000000018005AE7D: mov     ecx, ebx
 * 000000018005AE7F: mov     r8d, ebx
 * 000000018005AE82: xor     ecx, 479Dh
 * 000000018005AE88: ror     r8d, 1
 * 000000018005AE8B: imul    edx, ecx, 0B7FAh
 * 000000018005AE91: xor     r8d, edx
 * 000000018005AE94: xor     edi, r8d
 * 000000018005AE97: mov     r8d, 0B7FA479Dh
 * 000000018005AE9D: mov     ecx, edi
 * 000000018005AE9F: xor     ecx, r9d
 * 000000018005AEA2: rol     ecx, 2
 * 000000018005AEA5: imul    edx, ecx, 6C1Ch
 * 000000018005AEAB: mov     ecx, edi
 * 000000018005AEAD: ror     ecx, 1
 * 000000018005AEAF: xor     edx, ecx
 * 000000018005AEB1: xor     ebx, edx
 * 000000018005AEB3: mov     ecx, ebx
 * 000000018005AEB5: xor     ecx, r8d
 * 000000018005AEB8: rol     ecx, 5
 * 000000018005AEBB: imul    edx, ecx, 8A6Ah
 * 000000018005AEC1: mov     ecx, ebx
 * 000000018005AEC3: shr     ecx, 8
 * 000000018005AEC6: sub     edx, ecx
 * 000000018005AEC8: xor     edi, edx
 * 000000018005AECA: mov     ecx, edi
 * 000000018005AECC: xor     ecx, r9d
 * 000000018005AECF: imul    edx, ecx, 479Dh
 * 000000018005AED5: mov     ecx, edi
 * 000000018005AED7: shr     ecx, 1
 * 000000018005AED9: xor     edx, ecx
 * 000000018005AEDB: xor     ebx, edx
 * 000000018005AEDD: lea     ecx, [rbx-479Dh]
 * 000000018005AEE3: rol     ecx, 5
 * 000000018005AEE6: imul    edx, ecx, 0B7FAh
 * 000000018005AEEC: mov     ecx, ebx
 * 000000018005AEEE: shr     ecx, 2
 * 000000018005AEF1: xor     edx, ecx
 * 000000018005AEF3: xor     edi, edx
 * 000000018005AEF5: mov     ecx, edi
 * 000000018005AEF7: xor     ecx, 0B7FAh
 * 000000018005AEFD: rol     ecx, 1
 * 000000018005AEFF: imul    edx, ecx, 6C1Ch
 * 000000018005AF05: mov     ecx, edi
 * 000000018005AF07: rol     ecx, 0Eh
 * 000000018005AF0A: add     edx, ecx
 * 000000018005AF0C: xor     ebx, edx
 * 000000018005AF0E: lea     r9d, [rbx-8A6Ah]
 * 000000018005AF15: xor     r9d, edi
 * 000000018005AF18: xor     r9d, r8d
 * 000000018005AF1B: mov     ecx, r9d
 * 000000018005AF1E: mov     edi, 479Dh
 * 000000018005AF23: ror     ecx, 8
 * 000000018005AF26: sub     ecx, edi
 * 000000018005AF28: imul    ecx, 0B7FAh
 * 000000018005AF2E: xor     ebx, ecx
 * 000000018005AF30: mov     ecx, r8d
 * 000000018005AF33: xor     r9d, ebx
 * 000000018005AF36: xor     r9d, 3D902B81h
 * 000000018005AF3D: sub     ecx, r9d
 * 000000018005AF40: ror     ecx, 4
 * 000000018005AF43: imul    edx, ecx, 6C1Ch
 * 000000018005AF49: mov     ecx, r9d
 * 000000018005AF4C: ror     ecx, 9
 * 000000018005AF4F: xor     edx, ecx
 * 000000018005AF51: xor     ebx, edx
 * 000000018005AF53: mov     ecx, ebx
 * 000000018005AF55: xor     ecx, edi
 * 000000018005AF57: mov     edi, 0B7FAh
 * 000000018005AF5C: rol     ecx, 6
 * 000000018005AF5F: imul    edx, ecx, 8A6Ah
 * 000000018005AF65: mov     ecx, ebx
 * 000000018005AF67: shr     ecx, 0Dh
 * 000000018005AF6A: add     edx, ecx
 * 000000018005AF6C: xor     r9d, edx
 * 000000018005AF6F: lea     ecx, [r9+75954C47h]
 * 000000018005AF76: xor     ebx, ecx
 * 000000018005AF78: lea     ecx, [r9-6C1Ch]
 * 000000018005AF7F: rol     ecx, 3
 * 000000018005AF82: imul    edx, ecx, 479Dh
 * 000000018005AF88: mov     ecx, r9d
 * 000000018005AF8B: shr     ecx, 0Fh
 * 000000018005AF8E: xor     edx, ecx
 * 000000018005AF90: xor     ebx, edx
 * 000000018005AF92: lea     ecx, [rbx-6C1Ch]
 * 000000018005AF98: imul    edx, ecx, 0B7FAh
 * 000000018005AF9E: mov     ecx, ebx
 * 000000018005AFA0: shr     ecx, 0Dh
 * 000000018005AFA3: sub     edx, ecx
 * 000000018005AFA5: mov     ecx, r8d
 * 000000018005AFA8: xor     r9d, edx
 * 000000018005AFAB: sub     ecx, r9d
 * 000000018005AFAE: ror     ecx, 9
 * 000000018005AFB1: imul    edx, ecx, 6C1Ch
 * 000000018005AFB7: mov     ecx, r9d
 * 000000018005AFBA: ror     ecx, 0Bh
 * 000000018005AFBD: xor     edx, ecx
 * 000000018005AFBF: xor     ebx, edx
 * 000000018005AFC1: lea     ecx, [rbx+48052DF9h]
 * 000000018005AFC7: xor     r9d, ecx
 * 000000018005AFCA: mov     ecx, r9d
 * 000000018005AFCD: mov     r8d, r9d
 * 000000018005AFD0: xor     ecx, edi
 * 000000018005AFD2: ror     r8d, 7
 * 000000018005AFD6: imul    edx, ecx, 479Dh
 * 000000018005AFDC: sub     edx, r8d
 * 000000018005AFDF: xor     ebx, edx
 * 000000018005AFE1: mov     ecx, ebx
 * 000000018005AFE3: xor     ecx, 8A6Ah
 * 000000018005AFE9: rol     ecx, 4
 * 000000018005AFEC: imul    edx, ecx, 0B7FAh
 * 000000018005AFF2: mov     ecx, ebx
 * 000000018005AFF4: ror     ecx, 10h
 * 000000018005AFF7: sub     edx, ecx
 * 000000018005AFF9: mov     ecx, 0B7FA479Dh
 * 000000018005AFFE: xor     r9d, edx
 * 000000018005B001: sub     ecx, r9d
 * 000000018005B004: ror     ecx, 0Ah
 * 000000018005B007: imul    edx, ecx, 6C1Ch
 * 000000018005B00D: mov     ecx, r9d
 * 000000018005B010: ror     ecx, 4
 * 000000018005B013: add     edx, ecx
 * 000000018005B015: xor     ebx, edx
 * 000000018005B017: lea     ecx, [rbx+4805B863h]
 * 000000018005B01D: ror     ecx, 4
 * 000000018005B020: imul    edx, ecx, 8A6Ah
 * 000000018005B026: mov     ecx, ebx
 * 000000018005B028: ror     ecx, 9
 * 000000018005B02B: xor     edx, ecx
 * 000000018005B02D: xor     r9d, edx
 * 000000018005B030: mov     ecx, r9d
 * 000000018005B033: xor     ecx, 8A6A6C1Ch
 * 000000018005B039: rol     ecx, 8
 * 000000018005B03C: imul    edx, ecx, 479Dh
 * 000000018005B042: mov     ecx, r9d
 * 000000018005B045: rol     ecx, 2
 * 000000018005B048: sub     edx, ecx
 * 000000018005B04A: mov     ecx, 8A6A6C1Ch
 * 000000018005B04F: xor     ebx, edx
 * 000000018005B051: sub     ecx, ebx
 * 000000018005B053: ror     ecx, 0Bh
 * 000000018005B056: imul    edx, ecx, 0B7FAh
 * 000000018005B05C: mov     ecx, ebx
 * 000000018005B05E: ror     ecx, 0Ch
 * 000000018005B061: sub     edx, ecx
 * 000000018005B063: xor     r9d, edx
 * 000000018005B066: mov     ecx, r9d
 * 000000018005B069: xor     ecx, edi
 * 000000018005B06B: imul    edx, ecx, 6C1Ch
 * 000000018005B071: mov     ecx, r9d
 * 000000018005B074: shr     ecx, 8
 * 000000018005B077: xor     edx, ecx
 * 000000018005B079: xor     ebx, edx
 * 000000018005B07B: xor     r9d, ebx
 * 000000018005B07E: xor     ebx, r14d
 * 000000018005B081: mov     [rbp+960h+var_858], ebx
 * 000000018005B087: xor     r9d, 3D902B81h
 * 000000018005B08E: xor     r9d, esi
 * 000000018005B091: mov     r14d, r11d
 * 000000018005B094: mov     [rbp+960h+var_850], r9d
 * 000000018005B09B: mov     esi, r10d
 * 000000018005B09E: mov     [r13-4], bl
 * 000000018005B0A2: mov     cl, byte ptr [rbp+960h+var_850]
 * 000000018005B0A8: ror     [rbp+960h+var_858], 8
 * 000000018005B0AF: mov     [r13+0], cl
 * 000000018005B0B3: lea     r13, [r13+8]
 * 000000018005B0B7: ror     [rbp+960h+var_850], 8
 * 000000018005B0BE: mov     cl, byte ptr [rbp+960h+var_858]
 * 000000018005B0C4: mov     [r13-0Dh], cl
 * 000000018005B0C8: mov     cl, byte ptr [rbp+960h+var_850]
 * 000000018005B0CE: ror     [rbp+960h+var_858], 8
 * 000000018005B0D5: mov     [r13-9], cl
 * 000000018005B0D9: ror     [rbp+960h+var_850], 8
 * 000000018005B0E0: mov     cl, byte ptr [rbp+960h+var_858]
 * 000000018005B0E6: mov     [r13-0Eh], cl
 * 000000018005B0EA: ror     [rbp+960h+var_858], 8
 * 000000018005B0F1: mov     cl, byte ptr [rbp+960h+var_850]
 * 000000018005B0F7: mov     [r13-0Ah], cl
 * 000000018005B0FB: ror     [rbp+960h+var_850], 8
 * 000000018005B102: mov     cl, byte ptr [rbp+960h+var_858]
 * 000000018005B108: mov     [r13-0Fh], cl
 * 000000018005B10C: mov     cl, byte ptr [rbp+960h+var_850]
 * 000000018005B112: mov     [r13-0Bh], cl
 * 000000018005B116: mov     ebx, [rbp+960h+var_858]
 * 000000018005B11C: mov     edi, [rbp+960h+var_850]
 * 000000018005B122: ror     ebx, 8
 * 000000018005B125: ror     edi, 8
 * 000000018005B128: mov     [rbp+960h+var_858], ebx
 * 000000018005B12E: mov     [rbp+960h+var_850], edi
 * 000000018005B134: sub     r12, 1
 * 000000018005B138: jnz     loc_18005AE03
 * 000000018005B13E: mov     r14, [rsp+0A60h+var_A20]
 * 000000018005B143: lea     esi, [r12+4]
 * 000000018005B148: mov     r15, [rsp+0A60h+var_A08]
 * 000000018005B14D: mov     r13, [rbp+960h+var_9A0]
 * 000000018005B151: movzx   ecx, al
 * 000000018005B154: lea     rdi, [r15+8]
 * 000000018005B158: mov     [r15+r13], rcx
 * 000000018005B15C: mov     [rbp+960h+var_490], r13
 * 000000018005B163: mov     [rbp+960h+var_480], rdi
 * 000000018005B16A: lea     rax, qword_180713770
 * 000000018005B171: mov     r12d, 8
 * 000000018005B177: mov     [rbp+960h+var_4D0], rax
 * 000000018005B17E: mov     [rbp+960h+var_4C0], r12
 * 000000018005B185: lea     r15, xmmword_1807136D0
 * 000000018005B18C: mov     [rbp+960h+var_4A0], 0A0h
 * 000000018005B197: mov     [rbp+960h+var_4B0], r15
 * 000000018005B19E: call    cs:__imp_GetProcessHeap
 * 000000018005B1A4: lea     r8d, [r12+28h]; dwBytes
 * 000000018005B1A9: mov     edx, r12d; dwFlags
 * 000000018005B1AC: mov     rcx, rax; hHeap
 * 000000018005B1AF: call    cs:__imp_HeapAlloc
 * 000000018005B1B5: xor     r11d, r11d
 * 000000018005B1B8: mov     rbx, rax
 * 000000018005B1BB: test    rax, rax
 * 000000018005B1BE: jz      loc_180193E8B
 * 000000018005B1C4: mov     [rax], edi
 * 000000018005B1C6: mov     edi, edi
 * 000000018005B1C8: call    cs:__imp_GetProcessHeap
 * 000000018005B1CE: mov     r8d, edi; dwBytes
 * 000000018005B1D1: mov     edx, r12d; dwFlags
 * 000000018005B1D4: mov     rcx, rax; hHeap
 * 000000018005B1D7: call    cs:__imp_HeapAlloc
 * 000000018005B1DD: xor     r11d, r11d
 * 000000018005B1E0: test    rax, rax
 * 000000018005B1E3: jz      loc_180193E95
 * 000000018005B1E9: mov     [rbx+8], rax
 * 000000018005B1ED: mov     r8d, edi; Size
 * 000000018005B1F0: mov     rdx, r13; Src
 * 000000018005B1F3: mov     rcx, rax; void *
 * 000000018005B1F6: call    memcpy_0
 * 000000018005B1FB: mov     edi, 0A0h
 * 000000018005B200: mov     [rbx+10h], edi
 * 000000018005B203: call    cs:__imp_GetProcessHeap
 * 000000018005B209: mov     r8d, edi; dwBytes
 * 000000018005B20C: mov     edx, r12d; dwFlags
 * 000000018005B20F: mov     rcx, rax; hHeap
 * 000000018005B212: call    cs:__imp_HeapAlloc
 * 000000018005B218: xor     r11d, r11d
 * 000000018005B21B: test    rax, rax
 * 000000018005B21E: jz      loc_180193E95
 * 000000018005B224: mov     [rbx+18h], rax
 * 000000018005B228: movups  xmm0, xmmword ptr [r15]
 * 000000018005B22C: lea     edx, [rdi-20h]
 * 000000018005B22F: movups  xmmword ptr [rax], xmm0
 * 000000018005B232: movups  xmm1, xmmword ptr [r15+10h]
 * 000000018005B237: movups  xmmword ptr [rax+10h], xmm1
 * 000000018005B23B: movups  xmm0, xmmword ptr [r15+20h]
 * 000000018005B240: movups  xmmword ptr [rax+20h], xmm0
 * 000000018005B244: movups  xmm1, xmmword ptr [r15+30h]
 * 000000018005B249: movups  xmmword ptr [rax+30h], xmm1
 * 000000018005B24D: movups  xmm0, xmmword ptr [r15+40h]
 * 000000018005B252: movups  xmmword ptr [rax+40h], xmm0
 * 000000018005B256: movups  xmm1, xmmword ptr [r15+50h]
 * 000000018005B25B: movups  xmmword ptr [rax+50h], xmm1
 * 000000018005B25F: movups  xmm0, xmmword ptr [r15+60h]
 * 000000018005B264: movups  xmmword ptr [rax+60h], xmm0
 * 000000018005B268: movups  xmm1, xmmword ptr [r15+70h]
 * 000000018005B26D: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 000000018005B272: movups  xmm0, xmmword ptr [r15+rdx]
 * 000000018005B277: movups  xmmword ptr [rax+rdx], xmm0
 * 000000018005B27B: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 000000018005B281: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 000000018005B286: mov     [rbx+20h], r12d
 * 000000018005B28A: call    cs:__imp_GetProcessHeap
 * 000000018005B290: mov     r8d, r12d; dwBytes
 * 000000018005B293: mov     edx, r12d; dwFlags
 * 000000018005B296: mov     rcx, rax; hHeap
 * 000000018005B299: call    cs:__imp_HeapAlloc
 * 000000018005B29F: xor     r11d, r11d
 * 000000018005B2A2: test    rax, rax
 * 000000018005B2A5: jz      loc_180193E95
 * 000000018005B2AB: mov     [rbx+28h], rax
 * 000000018005B2AF: movsd   xmm0, cs:qword_180713770
 * 000000018005B2B7: mov     r14, rbx
 * 000000018005B2BA: movsd   qword ptr [rax], xmm0
 * 000000018005B2BE: mov     edi, r11d
 * 000000018005B2C1: mov     ebx, r11d
 * 000000018005B2C4: test    rbx, rbx
 * 000000018005B2C7: jnz     loc_180193E9F
 * 000000018005B2CD: mov     r12d, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005B2D2: test    edi, edi
 * 000000018005B2D4: js      short loc_18005B2E0
 * 000000018005B2D6: mov     [rbp+960h+var_4F0], r14
 * 000000018005B2DD: mov     r14, r11
 * 000000018005B2E0: mov     rbx, [rbp+960h+var_490]
 * 000000018005B2E7: test    rbx, rbx
 * 000000018005B2EA: jz      short loc_18005B30A
 * 000000018005B2EC: call    cs:__imp_GetProcessHeap
 * 000000018005B2F2: mov     r8, rbx; lpMem
 * 000000018005B2F5: xor     edx, edx; dwFlags
 * 000000018005B2F7: mov     rcx, rax; hHeap
 * 000000018005B2FA: call    cs:__imp_HeapFree
 * 000000018005B300: xor     r11d, r11d
 * 000000018005B303: mov     [rbp+960h+var_490], r11
 * 000000018005B30A: test    r14, r14
 * 000000018005B30D: jnz     loc_180193F30
 * 000000018005B313: mov     r13, [rbp+960h+var_9A8]
 * 000000018005B317: or      edi, 10000000h
 * 000000018005B31D: jl      loc_18019402B
 * 000000018005B323: mov     r14, [rbp+960h+var_4F0]
 * 000000018005B32A: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005B32F: mov     ecx, esi
 * 000000018005B331: mov     dword ptr [rsp+0A60h+pcchLength], esi; SecuritySet
 * 000000018005B335: mov     edx, [r14]
 * 000000018005B338: call    RtlUIntAdd
 * 000000018005B33D: mov     edi, eax
 * 000000018005B33F: test    eax, eax
 * 000000018005B341: js      loc_180193FB7
 * 000000018005B347: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005B34B: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005B350: mov     edx, esi
 * 000000018005B352: call    RtlUIntAdd
 * 000000018005B357: mov     edi, eax
 * 000000018005B359: test    eax, eax
 * 000000018005B35B: js      loc_180193FB7
 * 000000018005B361: mov     edx, [r14+10h]
 * 000000018005B365: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005B36A: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005B36E: call    RtlUIntAdd
 * 000000018005B373: mov     edi, eax
 * 000000018005B375: test    eax, eax
 * 000000018005B377: js      loc_180193FB7
 * 000000018005B37D: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005B381: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005B386: mov     edx, esi
 * 000000018005B388: call    RtlUIntAdd
 * 000000018005B38D: mov     edi, eax
 * 000000018005B38F: test    eax, eax
 * 000000018005B391: js      loc_180193FB7
 * 000000018005B397: mov     edx, [r14+20h]
 * 000000018005B39B: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018005B3A0: mov     ecx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005B3A4: call    RtlUIntAdd
 * 000000018005B3A9: mov     edi, eax
 * 000000018005B3AB: mov     eax, [rbp+960h+var_848]
 * 000000018005B3B1: test    edi, edi
 * 000000018005B3B3: cmovns  eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005B3B8: mov     [rbp+960h+var_848], eax
 * 000000018005B3BE: test    edi, edi
 * 000000018005B3C0: js      loc_18005B4F8
 * 000000018005B3C6: mov     ebx, eax
 * 000000018005B3C8: call    cs:__imp_GetProcessHeap
 * 000000018005B3CE: mov     r8d, ebx; dwBytes
 * 000000018005B3D1: mov     edx, 8; dwFlags
 * 000000018005B3D6: mov     rcx, rax; hHeap
 * 000000018005B3D9: call    cs:__imp_HeapAlloc
 * 000000018005B3DF: xor     r11d, r11d
 * 000000018005B3E2: mov     rbx, rax
 * 000000018005B3E5: test    rax, rax
 * 000000018005B3E8: jz      loc_180193FC2
 * 000000018005B3EE: mov     [rsp+0A60h+var_A20], rax
 * 000000018005B3F3: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005B3F8: mov     eax, [r14]
 * 000000018005B3FB: mov     rdx, rsi
 * 000000018005B3FE: mov     rcx, rbx
 * 000000018005B401: mov     [rbx], eax
 * 000000018005B403: call    RtlULongLongAdd
 * 000000018005B408: mov     edi, eax
 * 000000018005B40A: test    eax, eax
 * 000000018005B40C: js      loc_18005B4EF
 * 000000018005B412: mov     r8d, [r14]; Size
 * 000000018005B415: mov     rdx, [r14+8]; Src
 * 000000018005B419: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 000000018005B41E: call    memcpy_0
 * 000000018005B423: mov     edx, [r14]
 * 000000018005B426: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005B42B: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005B430: call    RtlULongLongAdd
 * 000000018005B435: xor     r11d, r11d
 * 000000018005B438: mov     edi, eax
 * 000000018005B43A: test    eax, eax
 * 000000018005B43C: js      loc_18005B4EF
 * 000000018005B442: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005B447: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005B44C: mov     eax, [r14+10h]
 * 000000018005B450: mov     rdx, rsi
 * 000000018005B453: mov     [rcx], eax
 * 000000018005B455: call    RtlULongLongAdd
 * 000000018005B45A: mov     edi, eax
 * 000000018005B45C: test    eax, eax
 * 000000018005B45E: js      loc_18005B4EF
 * 000000018005B464: mov     r8d, [r14+10h]; Size
 * 000000018005B468: mov     rdx, [r14+18h]; Src
 * 000000018005B46C: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 000000018005B471: call    memcpy_0
 * 000000018005B476: mov     edx, [r14+10h]
 * 000000018005B47A: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005B47F: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005B484: call    RtlULongLongAdd
 * 000000018005B489: xor     r11d, r11d
 * 000000018005B48C: mov     edi, eax
 * 000000018005B48E: test    eax, eax
 * 000000018005B490: js      short loc_18005B4EF
 * 000000018005B492: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005B497: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005B49C: mov     eax, [r14+20h]
 * 000000018005B4A0: mov     rdx, rsi
 * 000000018005B4A3: mov     [rcx], eax
 * 000000018005B4A5: call    RtlULongLongAdd
 * 000000018005B4AA: mov     edi, eax
 * 000000018005B4AC: test    eax, eax
 * 000000018005B4AE: js      short loc_18005B4EF
 * 000000018005B4B0: mov     r8d, [r14+20h]; Size
 * 000000018005B4B4: mov     rdx, [r14+28h]; Src
 * 000000018005B4B8: mov     rcx, [rsp+0A60h+var_A20]; void *
 * 000000018005B4BD: call    memcpy_0
 * 000000018005B4C2: mov     edx, [r14+20h]
 * 000000018005B4C6: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005B4CB: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005B4D0: call    RtlULongLongAdd
 * 000000018005B4D5: xor     r11d, r11d
 * 000000018005B4D8: mov     edi, eax
 * 000000018005B4DA: test    eax, eax
 * 000000018005B4DC: js      short loc_18005B4EF
 * 000000018005B4DE: mov     r12d, [rbp+960h+var_848]
 * 000000018005B4E5: mov     r13, rbx
 * 000000018005B4E8: mov     [rbp+960h+var_9A8], rbx
 * 000000018005B4EC: mov     ebx, r11d
 * 000000018005B4EF: test    rbx, rbx
 * 000000018005B4F2: jnz     loc_180193FCC
 * 000000018005B4F8: xor     r15d, r15d
 * 000000018005B4FB: or      edi, 10000000h
 * 000000018005B501: jl      loc_18005C1DE
 * 000000018005B507: mov     ebx, r15d
 * 000000018005B50A: mov     [rbp+960h+var_470], r11
 * 000000018005B511: mov     [rbp+960h+var_838], ebx
 * 000000018005B517: mov     [rbp+960h+var_840], r11d
 * 000000018005B51E: mov     [rbp+960h+var_460], r15
 * 000000018005B525: mov     [rbp+960h+var_830], 8
 * 000000018005B52F: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018005B535: lea     r8, [rbp+960h+var_830]
 * 000000018005B53C: lea     ecx, [r15+8]
 * 000000018005B540: call    RtlUIntAdd
 * 000000018005B545: mov     edi, eax
 * 000000018005B547: or      edi, 10000000h
 * 000000018005B54D: jl      loc_18005B7B2
 * 000000018005B553: mov     eax, [rbp+960h+var_830]
 * 000000018005B559: add     rax, 7
 * 000000018005B55D: and     eax, 0FFFFFFF8h
 * 000000018005B560: cmp     eax, [rbp+960h+var_830]
 * 000000018005B566: jb      loc_180193FE8
 * 000000018005B56C: mov     [rbp+960h+var_820], eax
 * 000000018005B572: mov     edx, ecx
 * 000000018005B574: lea     r8, [rbp+960h+var_820]
 * 000000018005B57B: mov     ecx, eax
 * 000000018005B57D: call    RtlUIntAdd
 * 000000018005B582: mov     r9d, [rbp+960h+var_828]
 * 000000018005B589: test    eax, eax
 * 000000018005B58B: mov     edi, eax
 * 000000018005B58D: cmovns  r9d, [rbp+960h+var_820]
 * 000000018005B595: mov     [rbp+960h+var_828], r9d
 * 000000018005B59C: test    edi, edi
 * 000000018005B59E: js      loc_18005C1DE
 * 000000018005B5A4: cmp     [rbp+960h+var_124+4], r15
 * 000000018005B5AB: jz      loc_180193FF9
 * 000000018005B5B1: cmp     [rbp+960h+var_128], 1
 * 000000018005B5B8: jbe     loc_180193FF9
 * 000000018005B5BE: mov     rcx, [rbp+960h+var_124+4]
 * 000000018005B5C5: mov     r10d, r15d
 * 000000018005B5C8: mov     [rbp+960h+dwBytes], rcx
 * 000000018005B5CF: mov     r14d, [rcx]
 * 000000018005B5D2: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B5D9: mov     rdx, rsi
 * 000000018005B5DC: call    RtlULongLongAdd
 * 000000018005B5E1: mov     edi, eax
 * 000000018005B5E3: test    eax, eax
 * 000000018005B5E5: js      short loc_18005B64A
 * 000000018005B5E7: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005B5EE: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B5F5: mov     edx, r14d
 * 000000018005B5F8: call    RtlULongLongAdd
 * 000000018005B5FD: mov     edi, eax
 * 000000018005B5FF: test    eax, eax
 * 000000018005B601: js      short loc_18005B64A
 * 000000018005B603: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005B60A: inc     r10d
 * 000000018005B60D: cmp     r10d, 1
 * 000000018005B611: jb      short loc_18005B5CF
 * 000000018005B613: mov     r10d, [rcx]
 * 000000018005B616: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B61D: mov     rdx, rsi
 * 000000018005B620: call    RtlULongLongAdd
 * 000000018005B625: mov     edi, eax
 * 000000018005B627: test    eax, eax
 * 000000018005B629: js      short loc_18005B64A
 * 000000018005B62B: mov     rax, [rbp+960h+dwBytes]
 * 000000018005B632: test    r10d, r10d
 * 000000018005B635: mov     r11d, r10d
 * 000000018005B638: mov     [rbp+960h+var_840], r10d
 * 000000018005B63F: cmovz   rax, r15
 * 000000018005B643: mov     [rbp+960h+var_470], rax
 * 000000018005B64A: test    edi, edi
 * 000000018005B64C: js      loc_18005C1DE
 * 000000018005B652: cmp     [rbp+960h+var_128], 2
 * 000000018005B659: jbe     loc_180193FF9
 * 000000018005B65F: mov     rcx, [rbp+960h+var_124+4]
 * 000000018005B666: mov     r10d, r15d
 * 000000018005B669: mov     [rbp+960h+dwBytes], rcx
 * 000000018005B670: mov     r14d, [rcx]
 * 000000018005B673: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B67A: mov     rdx, rsi
 * 000000018005B67D: call    RtlULongLongAdd
 * 000000018005B682: mov     edi, eax
 * 000000018005B684: test    eax, eax
 * 000000018005B686: js      short loc_18005B6EA
 * 000000018005B688: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005B68F: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B696: mov     edx, r14d
 * 000000018005B699: call    RtlULongLongAdd
 * 000000018005B69E: mov     edi, eax
 * 000000018005B6A0: test    eax, eax
 * 000000018005B6A2: js      short loc_18005B6EA
 * 000000018005B6A4: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005B6AB: inc     r10d
 * 000000018005B6AE: cmp     r10d, 2
 * 000000018005B6B2: jb      short loc_18005B670
 * 000000018005B6B4: mov     r10d, [rcx]
 * 000000018005B6B7: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B6BE: mov     rdx, rsi
 * 000000018005B6C1: call    RtlULongLongAdd
 * 000000018005B6C6: mov     edi, eax
 * 000000018005B6C8: test    eax, eax
 * 000000018005B6CA: js      short loc_18005B6EA
 * 000000018005B6CC: mov     rax, [rbp+960h+dwBytes]
 * 000000018005B6D3: test    r10d, r10d
 * 000000018005B6D6: mov     ebx, r10d
 * 000000018005B6D9: cmovz   rax, r15
 * 000000018005B6DD: mov     [rbp+960h+var_838], ebx
 * 000000018005B6E3: mov     [rbp+960h+var_460], rax
 * 000000018005B6EA: test    edi, edi
 * 000000018005B6EC: js      loc_18005C1DE
 * 000000018005B6F2: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B6F9: mov     dword ptr [rbp+960h+dwBytes], esi
 * 000000018005B6FF: mov     edx, r9d
 * 000000018005B702: mov     ecx, esi
 * 000000018005B704: call    RtlUIntAdd
 * 000000018005B709: mov     edi, eax
 * 000000018005B70B: test    eax, eax
 * 000000018005B70D: js      loc_180194003
 * 000000018005B713: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005B719: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B720: mov     edx, esi
 * 000000018005B722: call    RtlUIntAdd
 * 000000018005B727: mov     edi, eax
 * 000000018005B729: test    eax, eax
 * 000000018005B72B: js      loc_180194003
 * 000000018005B731: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005B737: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B73E: mov     edx, r11d
 * 000000018005B741: call    RtlUIntAdd
 * 000000018005B746: mov     edi, eax
 * 000000018005B748: test    eax, eax
 * 000000018005B74A: js      loc_180194003
 * 000000018005B750: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005B756: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B75D: mov     edx, esi
 * 000000018005B75F: call    RtlUIntAdd
 * 000000018005B764: mov     edi, eax
 * 000000018005B766: test    eax, eax
 * 000000018005B768: js      loc_180194003
 * 000000018005B76E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005B774: lea     r8, [rbp+960h+dwBytes]
 * 000000018005B77B: mov     edx, ebx
 * 000000018005B77D: call    RtlUIntAdd
 * 000000018005B782: mov     edi, eax
 * 000000018005B784: mov     eax, [rbp+960h+var_818]
 * 000000018005B78A: test    edi, edi
 * 000000018005B78C: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005B793: mov     [rbp+960h+var_818], eax
 * 000000018005B799: test    edi, edi
 * 000000018005B79B: js      loc_18005C1DE
 * 000000018005B7A1: cmp     eax, 400000h
 * 000000018005B7A6: ja      loc_18019400E
 * 000000018005B7AC: mov     dword ptr [rbp+960h+var_870], eax
 * 000000018005B7B2: test    edi, edi
 * 000000018005B7B4: js      loc_18005C1DE
 * 000000018005B7BA: mov     ebx, dword ptr [rbp+960h+var_870]
 * 000000018005B7C0: mov     edi, r15d
 * 000000018005B7C3: call    cs:__imp_GetProcessHeap
 * 000000018005B7C9: mov     r8d, ebx; dwBytes
 * 000000018005B7CC: mov     edx, 8; dwFlags
 * 000000018005B7D1: mov     rcx, rax; hHeap
 * 000000018005B7D4: call    cs:__imp_HeapAlloc
 * 000000018005B7DA: test    rax, rax
 * 000000018005B7DD: jz      loc_180194018
 * 000000018005B7E3: mov     r15, rax
 * 000000018005B7E6: mov     [rbp+960h+var_9B0], rax
 * 000000018005B7EA: or      edi, 10000000h
 * 000000018005B7F0: jl      loc_18019402B
 * 000000018005B7F6: xor     r14d, r14d
 * 000000018005B7F9: test    r13, r13
 * 000000018005B7FC: jz      loc_180194026
 * 000000018005B802: test    r15, r15
 * 000000018005B805: jz      loc_180194026
 * 000000018005B80B: lea     r8, [rbp+960h+var_450]; phModule
 * 000000018005B812: lea     rdx, ModuleName; "ntdll.dll"
 * 000000018005B819: lea     ecx, [r14+1]; dwFlags
 * 000000018005B81D: call    cs:__imp_GetModuleHandleExW
 * 000000018005B823: test    eax, eax
 * 000000018005B825: jz      loc_180194033
 * 000000018005B82B: mov     rcx, [rbp+960h+var_450]; hModule
 * 000000018005B832: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 000000018005B839: call    cs:__imp_GetProcAddress
 * 000000018005B83F: mov     rbx, rax
 * 000000018005B842: test    rax, rax
 * 000000018005B845: jz      loc_180194033
 * 000000018005B84B: mov     eax, dword ptr [rbp+960h+var_870]
 * 000000018005B851: mov     rcx, rbx; pObjectName
 * 000000018005B854: mov     [rbp+960h+var_94], eax
 * 000000018005B85A: mov     [rbp+960h+var_A8], r13
 * 000000018005B861: mov     [rbp+960h+var_98], r12d
 * 000000018005B868: mov     [rbp+960h+var_A0], r15
 * 000000018005B86F: mov     [rbp+960h+var_90], r14d
 * 000000018005B876: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 000000018005B87C: lea     r8d, [r14+20h]
 * 000000018005B880: xor     r9d, r9d
 * 000000018005B883: lea     rdx, [rbp+960h+var_A8]
 * 000000018005B88A: lea     ecx, [r8+66h]
 * 000000018005B88E: call    rbx
 * 000000018005B890: mov     edx, dword ptr [rbp+960h+var_870]
 * 000000018005B896: mov     edi, eax
 * 000000018005B898: or      edi, 10000000h
 * 000000018005B89E: cmovns  edx, [rbp+960h+var_94]
 * 000000018005B8A5: mov     dword ptr [rbp+960h+var_870], edx
 * 000000018005B8AB: cmp     edi, 0D0000023h
 * 000000018005B8B1: jz      loc_18019405C
 * 000000018005B8B7: test    edi, edi
 * 000000018005B8B9: js      loc_18019402B
 * 000000018005B8BF: cmp     edx, esi
 * 000000018005B8C1: jb      loc_18019406D
 * 000000018005B8C7: mov     r13d, [r15]
 * 000000018005B8CA: lea     rcx, [r15+4]
 * 000000018005B8CE: cmp     rcx, r15
 * 000000018005B8D1: jb      loc_1801941B8
 * 000000018005B8D7: lea     eax, [rdx-4]
 * 000000018005B8DA: cmp     eax, r13d
 * 000000018005B8DD: jb      loc_18019406D
 * 000000018005B8E3: lea     r8, [rcx+r13]
 * 000000018005B8E7: cmp     r8, rcx
 * 000000018005B8EA: jb      loc_1801941B8
 * 000000018005B8F0: lea     ecx, [r13+4]
 * 000000018005B8F4: cmp     ecx, esi
 * 000000018005B8F6: jb      loc_1801941B8
 * 000000018005B8FC: mov     eax, edx
 * 000000018005B8FE: sub     eax, ecx
 * 000000018005B900: cmp     eax, esi
 * 000000018005B902: jb      loc_18019406D
 * 000000018005B908: mov     r12d, [r8]
 * 000000018005B90B: lea     r9, [r8+4]
 * 000000018005B90F: mov     [rsp+0A60h+var_A20], r9
 * 000000018005B914: cmp     r9, r8
 * 000000018005B917: jb      loc_1801941B8
 * 000000018005B91D: lea     r8d, [rcx+4]
 * 000000018005B921: cmp     r8d, ecx
 * 000000018005B924: jb      loc_1801941B8
 * 000000018005B92A: mov     eax, edx
 * 000000018005B92C: sub     eax, r8d
 * 000000018005B92F: cmp     eax, r12d
 * 000000018005B932: jb      loc_18019406D
 * 000000018005B938: lea     rcx, [r12+r9]
 * 000000018005B93C: cmp     rcx, r9
 * 000000018005B93F: jb      loc_1801941B8
 * 000000018005B945: lea     r9d, [r12+r8]
 * 000000018005B949: cmp     r9d, r8d
 * 000000018005B94C: jb      loc_1801941B8
 * 000000018005B952: mov     eax, edx
 * 000000018005B954: sub     eax, r9d
 * 000000018005B957: cmp     eax, esi
 * 000000018005B959: jb      loc_18019406D
 * 000000018005B95F: mov     r15d, [rcx]
 * 000000018005B962: lea     rax, [rcx+4]
 * 000000018005B966: mov     [rbp+960h+var_9A0], rax
 * 000000018005B96A: cmp     rax, rcx
 * 000000018005B96D: jb      loc_1801941B8
 * 000000018005B973: lea     ecx, [r9+4]
 * 000000018005B977: cmp     ecx, r9d
 * 000000018005B97A: jb      loc_1801941B8
 * 000000018005B980: mov     eax, edx
 * 000000018005B982: sub     eax, ecx
 * 000000018005B984: cmp     eax, r15d
 * 000000018005B987: jb      loc_18019406D
 * 000000018005B98D: lea     r8d, [r15+rcx]
 * 000000018005B991: cmp     r8d, ecx
 * 000000018005B994: jb      loc_1801941B8
 * 000000018005B99A: cmp     edx, r8d
 * 000000018005B99D: jnz     loc_18019406D
 * 000000018005B9A3: lea     ecx, [r15+r12]
 * 000000018005B9A7: mov     eax, edx
 * 000000018005B9A9: add     ecx, r13d
 * 000000018005B9AC: add     rcx, 0Ch
 * 000000018005B9B0: cmp     rcx, rax
 * 000000018005B9B3: jnz     loc_18019406D
 * 000000018005B9B9: call    cs:__imp_GetProcessHeap
 * 000000018005B9BF: mov     edx, 8; dwFlags
 * 000000018005B9C4: mov     rcx, rax; hHeap
 * 000000018005B9C7: lea     r8d, [rdx+28h]; dwBytes
 * 000000018005B9CB: call    cs:__imp_HeapAlloc
 * 000000018005B9D1: xor     edx, edx
 * 000000018005B9D3: mov     rbx, rax
 * 000000018005B9D6: test    rax, rax
 * 000000018005B9D9: jz      loc_180194077
 * 000000018005B9DF: mov     rax, [rbp+960h+var_9B0]
 * 000000018005B9E3: mov     edi, edx
 * 000000018005B9E5: add     rax, 4
 * 000000018005B9E9: jz      loc_180194091
 * 000000018005B9EF: mov     [rbx], r13d
 * 000000018005B9F2: call    cs:__imp_GetProcessHeap
 * 000000018005B9F8: mov     edx, 8; dwFlags
 * 000000018005B9FD: mov     rcx, rax; hHeap
 * 000000018005BA00: mov     r8d, r13d; dwBytes
 * 000000018005BA03: call    cs:__imp_HeapAlloc
 * 000000018005BA09: mov     rcx, rax; void *
 * 000000018005BA0C: xor     eax, eax
 * 000000018005BA0E: test    rcx, rcx
 * 000000018005BA11: jz      loc_180194084
 * 000000018005BA17: mov     [rbx+8], rcx
 * 000000018005BA1B: mov     rdx, [rbp+960h+var_9B0]
 * 000000018005BA1F: mov     r8d, r13d; Size
 * 000000018005BA22: add     rdx, 4; Src
 * 000000018005BA26: call    memcpy_0
 * 000000018005BA2B: xor     edx, edx
 * 000000018005BA2D: mov     r13, [rsp+0A60h+var_A20]
 * 000000018005BA32: test    r13, r13
 * 000000018005BA35: jz      loc_18019409C
 * 000000018005BA3B: mov     [rbx+10h], r12d
 * 000000018005BA3F: call    cs:__imp_GetProcessHeap
 * 000000018005BA45: mov     edx, 8; dwFlags
 * 000000018005BA4A: mov     rcx, rax; hHeap
 * 000000018005BA4D: mov     r8, r12; dwBytes
 * 000000018005BA50: call    cs:__imp_HeapAlloc
 * 000000018005BA56: xor     ecx, ecx
 * 000000018005BA58: test    rax, rax
 * 000000018005BA5B: jz      loc_180194084
 * 000000018005BA61: mov     [rbx+18h], rax
 * 000000018005BA65: mov     edi, ecx
 * 000000018005BA67: mov     r8, r12; Size
 * 000000018005BA6A: mov     rcx, rax; void *
 * 000000018005BA6D: mov     rdx, r13; Src
 * 000000018005BA70: call    memcpy_0
 * 000000018005BA75: mov     r12, [rbp+960h+var_9A0]
 * 000000018005BA79: test    r12, r12
 * 000000018005BA7C: jz      loc_1801940A8
 * 000000018005BA82: mov     [rbx+20h], r15d
 * 000000018005BA86: call    cs:__imp_GetProcessHeap
 * 000000018005BA8C: mov     r8, r15; dwBytes
 * 000000018005BA8F: mov     edx, 8; dwFlags
 * 000000018005BA94: mov     rcx, rax; hHeap
 * 000000018005BA97: call    cs:__imp_HeapAlloc
 * 000000018005BA9D: xor     ecx, ecx
 * 000000018005BA9F: test    rax, rax
 * 000000018005BAA2: jz      loc_180194084
 * 000000018005BAA8: mov     [rbx+28h], rax
 * 000000018005BAAC: mov     edi, ecx
 * 000000018005BAAE: mov     r8, r15; Size
 * 000000018005BAB1: mov     rcx, rax; void *
 * 000000018005BAB4: mov     rdx, r12; Src
 * 000000018005BAB7: call    memcpy_0
 * 000000018005BABC: xor     r15d, r15d
 * 000000018005BABF: mov     r14, rbx
 * 000000018005BAC2: mov     rbx, r15
 * 000000018005BAC5: test    rbx, rbx
 * 000000018005BAC8: jnz     loc_1801940B8
 * 000000018005BACE: test    edi, edi
 * 000000018005BAD0: js      short loc_18005BAD9
 * 000000018005BAD2: mov     [rbp+960h+var_998], r14
 * 000000018005BAD6: mov     r14, r15
 * 000000018005BAD9: test    r14, r14
 * 000000018005BADC: jnz     loc_18019413B
 * 000000018005BAE2: or      edi, 10000000h
 * 000000018005BAE8: jl      loc_18005C1DE
 * 000000018005BAEE: mov     rax, [rbp+960h+var_998]
 * 000000018005BAF2: mov     rbx, r15
 * 000000018005BAF5: mov     [rbp+960h+var_440], rbx
 * 000000018005BAFC: mov     edi, r15d
 * 000000018005BAFF: mov     [rbp+960h+var_430], r15
 * 000000018005BB06: test    rax, rax
 * 000000018005BB09: jz      loc_1801941C5
 * 000000018005BB0F: mov     r14, [rax+8]
 * 000000018005BB13: mov     [rsp+0A60h+var_A20], r14
 * 000000018005BB18: test    r14, r14
 * 000000018005BB1B: jz      loc_1801941C5
 * 000000018005BB21: cmp     [rax], r15d
 * 000000018005BB24: jz      loc_1801941C5
 * 000000018005BB2A: mov     r15d, [rax]
 * 000000018005BB2D: xor     eax, eax
 * 000000018005BB2F: mov     dword ptr [rsp+0A60h+pcchLength], eax
 * 000000018005BB33: test    r15, r15
 * 000000018005BB36: jz      loc_1801942E2
 * 000000018005BB3C: add     r15, 0FFFFFFFFFFFFFFF8h
 * 000000018005BB40: mov     rcx, r15; this
 * 000000018005BB43: mov     [rsp+0A60h+var_A08], r15
 * 000000018005BB48: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018005BB4D: xor     r11d, r11d
 * 000000018005BB50: mov     [rbp+960h+var_9A0], rax
 * 000000018005BB54: mov     r12, rax
 * 000000018005BB57: test    rax, rax
 * 000000018005BB5A: jz      loc_1801942DB
 * 000000018005BB60: mov     r8, r15
 * 000000018005BB63: mov     [rbp+960h+var_810], r11d
 * 000000018005BB6A: mov     al, r11b
 * 000000018005BB6D: mov     r9, r14
 * 000000018005BB70: mov     byte ptr [rbp+960h+dwBytes], al
 * 000000018005BB76: mov     r10, r12
 * 000000018005BB79: mov     r14d, r11d
 * 000000018005BB7C: mov     ebx, r11d
 * 000000018005BB7F: and     r8d, 7
 * 000000018005BB83: jnz     loc_1801941CF
 * 000000018005BB89: or      [rsp+0A60h+var_A28], 0FFFFFFFFh
 * 000000018005BB8E: mov     [rsp+0A60h+var_A00], r11d
 * 000000018005BB93: mov     [rbp+960h+var_808], ebx
 * 000000018005BB99: mov     r13, r15
 * 000000018005BB9C: shr     r13, 3
 * 000000018005BBA0: test    r13, r13
 * 000000018005BBA3: jz      loc_18005BF16
 * 000000018005BBA9: mov     eax, [rsp+0A60h+var_A28]
 * 000000018005BBAD: lea     rsi, [r10+7]
 * 000000018005BBB1: mov     r12d, [rsp+0A60h+var_A00]
 * 000000018005BBB6: lea     r15, [r9+2]
 * 000000018005BBBA: movzx   ecx, byte ptr [r15-1]
 * 000000018005BBBF: mov     r9d, 0A5FF1FB2h
 * 000000018005BBC5: movzx   r11d, byte ptr [r15-2]
 * 000000018005BBCA: movzx   r10d, byte ptr [r15+2]
 * 000000018005BBCF: shl     r11d, 8
 * 000000018005BBD3: or      r11d, ecx
 * 000000018005BBD6: shl     r10d, 8
 * 000000018005BBDA: movzx   ecx, byte ptr [r15]
 * 000000018005BBDE: lea     r15, [r15+8]
 * 000000018005BBE2: shl     r11d, 8
 * 000000018005BBE6: or      r11d, ecx
 * 000000018005BBE9: movzx   ecx, byte ptr [r15-7]
 * 000000018005BBEE: shl     r11d, 8
 * 000000018005BBF2: or      r11d, ecx
 * 000000018005BBF5: movzx   ecx, byte ptr [r15-5]
 * 000000018005BBFA: or      r10d, ecx
 * 000000018005BBFD: xor     r14d, r11d
 * 000000018005BC00: movzx   ecx, byte ptr [r15-4]
 * 000000018005BC05: shl     r10d, 8
 * 000000018005BC09: or      r10d, ecx
 * 000000018005BC0C: movzx   ecx, byte ptr [r15-3]
 * 000000018005BC11: shl     r10d, 8
 * 000000018005BC15: or      r10d, ecx
 * 000000018005BC18: xor     ebx, r10d
 * 000000018005BC1B: xor     ebx, r14d
 * 000000018005BC1E: xor     ebx, 0A1FA10AFh
 * 000000018005BC24: lea     ecx, [rbx+5A00E04Eh]
 * 000000018005BC2A: rol     ecx, 5
 * 000000018005BC2D: imul    edx, ecx, 0F1Dh
 * 000000018005BC33: mov     ecx, ebx
 * 000000018005BC35: rol     ecx, 0Ah
 * 000000018005BC38: add     edx, ecx
 * 000000018005BC3A: xor     r14d, edx
 * 000000018005BC3D: lea     ecx, [r14+4050F1Dh]
 * 000000018005BC44: ror     ecx, 9
 * 000000018005BC47: imul    edx, ecx, 0A5FFh
 * 000000018005BC4D: mov     ecx, r14d
 * 000000018005BC50: rol     ecx, 2
 * 000000018005BC53: sub     edx, ecx
 * 000000018005BC55: xor     ebx, edx
 * 000000018005BC57: lea     ecx, [rbx-0F1Dh]
 * 000000018005BC5D: imul    edx, ecx, 1FB2h
 * 000000018005BC63: mov     ecx, ebx
 * 000000018005BC65: shr     ecx, 0Dh
 * 000000018005BC68: sub     edx, ecx
 * 000000018005BC6A: xor     r14d, edx
 * 000000018005BC6D: mov     ecx, r14d
 * 000000018005BC70: xor     ecx, 0A5FFh
 * 000000018005BC76: rol     ecx, 6
 * 000000018005BC79: imul    edx, ecx, 405h
 * 000000018005BC7F: mov     ecx, r14d
 * 000000018005BC82: rol     ecx, 2
 * 000000018005BC85: sub     edx, ecx
 * 000000018005BC87: mov     ecx, 4050F1Dh
 * 000000018005BC8C: xor     ebx, edx
 * 000000018005BC8E: mov     edx, ebx
 * 000000018005BC90: xor     edx, r9d
 * 000000018005BC93: sub     ecx, edx
 * 000000018005BC95: xor     r14d, ecx
 * 000000018005BC98: mov     ecx, r14d
 * 000000018005BC9B: mov     r8d, r14d
 * 000000018005BC9E: xor     ecx, 0F1Dh
 * 000000018005BCA4: ror     r8d, 6
 * 000000018005BCA8: imul    edx, ecx, 0A5FFh
 * 000000018005BCAE: xor     r8d, edx
 * 000000018005BCB1: xor     ebx, r8d
 * 000000018005BCB4: lea     ecx, [rbx+4050F1Dh]
 * 000000018005BCBA: ror     ecx, 0Fh
 * 000000018005BCBD: imul    edx, ecx, 1FB2h
 * 000000018005BCC3: mov     ecx, ebx
 * 000000018005BCC5: rol     ecx, 2
 * 000000018005BCC8: add     edx, ecx
 * 000000018005BCCA: xor     r14d, edx
 * 000000018005BCCD: lea     ecx, [r14+5A00E04Eh]
 * 000000018005BCD4: ror     ecx, 0Eh
 * 000000018005BCD7: imul    edx, ecx, 405h
 * 000000018005BCDD: mov     ecx, r14d
 * 000000018005BCE0: rol     ecx, 8
 * 000000018005BCE3: sub     edx, ecx
 * 000000018005BCE5: xor     ebx, edx
 * 000000018005BCE7: mov     ecx, ebx
 * 000000018005BCE9: xor     ecx, r9d
 * 000000018005BCEC: mov     r9d, 1FB2h
 * 000000018005BCF2: ror     ecx, 0Ch
 * 000000018005BCF5: imul    edx, ecx, 0F1Dh
 * 000000018005BCFB: mov     ecx, ebx
 * 000000018005BCFD: ror     ecx, 0Ah
 * 000000018005BD00: xor     edx, ecx
 * 000000018005BD02: xor     r14d, edx
 * 000000018005BD05: mov     ecx, r14d
 * 000000018005BD08: xor     ecx, 405h
 * 000000018005BD0E: imul    edx, ecx, 0A5FFh
 * 000000018005BD14: mov     ecx, r14d
 * 000000018005BD17: shr     ecx, 0Ah
 * 000000018005BD1A: xor     edx, ecx
 * 000000018005BD1C: xor     ebx, edx
 * 000000018005BD1E: mov     ecx, ebx
 * 000000018005BD20: not     ecx
 * 000000018005BD22: ror     ecx, 5
 * 000000018005BD25: add     ecx, r9d
 * 000000018005BD28: imul    ecx, 405h
 * 000000018005BD2E: xor     r14d, ecx
 * 000000018005BD31: xor     ebx, r14d
 * 000000018005BD34: xor     ebx, 0A1FA10AFh
 * 000000018005BD3A: lea     ecx, [rbx-5A00E04Eh]
 * 000000018005BD40: rol     ecx, 0Dh
 * 000000018005BD43: imul    edx, ecx, 0F1Dh
 * 000000018005BD49: mov     ecx, ebx
 * 000000018005BD4B: ror     ecx, 10h
 * 000000018005BD4E: add     edx, ecx
 * 000000018005BD50: xor     r14d, edx
 * 000000018005BD53: lea     ecx, [r14-4050F1Dh]
 * 000000018005BD5A: ror     ecx, 6
 * 000000018005BD5D: imul    edx, ecx, 0A5FFh
 * 000000018005BD63: mov     ecx, r14d
 * 000000018005BD66: ror     ecx, 4
 * 000000018005BD69: sub     edx, ecx
 * 000000018005BD6B: mov     ecx, 4050F1Dh
 * 000000018005BD70: xor     ebx, edx
 * 000000018005BD72: sub     ecx, ebx
 * 000000018005BD74: ror     ecx, 8
 * 000000018005BD77: imul    edx, ecx, 1FB2h
 * 000000018005BD7D: mov     ecx, ebx
 * 000000018005BD7F: ror     ecx, 0Ah
 * 000000018005BD82: sub     edx, ecx
 * 000000018005BD84: xor     r14d, edx
 * 000000018005BD87: mov     ecx, r14d
 * 000000018005BD8A: mov     r8d, r14d
 * 000000018005BD8D: xor     ecx, r9d
 * 000000018005BD90: ror     r8d, 0Bh
 * 000000018005BD94: imul    edx, ecx, 405h
 * 000000018005BD9A: add     r8d, edx
 * 000000018005BD9D: xor     ebx, r8d
 * 000000018005BDA0: lea     r9d, [rbx-0F1Dh]
 * 000000018005BDA7: xor     r9d, r14d
 * 000000018005BDAA: mov     r14d, 0F1Dh
 * 000000018005BDB0: xor     r9d, 0A5FF1FB2h
 * 000000018005BDB7: mov     ecx, r9d
 * 000000018005BDBA: mov     r8d, r9d
 * 000000018005BDBD: xor     ecx, 405h
 * 000000018005BDC3: ror     r8d, 7
 * 000000018005BDC7: imul    edx, ecx, 0A5FFh
 * 000000018005BDCD: xor     r8d, edx
 * 000000018005BDD0: xor     ebx, r8d
 * 000000018005BDD3: mov     ecx, ebx
 * 000000018005BDD5: xor     ecx, 0A5FFh
 * 000000018005BDDB: imul    edx, ecx, 1FB2h
 * 000000018005BDE1: mov     ecx, ebx
 * 000000018005BDE3: shr     ecx, 5
 * 000000018005BDE6: add     edx, ecx
 * 000000018005BDE8: xor     r9d, edx
 * 000000018005BDEB: mov     ecx, r9d
 * 000000018005BDEE: mov     r8d, r9d
 * 000000018005BDF1: xor     ecx, r14d
 * 000000018005BDF4: ror     r8d, 0Bh
 * 000000018005BDF8: imul    edx, ecx, 405h
 * 000000018005BDFE: sub     edx, r8d
 * 000000018005BE01: xor     ebx, edx
 * 000000018005BE03: lea     ecx, [rbx+5A00E04Eh]
 * 000000018005BE09: ror     ecx, 9
 * 000000018005BE0C: imul    edx, ecx, 0F1Dh
 * 000000018005BE12: mov     ecx, ebx
 * 000000018005BE14: rol     ecx, 2
 * 000000018005BE17: add     edx, ecx
 * 000000018005BE19: xor     r9d, edx
 * 000000018005BE1C: mov     ecx, r9d
 * 000000018005BE1F: xor     ecx, r14d
 * 000000018005BE22: imul    edx, ecx, 0A5FFh
 * 000000018005BE28: mov     ecx, r9d
 * 000000018005BE2B: shr     ecx, 0Eh
 * 000000018005BE2E: xor     edx, ecx
 * 000000018005BE30: xor     ebx, edx
 * 000000018005BE32: mov     ecx, ebx
 * 000000018005BE34: xor     ecx, 4050F1Dh
 * 000000018005BE3A: rol     ecx, 5
 * 000000018005BE3D: imul    edx, ecx, 1FB2h
 * 000000018005BE43: mov     ecx, ebx
 * 000000018005BE45: shr     ecx, 2
 * 000000018005BE48: xor     ebx, eax
 * 000000018005BE4A: mov     [rbp+960h+var_808], ebx
 * 000000018005BE50: mov     eax, r10d
 * 000000018005BE53: sub     edx, ecx
 * 000000018005BE55: xor     edx, r12d; void *
 * 000000018005BE58: mov     r12d, r11d
 * 000000018005BE5B: xor     r9d, edx
 * 000000018005BE5E: mov     [rbp+960h+var_810], r9d
 * 000000018005BE65: mov     [rsi-4], r9b
 * 000000018005BE69: mov     cl, byte ptr [rbp+960h+var_808]
 * 000000018005BE6F: ror     [rbp+960h+var_810], 8
 * 000000018005BE76: mov     [rsi], cl
 * 000000018005BE78: lea     rsi, [rsi+8]
 * 000000018005BE7C: ror     [rbp+960h+var_808], 8
 * 000000018005BE83: mov     cl, byte ptr [rbp+960h+var_810]
 * 000000018005BE89: mov     [rsi-0Dh], cl
 * 000000018005BE8C: mov     cl, byte ptr [rbp+960h+var_808]
 * 000000018005BE92: ror     [rbp+960h+var_810], 8
 * 000000018005BE99: mov     [rsi-9], cl
 * 000000018005BE9C: ror     [rbp+960h+var_808], 8
 * 000000018005BEA3: mov     cl, byte ptr [rbp+960h+var_810]
 * 000000018005BEA9: mov     [rsi-0Eh], cl
 * 000000018005BEAC: ror     [rbp+960h+var_810], 8
 * 000000018005BEB3: mov     cl, byte ptr [rbp+960h+var_808]
 * 000000018005BEB9: mov     [rsi-0Ah], cl
 * 000000018005BEBC: ror     [rbp+960h+var_808], 8
 * 000000018005BEC3: mov     cl, byte ptr [rbp+960h+var_810]
 * 000000018005BEC9: mov     [rsi-0Fh], cl
 * 000000018005BECC: mov     cl, byte ptr [rbp+960h+var_808]
 * 000000018005BED2: mov     [rsi-0Bh], cl
 * 000000018005BED5: mov     r14d, [rbp+960h+var_810]
 * 000000018005BEDC: mov     ebx, [rbp+960h+var_808]
 * 000000018005BEE2: ror     r14d, 8
 * 000000018005BEE6: ror     ebx, 8
 * 000000018005BEE9: mov     [rbp+960h+var_810], r14d
 * 000000018005BEF0: mov     [rbp+960h+var_808], ebx
 * 000000018005BEF6: sub     r13, 1
 * 000000018005BEFA: jnz     loc_18005BBBA
 * 000000018005BF00: mov     al, byte ptr [rbp+960h+dwBytes]
 * 000000018005BF06: lea     esi, [r13+4]
 * 000000018005BF0A: mov     r15, [rsp+0A60h+var_A08]
 * 000000018005BF0F: xor     r11d, r11d
 * 000000018005BF12: mov     r12, [rbp+960h+var_9A0]
 * 000000018005BF16: mov     rcx, r11
 * 000000018005BF19: test    r15, r15
 * 000000018005BF1C: jz      short loc_18005BF2A
 * 000000018005BF1E: xor     al, [rcx+r12]
 * 000000018005BF22: inc     rcx
 * 000000018005BF25: cmp     rcx, r15
 * 000000018005BF28: jb      short loc_18005BF1E
 * 000000018005BF2A: movzx   ecx, al
 * 000000018005BF2D: mov     rax, [rsp+0A60h+var_A20]
 * 000000018005BF32: cmp     rcx, [r15+rax]
 * 000000018005BF36: jnz     loc_1801942B5
 * 000000018005BF3C: mov     r14d, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005BF41: mov     rbx, r12
 * 000000018005BF44: mov     [rbp+960h+var_440], rbx
 * 000000018005BF4B: mov     r12, r11
 * 000000018005BF4E: mov     [rbp+960h+var_430], r15
 * 000000018005BF55: xor     r15d, r15d
 * 000000018005BF58: test    r12, r12
 * 000000018005BF5B: jnz     loc_1801942C7
 * 000000018005BF61: test    r14d, r14d
 * 000000018005BF64: js      loc_1801942E5
 * 000000018005BF6A: mov     eax, dword ptr [rbp+960h+var_430]
 * 000000018005BF70: mov     [rsp+0A60h+var_A30], rbx
 * 000000018005BF75: mov     rbx, r15
 * 000000018005BF78: mov     [rbp+960h+var_440], rbx
 * 000000018005BF7F: mov     [rbp+960h+var_868], eax
 * 000000018005BF85: test    rbx, rbx
 * 000000018005BF88: jnz     loc_1801942EF
 * 000000018005BF8E: or      edi, 10000000h
 * 000000018005BF94: jl      loc_18005C1DE
 * 000000018005BF9A: mov     r9, [rsp+0A60h+var_A30]
 * 000000018005BF9F: mov     [rsp+0A60h+var_A20], r9
 * 000000018005BFA4: mov     dword ptr [rbp+960h+dwBytes], r15d
 * 000000018005BFAB: cmp     [rbp+960h+var_868], esi
 * 000000018005BFB1: jb      loc_18019430F
 * 000000018005BFB7: mov     eax, [r9]
 * 000000018005BFBA: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005BFBF: mov     rdx, rsi
 * 000000018005BFC2: mov     dword ptr [rsp+0A60h+pcchLength], eax
 * 000000018005BFC6: mov     rcx, r9
 * 000000018005BFC9: call    RtlULongLongAdd
 * 000000018005BFCE: mov     edi, eax
 * 000000018005BFD0: test    eax, eax
 * 000000018005BFD2: js      loc_18005C1DA
 * 000000018005BFD8: lea     r8, [rbp+960h+dwBytes]
 * 000000018005BFDF: xor     ecx, ecx
 * 000000018005BFE1: call    RtlUIntAdd
 * 000000018005BFE6: mov     edi, eax
 * 000000018005BFE8: test    eax, eax
 * 000000018005BFEA: js      loc_18005C1DA
 * 000000018005BFF0: mov     eax, [rbp+960h+var_868]
 * 000000018005BFF6: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018005BFFC: cmp     eax, esi
 * 000000018005BFFE: jb      loc_18019430F
 * 000000018005C004: mov     rcx, [rsp+0A60h+var_A20]
 * 000000018005C009: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005C00E: mov     r15d, [rcx]
 * 000000018005C011: call    RtlULongLongAdd
 * 000000018005C016: xor     r10d, r10d
 * 000000018005C019: mov     edi, eax
 * 000000018005C01B: test    eax, eax
 * 000000018005C01D: js      loc_18019432F
 * 000000018005C023: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005C029: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C030: call    RtlUIntAdd
 * 000000018005C035: mov     edi, eax
 * 000000018005C037: test    eax, eax
 * 000000018005C039: js      loc_18019432F
 * 000000018005C03F: mov     eax, [rbp+960h+var_868]
 * 000000018005C045: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018005C04B: sub     eax, ecx
 * 000000018005C04D: cmp     eax, r15d
 * 000000018005C050: jb      loc_18019432A
 * 000000018005C056: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C05D: mov     edx, r15d
 * 000000018005C060: call    RtlUIntAdd
 * 000000018005C065: mov     edi, eax
 * 000000018005C067: test    eax, eax
 * 000000018005C069: js      loc_18019432F
 * 000000018005C06F: mov     edx, [rbp+960h+var_868]
 * 000000018005C075: mov     rbx, [rsp+0A60h+var_A20]
 * 000000018005C07A: lea     rax, [r9+rdx]
 * 000000018005C07E: lea     rcx, [r15+rbx]
 * 000000018005C082: cmp     rax, rcx
 * 000000018005C085: jb      loc_18019432A
 * 000000018005C08B: mov     rax, r9
 * 000000018005C08E: sub     rax, r15
 * 000000018005C091: sub     rax, rbx
 * 000000018005C094: add     rax, rdx
 * 000000018005C097: cmp     rax, 8
 * 000000018005C09B: jnb     loc_18019432A
 * 000000018005C0A1: mov     r12d, r10d
 * 000000018005C0A4: mov     edi, r10d
 * 000000018005C0A7: mov     r13d, r10d
 * 000000018005C0AA: test    rbx, rbx
 * 000000018005C0AD: jz      loc_18005C16D
 * 000000018005C0B3: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C0BA: mov     edx, r15d
 * 000000018005C0BD: mov     rcx, rbx
 * 000000018005C0C0: mov     r9, rbx
 * 000000018005C0C3: call    RtlULongLongAdd
 * 000000018005C0C8: mov     edi, eax
 * 000000018005C0CA: test    eax, eax
 * 000000018005C0CC: js      loc_18005C1C3
 * 000000018005C0D2: mov     r11, [rbp+960h+dwBytes]
 * 000000018005C0D9: cmp     rbx, r11
 * 000000018005C0DC: jnb     loc_18005C164
 * 000000018005C0E2: mov     r10d, [rbp+960h+var_7F8]
 * 000000018005C0E9: lea     r8, [rsp+0A60h+var_A20]
 * 000000018005C0EE: mov     rdx, rsi
 * 000000018005C0F1: mov     rcx, r9
 * 000000018005C0F4: call    RtlULongLongAdd
 * 000000018005C0F9: mov     edi, eax
 * 000000018005C0FB: test    eax, eax
 * 000000018005C0FD: js      loc_18005C1C3
 * 000000018005C103: cmp     [rsp+0A60h+var_A20], r11
 * 000000018005C108: ja      loc_180194319
 * 000000018005C10E: mov     edx, [r9]
 * 000000018005C111: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C118: mov     ecx, esi
 * 000000018005C11A: call    RtlUIntAdd
 * 000000018005C11F: test    eax, eax
 * 000000018005C121: mov     edi, eax
 * 000000018005C123: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 000000018005C12B: mov     [rbp+960h+var_7F8], r10d
 * 000000018005C132: js      loc_18005C1C3
 * 000000018005C138: mov     edx, r10d
 * 000000018005C13B: lea     r8, [rsp+0A60h+var_A08]
 * 000000018005C140: mov     rcx, r9
 * 000000018005C143: call    RtlULongLongAdd
 * 000000018005C148: mov     edi, eax
 * 000000018005C14A: test    eax, eax
 * 000000018005C14C: js      short loc_18005C1C3
 * 000000018005C14E: mov     r9, [rsp+0A60h+var_A08]
 * 000000018005C153: cmp     r9, r11
 * 000000018005C156: ja      loc_180194319
 * 000000018005C15C: inc     r13d
 * 000000018005C15F: cmp     r9, r11
 * 000000018005C162: jb      short loc_18005C0E9
 * 000000018005C164: cmp     r9, r11
 * 000000018005C167: jnz     loc_180194319
 * 000000018005C16D: test    r15d, r15d
 * 000000018005C170: jz      short loc_18005C19B
 * 000000018005C172: call    cs:__imp_GetProcessHeap
 * 000000018005C178: mov     r8, r15; dwBytes
 * 000000018005C17B: mov     edx, 8; dwFlags
 * 000000018005C180: mov     rcx, rax; hHeap
 * 000000018005C183: call    cs:__imp_HeapAlloc
 * 000000018005C189: xor     r10d, r10d
 * 000000018005C18C: mov     r12, rax
 * 000000018005C18F: test    rax, rax
 * 000000018005C192: jz      loc_180194320
 * 000000018005C198: mov     edi, r10d
 * 000000018005C19B: test    rbx, rbx
 * 000000018005C19E: jz      short loc_18005C1AE
 * 000000018005C1A0: mov     r8, r15; Size
 * 000000018005C1A3: mov     rdx, rbx; Src
 * 000000018005C1A6: mov     rcx, r12; void *
 * 000000018005C1A9: call    memcpy_0
 * 000000018005C1AE: mov     [rbp+960h+var_1B4+4], r12
 * 000000018005C1B5: mov     dword ptr [rbp+960h+var_1B4], r15d
 * 000000018005C1BC: mov     [rbp+960h+var_1B8], r13d
 * 000000018005C1C3: xor     r15d, r15d
 * 000000018005C1C6: test    edi, edi
 * 000000018005C1C8: js      short loc_18005C1DA
 * 000000018005C1CA: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018005C1CE: cmp     eax, [rbp+960h+var_1B8]
 * 000000018005C1D4: jnz     loc_18019430F
 * 000000018005C1DA: bts     edi, 1Ch
 * 000000018005C1DE: mov     r13d, 8007007Ah
 * 000000018005C1E4: mov     r14, [rbp+960h+var_9D8]
 * 000000018005C1E8: test    r14, r14
 * 000000018005C1EB: jz      short loc_18005C201
 * 000000018005C1ED: call    cs:__imp_GetProcessHeap
 * 000000018005C1F3: mov     r8, r14; lpMem
 * 000000018005C1F6: xor     edx, edx; dwFlags
 * 000000018005C1F8: mov     rcx, rax; hHeap
 * 000000018005C1FB: call    cs:__imp_HeapFree
 * 000000018005C201: mov     r14, [rbp+960h+var_4F0]
 * 000000018005C208: test    r14, r14
 * 000000018005C20B: jz      short loc_18005C28B
 * 000000018005C20D: mov     rbx, [r14+8]
 * 000000018005C211: test    rbx, rbx
 * 000000018005C214: jz      short loc_18005C22E
 * 000000018005C216: call    cs:__imp_GetProcessHeap
 * 000000018005C21C: mov     r8, rbx; lpMem
 * 000000018005C21F: xor     edx, edx; dwFlags
 * 000000018005C221: mov     rcx, rax; hHeap
 * 000000018005C224: call    cs:__imp_HeapFree
 * 000000018005C22A: mov     [r14+8], r15
 * 000000018005C22E: mov     rbx, [r14+18h]
 * 000000018005C232: test    rbx, rbx
 * 000000018005C235: jz      short loc_18005C24F
 * 000000018005C237: call    cs:__imp_GetProcessHeap
 * 000000018005C23D: mov     r8, rbx; lpMem
 * 000000018005C240: xor     edx, edx; dwFlags
 * 000000018005C242: mov     rcx, rax; hHeap
 * 000000018005C245: call    cs:__imp_HeapFree
 * 000000018005C24B: mov     [r14+18h], r15
 * 000000018005C24F: mov     rbx, [r14+28h]
 * 000000018005C253: test    rbx, rbx
 * 000000018005C256: jz      short loc_18005C270
 * 000000018005C258: call    cs:__imp_GetProcessHeap
 * 000000018005C25E: mov     r8, rbx; lpMem
 * 000000018005C261: xor     edx, edx; dwFlags
 * 000000018005C263: mov     rcx, rax; hHeap
 * 000000018005C266: call    cs:__imp_HeapFree
 * 000000018005C26C: mov     [r14+28h], r15
 * 000000018005C270: call    cs:__imp_GetProcessHeap
 * 000000018005C276: mov     r8, r14; lpMem
 * 000000018005C279: xor     edx, edx; dwFlags
 * 000000018005C27B: mov     rcx, rax; hHeap
 * 000000018005C27E: call    cs:__imp_HeapFree
 * 000000018005C284: mov     [rbp+960h+var_4F0], r15
 * 000000018005C28B: mov     rbx, [rbp+960h+var_9A8]
 * 000000018005C28F: test    rbx, rbx
 * 000000018005C292: jz      short loc_18005C2A8
 * 000000018005C294: call    cs:__imp_GetProcessHeap
 * 000000018005C29A: mov     r8, rbx; lpMem
 * 000000018005C29D: xor     edx, edx; dwFlags
 * 000000018005C29F: mov     rcx, rax; hHeap
 * 000000018005C2A2: call    cs:__imp_HeapFree
 * 000000018005C2A8: mov     rbx, [rbp+960h+var_9B0]
 * 000000018005C2AC: test    rbx, rbx
 * 000000018005C2AF: jz      short loc_18005C2C5
 * 000000018005C2B1: call    cs:__imp_GetProcessHeap
 * 000000018005C2B7: mov     r8, rbx; lpMem
 * 000000018005C2BA: xor     edx, edx; dwFlags
 * 000000018005C2BC: mov     rcx, rax; hHeap
 * 000000018005C2BF: call    cs:__imp_HeapFree
 * 000000018005C2C5: mov     r14, [rbp+960h+var_998]
 * 000000018005C2C9: test    r14, r14
 * 000000018005C2CC: jz      short loc_18005C345
 * 000000018005C2CE: mov     rbx, [r14+8]
 * 000000018005C2D2: test    rbx, rbx
 * 000000018005C2D5: jz      short loc_18005C2EF
 * 000000018005C2D7: call    cs:__imp_GetProcessHeap
 * 000000018005C2DD: mov     r8, rbx; lpMem
 * 000000018005C2E0: xor     edx, edx; dwFlags
 * 000000018005C2E2: mov     rcx, rax; hHeap
 * 000000018005C2E5: call    cs:__imp_HeapFree
 * 000000018005C2EB: mov     [r14+8], r15
 * 000000018005C2EF: mov     rbx, [r14+18h]
 * 000000018005C2F3: test    rbx, rbx
 * 000000018005C2F6: jz      short loc_18005C310
 * 000000018005C2F8: call    cs:__imp_GetProcessHeap
 * 000000018005C2FE: mov     r8, rbx; lpMem
 * 000000018005C301: xor     edx, edx; dwFlags
 * 000000018005C303: mov     rcx, rax; hHeap
 * 000000018005C306: call    cs:__imp_HeapFree
 * 000000018005C30C: mov     [r14+18h], r15
 * 000000018005C310: mov     rbx, [r14+28h]
 * 000000018005C314: test    rbx, rbx
 * 000000018005C317: jz      short loc_18005C331
 * 000000018005C319: call    cs:__imp_GetProcessHeap
 * 000000018005C31F: mov     r8, rbx; lpMem
 * 000000018005C322: xor     edx, edx; dwFlags
 * 000000018005C324: mov     rcx, rax; hHeap
 * 000000018005C327: call    cs:__imp_HeapFree
 * 000000018005C32D: mov     [r14+28h], r15
 * 000000018005C331: call    cs:__imp_GetProcessHeap
 * 000000018005C337: mov     r8, r14; lpMem
 * 000000018005C33A: xor     edx, edx; dwFlags
 * 000000018005C33C: mov     rcx, rax; hHeap
 * 000000018005C33F: call    cs:__imp_HeapFree
 * 000000018005C345: mov     rbx, [rsp+0A60h+var_A30]
 * 000000018005C34A: test    rbx, rbx
 * 000000018005C34D: jz      short loc_18005C363
 * 000000018005C34F: call    cs:__imp_GetProcessHeap
 * 000000018005C355: mov     r8, rbx; lpMem
 * 000000018005C358: xor     edx, edx; dwFlags
 * 000000018005C35A: mov     rcx, rax; hHeap
 * 000000018005C35D: call    cs:__imp_HeapFree
 * 000000018005C363: test    edi, edi
 * 000000018005C365: js      loc_18005C823
 * 000000018005C36B: cmp     [rbp+960h+var_1B8], 1
 * 000000018005C372: jb      loc_180194337
 * 000000018005C378: cmp     [rbp+960h+var_1B4+4], r15
 * 000000018005C37F: jz      loc_180194341
 * 000000018005C385: cmp     [rbp+960h+var_1B8], r15d
 * 000000018005C38C: jbe     loc_180194341
 * 000000018005C392: mov     rbx, [rbp+960h+var_1B4+4]
 * 000000018005C399: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C3A0: mov     rdx, rsi
 * 000000018005C3A3: mov     [rbp+960h+dwBytes], rbx
 * 000000018005C3AA: mov     rcx, rbx
 * 000000018005C3AD: mov     r9d, [rbx]
 * 000000018005C3B0: call    RtlULongLongAdd
 * 000000018005C3B5: mov     edi, eax
 * 000000018005C3B7: test    eax, eax
 * 000000018005C3B9: js      loc_18019434B
 * 000000018005C3BF: mov     rax, [rbp+960h+dwBytes]
 * 000000018005C3C6: test    r9d, r9d
 * 000000018005C3C9: mov     [rbp+960h+var_7F0], r9d
 * 000000018005C3D0: cmovz   rax, r15
 * 000000018005C3D4: mov     [rbp+960h+var_420], rax
 * 000000018005C3DB: test    edi, edi
 * 000000018005C3DD: js      loc_18005C823
 * 000000018005C3E3: cmp     r9d, esi
 * 000000018005C3E6: jnz     loc_18019435E
 * 000000018005C3EC: mov     eax, [rax]
 * 000000018005C3EE: mov     [rbp+960h+var_8F4], eax
 * 000000018005C3F1: test    edi, edi
 * 000000018005C3F3: js      loc_18005C823
 * 000000018005C3F9: mov     r9d, [rbp+960h+var_8F4]
 * 000000018005C3FD: cmp     r9d, 0D0000023h
 * 000000018005C404: cmovz   r9d, r13d
 * 000000018005C408: mov     [rbp+960h+var_8F4], r9d
 * 000000018005C40C: cmp     r9d, r13d
 * 000000018005C40F: jz      short loc_18005C41D
 * 000000018005C411: mov     edi, r9d
 * 000000018005C414: test    r9d, r9d
 * 000000018005C417: js      loc_18005C823
 * 000000018005C41D: cmp     [rbp+960h+var_1B8], 6
 * 000000018005C424: jnz     loc_180194337
 * 000000018005C42A: cmp     [rbp+960h+var_1B4+4], r15
 * 000000018005C431: jz      loc_180194368
 * 000000018005C437: mov     rcx, [rbp+960h+var_1B4+4]
 * 000000018005C43E: mov     r10d, r15d
 * 000000018005C441: mov     [rbp+960h+dwBytes], rcx
 * 000000018005C448: mov     r11d, [rcx]
 * 000000018005C44B: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C452: mov     rdx, rsi
 * 000000018005C455: call    RtlULongLongAdd
 * 000000018005C45A: mov     edi, eax
 * 000000018005C45C: test    eax, eax
 * 000000018005C45E: js      loc_180194372
 * 000000018005C464: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C46B: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C472: mov     edx, r11d
 * 000000018005C475: call    RtlULongLongAdd
 * 000000018005C47A: mov     edi, eax
 * 000000018005C47C: test    eax, eax
 * 000000018005C47E: js      loc_180194372
 * 000000018005C484: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C48B: inc     r10d
 * 000000018005C48E: cmp     r10d, 1
 * 000000018005C492: jb      short loc_18005C448
 * 000000018005C494: mov     r10d, [rcx]
 * 000000018005C497: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C49E: mov     rdx, rsi
 * 000000018005C4A1: call    RtlULongLongAdd
 * 000000018005C4A6: mov     edi, eax
 * 000000018005C4A8: test    eax, eax
 * 000000018005C4AA: js      loc_180194372
 * 000000018005C4B0: mov     rax, [rbp+960h+dwBytes]
 * 000000018005C4B7: test    r10d, r10d
 * 000000018005C4BA: mov     [rbp+960h+var_7E8], r10d
 * 000000018005C4C1: cmovz   rax, r15
 * 000000018005C4C5: mov     [rbp+960h+var_410], rax
 * 000000018005C4CC: test    edi, edi
 * 000000018005C4CE: js      loc_18005C823
 * 000000018005C4D4: cmp     r10d, 8
 * 000000018005C4D8: jnz     loc_18019435E
 * 000000018005C4DE: mov     rax, [rax]
 * 000000018005C4E1: mov     [rbp+960h+var_400], rax
 * 000000018005C4E8: test    edi, edi
 * 000000018005C4EA: js      loc_18005C823
 * 000000018005C4F0: cmp     [rbp+960h+var_1B4+4], r15
 * 000000018005C4F7: jz      loc_180194385
 * 000000018005C4FD: mov     rcx, [rbp+960h+var_1B4+4]
 * 000000018005C504: mov     r10d, r15d
 * 000000018005C507: mov     [rbp+960h+dwBytes], rcx
 * 000000018005C50E: mov     r11d, [rcx]
 * 000000018005C511: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C518: mov     rdx, rsi
 * 000000018005C51B: call    RtlULongLongAdd
 * 000000018005C520: mov     edi, eax
 * 000000018005C522: test    eax, eax
 * 000000018005C524: js      loc_18019438F
 * 000000018005C52A: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C531: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C538: mov     edx, r11d
 * 000000018005C53B: call    RtlULongLongAdd
 * 000000018005C540: mov     edi, eax
 * 000000018005C542: test    eax, eax
 * 000000018005C544: js      loc_18019438F
 * 000000018005C54A: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C551: inc     r10d
 * 000000018005C554: cmp     r10d, 2
 * 000000018005C558: jb      short loc_18005C50E
 * 000000018005C55A: mov     r10d, [rcx]
 * 000000018005C55D: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C564: mov     rdx, rsi
 * 000000018005C567: call    RtlULongLongAdd
 * 000000018005C56C: mov     edi, eax
 * 000000018005C56E: test    eax, eax
 * 000000018005C570: js      loc_18019438F
 * 000000018005C576: mov     rax, [rbp+960h+dwBytes]
 * 000000018005C57D: test    r10d, r10d
 * 000000018005C580: mov     [rbp+960h+var_7E0], r10d
 * 000000018005C587: cmovz   rax, r15
 * 000000018005C58B: mov     [rbp+960h+var_3F0], rax
 * 000000018005C592: test    edi, edi
 * 000000018005C594: js      loc_18005C823
 * 000000018005C59A: cmp     r10d, esi
 * 000000018005C59D: jnz     loc_18019435E
 * 000000018005C5A3: mov     eax, [rax]
 * 000000018005C5A5: mov     [rbp+960h+var_7D8], eax
 * 000000018005C5AB: test    edi, edi
 * 000000018005C5AD: js      loc_18005C823
 * 000000018005C5B3: cmp     [rbp+960h+var_1B4+4], r15
 * 000000018005C5BA: jz      loc_1801943A2
 * 000000018005C5C0: mov     rcx, [rbp+960h+var_1B4+4]
 * 000000018005C5C7: mov     r10d, r15d
 * 000000018005C5CA: mov     [rbp+960h+dwBytes], rcx
 * 000000018005C5D1: mov     r11d, [rcx]
 * 000000018005C5D4: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C5DB: mov     rdx, rsi
 * 000000018005C5DE: call    RtlULongLongAdd
 * 000000018005C5E3: mov     edi, eax
 * 000000018005C5E5: test    eax, eax
 * 000000018005C5E7: js      loc_1801943AC
 * 000000018005C5ED: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C5F4: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C5FB: mov     edx, r11d
 * 000000018005C5FE: call    RtlULongLongAdd
 * 000000018005C603: mov     edi, eax
 * 000000018005C605: test    eax, eax
 * 000000018005C607: js      loc_1801943AC
 * 000000018005C60D: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C614: inc     r10d
 * 000000018005C617: cmp     r10d, 3
 * 000000018005C61B: jb      short loc_18005C5D1
 * 000000018005C61D: mov     ebx, [rcx]
 * 000000018005C61F: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C626: mov     rdx, rsi
 * 000000018005C629: call    RtlULongLongAdd
 * 000000018005C62E: mov     edi, eax
 * 000000018005C630: test    eax, eax
 * 000000018005C632: js      loc_1801943AC
 * 000000018005C638: mov     r14, [rbp+960h+dwBytes]
 * 000000018005C63F: test    ebx, ebx
 * 000000018005C641: mov     [rbp+960h+var_7D0], ebx
 * 000000018005C647: cmovz   r14, r15
 * 000000018005C64B: mov     [rbp+960h+var_3E0], r14
 * 000000018005C652: test    edi, edi
 * 000000018005C654: js      loc_18005C823
 * 000000018005C65A: mov     rcx, [rbp+960h+var_1B4+4]
 * 000000018005C661: mov     r10d, r15d
 * 000000018005C664: mov     [rbp+960h+dwBytes], rcx
 * 000000018005C66B: mov     r11d, [rcx]
 * 000000018005C66E: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C675: mov     rdx, rsi
 * 000000018005C678: call    RtlULongLongAdd
 * 000000018005C67D: mov     edi, eax
 * 000000018005C67F: test    eax, eax
 * 000000018005C681: js      loc_1801943BE
 * 000000018005C687: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C68E: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C695: mov     edx, r11d
 * 000000018005C698: call    RtlULongLongAdd
 * 000000018005C69D: mov     edi, eax
 * 000000018005C69F: test    eax, eax
 * 000000018005C6A1: js      loc_1801943BE
 * 000000018005C6A7: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C6AE: inc     r10d
 * 000000018005C6B1: cmp     r10d, esi
 * 000000018005C6B4: jb      short loc_18005C66B
 * 000000018005C6B6: mov     r10d, [rcx]
 * 000000018005C6B9: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C6C0: mov     rdx, rsi
 * 000000018005C6C3: call    RtlULongLongAdd
 * 000000018005C6C8: mov     edi, eax
 * 000000018005C6CA: test    eax, eax
 * 000000018005C6CC: js      loc_1801943BE
 * 000000018005C6D2: mov     rax, [rbp+960h+dwBytes]
 * 000000018005C6D9: test    r10d, r10d
 * 000000018005C6DC: mov     [rbp+960h+var_7C8], r10d
 * 000000018005C6E3: cmovz   rax, r15
 * 000000018005C6E7: mov     [rbp+960h+var_3D0], rax
 * 000000018005C6EE: test    edi, edi
 * 000000018005C6F0: js      loc_1801943D1
 * 000000018005C6F6: cmp     r10d, esi
 * 000000018005C6F9: jnz     loc_18019435E
 * 000000018005C6FF: mov     r11d, [rax]
 * 000000018005C702: mov     [rbp+960h+var_7B8], r11d
 * 000000018005C709: test    edi, edi
 * 000000018005C70B: js      loc_18005C823
 * 000000018005C711: mov     rcx, [rbp+960h+var_1B4+4]
 * 000000018005C718: mov     r10d, r15d
 * 000000018005C71B: mov     [rbp+960h+dwBytes], rcx
 * 000000018005C722: xor     r12d, r12d
 * 000000018005C725: mov     r15d, [rcx]
 * 000000018005C728: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C72F: mov     rdx, rsi
 * 000000018005C732: call    RtlULongLongAdd
 * 000000018005C737: mov     edi, eax
 * 000000018005C739: test    eax, eax
 * 000000018005C73B: js      loc_1801943DD
 * 000000018005C741: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C748: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C74F: mov     edx, r15d
 * 000000018005C752: call    RtlULongLongAdd
 * 000000018005C757: mov     edi, eax
 * 000000018005C759: test    eax, eax
 * 000000018005C75B: js      loc_1801943DD
 * 000000018005C761: mov     rcx, [rbp+960h+dwBytes]
 * 000000018005C768: inc     r10d
 * 000000018005C76B: cmp     r10d, 5
 * 000000018005C76F: jb      short loc_18005C725
 * 000000018005C771: mov     r10d, [rcx]
 * 000000018005C774: lea     r8, [rbp+960h+dwBytes]
 * 000000018005C77B: mov     rdx, rsi
 * 000000018005C77E: call    RtlULongLongAdd
 * 000000018005C783: mov     edi, eax
 * 000000018005C785: test    eax, eax
 * 000000018005C787: js      loc_1801943DD
 * 000000018005C78D: mov     rax, [rbp+960h+dwBytes]
 * 000000018005C794: test    r10d, r10d
 * 000000018005C797: mov     [rbp+960h+var_7B0], r10d
 * 000000018005C79E: cmovz   rax, r12
 * 000000018005C7A2: mov     [rbp+960h+var_3C0], rax
 * 000000018005C7A9: test    edi, edi
 * 000000018005C7AB: js      loc_1801943F0
 * 000000018005C7B1: cmp     r10d, esi
 * 000000018005C7B4: jnz     loc_18019435E
 * 000000018005C7BA: mov     ecx, [rax]
 * 000000018005C7BC: mov     [rbp+960h+var_8FC], ecx
 * 000000018005C7BF: test    edi, edi
 * 000000018005C7C1: js      short loc_18005C823
 * 000000018005C7C3: mov     rax, [rbp+960h+var_400]
 * 000000018005C7CA: cmp     [rbp+960h+var_510], rax
 * 000000018005C7D1: jnz     loc_180194337
 * 000000018005C7D7: mov     eax, [rbp+960h+var_7D8]
 * 000000018005C7DD: mov     [rbp+960h+var_6B0], eax
 * 000000018005C7E3: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 000000018005C7E7: mov     dword ptr [rbp+960h+uBytes], r11d
 * 000000018005C7EE: mov     [rbp+960h+var_780], ecx
 * 000000018005C7F4: test    eax, eax
 * 000000018005C7F6: jz      short loc_18005C81C
 * 000000018005C7F8: cmp     eax, r11d
 * 000000018005C7FB: jb      loc_1801943F8
 * 000000018005C801: cmp     eax, ebx
 * 000000018005C803: jb      loc_1801943F8
 * 000000018005C809: mov     rcx, [rbp+960h+var_9E0]; void *
 * 000000018005C80D: mov     rdx, r14; Src
 * 000000018005C810: mov     r8d, ebx; Size
 * 000000018005C813: call    memcpy_0
 * 000000018005C818: mov     r9d, [rbp+960h+var_8F4]
 * 000000018005C81C: test    r9d, r9d
 * 000000018005C81F: cmovnz  edi, r9d
 * 000000018005C823: mov     r12, [rsp+0A60h+var_A18]
 * 000000018005C828: xor     eax, eax
 * 000000018005C82A: mov     r14, [rbp+960h+var_9C8]
 * 000000018005C82E: lea     r13, unk_180713620
 * 000000018005C835: mov     rbx, [rbp+960h+var_124+4]
 * 000000018005C83C: mov     dword ptr [rbp+960h+var_124], eax
 * 000000018005C842: mov     [rbp+960h+var_128], eax
 * 000000018005C848: test    rbx, rbx
 * 000000018005C84B: jz      short loc_18005C86A
 * 000000018005C84D: call    cs:__imp_GetProcessHeap
 * 000000018005C853: mov     r8, rbx; lpMem
 * 000000018005C856: xor     edx, edx; dwFlags
 * 000000018005C858: mov     rcx, rax; hHeap
 * 000000018005C85B: call    cs:__imp_HeapFree
 * 000000018005C861: xor     eax, eax
 * 000000018005C863: mov     [rbp+960h+var_124+4], rax
 * 000000018005C86A: mov     rbx, [rbp+960h+var_1B4+4]
 * 000000018005C871: mov     dword ptr [rbp+960h+var_1B4], eax
 * 000000018005C877: mov     [rbp+960h+var_1B8], eax
 * 000000018005C87D: test    rbx, rbx
 * 000000018005C880: jz      short loc_18005C89F
 * 000000018005C882: call    cs:__imp_GetProcessHeap
 * 000000018005C888: mov     r8, rbx; lpMem
 * 000000018005C88B: xor     edx, edx; dwFlags
 * 000000018005C88D: mov     rcx, rax; hHeap
 * 000000018005C890: call    cs:__imp_HeapFree
 * 000000018005C896: xor     eax, eax
 * 000000018005C898: mov     [rbp+960h+var_1B4+4], rax
 * 000000018005C89F: test    r12, r12
 * 000000018005C8A2: jz      short loc_18005C8BA
 * 000000018005C8A4: call    cs:__imp_GetProcessHeap
 * 000000018005C8AA: mov     r8, r12; lpMem
 * 000000018005C8AD: xor     edx, edx; dwFlags
 * 000000018005C8AF: mov     rcx, rax; hHeap
 * 000000018005C8B2: call    cs:__imp_HeapFree
 * 000000018005C8B8: xor     eax, eax
 * 000000018005C8BA: test    r14, r14
 * 000000018005C8BD: jz      short loc_18005C8D5
 * 000000018005C8BF: call    cs:__imp_GetProcessHeap
 * 000000018005C8C5: mov     r8, r14; lpMem
 * 000000018005C8C8: xor     edx, edx; dwFlags
 * 000000018005C8CA: mov     rcx, rax; hHeap
 * 000000018005C8CD: call    cs:__imp_HeapFree
 * 000000018005C8D3: xor     eax, eax
 * 000000018005C8D5: test    edi, edi
 * 000000018005C8D7: js      loc_1801969F5
 * 000000018005C8DD: cmp     [rbp+960h+var_780], eax
 * 000000018005C8E3: jnz     loc_180194400
 * 000000018005C8E9: xor     r11d, r11d
 * 000000018005C8EC: mov     eax, dword ptr [rbp+960h+uBytes]
 * 000000018005C8F2: xor     r14d, r14d
 * 000000018005C8F5: mov     ebx, [rbp+960h+var_6B0]
 * 000000018005C8FB: mov     [rbp+960h+var_6E0], eax
 * 000000018005C901: mov     rax, [rbp+960h+var_9E0]
 * 000000018005C905: mov     [rbp+960h+var_4C8], rax
 * 000000018005C90C: mov     [rbp+960h+var_9C0], r11
 * 000000018005C910: lea     rcx, [rbp+960h+var_9C0]
 * 000000018005C914: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 000000018005C919: test    edi, edi
 * 000000018005C91B: js      loc_180196A03
 * 000000018005C921: sub     ebx, 1
 * 000000018005C924: jnz     loc_180196A5D
 * 000000018005C92A: lea     esi, [rbx+1]
 * 000000018005C92D: mov     eax, [rbp+960h+var_6E0]
 * 000000018005C933: mov     [rbp+960h+var_6D8], esi
 * 000000018005C939: mov     [rbp+960h+var_6D0], eax
 * 000000018005C93F: test    eax, eax
 * 000000018005C941: jz      loc_180196A7D
 * 000000018005C947: mov     rax, [rbp+960h+var_4C8]
 * 000000018005C94E: mov     [rbp+960h+Str], rax
 * 000000018005C955: mov     [rbp+960h+var_4C8], r14
 * 000000018005C95C: lea     rcx, [rbp+960h+var_4C8]
 * 000000018005C963: call    ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ; SP<uchar,SP_HLOCAL<uchar>>::Reset(void)
 * 000000018005C968: cmp     [rbp+960h+arg_10], r14d
 * 000000018005C96F: jl      short loc_18005C9EB
 * 000000018005C971: cmp     [rbp+960h+var_6D0], 1
 * 000000018005C978: jbe     short loc_18005C9DE
 * 000000018005C97A: mov     rcx, [rbp+960h+Str]; Str
 * 000000018005C981: lea     rdx, aLastnotificati_1; "LastNotificationId=KernelExpiration;"
 * 000000018005C988: call    cs:__imp_wcsstr
 * 000000018005C98E: test    rax, rax
 * 000000018005C991: jnz     short loc_18005CA09
 * 000000018005C993: mov     rcx, [rbp+960h+Str]; Str
 * 000000018005C99A: lea     rdx, aLastnotificati_2; "LastNotificationId=EvalNotify;"
 * 000000018005C9A1: call    cs:__imp_wcsstr
 * 000000018005C9A7: test    rax, rax
 * 000000018005C9AA: jnz     short loc_18005CA09
 * 000000018005C9AC: mov     rcx, [rbp+960h+Str]; Str
 * 000000018005C9B3: lea     rdx, aLastnotificati; "LastNotificationId=TBLExpiring;"
 * 000000018005C9BA: call    cs:__imp_wcsstr
 * 000000018005C9C0: test    rax, rax
 * 000000018005C9C3: jnz     short loc_18005CA09
 * 000000018005C9C5: mov     rcx, [rbp+960h+Str]; Str
 * 000000018005C9CC: lea     rdx, aLastnotificati_0; "LastNotificationId=VolumeRenewalRequire"...
 * 000000018005C9D3: call    cs:__imp_wcsstr
 * 000000018005C9D9: test    rax, rax
 * 000000018005C9DC: jnz     short loc_18005CA09
 * 000000018005C9DE: mov     rcx, [rbp+960h+Str]; hMem
 * 000000018005C9E5: call    cs:__imp_LocalFree
 * 000000018005C9EB: mov     al, byte ptr [rbp+960h+arg_0]
 * 000000018005C9F1: add     rsp, 0A28h
 * 000000018005C9F8: pop     r15
 * 000000018005C9FA: pop     r14
 * 000000018005C9FC: pop     r13
 * 000000018005C9FE: pop     r12
 * 000000018005CA00: pop     rdi
 * 000000018005CA01: pop     rsi
 * 000000018005CA02: pop     rbx
 * 000000018005CA03: pop     rbp
 * 000000018005CA04: retn
 * 000000018005CA05: mov     al, 1
 * 000000018005CA07: jmp     short loc_18005C9F1
 * 000000018005CA09: mov     byte ptr [rbp+960h+arg_0], r14b
 * 000000018005CA10: jmp     short loc_18005C9DE
 * 000000018005CA12: xor     eax, eax
 * 000000018005CA14: jmp     short loc_18005C9F1
 * 000000018018DF02: mov     edi, 8007000Eh
 * 000000018018DF07: jmp     loc_180190D4F
 * 000000018018DF0C: mov     r14, rax
 * 000000018018DF0F: jmp     loc_1800576A7
 * 000000018018DF14: mov     edi, 0C000003Eh
 * 000000018018DF19: xor     eax, eax
 * 000000018018DF1B: mov     r15, r12
 * 000000018018DF1E: mov     r14, r13
 * 000000018018DF21: jmp     loc_1800576A7
 * 000000018018DF26: mov     edi, 0C0000017h
 * 000000018018DF2B: jmp     short loc_18018DF1B
 * 000000018018DF2D: mov     edi, 0C0000023h
 * 000000018018DF32: jmp     short loc_18018DF19
 * 000000018018DF34: mov     edi, 0C000000Dh
 * 000000018018DF39: jmp     loc_180055343
 * 000000018018DF3E: lea     r8, [rbp+960h+dwBytes]
 * 000000018018DF45: mov     edx, r14d
 * 000000018018DF48: mov     ecx, esi
 * 000000018018DF4A: call    RtlUIntAdd
 * 000000018018DF4F: mov     edx, dword ptr [rbp+960h+var_870+4]
 * 000000018018DF55: mov     edi, eax
 * 000000018018DF57: xor     eax, eax
 * 000000018018DF59: test    edi, edi
 * 000000018018DF5B: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018DF62: mov     dword ptr [rbp+960h+var_870+4], edx
 * 000000018018DF68: js      short loc_18018DF19
 * 000000018018DF6A: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018018DF70: lea     r8, [rbp+960h+var_1C4]
 * 000000018018DF77: call    RtlUIntAdd
 * 000000018018DF7C: mov     edi, eax
 * 000000018018DF7E: xor     eax, eax
 * 000000018018DF80: test    edi, edi
 * 000000018018DF82: js      short loc_18018DF19
 * 000000018018DF84: inc     [rbp+960h+var_1C8]
 * 000000018018DF8A: jmp     loc_180055434
 * 000000018018DF8F: mov     edi, 0C000000Dh
 * 000000018018DF94: jmp     loc_18005542C
 * 000000018018DF99: lea     r8, [rbp+960h+dwBytes]
 * 000000018018DFA0: mov     edx, r15d
 * 000000018018DFA3: mov     ecx, esi
 * 000000018018DFA5: call    RtlUIntAdd
 * 000000018018DFAA: mov     edx, [rbp+960h+var_8EC]
 * 000000018018DFAD: test    eax, eax
 * 000000018018DFAF: mov     edi, eax
 * 000000018018DFB1: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018DFB8: mov     [rbp+960h+var_8EC], edx
 * 000000018018DFBB: js      loc_18018DF19
 * 000000018018DFC1: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018018DFC7: lea     r8, [rbp+960h+var_1C4]
 * 000000018018DFCE: call    RtlUIntAdd
 * 000000018018DFD3: mov     edi, eax
 * 000000018018DFD5: test    eax, eax
 * 000000018018DFD7: js      loc_18018DF19
 * 000000018018DFDD: inc     [rbp+960h+var_1C8]
 * 000000018018DFE3: jmp     loc_18005550D
 * 000000018018DFE8: mov     edi, 0C000000Dh
 * 000000018018DFED: jmp     loc_180055505
 * 000000018018DFF2: lea     r8, [rbp+960h+dwBytes]
 * 000000018018DFF9: mov     edx, 8
 * 000000018018DFFE: mov     ecx, esi
 * 000000018018E000: call    RtlUIntAdd
 * 000000018018E005: mov     edx, [rbp+960h+var_880]
 * 000000018018E00B: test    eax, eax
 * 000000018018E00D: mov     edi, eax
 * 000000018018E00F: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018E016: mov     [rbp+960h+var_880], edx
 * 000000018018E01C: js      loc_18018DF19
 * 000000018018E022: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018018E028: lea     r8, [rbp+960h+var_1C4]
 * 000000018018E02F: call    RtlUIntAdd
 * 000000018018E034: mov     edi, eax
 * 000000018018E036: test    eax, eax
 * 000000018018E038: js      loc_18018DF19
 * 000000018018E03E: inc     [rbp+960h+var_1C8]
 * 000000018018E044: jmp     loc_180055605
 * 000000018018E049: mov     edi, 0C000000Dh
 * 000000018018E04E: jmp     loc_1800555FD
 * 000000018018E053: test    r11d, r11d
 * 000000018018E056: jz      loc_180055663
 * 000000018018E05C: mov     edi, 0C000000Dh
 * 000000018018E061: jmp     loc_18005572E
 * 000000018018E066: lea     r8, [rbp+960h+dwBytes]
 * 000000018018E06D: mov     edx, r11d
 * 000000018018E070: mov     ecx, esi
 * 000000018018E072: call    RtlUIntAdd
 * 000000018018E077: mov     edx, [rbp+960h+var_6C0]
 * 000000018018E07D: test    eax, eax
 * 000000018018E07F: mov     edi, eax
 * 000000018018E081: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018E088: mov     [rbp+960h+var_6C0], edx
 * 000000018018E08E: js      loc_18018DF19
 * 000000018018E094: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018018E09A: lea     r8, [rbp+960h+var_1C4]
 * 000000018018E0A1: call    RtlUIntAdd
 * 000000018018E0A6: mov     edi, eax
 * 000000018018E0A8: xor     eax, eax
 * 000000018018E0AA: test    edi, edi
 * 000000018018E0AC: js      loc_18018DF19
 * 000000018018E0B2: inc     [rbp+960h+var_1C8]
 * 000000018018E0B8: mov     edi, eax
 * 000000018018E0BA: jmp     loc_18005572E
 * 000000018018E0BF: mov     edi, 0C0000023h
 * 000000018018E0C4: jmp     loc_18005572E
 * 000000018018E0C9: lea     r8, [rbp+960h+dwBytes]
 * 000000018018E0D0: mov     edx, esi
 * 000000018018E0D2: mov     ecx, esi
 * 000000018018E0D4: call    RtlUIntAdd
 * 000000018018E0D9: mov     edx, [rbp+960h+var_6AC]
 * 000000018018E0DF: test    eax, eax
 * 000000018018E0E1: mov     edi, eax
 * 000000018018E0E3: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018E0EA: mov     [rbp+960h+var_6AC], edx
 * 000000018018E0F0: js      loc_18018DF19
 * 000000018018E0F6: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018018E0FC: lea     r8, [rbp+960h+var_1C4]
 * 000000018018E103: call    RtlUIntAdd
 * 000000018018E108: mov     edi, eax
 * 000000018018E10A: test    eax, eax
 * 000000018018E10C: js      loc_18018DF19
 * 000000018018E112: inc     [rbp+960h+var_1C8]
 * 000000018018E118: jmp     loc_180055824
 * 000000018018E11D: mov     edi, 0C000000Dh
 * 000000018018E122: jmp     loc_18005581C
 * 000000018018E127: lea     r8, [rbp+960h+dwBytes]
 * 000000018018E12E: mov     edx, esi
 * 000000018018E130: mov     ecx, esi
 * 000000018018E132: call    RtlUIntAdd
 * 000000018018E137: mov     edx, [rbp+960h+var_694]
 * 000000018018E13D: test    eax, eax
 * 000000018018E13F: mov     edi, eax
 * 000000018018E141: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018E148: mov     [rbp+960h+var_694], edx
 * 000000018018E14E: js      loc_18018DF19
 * 000000018018E154: mov     ecx, dword ptr [rbp+960h+var_1C4]
 * 000000018018E15A: lea     r8, [rbp+960h+var_1C4]
 * 000000018018E161: call    RtlUIntAdd
 * 000000018018E166: mov     edi, eax
 * 000000018018E168: test    eax, eax
 * 000000018018E16A: js      loc_18018DF19
 * 000000018018E170: inc     [rbp+960h+var_1C8]
 * 000000018018E176: jmp     loc_18005590C
 * 000000018018E17B: mov     edi, 0C000000Dh
 * 000000018018E180: jmp     loc_180055904
 * 000000018018E185: mov     eax, [rbp+960h+arg_0]
 * 000000018018E18B: jmp     loc_180055A91
 * 000000018018E190: mov     edi, 0C0000095h
 * 000000018018E195: jmp     loc_180055BE8
 * 000000018018E19A: mov     edi, 0C0000017h
 * 000000018018E19F: mov     rbx, rax
 * 000000018018E1A2: jmp     loc_180055BEA
 * 000000018018E1A7: call    cs:__imp_GetProcessHeap
 * 000000018018E1AD: mov     r8, rbx; lpMem
 * 000000018018E1B0: xor     edx, edx; dwFlags
 * 000000018018E1B2: mov     rcx, rax; hHeap
 * 000000018018E1B5: call    cs:__imp_HeapFree
 * 000000018018E1BB: nop
 * 000000018018E1BC: jmp     loc_180055BE3
 * 000000018018E1C1: mov     edi, 0C000000Dh
 * 000000018018E1C6: jmp     loc_1800561CF
 * 000000018018E1CB: mov     [rsp+0A60h+var_A28], r11d
 * 000000018018E1D0: mov     edi, r11d
 * 000000018018E1D3: mov     dword ptr [rsp+0A60h+pcchLength], r12d
 * 000000018018E1D8: test    r8d, r8d
 * 000000018018E1DB: jle     short loc_18018E217
 * 000000018018E1DD: mov     r11d, 38h ; '8'
 * 000000018018E1E3: movzx   edx, byte ptr [r9]
 * 000000018018E1E7: cmp     ebx, esi
 * 000000018018E1E9: jge     short loc_18018E1F6
 * 000000018018E1EB: lea     ecx, [r11-20h]
 * 000000018018E1EF: shl     edx, cl
 * 000000018018E1F1: or      r12d, edx
 * 000000018018E1F4: jmp     short loc_18018E1FD
 * 000000018018E1F6: mov     ecx, r11d
 * 000000018018E1F9: shl     edx, cl
 * 000000018018E1FB: or      edi, edx
 * 000000018018E1FD: inc     r9
 * 000000018018E200: inc     ebx
 * 000000018018E202: sub     r11d, 8
 * 000000018018E206: cmp     ebx, r8d
 * 000000018018E209: jl      short loc_18018E1E3
 * 000000018018E20B: mov     dword ptr [rsp+0A60h+pcchLength], r12d
 * 000000018018E210: xor     r11d, r11d
 * 000000018018E213: mov     [rsp+0A60h+var_A28], edi
 * 000000018018E217: xor     edi, 90DDC3B0h
 * 000000018018E21D: mov     ebx, r12d
 * 000000018018E220: xor     ebx, 0E0E72D5Ch
 * 000000018018E226: mov     [rbp+960h+var_664], edi
 * 000000018018E22C: mov     [rbp+960h+var_66C], ebx
 * 000000018018E232: mov     ecx, r11d
 * 000000018018E235: test    r8d, r8d
 * 000000018018E238: jle     short loc_18018E262
 * 000000018018E23A: cmp     ecx, esi
 * 000000018018E23C: jge     short loc_18018E246
 * 000000018018E23E: rol     ebx, 8
 * 000000018018E241: mov     [r10], bl
 * 000000018018E244: jmp     short loc_18018E24C
 * 000000018018E246: rol     edi, 8
 * 000000018018E249: mov     [r10], dil
 * 000000018018E24C: inc     r10
 * 000000018018E24F: inc     ecx
 * 000000018018E251: cmp     ecx, r8d
 * 000000018018E254: jl      short loc_18018E23A
 * 000000018018E256: mov     ebx, [rbp+960h+var_66C]
 * 000000018018E25C: mov     edi, [rbp+960h+var_664]
 * 000000018018E262: lea     edx, [r8-4]
 * 000000018018E266: test    edx, edx
 * 000000018018E268: jle     short loc_18018E280
 * 000000018018E26A: mov     ecx, esi
 * 000000018018E26C: sub     ecx, edx
 * 000000018018E26E: shl     ecx, 3
 * 000000018018E271: shr     edi, cl
 * 000000018018E273: shl     edi, cl
 * 000000018018E275: mov     [rbp+960h+var_664], edi
 * 000000018018E27B: jmp     loc_180055C9E
 * 000000018018E280: mov     [rbp+960h+var_664], r11d
 * 000000018018E287: mov     edi, r11d
 * 000000018018E28A: test    edx, edx
 * 000000018018E28C: jns     loc_180055C9E
 * 000000018018E292: neg     edx
 * 000000018018E294: shl     edx, 3
 * 000000018018E297: mov     ecx, edx
 * 000000018018E299: shr     ebx, cl
 * 000000018018E29B: shl     ebx, cl
 * 000000018018E29D: mov     [rbp+960h+var_66C], ebx
 * 000000018018E2A3: jmp     loc_180055C9E
 * 000000018018E2A8: mov     edi, 0C0000017h
 * 000000018018E2AD: jmp     loc_180056186
 * 000000018018E2B2: mov     edi, 0C0000017h
 * 000000018018E2B7: jmp     loc_18005617B
 * 000000018018E2BC: mov     r15, [rbx+8]
 * 000000018018E2C0: test    r15, r15
 * 000000018018E2C3: jz      short loc_18018E2DF
 * 000000018018E2C5: call    cs:__imp_GetProcessHeap
 * 000000018018E2CB: mov     r8, r15; lpMem
 * 000000018018E2CE: xor     edx, edx; dwFlags
 * 000000018018E2D0: mov     rcx, rax; hHeap
 * 000000018018E2D3: call    cs:__imp_HeapFree
 * 000000018018E2D9: xor     eax, eax
 * 000000018018E2DB: mov     [rbx+8], rax
 * 000000018018E2DF: mov     r15, [rbx+18h]
 * 000000018018E2E3: test    r15, r15
 * 000000018018E2E6: jz      short loc_18018E302
 * 000000018018E2E8: call    cs:__imp_GetProcessHeap
 * 000000018018E2EE: mov     r8, r15; lpMem
 * 000000018018E2F1: xor     edx, edx; dwFlags
 * 000000018018E2F3: mov     rcx, rax; hHeap
 * 000000018018E2F6: call    cs:__imp_HeapFree
 * 000000018018E2FC: xor     eax, eax
 * 000000018018E2FE: mov     [rbx+18h], rax
 * 000000018018E302: mov     r15, [rbx+28h]
 * 000000018018E306: test    r15, r15
 * 000000018018E309: jz      short loc_18018E325
 * 000000018018E30B: call    cs:__imp_GetProcessHeap
 * 000000018018E311: mov     r8, r15; lpMem
 * 000000018018E314: xor     edx, edx; dwFlags
 * 000000018018E316: mov     rcx, rax; hHeap
 * 000000018018E319: call    cs:__imp_HeapFree
 * 000000018018E31F: xor     eax, eax
 * 000000018018E321: mov     [rbx+28h], rax
 * 000000018018E325: call    cs:__imp_GetProcessHeap
 * 000000018018E32B: mov     r8, rbx; lpMem
 * 000000018018E32E: xor     edx, edx; dwFlags
 * 000000018018E330: mov     rcx, rax; hHeap
 * 000000018018E333: call    cs:__imp_HeapFree
 * 000000018018E339: nop
 * 000000018018E33A: jmp     loc_180056184
 * 000000018018E33F: mov     edi, 0C0000001h
 * 000000018018E344: jmp     loc_180056199
 * 000000018018E349: mov     rbx, [r14+8]
 * 000000018018E34D: test    rbx, rbx
 * 000000018018E350: jz      short loc_18018E36C
 * 000000018018E352: call    cs:__imp_GetProcessHeap
 * 000000018018E358: mov     r8, rbx; lpMem
 * 000000018018E35B: xor     edx, edx; dwFlags
 * 000000018018E35D: mov     rcx, rax; hHeap
 * 000000018018E360: call    cs:__imp_HeapFree
 * 000000018018E366: xor     eax, eax
 * 000000018018E368: mov     [r14+8], rax
 * 000000018018E36C: mov     rbx, [r14+18h]
 * 000000018018E370: test    rbx, rbx
 * 000000018018E373: jz      short loc_18018E38F
 * 000000018018E375: call    cs:__imp_GetProcessHeap
 * 000000018018E37B: mov     r8, rbx; lpMem
 * 000000018018E37E: xor     edx, edx; dwFlags
 * 000000018018E380: mov     rcx, rax; hHeap
 * 000000018018E383: call    cs:__imp_HeapFree
 * 000000018018E389: xor     eax, eax
 * 000000018018E38B: mov     [r14+18h], rax
 * 000000018018E38F: mov     rbx, [r14+28h]
 * 000000018018E393: test    rbx, rbx
 * 000000018018E396: jz      short loc_18018E3B2
 * 000000018018E398: call    cs:__imp_GetProcessHeap
 * 000000018018E39E: mov     r8, rbx; lpMem
 * 000000018018E3A1: xor     edx, edx; dwFlags
 * 000000018018E3A3: mov     rcx, rax; hHeap
 * 000000018018E3A6: call    cs:__imp_HeapFree
 * 000000018018E3AC: xor     eax, eax
 * 000000018018E3AE: mov     [r14+28h], rax
 * 000000018018E3B2: call    cs:__imp_GetProcessHeap
 * 000000018018E3B8: mov     r8, r14; lpMem
 * 000000018018E3BB: xor     edx, edx; dwFlags
 * 000000018018E3BD: mov     rcx, rax; hHeap
 * 000000018018E3C0: call    cs:__imp_HeapFree
 * 000000018018E3C6: nop
 * 000000018018E3C7: jmp     loc_1800561CB
 * 000000018018E3CC: mov     eax, [rbp+960h+var_7EC]
 * 000000018018E3D2: jmp     loc_180056276
 * 000000018018E3D7: mov     edi, 0C0000017h
 * 000000018018E3DC: jmp     loc_180056396
 * 000000018018E3E1: call    cs:__imp_GetProcessHeap
 * 000000018018E3E7: mov     r8, rbx; lpMem
 * 000000018018E3EA: xor     edx, edx; dwFlags
 * 000000018018E3EC: mov     rcx, rax; hHeap
 * 000000018018E3EF: call    cs:__imp_HeapFree
 * 000000018018E3F5: nop
 * 000000018018E3F6: jmp     loc_180056394
 * 000000018018E3FB: mov     r9d, [rbp+960h+var_7E4]
 * 000000018018E402: mov     edi, 0C0000095h
 * 000000018018E407: xor     eax, eax
 * 000000018018E409: jmp     loc_180056423
 * 000000018018E40E: mov     edi, 0C000000Dh
 * 000000018018E413: jmp     loc_180056658
 * 000000018018E418: mov     edi, 0C000000Dh
 * 000000018018E41D: jmp     loc_180056656
 * 000000018018E422: mov     eax, [rbp+960h+var_690]
 * 000000018018E428: jmp     loc_180056641
 * 000000018018E42D: mov     edi, 8000FFFFh
 * 000000018018E432: jmp     loc_18005704A
 * 000000018018E437: mov     edi, 0C0000017h
 * 000000018018E43C: mov     r15, rdx
 * 000000018018E43F: jmp     loc_180056691
 * 000000018018E444: mov     edi, 80070057h
 * 000000018018E449: jmp     loc_18005704C
 * 000000018018E44E: call    cs:__imp_GetLastError
 * 000000018018E454: mov     edi, eax
 * 000000018018E456: xor     eax, eax
 * 000000018018E458: test    edi, edi
 * 000000018018E45A: jle     short loc_18018E467
 * 000000018018E45C: movzx   edi, di
 * 000000018018E45F: or      edi, 80070000h
 * 000000018018E465: test    edi, edi
 * 000000018018E467: mov     edx, dword ptr [rbp+960h+var_684]
 * 000000018018E46D: js      short loc_18018E479
 * 000000018018E46F: mov     edi, 80004005h
 * 000000018018E474: jmp     loc_180056753
 * 000000018018E479: xor     eax, eax
 * 000000018018E47B: jmp     loc_180056753
 * 000000018018E480: mov     r15d, 8007007Ah
 * 000000018018E486: xor     eax, eax
 * 000000018018E488: mov     edi, r15d
 * 000000018018E48B: jmp     loc_180057052
 * 000000018018E490: mov     edi, 0C000003Eh
 * 000000018018E495: jmp     loc_180056992
 * 000000018018E49A: mov     edi, 0C000003Eh
 * 000000018018E49F: jmp     loc_180056990
 * 000000018018E4A4: mov     edi, 0C0000017h
 * 000000018018E4A9: jmp     loc_18005697C
 * 000000018018E4AE: mov     edi, 0C0000017h
 * 000000018018E4B3: jmp     loc_180056971
 * 000000018018E4B8: xor     eax, eax
 * 000000018018E4BA: mov     [rbx], eax
 * 000000018018E4BC: mov     [rbx+8], rax
 * 000000018018E4C0: jmp     loc_1800568D8
 * 000000018018E4C5: mov     [rbx+10h], eax
 * 000000018018E4C8: mov     [rbx+18h], rax
 * 000000018018E4CC: jmp     loc_180056921
 * 000000018018E4D1: mov     [rbx+20h], eax
 * 000000018018E4D4: mov     [rbx+28h], rax
 * 000000018018E4D8: jmp     loc_18005696B
 * 000000018018E4DD: mov     r15, [rbx+8]
 * 000000018018E4E1: test    r15, r15
 * 000000018018E4E4: jz      short loc_18018E500
 * 000000018018E4E6: call    cs:__imp_GetProcessHeap
 * 000000018018E4EC: mov     r8, r15; lpMem
 * 000000018018E4EF: xor     edx, edx; dwFlags
 * 000000018018E4F1: mov     rcx, rax; hHeap
 * 000000018018E4F4: call    cs:__imp_HeapFree
 * 000000018018E4FA: xor     eax, eax
 * 000000018018E4FC: mov     [rbx+8], rax
 * 000000018018E500: mov     r15, [rbx+18h]
 * 000000018018E504: test    r15, r15
 * 000000018018E507: jz      short loc_18018E523
 * 000000018018E509: call    cs:__imp_GetProcessHeap
 * 000000018018E50F: mov     r8, r15; lpMem
 * 000000018018E512: xor     edx, edx; dwFlags
 * 000000018018E514: mov     rcx, rax; hHeap
 * 000000018018E517: call    cs:__imp_HeapFree
 * 000000018018E51D: xor     eax, eax
 * 000000018018E51F: mov     [rbx+18h], rax
 * 000000018018E523: mov     r15, [rbx+28h]
 * 000000018018E527: test    r15, r15
 * 000000018018E52A: jz      short loc_18018E546
 * 000000018018E52C: call    cs:__imp_GetProcessHeap
 * 000000018018E532: mov     r8, r15; lpMem
 * 000000018018E535: xor     edx, edx; dwFlags
 * 000000018018E537: mov     rcx, rax; hHeap
 * 000000018018E53A: call    cs:__imp_HeapFree
 * 000000018018E540: xor     eax, eax
 * 000000018018E542: mov     [rbx+28h], rax
 * 000000018018E546: call    cs:__imp_GetProcessHeap
 * 000000018018E54C: mov     r8, rbx; lpMem
 * 000000018018E54F: xor     edx, edx; dwFlags
 * 000000018018E551: mov     rcx, rax; hHeap
 * 000000018018E554: call    cs:__imp_HeapFree
 * 000000018018E55A: nop
 * 000000018018E55B: jmp     loc_18005697A
 * 000000018018E560: mov     rbx, [r14+8]
 * 000000018018E564: test    rbx, rbx
 * 000000018018E567: jz      short loc_18018E583
 * 000000018018E569: call    cs:__imp_GetProcessHeap
 * 000000018018E56F: mov     r8, rbx; lpMem
 * 000000018018E572: xor     edx, edx; dwFlags
 * 000000018018E574: mov     rcx, rax; hHeap
 * 000000018018E577: call    cs:__imp_HeapFree
 * 000000018018E57D: xor     eax, eax
 * 000000018018E57F: mov     [r14+8], rax
 * 000000018018E583: mov     rbx, [r14+18h]
 * 000000018018E587: test    rbx, rbx
 * 000000018018E58A: jz      short loc_18018E5A6
 * 000000018018E58C: call    cs:__imp_GetProcessHeap
 * 000000018018E592: mov     r8, rbx; lpMem
 * 000000018018E595: xor     edx, edx; dwFlags
 * 000000018018E597: mov     rcx, rax; hHeap
 * 000000018018E59A: call    cs:__imp_HeapFree
 * 000000018018E5A0: xor     eax, eax
 * 000000018018E5A2: mov     [r14+18h], rax
 * 000000018018E5A6: mov     rbx, [r14+28h]
 * 000000018018E5AA: test    rbx, rbx
 * 000000018018E5AD: jz      short loc_18018E5C9
 * 000000018018E5AF: call    cs:__imp_GetProcessHeap
 * 000000018018E5B5: mov     r8, rbx; lpMem
 * 000000018018E5B8: xor     edx, edx; dwFlags
 * 000000018018E5BA: mov     rcx, rax; hHeap
 * 000000018018E5BD: call    cs:__imp_HeapFree
 * 000000018018E5C3: xor     eax, eax
 * 000000018018E5C5: mov     [r14+28h], rax
 * 000000018018E5C9: call    cs:__imp_GetProcessHeap
 * 000000018018E5CF: mov     r8, r14; lpMem
 * 000000018018E5D2: xor     edx, edx; dwFlags
 * 000000018018E5D4: mov     rcx, rax; hHeap
 * 000000018018E5D7: call    cs:__imp_HeapFree
 * 000000018018E5DD: nop
 * 000000018018E5DE: jmp     loc_180056990
 * 000000018018E5E3: mov     edi, 0C0000095h
 * 000000018018E5E8: jmp     loc_180056990
 * 000000018018E5ED: mov     edi, 0C0000095h
 * 000000018018E5F2: jmp     loc_180056992
 * 000000018018E5F7: mov     edi, 0C000000Dh
 * 000000018018E5FC: xor     eax, eax
 * 000000018018E5FE: jmp     loc_180056E15
 * 000000018018E603: or      [rbp+960h+var_7DC], 0FFFFFFFFh
 * 000000018018E60A: mov     r13d, r11d
 * 000000018018E60D: mov     [rsp+0A60h+var_A28], r11d
 * 000000018018E612: mov     [rsp+0A60h+var_A00], r14d
 * 000000018018E617: test    r8d, r8d
 * 000000018018E61A: jle     short loc_18018E658
 * 000000018018E61C: mov     r11d, 38h ; '8'
 * 000000018018E622: movzx   edx, byte ptr [r9]
 * 000000018018E626: cmp     ebx, esi
 * 000000018018E628: jge     short loc_18018E635
 * 000000018018E62A: lea     ecx, [r11-20h]
 * 000000018018E62E: shl     edx, cl
 * 000000018018E630: or      r14d, edx
 * 000000018018E633: jmp     short loc_18018E63D
 * 000000018018E635: mov     ecx, r11d
 * 000000018018E638: shl     edx, cl
 * 000000018018E63A: or      r13d, edx
 * 000000018018E63D: inc     r9
 * 000000018018E640: inc     ebx
 * 000000018018E642: sub     r11d, 8
 * 000000018018E646: cmp     ebx, r8d
 * 000000018018E649: jl      short loc_18018E622
 * 000000018018E64B: mov     [rsp+0A60h+var_A00], r14d
 * 000000018018E650: xor     r11d, r11d
 * 000000018018E653: mov     [rsp+0A60h+var_A28], r13d
 * 000000018018E658: xor     r14d, 9612A092h
 * 000000018018E65F: mov     ebx, r13d
 * 000000018018E662: xor     ebx, 0EDC2E29Bh
 * 000000018018E668: mov     [rbp+960h+var_968], r14d
 * 000000018018E66C: mov     [rbp+960h+var_7DC], ebx
 * 000000018018E672: mov     ecx, r11d
 * 000000018018E675: test    r8d, r8d
 * 000000018018E678: jle     short loc_18018E6A1
 * 000000018018E67A: cmp     ecx, esi
 * 000000018018E67C: jge     short loc_18018E687
 * 000000018018E67E: rol     r14d, 8
 * 000000018018E682: mov     [r10], r14b
 * 000000018018E685: jmp     short loc_18018E68D
 * 000000018018E687: rol     ebx, 8
 * 000000018018E68A: mov     [r10], bl
 * 000000018018E68D: inc     r10
 * 000000018018E690: inc     ecx
 * 000000018018E692: cmp     ecx, r8d
 * 000000018018E695: jl      short loc_18018E67A
 * 000000018018E697: mov     r14d, [rbp+960h+var_968]
 * 000000018018E69B: mov     ebx, [rbp+960h+var_7DC]
 * 000000018018E6A1: lea     edx, [r8-4]
 * 000000018018E6A5: test    edx, edx
 * 000000018018E6A7: jle     short loc_18018E6B9
 * 000000018018E6A9: mov     ecx, esi
 * 000000018018E6AB: sub     ecx, edx
 * 000000018018E6AD: shl     ecx, 3
 * 000000018018E6B0: shr     ebx, cl
 * 000000018018E6B2: shl     ebx, cl
 * 000000018018E6B4: jmp     loc_180056A38
 * 000000018018E6B9: mov     ebx, r11d
 * 000000018018E6BC: mov     [rbp+960h+var_7DC], ebx
 * 000000018018E6C2: test    edx, edx
 * 000000018018E6C4: jns     loc_180056A3E
 * 000000018018E6CA: neg     edx
 * 000000018018E6CC: shl     edx, 3
 * 000000018018E6CF: mov     ecx, edx
 * 000000018018E6D1: shr     r14d, cl
 * 000000018018E6D4: shl     r14d, cl
 * 000000018018E6D7: mov     [rbp+960h+var_968], r14d
 * 000000018018E6DB: jmp     loc_180056A3E
 * 000000018018E6E0: mov     rbx, [rbp+960h+var_5C8]
 * 000000018018E6E7: mov     r14d, 0C004D501h
 * 000000018018E6ED: xor     eax, eax
 * 000000018018E6EF: jmp     loc_180056DDE
 * 000000018018E6F4: mov     rcx, r12; this
 * 000000018018E6F7: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 000000018018E6FC: mov     rbx, [rbp+960h+var_5C8]
 * 000000018018E703: xor     eax, eax
 * 000000018018E705: jmp     loc_180056DE7
 * 000000018018E70A: mov     rbx, [rbp+960h+var_5C8]
 * 000000018018E711: mov     edi, 0C0000001h
 * 000000018018E716: jmp     loc_180056E0A
 * 000000018018E71B: call    cs:__imp_GetProcessHeap
 * 000000018018E721: mov     r8, rbx; lpMem
 * 000000018018E724: xor     edx, edx; dwFlags
 * 000000018018E726: mov     rcx, rax; hHeap
 * 000000018018E729: call    cs:__imp_HeapFree
 * 000000018018E72F: xor     eax, eax
 * 000000018018E731: mov     [rbp+960h+var_5C8], rax
 * 000000018018E738: jmp     loc_180056E15
 * 000000018018E73D: mov     edi, 0C000000Dh
 * 000000018018E742: jmp     loc_180057046
 * 000000018018E747: mov     edi, 0C0000017h
 * 000000018018E74C: jmp     loc_180057032
 * 000000018018E751: mov     edi, 0C000003Eh
 * 000000018018E756: jmp     loc_180057046
 * 000000018018E75B: mov     edi, 0C004D501h
 * 000000018018E760: jmp     loc_18005769B
 * 000000018018E765: mov     edi, 0C000000Dh
 * 000000018018E76A: jmp     loc_18005727A
 * 000000018018E76F: mov     r9d, [rbp+960h+var_71C]
 * 000000018018E776: mov     rax, [rbp+960h+var_5B8]
 * 000000018018E77D: jmp     loc_180057266
 * 000000018018E782: mov     edi, 0C0000023h
 * 000000018018E787: jmp     loc_18005769B
 * 000000018018E78C: mov     edi, 0C000000Dh
 * 000000018018E791: jmp     loc_180057367
 * 000000018018E796: mov     r9d, [rbp+960h+var_958]
 * 000000018018E79A: mov     rax, [rbp+960h+var_378]
 * 000000018018E7A1: jmp     loc_18005734D
 * 000000018018E7A6: mov     edi, 0C000000Dh
 * 000000018018E7AB: jmp     loc_180057427
 * 000000018018E7B0: mov     r9d, [rbp+960h+var_7D4]
 * 000000018018E7B7: mov     rax, [rbp+960h+var_258]
 * 000000018018E7BE: jmp     loc_180057413
 * 000000018018E7C3: mov     edi, 0C000000Dh
 * 000000018018E7C8: jmp     loc_18005769B
 * 000000018018E7CD: mov     r10d, [rbp+960h+var_6C4]
 * 000000018018E7D4: mov     r11, [rbp+960h+var_598]
 * 000000018018E7DB: jmp     loc_1800574D7
 * 000000018018E7E0: mov     r9d, [rbp+960h+var_948]
 * 000000018018E7E4: mov     rax, [rbp+960h+var_368]
 * 000000018018E7EB: jmp     loc_180057570
 * 000000018018E7F0: mov     ebx, [rbp+960h+var_7CC]
 * 000000018018E7F6: jmp     loc_180057589
 * 000000018018E7FB: mov     r9d, [rbp+960h+var_940]
 * 000000018018E7FF: mov     rax, [rbp+960h+var_588]
 * 000000018018E806: jmp     loc_180057627
 * 000000018018E80B: mov     ecx, [rbp+960h+var_68C]
 * 000000018018E811: jmp     loc_180057640
 * 000000018018E816: mov     edi, r15d
 * 000000018018E819: jmp     loc_18005769B
 * 000000018018E81E: mov     r15, [rsp+0A60h+var_A20]
 * 000000018018E823: mov     r14, [rsp+0A60h+var_A08]
 * 000000018018E828: jmp     loc_1800576A7
 * 000000018018E82D: mov     r15, rax
 * 000000018018E830: mov     [rbp+960h+var_9E0], rax
 * 000000018018E834: mov     r14, rax
 * 000000018018E837: mov     [rbp+960h+var_158], eax
 * 000000018018E83D: xor     eax, eax
 * 000000018018E83F: mov     [rbp+960h+var_1D0], r13
 * 000000018018E846: mov     [rbp+960h+var_154], rax
 * 000000018018E84D: mov     [rbp+960h+var_14C], eax
 * 000000018018E853: mov     [rbp+960h+var_188], eax
 * 000000018018E859: mov     [rbp+960h+var_184], rax
 * 000000018018E860: mov     [rbp+960h+var_17C], eax
 * 000000018018E866: mov     [rbp+960h+var_714], eax
 * 000000018018E86C: mov     [rbp+960h+var_578], 0A0h
 * 000000018018E877: call    cs:__imp_GetProcessHeap
 * 000000018018E87D: mov     edx, 8; dwFlags
 * 000000018018E882: mov     r8d, 0A0h; dwBytes
 * 000000018018E888: mov     rcx, rax; hHeap
 * 000000018018E88B: call    cs:__imp_HeapAlloc
 * 000000018018E891: mov     r12, rax
 * 000000018018E894: xor     eax, eax
 * 000000018018E896: test    r12, r12
 * 000000018018E899: jz      loc_180190CA3
 * 000000018018E89F: mov     r8, [rbp+960h+var_578]; Size
 * 000000018018E8A6: mov     rcx, r12; void *
 * 000000018018E8A9: mov     rdx, [rbp+960h+var_1D0]; Src
 * 000000018018E8B0: call    memcpy_0
 * 000000018018E8B5: mov     r14d, dword ptr [rbp+960h+var_578]
 * 000000018018E8BC: mov     r15, r12
 * 000000018018E8BF: mov     [rbp+960h+var_9C8], r12
 * 000000018018E8C3: lea     rax, unk_1807136C0
 * 000000018018E8CA: mov     [rbp+960h+var_568], 8
 * 000000018018E8D5: mov     [rbp+960h+var_358], rax
 * 000000018018E8DC: call    cs:__imp_GetProcessHeap
 * 000000018018E8E2: mov     edx, 8; dwFlags
 * 000000018018E8E7: mov     rcx, rax; hHeap
 * 000000018018E8EA: mov     r8d, edx; dwBytes
 * 000000018018E8ED: call    cs:__imp_HeapAlloc
 * 000000018018E8F3: mov     r13, rax
 * 000000018018E8F6: xor     eax, eax
 * 000000018018E8F8: test    r13, r13
 * 000000018018E8FB: jz      loc_180190C98
 * 000000018018E901: mov     r8, [rbp+960h+var_568]; Size
 * 000000018018E908: mov     rcx, r13; void *
 * 000000018018E90B: mov     rdx, [rbp+960h+var_358]; Src
 * 000000018018E912: call    memcpy_0
 * 000000018018E917: mov     r15, [rbp+960h+var_568]
 * 000000018018E91E: mov     [rbp+960h+var_9E0], r13
 * 000000018018E922: rdtsc
 * 000000018018E924: shl     rdx, 20h
 * 000000018018E928: or      rax, rdx
 * 000000018018E92B: mov     [rbp+960h+var_248], rax
 * 000000018018E932: xor     eax, eax
 * 000000018018E934: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018018E939: mov     edx, esi
 * 000000018018E93B: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018018E941: mov     ecx, esi
 * 000000018018E943: call    RtlUIntAdd
 * 000000018018E948: test    eax, eax
 * 000000018018E94A: js      loc_18018EB1C
 * 000000018018E950: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018018E954: mov     [rbp+960h+var_938], edx
 * 000000018018E957: lea     r8, [rbp+960h+dwBytes]
 * 000000018018E95E: xor     ecx, ecx
 * 000000018018E960: call    RtlUIntAdd
 * 000000018018E965: mov     r10d, 10000000h
 * 000000018018E96B: or      eax, r10d
 * 000000018018E96E: jl      loc_18018EB1C
 * 000000018018E974: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018018E979: mov     edx, r14d
 * 000000018018E97C: mov     ecx, esi
 * 000000018018E97E: call    RtlUIntAdd
 * 000000018018E983: test    eax, eax
 * 000000018018E985: js      loc_18018EB1C
 * 000000018018E98B: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018018E98F: mov     [rbp+960h+var_938], edx
 * 000000018018E992: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018E998: lea     r8, [rbp+960h+dwBytes]
 * 000000018018E99F: call    RtlUIntAdd
 * 000000018018E9A4: or      eax, r10d
 * 000000018018E9A7: jl      loc_18018EB1C
 * 000000018018E9AD: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018018E9B2: mov     edx, r15d
 * 000000018018E9B5: mov     ecx, esi
 * 000000018018E9B7: call    RtlUIntAdd
 * 000000018018E9BC: test    eax, eax
 * 000000018018E9BE: js      loc_18018EB1C
 * 000000018018E9C4: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018018E9C8: mov     [rbp+960h+var_938], edx
 * 000000018018E9CB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018E9D1: lea     r8, [rbp+960h+dwBytes]
 * 000000018018E9D8: call    RtlUIntAdd
 * 000000018018E9DD: or      eax, r10d
 * 000000018018E9E0: jl      loc_18018EB1C
 * 000000018018E9E6: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018018E9EB: mov     edx, 8
 * 000000018018E9F0: mov     ecx, esi
 * 000000018018E9F2: call    RtlUIntAdd
 * 000000018018E9F7: test    eax, eax
 * 000000018018E9F9: js      loc_18018EB1C
 * 000000018018E9FF: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018018EA03: mov     [rbp+960h+var_938], edx
 * 000000018018EA06: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018EA0C: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EA13: call    RtlUIntAdd
 * 000000018018EA18: or      eax, r10d
 * 000000018018EA1B: jl      loc_18018EB1C
 * 000000018018EA21: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018018EA27: mov     dword ptr [rbp+960h+var_154], eax
 * 000000018018EA2D: mov     ebx, eax
 * 000000018018EA2F: call    cs:__imp_GetProcessHeap
 * 000000018018EA35: mov     r8d, ebx; dwBytes
 * 000000018018EA38: mov     edx, 8; dwFlags
 * 000000018018EA3D: mov     rcx, rax; hHeap
 * 000000018018EA40: call    cs:__imp_HeapAlloc
 * 000000018018EA46: mov     r9, rax
 * 000000018018EA49: xor     eax, eax
 * 000000018018EA4B: test    r9, r9
 * 000000018018EA4E: jz      short loc_18018EAB3
 * 000000018018EA50: mov     [rbp+960h+var_154+4], r9
 * 000000018018EA57: mov     [rbp+960h+var_158], eax
 * 000000018018EA5D: lea     rax, [rbp+960h+var_7C0]
 * 000000018018EA64: mov     [rbp+960h+var_7C0], esi
 * 000000018018EA6A: test    rax, rax
 * 000000018018EA6D: jz      short loc_18018EABE
 * 000000018018EA6F: lea     r8, [rbp+960h+var_9B8]
 * 000000018018EA73: mov     rdx, rsi
 * 000000018018EA76: mov     rcx, r9
 * 000000018018EA79: call    RtlULongLongAdd
 * 000000018018EA7E: mov     edx, eax
 * 000000018018EA80: xor     eax, eax
 * 000000018018EA82: test    edx, edx
 * 000000018018EA84: js      short loc_18018EAB3
 * 000000018018EA86: mov     ecx, dword ptr [rbp+960h+var_154]
 * 000000018018EA8C: lea     rax, [r9+8]
 * 000000018018EA90: add     rcx, r9
 * 000000018018EA93: cmp     rax, rcx
 * 000000018018EA96: ja      loc_18018EB1C
 * 000000018018EA9C: mov     rcx, [rbp+960h+var_9B8]
 * 000000018018EAA0: mov     [r9], esi
 * 000000018018EAA3: mov     eax, [rbp+960h+var_7C0]
 * 000000018018EAA9: mov     [rcx], eax
 * 000000018018EAAB: inc     [rbp+960h+var_158]
 * 000000018018EAB1: jmp     short loc_18018EAC3
 * 000000018018EAB3: mov     r15, r12
 * 000000018018EAB6: mov     r14, r13
 * 000000018018EAB9: jmp     loc_180190C9C
 * 000000018018EABE: mov     edx, 0C000000Dh
 * 000000018018EAC3: xor     eax, eax
 * 000000018018EAC5: test    edx, edx
 * 000000018018EAC7: js      short loc_18018EAB3
 * 000000018018EAC9: test    r14d, r14d
 * 000000018018EACC: jz      loc_18018EBD0
 * 000000018018EAD2: cmp     [rbp+960h+var_154+4], rax
 * 000000018018EAD9: jnz     short loc_18018EB29
 * 000000018018EADB: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EAE2: mov     edx, r14d
 * 000000018018EAE5: mov     ecx, esi
 * 000000018018EAE7: call    RtlUIntAdd
 * 000000018018EAEC: test    eax, eax
 * 000000018018EAEE: js      short loc_18018EB1C
 * 000000018018EAF0: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018EAF6: mov     [rbp+960h+var_930], edx
 * 000000018018EAF9: mov     ecx, dword ptr [rbp+960h+var_154]
 * 000000018018EAFF: lea     r8, [rbp+960h+var_154]
 * 000000018018EB06: call    RtlUIntAdd
 * 000000018018EB0B: test    eax, eax
 * 000000018018EB0D: js      short loc_18018EB1C
 * 000000018018EB0F: inc     [rbp+960h+var_158]
 * 000000018018EB15: xor     eax, eax
 * 000000018018EB17: jmp     loc_18018EBDD
 * 000000018018EB1C: mov     r15, r12
 * 000000018018EB1F: mov     r14, r13
 * 000000018018EB22: xor     eax, eax
 * 000000018018EB24: jmp     loc_180190C9C
 * 000000018018EB29: mov     r10d, eax
 * 000000018018EB2C: mov     r9, [rbp+960h+var_154+4]
 * 000000018018EB33: mov     [rsp+0A60h+var_A18], r9
 * 000000018018EB38: cmp     [rbp+960h+var_158], eax
 * 000000018018EB3E: jbe     short loc_18018EB82
 * 000000018018EB40: mov     edx, [r9]
 * 000000018018EB43: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EB4A: mov     ecx, esi
 * 000000018018EB4C: call    RtlUIntAdd
 * 000000018018EB51: test    eax, eax
 * 000000018018EB53: js      short loc_18018EB1C
 * 000000018018EB55: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018018EB5B: mov     [rbp+960h+var_930], eax
 * 000000018018EB5E: mov     edx, eax
 * 000000018018EB60: lea     r8, [rsp+0A60h+var_A18]
 * 000000018018EB65: mov     rcx, r9
 * 000000018018EB68: call    RtlULongLongAdd
 * 000000018018EB6D: test    eax, eax
 * 000000018018EB6F: js      short loc_18018EB1C
 * 000000018018EB71: mov     r9, [rsp+0A60h+var_A18]
 * 000000018018EB76: inc     r10d
 * 000000018018EB79: cmp     r10d, [rbp+960h+var_158]
 * 000000018018EB80: jb      short loc_18018EB40
 * 000000018018EB82: lea     r8, [rbp+960h+var_9B8]
 * 000000018018EB86: mov     rdx, rsi
 * 000000018018EB89: mov     rcx, r9
 * 000000018018EB8C: call    RtlULongLongAdd
 * 000000018018EB91: mov     ebx, eax
 * 000000018018EB93: test    eax, eax
 * 000000018018EB95: js      short loc_18018EB1C
 * 000000018018EB97: mov     ecx, dword ptr [rbp+960h+var_154]
 * 000000018018EB9D: lea     rax, [r14+4]
 * 000000018018EBA1: add     rcx, [rbp+960h+var_154+4]
 * 000000018018EBA8: add     rax, r9
 * 000000018018EBAB: mov     r8, r14; Size
 * 000000018018EBAE: cmp     rax, rcx
 * 000000018018EBB1: ja      loc_18018EB1C
 * 000000018018EBB7: mov     rcx, [rbp+960h+var_9B8]; void *
 * 000000018018EBBB: mov     rdx, r12; Src
 * 000000018018EBBE: mov     [r9], r14d
 * 000000018018EBC1: call    memcpy_0
 * 000000018018EBC6: inc     [rbp+960h+var_158]
 * 000000018018EBCC: xor     eax, eax
 * 000000018018EBCE: jmp     short loc_18018EBD5
 * 000000018018EBD0: mov     ebx, 0C000000Dh
 * 000000018018EBD5: test    ebx, ebx
 * 000000018018EBD7: js      loc_18018EB1C
 * 000000018018EBDD: test    r15d, r15d
 * 000000018018EBE0: jz      loc_18018ECED
 * 000000018018EBE6: cmp     [rbp+960h+var_154+4], rax
 * 000000018018EBED: jnz     short loc_18018EC39
 * 000000018018EBEF: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EBF6: mov     edx, r15d
 * 000000018018EBF9: mov     ecx, esi
 * 000000018018EBFB: call    RtlUIntAdd
 * 000000018018EC00: test    eax, eax
 * 000000018018EC02: js      loc_18018EB1C
 * 000000018018EC08: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018EC0E: mov     [rbp+960h+var_678], edx
 * 000000018018EC14: mov     ecx, dword ptr [rbp+960h+var_154]
 * 000000018018EC1A: lea     r8, [rbp+960h+var_154]
 * 000000018018EC21: call    RtlUIntAdd
 * 000000018018EC26: test    eax, eax
 * 000000018018EC28: js      loc_18018EB1C
 * 000000018018EC2E: inc     [rbp+960h+var_158]
 * 000000018018EC34: jmp     loc_18018ECFA
 * 000000018018EC39: mov     r10d, eax
 * 000000018018EC3C: mov     r9, [rbp+960h+var_154+4]
 * 000000018018EC43: mov     [rsp+0A60h+var_A18], r9
 * 000000018018EC48: cmp     [rbp+960h+var_158], eax
 * 000000018018EC4E: jbe     short loc_18018EC9D
 * 000000018018EC50: mov     edx, [r9]
 * 000000018018EC53: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EC5A: mov     ecx, esi
 * 000000018018EC5C: call    RtlUIntAdd
 * 000000018018EC61: test    eax, eax
 * 000000018018EC63: js      loc_18018EB1C
 * 000000018018EC69: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018018EC6F: mov     [rbp+960h+var_678], eax
 * 000000018018EC75: mov     edx, eax
 * 000000018018EC77: lea     r8, [rsp+0A60h+var_A18]
 * 000000018018EC7C: mov     rcx, r9
 * 000000018018EC7F: call    RtlULongLongAdd
 * 000000018018EC84: test    eax, eax
 * 000000018018EC86: js      loc_18018EB1C
 * 000000018018EC8C: mov     r9, [rsp+0A60h+var_A18]
 * 000000018018EC91: inc     r10d
 * 000000018018EC94: cmp     r10d, [rbp+960h+var_158]
 * 000000018018EC9B: jb      short loc_18018EC50
 * 000000018018EC9D: lea     r8, [rbp+960h+var_9B8]
 * 000000018018ECA1: mov     rdx, rsi
 * 000000018018ECA4: mov     rcx, r9
 * 000000018018ECA7: call    RtlULongLongAdd
 * 000000018018ECAC: mov     ebx, eax
 * 000000018018ECAE: test    eax, eax
 * 000000018018ECB0: js      loc_18018EB1C
 * 000000018018ECB6: mov     ecx, dword ptr [rbp+960h+var_154]
 * 000000018018ECBC: add     rcx, [rbp+960h+var_154+4]
 * 000000018018ECC3: mov     r8d, r15d; Size
 * 000000018018ECC6: lea     rax, [r8+4]
 * 000000018018ECCA: add     rax, r9
 * 000000018018ECCD: cmp     rax, rcx
 * 000000018018ECD0: ja      loc_18018EB1C
 * 000000018018ECD6: mov     rcx, [rbp+960h+var_9B8]; void *
 * 000000018018ECDA: mov     rdx, r13; Src
 * 000000018018ECDD: mov     [r9], r15d
 * 000000018018ECE0: call    memcpy_0
 * 000000018018ECE5: inc     [rbp+960h+var_158]
 * 000000018018ECEB: jmp     short loc_18018ECF2
 * 000000018018ECED: mov     ebx, 0C000000Dh
 * 000000018018ECF2: test    ebx, ebx
 * 000000018018ECF4: js      loc_18018EB1C
 * 000000018018ECFA: mov     rax, [rbp+960h+var_248]
 * 000000018018ED01: mov     [rbp+960h+var_558], rax
 * 000000018018ED08: lea     rax, [rbp+960h+var_558]
 * 000000018018ED0F: test    rax, rax
 * 000000018018ED12: jz      loc_18018EE1F
 * 000000018018ED18: xor     eax, eax
 * 000000018018ED1A: cmp     [rbp+960h+var_154+4], rax
 * 000000018018ED21: jnz     short loc_18018ED6A
 * 000000018018ED23: lea     r8, [rbp+960h+dwBytes]
 * 000000018018ED2A: mov     ecx, esi
 * 000000018018ED2C: lea     edx, [rax+8]
 * 000000018018ED2F: call    RtlUIntAdd
 * 000000018018ED34: test    eax, eax
 * 000000018018ED36: js      loc_18018EB1C
 * 000000018018ED3C: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018ED42: mov     [rbp+960h+var_928], edx
 * 000000018018ED45: mov     ecx, dword ptr [rbp+960h+var_154]
 * 000000018018ED4B: lea     r8, [rbp+960h+var_154]
 * 000000018018ED52: call    RtlUIntAdd
 * 000000018018ED57: test    eax, eax
 * 000000018018ED59: js      loc_18018EB1C
 * 000000018018ED5F: inc     [rbp+960h+var_158]
 * 000000018018ED65: jmp     loc_18018EE2E
 * 000000018018ED6A: mov     r10d, eax
 * 000000018018ED6D: mov     r9, [rbp+960h+var_154+4]
 * 000000018018ED74: mov     [rsp+0A60h+var_A18], r9
 * 000000018018ED79: cmp     [rbp+960h+var_158], eax
 * 000000018018ED7F: jbe     short loc_18018EDCB
 * 000000018018ED81: mov     edx, [r9]
 * 000000018018ED84: lea     r8, [rbp+960h+dwBytes]
 * 000000018018ED8B: mov     ecx, esi
 * 000000018018ED8D: call    RtlUIntAdd
 * 000000018018ED92: test    eax, eax
 * 000000018018ED94: js      loc_18018EB1C
 * 000000018018ED9A: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018018EDA0: mov     [rbp+960h+var_928], eax
 * 000000018018EDA3: mov     edx, eax
 * 000000018018EDA5: lea     r8, [rsp+0A60h+var_A18]
 * 000000018018EDAA: mov     rcx, r9
 * 000000018018EDAD: call    RtlULongLongAdd
 * 000000018018EDB2: test    eax, eax
 * 000000018018EDB4: js      loc_18018EB1C
 * 000000018018EDBA: mov     r9, [rsp+0A60h+var_A18]
 * 000000018018EDBF: inc     r10d
 * 000000018018EDC2: cmp     r10d, [rbp+960h+var_158]
 * 000000018018EDC9: jb      short loc_18018ED81
 * 000000018018EDCB: lea     r8, [rbp+960h+var_9B8]
 * 000000018018EDCF: mov     rdx, rsi
 * 000000018018EDD2: mov     rcx, r9
 * 000000018018EDD5: call    RtlULongLongAdd
 * 000000018018EDDA: mov     edx, eax
 * 000000018018EDDC: xor     eax, eax
 * 000000018018EDDE: test    edx, edx
 * 000000018018EDE0: js      loc_18018EAB3
 * 000000018018EDE6: mov     ecx, dword ptr [rbp+960h+var_154]
 * 000000018018EDEC: lea     rax, [r9+0Ch]
 * 000000018018EDF0: add     rcx, [rbp+960h+var_154+4]
 * 000000018018EDF7: cmp     rax, rcx
 * 000000018018EDFA: ja      loc_18018EB1C
 * 000000018018EE00: mov     rax, [rbp+960h+var_9B8]
 * 000000018018EE04: mov     dword ptr [r9], 8
 * 000000018018EE0B: movsd   xmm0, [rbp+960h+var_558]
 * 000000018018EE13: movsd   qword ptr [rax], xmm0
 * 000000018018EE17: inc     [rbp+960h+var_158]
 * 000000018018EE1D: jmp     short loc_18018EE24
 * 000000018018EE1F: mov     edx, 0C000000Dh
 * 000000018018EE24: xor     eax, eax
 * 000000018018EE26: test    edx, edx
 * 000000018018EE28: js      loc_18018EAB3
 * 000000018018EE2E: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EE35: mov     edx, esi
 * 000000018018EE37: mov     ecx, esi
 * 000000018018EE39: call    RtlUIntAdd
 * 000000018018EE3E: test    eax, eax
 * 000000018018EE40: js      loc_18018EB1C
 * 000000018018EE46: mov     r9d, dword ptr [rbp+960h+dwBytes]
 * 000000018018EE4D: mov     [rbp+960h+var_7B4], r9d
 * 000000018018EE54: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EE5B: mov     dword ptr [rsp+0A60h+pcchLength], r9d; SecuritySet
 * 000000018018EE60: mov     edx, 8
 * 000000018018EE65: call    RtlUIntAdd
 * 000000018018EE6A: test    eax, eax
 * 000000018018EE6C: js      loc_18018EB1C
 * 000000018018EE72: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018018EE78: mov     [rbp+960h+var_7B4], edx
 * 000000018018EE7E: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018018EE83: mov     ecx, r9d
 * 000000018018EE86: call    RtlUIntAdd
 * 000000018018EE8B: test    eax, eax
 * 000000018018EE8D: js      loc_18018EB1C
 * 000000018018EE93: xor     eax, eax
 * 000000018018EE95: mov     ebx, eax
 * 000000018018EE97: mov     [rsp+0A60h+var_A18], rax
 * 000000018018EE9C: mov     r12d, eax
 * 000000018018EE9F: mov     [rbp+960h+var_348], rax
 * 000000018018EEA6: mov     [rbp+960h+var_9D8], rax
 * 000000018018EEAA: mov     r13d, eax
 * 000000018018EEAD: mov     [rsp+0A60h+var_A28], eax
 * 000000018018EEB1: mov     [rbp+960h+var_9A8], rax
 * 000000018018EEB5: mov     dword ptr [rbp+960h+var_920], eax
 * 000000018018EEB8: mov     [rbp+960h+var_9B0], rax
 * 000000018018EEBC: mov     [rbp+960h+var_998], rax
 * 000000018018EEC0: mov     [rbp+960h+var_70C], eax
 * 000000018018EEC6: mov     [rbp+960h+var_548], rax
 * 000000018018EECD: rdtsc
 * 000000018018EECF: shl     rdx, 20h
 * 000000018018EED3: or      rax, rdx
 * 000000018018EED6: mov     [rbp+960h+var_548], rax
 * 000000018018EEDD: mov     [rbp+960h+var_918], 8
 * 000000018018EEE4: mov     edx, dword ptr [rbp+960h+var_154]
 * 000000018018EEEA: lea     r8, [rbp+960h+var_918]
 * 000000018018EEEE: lea     ecx, [rbx+8]
 * 000000018018EEF1: call    RtlUIntAdd
 * 000000018018EEF6: mov     r14d, eax
 * 000000018018EEF9: xor     eax, eax
 * 000000018018EEFB: test    r14d, r14d
 * 000000018018EEFE: js      loc_18018EFF1
 * 000000018018EF04: mov     eax, [rbp+960h+var_918]
 * 000000018018EF07: add     rax, 7
 * 000000018018EF0B: and     eax, 0FFFFFFF8h
 * 000000018018EF0E: cmp     eax, [rbp+960h+var_918]
 * 000000018018EF11: jnb     short loc_18018EF1E
 * 000000018018EF13: mov     r14d, 0C0000095h
 * 000000018018EF19: jmp     loc_18018EFEF
 * 000000018018EF1E: mov     [rbp+960h+var_918], eax
 * 000000018018EF21: mov     ebx, eax
 * 000000018018EF23: call    cs:__imp_GetProcessHeap
 * 000000018018EF29: mov     r8d, ebx; dwBytes
 * 000000018018EF2C: mov     edx, 8; dwFlags
 * 000000018018EF31: mov     rcx, rax; hHeap
 * 000000018018EF34: call    cs:__imp_HeapAlloc
 * 000000018018EF3A: mov     rbx, rax
 * 000000018018EF3D: xor     eax, eax
 * 000000018018EF3F: test    rbx, rbx
 * 000000018018EF42: jnz     short loc_18018EF51
 * 000000018018EF44: mov     r14d, 0C0000017h
 * 000000018018EF4A: mov     ebx, eax
 * 000000018018EF4C: jmp     loc_18018EFF1
 * 000000018018EF51: mov     eax, [rbp+960h+var_158]
 * 000000018018EF57: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EF5E: mov     rdx, rsi
 * 000000018018EF61: mov     [rbx], eax
 * 000000018018EF63: mov     rcx, rbx
 * 000000018018EF66: mov     [rbp+960h+dwBytes], rbx
 * 000000018018EF6D: call    RtlULongLongAdd
 * 000000018018EF72: mov     r14d, eax
 * 000000018018EF75: test    eax, eax
 * 000000018018EF77: js      short loc_18018EFD1
 * 000000018018EF79: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018EF80: lea     r8, [rbp+960h+dwBytes]
 * 000000018018EF87: mov     eax, dword ptr [rbp+960h+var_154]
 * 000000018018EF8D: mov     [rcx], eax
 * 000000018018EF8F: call    RtlULongLongAdd
 * 000000018018EF94: mov     r14d, eax
 * 000000018018EF97: test    eax, eax
 * 000000018018EF99: js      short loc_18018EFD1
 * 000000018018EF9B: mov     ecx, [rbp+960h+var_918]
 * 000000018018EF9E: mov     rax, [rbp+960h+var_548]
 * 000000018018EFA5: mov     [rcx+rbx-8], rax
 * 000000018018EFAA: mov     r8d, dword ptr [rbp+960h+var_154]; Size
 * 000000018018EFB1: mov     rdx, [rbp+960h+var_154+4]; Src
 * 000000018018EFB8: mov     rcx, [rbp+960h+dwBytes]; void *
 * 000000018018EFBF: call    memcpy_0
 * 000000018018EFC4: mov     r12d, [rbp+960h+var_918]
 * 000000018018EFC8: xor     eax, eax
 * 000000018018EFCA: mov     [rsp+0A60h+var_A18], rbx
 * 000000018018EFCF: mov     ebx, eax
 * 000000018018EFD1: test    rbx, rbx
 * 000000018018EFD4: jz      short loc_18018EFEA
 * 000000018018EFD6: call    cs:__imp_GetProcessHeap
 * 000000018018EFDC: mov     r8, rbx; lpMem
 * 000000018018EFDF: xor     edx, edx; dwFlags
 * 000000018018EFE1: mov     rcx, rax; hHeap
 * 000000018018EFE4: call    cs:__imp_HeapFree
 * 000000018018EFEA: mov     rbx, [rsp+0A60h+var_A18]
 * 000000018018EFEF: xor     eax, eax
 * 000000018018EFF1: or      r14d, 10000000h
 * 000000018018EFF8: jl      loc_1801909D0
 * 000000018018EFFE: mov     [rbp+960h+var_208], rax
 * 000000018018F005: mov     r15, rax
 * 000000018018F008: mov     [rbp+960h+var_538], rax
 * 000000018018F00F: mov     [rbp+960h+var_338], rax
 * 000000018018F016: mov     [rbp+960h+var_528], rax
 * 000000018018F01D: mov     [rbp+960h+var_238], rax
 * 000000018018F024: mov     [rbp+960h+var_518], rax
 * 000000018018F02B: mov     [rsp+0A60h+var_A30], rax
 * 000000018018F030: test    rbx, rbx
 * 000000018018F033: jnz     short loc_18018F040
 * 000000018018F035: mov     r14d, 0C000000Dh
 * 000000018018F03B: jmp     loc_18018F7C4
 * 000000018018F040: mov     r13d, r12d
 * 000000018018F043: mov     [rsp+0A60h+var_A20], r13
 * 000000018018F048: test    r12d, r12d
 * 000000018018F04B: jz      loc_18018F70E
 * 000000018018F051: lea     rcx, [r13+8]; this
 * 000000018018F055: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018018F05A: mov     rdx, rax
 * 000000018018F05D: mov     [rsp+0A60h+var_A08], rax
 * 000000018018F062: xor     eax, eax
 * 000000018018F064: test    rdx, rdx
 * 000000018018F067: jz      loc_18018F70E
 * 000000018018F06D: xor     r11d, r11d
 * 000000018018F070: mov     byte ptr [rbp+960h+dwBytes], al
 * 000000018018F076: mov     ecx, r11d
 * 000000018018F079: test    r12d, r12d
 * 000000018018F07C: jz      short loc_18018F08F
 * 000000018018F07E: xor     al, [rcx+rbx]
 * 000000018018F081: inc     rcx
 * 000000018018F084: cmp     rcx, r13
 * 000000018018F087: jb      short loc_18018F07E
 * 000000018018F089: mov     byte ptr [rbp+960h+dwBytes], al
 * 000000018018F08F: or      r14d, 0FFFFFFFFh
 * 000000018018F093: mov     [rsp+0A60h+var_A00], r11d
 * 000000018018F098: mov     r9, rbx
 * 000000018018F09B: mov     [rbp+960h+var_910], r14d
 * 000000018018F09F: mov     r8, r13
 * 000000018018F0A2: mov     dword ptr [rsp+0A60h+var_A38], r11d
 * 000000018018F0A7: mov     ebx, r11d
 * 000000018018F0AA: mov     r10, rdx
 * 000000018018F0AD: mov     [rbp+960h+var_7AC], ebx
 * 000000018018F0B3: and     r8d, 7
 * 000000018018F0B7: jz      loc_18018F18E
 * 000000018018F0BD: mov     [rsp+0A60h+var_A00], r11d
 * 000000018018F0C2: mov     r14d, r11d
 * 000000018018F0C5: mov     dword ptr [rsp+0A60h+var_A38], r11d
 * 000000018018F0CA: mov     r12d, r11d
 * 000000018018F0CD: test    r8d, r8d
 * 000000018018F0D0: jle     short loc_18018F10E
 * 000000018018F0D2: mov     r11d, 38h ; '8'
 * 000000018018F0D8: movzx   edx, byte ptr [r9]
 * 000000018018F0DC: cmp     ebx, esi
 * 000000018018F0DE: jge     short loc_18018F0EB
 * 000000018018F0E0: lea     ecx, [r11-20h]
 * 000000018018F0E4: shl     edx, cl
 * 000000018018F0E6: or      r12d, edx
 * 000000018018F0E9: jmp     short loc_18018F0F3
 * 000000018018F0EB: mov     ecx, r11d
 * 000000018018F0EE: shl     edx, cl
 * 000000018018F0F0: or      r14d, edx
 * 000000018018F0F3: inc     r9
 * 000000018018F0F6: inc     ebx
 * 000000018018F0F8: sub     r11d, 8
 * 000000018018F0FC: cmp     ebx, r8d
 * 000000018018F0FF: jl      short loc_18018F0D8
 * 000000018018F101: mov     dword ptr [rsp+0A60h+var_A38], r12d
 * 000000018018F106: xor     r11d, r11d
 * 000000018018F109: mov     [rsp+0A60h+var_A00], r14d
 * 000000018018F10E: xor     r14d, 90DDC3B0h
 * 000000018018F115: mov     ebx, r12d
 * 000000018018F118: xor     ebx, 0E0E72D5Ch
 * 000000018018F11E: mov     [rbp+960h+var_910], r14d
 * 000000018018F122: mov     [rbp+960h+var_7AC], ebx
 * 000000018018F128: mov     ecx, r11d
 * 000000018018F12B: test    r8d, r8d
 * 000000018018F12E: jle     short loc_18018F157
 * 000000018018F130: cmp     ecx, esi
 * 000000018018F132: jge     short loc_18018F13C
 * 000000018018F134: rol     ebx, 8
 * 000000018018F137: mov     [r10], bl
 * 000000018018F13A: jmp     short loc_18018F143
 * 000000018018F13C: rol     r14d, 8
 * 000000018018F140: mov     [r10], r14b
 * 000000018018F143: inc     r10
 * 000000018018F146: inc     ecx
 * 000000018018F148: cmp     ecx, r8d
 * 000000018018F14B: jl      short loc_18018F130
 * 000000018018F14D: mov     ebx, [rbp+960h+var_7AC]
 * 000000018018F153: mov     r14d, [rbp+960h+var_910]
 * 000000018018F157: lea     edx, [r8-4]
 * 000000018018F15B: test    edx, edx
 * 000000018018F15D: jle     short loc_18018F172
 * 000000018018F15F: mov     ecx, esi
 * 000000018018F161: sub     ecx, edx
 * 000000018018F163: shl     ecx, 3
 * 000000018018F166: shr     r14d, cl
 * 000000018018F169: shl     r14d, cl
 * 000000018018F16C: mov     [rbp+960h+var_910], r14d
 * 000000018018F170: jmp     short loc_18018F18E
 * 000000018018F172: mov     [rbp+960h+var_910], r11d
 * 000000018018F176: mov     r14d, r11d
 * 000000018018F179: test    edx, edx
 * 000000018018F17B: jns     short loc_18018F18E
 * 000000018018F17D: neg     edx
 * 000000018018F17F: shl     edx, 3
 * 000000018018F182: mov     ecx, edx
 * 000000018018F184: shr     ebx, cl
 * 000000018018F186: shl     ebx, cl
 * 000000018018F188: mov     [rbp+960h+var_7AC], ebx
 * 000000018018F18E: mov     r12, r13
 * 000000018018F191: shr     r12, 3
 * 000000018018F195: test    r12, r12
 * 000000018018F198: jz      loc_18018F4EE
 * 000000018018F19E: mov     esi, [rsp+0A60h+var_A00]
 * 000000018018F1A2: lea     r13, [r10+7]
 * 000000018018F1A6: mov     r15d, dword ptr [rsp+0A60h+var_A38]
 * 000000018018F1AB: lea     rax, [r9+2]
 * 000000018018F1AF: movzx   ecx, byte ptr [rax-1]
 * 000000018018F1B3: mov     r9d, 8A6Ah
 * 000000018018F1B9: movzx   r11d, byte ptr [rax-2]
 * 000000018018F1BE: movzx   r10d, byte ptr [rax+2]
 * 000000018018F1C3: shl     r11d, 8
 * 000000018018F1C7: or      r11d, ecx
 * 000000018018F1CA: shl     r10d, 8
 * 000000018018F1CE: movzx   ecx, byte ptr [rax]
 * 000000018018F1D1: shl     r11d, 8
 * 000000018018F1D5: or      r11d, ecx
 * 000000018018F1D8: movzx   ecx, byte ptr [rax+1]
 * 000000018018F1DC: shl     r11d, 8
 * 000000018018F1E0: or      r11d, ecx
 * 000000018018F1E3: movzx   ecx, byte ptr [rax+3]
 * 000000018018F1E7: or      r10d, ecx
 * 000000018018F1EA: movzx   ecx, byte ptr [rax+4]
 * 000000018018F1EE: shl     r10d, 8
 * 000000018018F1F2: or      r10d, ecx
 * 000000018018F1F5: movzx   ecx, byte ptr [rax+5]
 * 000000018018F1F9: shl     r10d, 8
 * 000000018018F1FD: add     rax, 8
 * 000000018018F201: or      r10d, ecx
 * 000000018018F204: mov     ecx, 8A6A6C1Ch
 * 000000018018F209: xor     r14d, r10d
 * 000000018018F20C: sub     ecx, r14d
 * 000000018018F20F: rol     ecx, 0Bh
 * 000000018018F212: imul    edx, ecx, 479Dh
 * 000000018018F218: mov     ecx, r14d
 * 000000018018F21B: ror     ecx, 5
 * 000000018018F21E: add     edx, ecx
 * 000000018018F220: xor     edx, r11d
 * 000000018018F223: xor     ebx, edx
 * 000000018018F225: mov     ecx, ebx
 * 000000018018F227: mov     r8d, ebx
 * 000000018018F22A: xor     ecx, 479Dh
 * 000000018018F230: ror     r8d, 1
 * 000000018018F233: imul    edx, ecx, 0B7FAh
 * 000000018018F239: xor     r8d, edx
 * 000000018018F23C: xor     r14d, r8d
 * 000000018018F23F: mov     r8d, 0B7FA479Dh
 * 000000018018F245: mov     ecx, r14d
 * 000000018018F248: xor     ecx, r9d
 * 000000018018F24B: rol     ecx, 2
 * 000000018018F24E: imul    edx, ecx, 6C1Ch
 * 000000018018F254: mov     ecx, r14d
 * 000000018018F257: ror     ecx, 1
 * 000000018018F259: xor     edx, ecx
 * 000000018018F25B: xor     ebx, edx
 * 000000018018F25D: mov     ecx, ebx
 * 000000018018F25F: xor     ecx, r8d
 * 000000018018F262: rol     ecx, 5
 * 000000018018F265: imul    edx, ecx, 8A6Ah
 * 000000018018F26B: mov     ecx, ebx
 * 000000018018F26D: shr     ecx, 8
 * 000000018018F270: sub     edx, ecx
 * 000000018018F272: xor     r14d, edx
 * 000000018018F275: mov     ecx, r14d
 * 000000018018F278: xor     ecx, r9d
 * 000000018018F27B: imul    edx, ecx, 479Dh
 * 000000018018F281: mov     ecx, r14d
 * 000000018018F284: shr     ecx, 1
 * 000000018018F286: xor     edx, ecx
 * 000000018018F288: xor     ebx, edx
 * 000000018018F28A: lea     ecx, [rbx-479Dh]
 * 000000018018F290: rol     ecx, 5
 * 000000018018F293: imul    edx, ecx, 0B7FAh
 * 000000018018F299: mov     ecx, ebx
 * 000000018018F29B: shr     ecx, 2
 * 000000018018F29E: xor     edx, ecx
 * 000000018018F2A0: xor     r14d, edx
 * 000000018018F2A3: mov     ecx, r14d
 * 000000018018F2A6: xor     ecx, 0B7FAh
 * 000000018018F2AC: rol     ecx, 1
 * 000000018018F2AE: imul    edx, ecx, 6C1Ch
 * 000000018018F2B4: mov     ecx, r14d
 * 000000018018F2B7: rol     ecx, 0Eh
 * 000000018018F2BA: add     edx, ecx
 * 000000018018F2BC: xor     ebx, edx
 * 000000018018F2BE: lea     r9d, [rbx-8A6Ah]
 * 000000018018F2C5: xor     r9d, r14d
 * 000000018018F2C8: xor     r9d, r8d
 * 000000018018F2CB: mov     ecx, r9d
 * 000000018018F2CE: mov     r14d, 479Dh
 * 000000018018F2D4: ror     ecx, 8
 * 000000018018F2D7: sub     ecx, r14d
 * 000000018018F2DA: imul    ecx, 0B7FAh
 * 000000018018F2E0: xor     ebx, ecx
 * 000000018018F2E2: mov     ecx, r8d
 * 000000018018F2E5: xor     r9d, ebx
 * 000000018018F2E8: xor     r9d, 3D902B81h
 * 000000018018F2EF: sub     ecx, r9d
 * 000000018018F2F2: ror     ecx, 4
 * 000000018018F2F5: imul    edx, ecx, 6C1Ch
 * 000000018018F2FB: mov     ecx, r9d
 * 000000018018F2FE: ror     ecx, 9
 * 000000018018F301: xor     edx, ecx
 * 000000018018F303: xor     ebx, edx
 * 000000018018F305: mov     ecx, ebx
 * 000000018018F307: xor     ecx, r14d
 * 000000018018F30A: mov     r14d, 0B7FAh
 * 000000018018F310: rol     ecx, 6
 * 000000018018F313: imul    edx, ecx, 8A6Ah
 * 000000018018F319: mov     ecx, ebx
 * 000000018018F31B: shr     ecx, 0Dh
 * 000000018018F31E: add     edx, ecx
 * 000000018018F320: xor     r9d, edx
 * 000000018018F323: lea     ecx, [r9+75954C47h]
 * 000000018018F32A: xor     ebx, ecx
 * 000000018018F32C: lea     ecx, [r9-6C1Ch]
 * 000000018018F333: rol     ecx, 3
 * 000000018018F336: imul    edx, ecx, 479Dh
 * 000000018018F33C: mov     ecx, r9d
 * 000000018018F33F: shr     ecx, 0Fh
 * 000000018018F342: xor     edx, ecx
 * 000000018018F344: xor     ebx, edx
 * 000000018018F346: lea     ecx, [rbx-6C1Ch]
 * 000000018018F34C: imul    edx, ecx, 0B7FAh
 * 000000018018F352: mov     ecx, ebx
 * 000000018018F354: shr     ecx, 0Dh
 * 000000018018F357: sub     edx, ecx
 * 000000018018F359: mov     ecx, r8d
 * 000000018018F35C: xor     r9d, edx
 * 000000018018F35F: sub     ecx, r9d
 * 000000018018F362: ror     ecx, 9
 * 000000018018F365: imul    edx, ecx, 6C1Ch
 * 000000018018F36B: mov     ecx, r9d
 * 000000018018F36E: ror     ecx, 0Bh
 * 000000018018F371: xor     edx, ecx
 * 000000018018F373: xor     ebx, edx
 * 000000018018F375: lea     ecx, [rbx+48052DF9h]
 * 000000018018F37B: xor     r9d, ecx
 * 000000018018F37E: mov     ecx, r9d
 * 000000018018F381: mov     r8d, r9d
 * 000000018018F384: xor     ecx, r14d
 * 000000018018F387: ror     r8d, 7
 * 000000018018F38B: imul    edx, ecx, 479Dh
 * 000000018018F391: sub     edx, r8d
 * 000000018018F394: xor     ebx, edx
 * 000000018018F396: mov     ecx, ebx
 * 000000018018F398: xor     ecx, 8A6Ah
 * 000000018018F39E: rol     ecx, 4
 * 000000018018F3A1: imul    edx, ecx, 0B7FAh
 * 000000018018F3A7: mov     ecx, ebx
 * 000000018018F3A9: ror     ecx, 10h
 * 000000018018F3AC: sub     edx, ecx
 * 000000018018F3AE: mov     ecx, 0B7FA479Dh
 * 000000018018F3B3: xor     r9d, edx
 * 000000018018F3B6: sub     ecx, r9d
 * 000000018018F3B9: ror     ecx, 0Ah
 * 000000018018F3BC: imul    edx, ecx, 6C1Ch
 * 000000018018F3C2: mov     ecx, r9d
 * 000000018018F3C5: ror     ecx, 4
 * 000000018018F3C8: add     edx, ecx
 * 000000018018F3CA: xor     ebx, edx
 * 000000018018F3CC: lea     ecx, [rbx+4805B863h]
 * 000000018018F3D2: ror     ecx, 4
 * 000000018018F3D5: imul    edx, ecx, 8A6Ah
 * 000000018018F3DB: mov     ecx, ebx
 * 000000018018F3DD: ror     ecx, 9
 * 000000018018F3E0: xor     edx, ecx
 * 000000018018F3E2: xor     r9d, edx
 * 000000018018F3E5: mov     ecx, r9d
 * 000000018018F3E8: xor     ecx, 8A6A6C1Ch
 * 000000018018F3EE: rol     ecx, 8
 * 000000018018F3F1: imul    edx, ecx, 479Dh
 * 000000018018F3F7: mov     ecx, r9d
 * 000000018018F3FA: rol     ecx, 2
 * 000000018018F3FD: sub     edx, ecx
 * 000000018018F3FF: mov     ecx, 8A6A6C1Ch
 * 000000018018F404: xor     ebx, edx
 * 000000018018F406: sub     ecx, ebx
 * 000000018018F408: ror     ecx, 0Bh
 * 000000018018F40B: imul    edx, ecx, 0B7FAh
 * 000000018018F411: mov     ecx, ebx
 * 000000018018F413: ror     ecx, 0Ch
 * 000000018018F416: sub     edx, ecx
 * 000000018018F418: xor     r9d, edx
 * 000000018018F41B: mov     ecx, r9d
 * 000000018018F41E: xor     ecx, r14d
 * 000000018018F421: imul    edx, ecx, 6C1Ch
 * 000000018018F427: mov     ecx, r9d
 * 000000018018F42A: shr     ecx, 8
 * 000000018018F42D: xor     edx, ecx
 * 000000018018F42F: xor     ebx, edx
 * 000000018018F431: xor     r9d, ebx
 * 000000018018F434: xor     ebx, r15d
 * 000000018018F437: mov     [rbp+960h+var_7AC], ebx
 * 000000018018F43D: xor     r9d, 3D902B81h
 * 000000018018F444: xor     r9d, esi
 * 000000018018F447: mov     r15d, r11d
 * 000000018018F44A: mov     [rbp+960h+var_910], r9d
 * 000000018018F44E: mov     esi, r10d
 * 000000018018F451: mov     [r13-4], bl
 * 000000018018F455: mov     cl, byte ptr [rbp+960h+var_910]
 * 000000018018F458: ror     [rbp+960h+var_7AC], 8
 * 000000018018F45F: mov     [r13+0], cl
 * 000000018018F463: lea     r13, [r13+8]
 * 000000018018F467: ror     [rbp+960h+var_910], 8
 * 000000018018F46B: mov     cl, byte ptr [rbp+960h+var_7AC]
 * 000000018018F471: mov     [r13-0Dh], cl
 * 000000018018F475: mov     cl, byte ptr [rbp+960h+var_910]
 * 000000018018F478: ror     [rbp+960h+var_7AC], 8
 * 000000018018F47F: mov     [r13-9], cl
 * 000000018018F483: ror     [rbp+960h+var_910], 8
 * 000000018018F487: mov     cl, byte ptr [rbp+960h+var_7AC]
 * 000000018018F48D: mov     [r13-0Eh], cl
 * 000000018018F491: ror     [rbp+960h+var_7AC], 8
 * 000000018018F498: mov     cl, byte ptr [rbp+960h+var_910]
 * 000000018018F49B: mov     [r13-0Ah], cl
 * 000000018018F49F: ror     [rbp+960h+var_910], 8
 * 000000018018F4A3: mov     cl, byte ptr [rbp+960h+var_7AC]
 * 000000018018F4A9: mov     [r13-0Fh], cl
 * 000000018018F4AD: mov     cl, byte ptr [rbp+960h+var_910]
 * 000000018018F4B0: mov     [r13-0Bh], cl
 * 000000018018F4B4: mov     ebx, [rbp+960h+var_7AC]
 * 000000018018F4BA: mov     r14d, [rbp+960h+var_910]
 * 000000018018F4BE: ror     ebx, 8
 * 000000018018F4C1: ror     r14d, 8
 * 000000018018F4C5: mov     [rbp+960h+var_7AC], ebx
 * 000000018018F4CB: mov     [rbp+960h+var_910], r14d
 * 000000018018F4CF: sub     r12, 1
 * 000000018018F4D3: jnz     loc_18018F1AF
 * 000000018018F4D9: mov     al, byte ptr [rbp+960h+dwBytes]
 * 000000018018F4DF: lea     esi, [r12+4]
 * 000000018018F4E4: mov     r15, [rsp+0A60h+var_A30]
 * 000000018018F4E9: mov     r13, [rsp+0A60h+var_A20]
 * 000000018018F4EE: mov     r14, [rsp+0A60h+var_A08]
 * 000000018018F4F3: lea     r12, [r13+8]
 * 000000018018F4F7: movzx   ecx, al
 * 000000018018F4FA: mov     [r14+r13], rcx
 * 000000018018F4FE: mov     [rbp+960h+var_238], r14
 * 000000018018F505: mov     [rbp+960h+var_518], r12
 * 000000018018F50C: lea     rax, qword_180713770
 * 000000018018F513: mov     ebx, 8
 * 000000018018F518: mov     [rbp+960h+var_208], rax
 * 000000018018F51F: mov     [rbp+960h+var_538], rbx
 * 000000018018F526: lea     r13, xmmword_1807136D0
 * 000000018018F52D: mov     [rbp+960h+var_528], 0A0h
 * 000000018018F538: mov     [rbp+960h+var_338], r13
 * 000000018018F53F: call    cs:__imp_GetProcessHeap
 * 000000018018F545: lea     r8d, [rbx+28h]; dwBytes
 * 000000018018F549: mov     edx, ebx; dwFlags
 * 000000018018F54B: mov     rcx, rax; hHeap
 * 000000018018F54E: call    cs:__imp_HeapAlloc
 * 000000018018F554: mov     rbx, rax
 * 000000018018F557: xor     eax, eax
 * 000000018018F559: test    rbx, rbx
 * 000000018018F55C: jnz     short loc_18018F569
 * 000000018018F55E: mov     r14d, 0C0000017h
 * 000000018018F564: jmp     loc_18018F6FD
 * 000000018018F569: mov     [rbx], r12d
 * 000000018018F56C: mov     r12d, r12d
 * 000000018018F56F: call    cs:__imp_GetProcessHeap
 * 000000018018F575: mov     r8d, r12d; dwBytes
 * 000000018018F578: mov     edx, 8; dwFlags
 * 000000018018F57D: mov     rcx, rax; hHeap
 * 000000018018F580: call    cs:__imp_HeapAlloc
 * 000000018018F586: test    rax, rax
 * 000000018018F589: jz      loc_18018F673
 * 000000018018F58F: mov     [rbx+8], rax
 * 000000018018F593: mov     r8d, r12d; Size
 * 000000018018F596: mov     rdx, r14; Src
 * 000000018018F599: mov     rcx, rax; void *
 * 000000018018F59C: call    memcpy_0
 * 000000018018F5A1: mov     r14d, 0A0h
 * 000000018018F5A7: mov     [rbx+10h], r14d
 * 000000018018F5AB: call    cs:__imp_GetProcessHeap
 * 000000018018F5B1: mov     r8d, r14d; dwBytes
 * 000000018018F5B4: mov     r14d, 8
 * 000000018018F5BA: mov     edx, r14d; dwFlags
 * 000000018018F5BD: mov     rcx, rax; hHeap
 * 000000018018F5C0: call    cs:__imp_HeapAlloc
 * 000000018018F5C6: mov     rcx, rax
 * 000000018018F5C9: test    rax, rax
 * 000000018018F5CC: jz      loc_18018F673
 * 000000018018F5D2: mov     [rbx+18h], rax
 * 000000018018F5D6: movups  xmm0, xmmword ptr [r13+0]
 * 000000018018F5DB: lea     edx, [r14+78h]
 * 000000018018F5DF: movups  xmmword ptr [rax], xmm0
 * 000000018018F5E2: movups  xmm1, xmmword ptr [r13+10h]
 * 000000018018F5E7: movups  xmmword ptr [rax+10h], xmm1
 * 000000018018F5EB: movups  xmm0, xmmword ptr [r13+20h]
 * 000000018018F5F0: movups  xmmword ptr [rax+20h], xmm0
 * 000000018018F5F4: movups  xmm1, xmmword ptr [r13+30h]
 * 000000018018F5F9: movups  xmmword ptr [rax+30h], xmm1
 * 000000018018F5FD: movups  xmm0, xmmword ptr [r13+40h]
 * 000000018018F602: movups  xmmword ptr [rax+40h], xmm0
 * 000000018018F606: movups  xmm1, xmmword ptr [r13+50h]
 * 000000018018F60B: movups  xmmword ptr [rax+50h], xmm1
 * 000000018018F60F: movups  xmm0, xmmword ptr [r13+60h]
 * 000000018018F614: movups  xmmword ptr [rax+60h], xmm0
 * 000000018018F618: movups  xmm1, xmmword ptr [r13+70h]
 * 000000018018F61D: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 000000018018F622: movups  xmm0, xmmword ptr [r13+rdx+0]
 * 000000018018F628: movups  xmmword ptr [rax+rdx], xmm0
 * 000000018018F62C: movups  xmm1, xmmword ptr [r13+rdx+10h]
 * 000000018018F632: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 000000018018F637: mov     [rbx+20h], r14d
 * 000000018018F63B: call    cs:__imp_GetProcessHeap
 * 000000018018F641: mov     r8d, r14d; dwBytes
 * 000000018018F644: mov     edx, r14d; dwFlags
 * 000000018018F647: mov     rcx, rax; hHeap
 * 000000018018F64A: call    cs:__imp_HeapAlloc
 * 000000018018F650: xor     ecx, ecx
 * 000000018018F652: test    rax, rax
 * 000000018018F655: jz      short loc_18018F673
 * 000000018018F657: mov     [rbx+28h], rax
 * 000000018018F65B: movsd   xmm0, cs:qword_180713770
 * 000000018018F663: mov     r15, rbx
 * 000000018018F666: movsd   qword ptr [rax], xmm0
 * 000000018018F66A: mov     r14d, ecx
 * 000000018018F66D: xor     eax, eax
 * 000000018018F66F: mov     ebx, eax
 * 000000018018F671: jmp     short loc_18018F679
 * 000000018018F673: mov     r14d, 0C0000017h
 * 000000018018F679: test    rbx, rbx
 * 000000018018F67C: jz      short loc_18018F6FB
 * 000000018018F67E: mov     r12, [rbx+8]
 * 000000018018F682: test    r12, r12
 * 000000018018F685: jz      short loc_18018F6A1
 * 000000018018F687: call    cs:__imp_GetProcessHeap
 * 000000018018F68D: mov     r8, r12; lpMem
 * 000000018018F690: xor     edx, edx; dwFlags
 * 000000018018F692: mov     rcx, rax; hHeap
 * 000000018018F695: call    cs:__imp_HeapFree
 * 000000018018F69B: xor     eax, eax
 * 000000018018F69D: mov     [rbx+8], rax
 * 000000018018F6A1: mov     r12, [rbx+18h]
 * 000000018018F6A5: test    r12, r12
 * 000000018018F6A8: jz      short loc_18018F6C4
 * 000000018018F6AA: call    cs:__imp_GetProcessHeap
 * 000000018018F6B0: mov     r8, r12; lpMem
 * 000000018018F6B3: xor     edx, edx; dwFlags
 * 000000018018F6B5: mov     rcx, rax; hHeap
 * 000000018018F6B8: call    cs:__imp_HeapFree
 * 000000018018F6BE: xor     eax, eax
 * 000000018018F6C0: mov     [rbx+18h], rax
 * 000000018018F6C4: mov     r12, [rbx+28h]
 * 000000018018F6C8: test    r12, r12
 * 000000018018F6CB: jz      short loc_18018F6E7
 * 000000018018F6CD: call    cs:__imp_GetProcessHeap
 * 000000018018F6D3: mov     r8, r12; lpMem
 * 000000018018F6D6: xor     edx, edx; dwFlags
 * 000000018018F6D8: mov     rcx, rax; hHeap
 * 000000018018F6DB: call    cs:__imp_HeapFree
 * 000000018018F6E1: xor     eax, eax
 * 000000018018F6E3: mov     [rbx+28h], rax
 * 000000018018F6E7: call    cs:__imp_GetProcessHeap
 * 000000018018F6ED: mov     r8, rbx; lpMem
 * 000000018018F6F0: xor     edx, edx; dwFlags
 * 000000018018F6F2: mov     rcx, rax; hHeap
 * 000000018018F6F5: call    cs:__imp_HeapFree
 * 000000018018F6FB: xor     eax, eax
 * 000000018018F6FD: test    r14d, r14d
 * 000000018018F700: js      short loc_18018F714
 * 000000018018F702: mov     [rbp+960h+var_348], r15
 * 000000018018F709: mov     r15, rax
 * 000000018018F70C: jmp     short loc_18018F714
 * 000000018018F70E: mov     r14d, 0C0000001h
 * 000000018018F714: mov     rbx, [rbp+960h+var_238]
 * 000000018018F71B: test    rbx, rbx
 * 000000018018F71E: jz      short loc_18018F73D
 * 000000018018F720: call    cs:__imp_GetProcessHeap
 * 000000018018F726: mov     r8, rbx; lpMem
 * 000000018018F729: xor     edx, edx; dwFlags
 * 000000018018F72B: mov     rcx, rax; hHeap
 * 000000018018F72E: call    cs:__imp_HeapFree
 * 000000018018F734: xor     eax, eax
 * 000000018018F736: mov     [rbp+960h+var_238], rax
 * 000000018018F73D: test    r15, r15
 * 000000018018F740: jz      short loc_18018F7BF
 * 000000018018F742: mov     rbx, [r15+8]
 * 000000018018F746: test    rbx, rbx
 * 000000018018F749: jz      short loc_18018F765
 * 000000018018F74B: call    cs:__imp_GetProcessHeap
 * 000000018018F751: mov     r8, rbx; lpMem
 * 000000018018F754: xor     edx, edx; dwFlags
 * 000000018018F756: mov     rcx, rax; hHeap
 * 000000018018F759: call    cs:__imp_HeapFree
 * 000000018018F75F: xor     eax, eax
 * 000000018018F761: mov     [r15+8], rax
 * 000000018018F765: mov     rbx, [r15+18h]
 * 000000018018F769: test    rbx, rbx
 * 000000018018F76C: jz      short loc_18018F788
 * 000000018018F76E: call    cs:__imp_GetProcessHeap
 * 000000018018F774: mov     r8, rbx; lpMem
 * 000000018018F777: xor     edx, edx; dwFlags
 * 000000018018F779: mov     rcx, rax; hHeap
 * 000000018018F77C: call    cs:__imp_HeapFree
 * 000000018018F782: xor     eax, eax
 * 000000018018F784: mov     [r15+18h], rax
 * 000000018018F788: mov     rbx, [r15+28h]
 * 000000018018F78C: test    rbx, rbx
 * 000000018018F78F: jz      short loc_18018F7AB
 * 000000018018F791: call    cs:__imp_GetProcessHeap
 * 000000018018F797: mov     r8, rbx; lpMem
 * 000000018018F79A: xor     edx, edx; dwFlags
 * 000000018018F79C: mov     rcx, rax; hHeap
 * 000000018018F79F: call    cs:__imp_HeapFree
 * 000000018018F7A5: xor     eax, eax
 * 000000018018F7A7: mov     [r15+28h], rax
 * 000000018018F7AB: call    cs:__imp_GetProcessHeap
 * 000000018018F7B1: mov     r8, r15; lpMem
 * 000000018018F7B4: xor     edx, edx; dwFlags
 * 000000018018F7B6: mov     rcx, rax; hHeap
 * 000000018018F7B9: call    cs:__imp_HeapFree
 * 000000018018F7BF: mov     r13d, [rsp+0A60h+var_A28]
 * 000000018018F7C4: or      r14d, 10000000h
 * 000000018018F7CB: jl      loc_1801909D0
 * 000000018018F7D1: mov     r15, [rbp+960h+var_348]
 * 000000018018F7D8: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F7DF: mov     ecx, esi
 * 000000018018F7E1: mov     dword ptr [rbp+960h+dwBytes], esi
 * 000000018018F7E7: mov     edx, [r15]
 * 000000018018F7EA: call    RtlUIntAdd
 * 000000018018F7EF: mov     r14d, eax
 * 000000018018F7F2: test    eax, eax
 * 000000018018F7F4: js      short loc_18018F874
 * 000000018018F7F6: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018F7FC: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F803: mov     edx, esi
 * 000000018018F805: call    RtlUIntAdd
 * 000000018018F80A: mov     r14d, eax
 * 000000018018F80D: test    eax, eax
 * 000000018018F80F: js      short loc_18018F874
 * 000000018018F811: mov     edx, [r15+10h]
 * 000000018018F815: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F81C: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018F822: call    RtlUIntAdd
 * 000000018018F827: mov     r14d, eax
 * 000000018018F82A: test    eax, eax
 * 000000018018F82C: js      short loc_18018F874
 * 000000018018F82E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018F834: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F83B: mov     edx, esi
 * 000000018018F83D: call    RtlUIntAdd
 * 000000018018F842: mov     r14d, eax
 * 000000018018F845: test    eax, eax
 * 000000018018F847: js      short loc_18018F874
 * 000000018018F849: mov     edx, [r15+20h]
 * 000000018018F84D: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F854: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018F85A: call    RtlUIntAdd
 * 000000018018F85F: mov     r14d, eax
 * 000000018018F862: mov     eax, [rbp+960h+var_908]
 * 000000018018F865: test    r14d, r14d
 * 000000018018F868: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 000000018018F86F: mov     [rbp+960h+var_908], eax
 * 000000018018F872: jmp     short loc_18018F877
 * 000000018018F874: mov     eax, [rbp+960h+var_908]
 * 000000018018F877: test    r14d, r14d
 * 000000018018F87A: js      loc_18018F9DF
 * 000000018018F880: mov     ebx, eax
 * 000000018018F882: call    cs:__imp_GetProcessHeap
 * 000000018018F888: mov     r8d, ebx; dwBytes
 * 000000018018F88B: mov     edx, 8; dwFlags
 * 000000018018F890: mov     rcx, rax; hHeap
 * 000000018018F893: call    cs:__imp_HeapAlloc
 * 000000018018F899: mov     rbx, rax
 * 000000018018F89C: xor     eax, eax
 * 000000018018F89E: test    rbx, rbx
 * 000000018018F8A1: jnz     short loc_18018F8AE
 * 000000018018F8A3: mov     r14d, 0C0000017h
 * 000000018018F8A9: jmp     loc_18018F9E1
 * 000000018018F8AE: mov     eax, [r15]
 * 000000018018F8B1: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F8B8: mov     rdx, rsi
 * 000000018018F8BB: mov     [rbx], eax
 * 000000018018F8BD: mov     rcx, rbx
 * 000000018018F8C0: mov     [rbp+960h+dwBytes], rbx
 * 000000018018F8C7: call    RtlULongLongAdd
 * 000000018018F8CC: mov     r14d, eax
 * 000000018018F8CF: test    eax, eax
 * 000000018018F8D1: js      loc_18018F9C6
 * 000000018018F8D7: mov     r8d, [r15]; Size
 * 000000018018F8DA: mov     rdx, [r15+8]; Src
 * 000000018018F8DE: mov     rcx, [rbp+960h+dwBytes]; void *
 * 000000018018F8E5: call    memcpy_0
 * 000000018018F8EA: mov     edx, [r15]
 * 000000018018F8ED: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F8F4: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018F8FB: call    RtlULongLongAdd
 * 000000018018F900: mov     r14d, eax
 * 000000018018F903: test    eax, eax
 * 000000018018F905: js      loc_18018F9C6
 * 000000018018F90B: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018F912: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F919: mov     eax, [r15+10h]
 * 000000018018F91D: mov     rdx, rsi
 * 000000018018F920: mov     [rcx], eax
 * 000000018018F922: call    RtlULongLongAdd
 * 000000018018F927: mov     r14d, eax
 * 000000018018F92A: test    eax, eax
 * 000000018018F92C: js      loc_18018F9C6
 * 000000018018F932: mov     r8d, [r15+10h]; Size
 * 000000018018F936: mov     rdx, [r15+18h]; Src
 * 000000018018F93A: mov     rcx, [rbp+960h+dwBytes]; void *
 * 000000018018F941: call    memcpy_0
 * 000000018018F946: mov     edx, [r15+10h]
 * 000000018018F94A: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F951: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018F958: call    RtlULongLongAdd
 * 000000018018F95D: mov     r14d, eax
 * 000000018018F960: test    eax, eax
 * 000000018018F962: js      short loc_18018F9C6
 * 000000018018F964: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018F96B: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F972: mov     eax, [r15+20h]
 * 000000018018F976: mov     rdx, rsi
 * 000000018018F979: mov     [rcx], eax
 * 000000018018F97B: call    RtlULongLongAdd
 * 000000018018F980: mov     r14d, eax
 * 000000018018F983: test    eax, eax
 * 000000018018F985: js      short loc_18018F9C6
 * 000000018018F987: mov     r8d, [r15+20h]; Size
 * 000000018018F98B: mov     rdx, [r15+28h]; Src
 * 000000018018F98F: mov     rcx, [rbp+960h+dwBytes]; void *
 * 000000018018F996: call    memcpy_0
 * 000000018018F99B: mov     edx, [r15+20h]
 * 000000018018F99F: lea     r8, [rbp+960h+dwBytes]
 * 000000018018F9A6: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018F9AD: call    RtlULongLongAdd
 * 000000018018F9B2: mov     r14d, eax
 * 000000018018F9B5: xor     eax, eax
 * 000000018018F9B7: test    r14d, r14d
 * 000000018018F9BA: js      short loc_18018F9C6
 * 000000018018F9BC: mov     r13d, [rbp+960h+var_908]
 * 000000018018F9C0: mov     [rbp+960h+var_9D8], rbx
 * 000000018018F9C4: mov     ebx, eax
 * 000000018018F9C6: test    rbx, rbx
 * 000000018018F9C9: jz      short loc_18018F9DF
 * 000000018018F9CB: call    cs:__imp_GetProcessHeap
 * 000000018018F9D1: mov     r8, rbx; lpMem
 * 000000018018F9D4: xor     edx, edx; dwFlags
 * 000000018018F9D6: mov     rcx, rax; hHeap
 * 000000018018F9D9: call    cs:__imp_HeapFree
 * 000000018018F9DF: xor     eax, eax
 * 000000018018F9E1: or      r14d, 10000000h
 * 000000018018F9E8: jl      loc_1801909D0
 * 000000018018F9EE: mov     [rbp+960h+var_328], rax
 * 000000018018F9F5: mov     r11d, eax
 * 000000018018F9F8: mov     [rbp+960h+var_7A4], eax
 * 000000018018F9FE: mov     ebx, eax
 * 000000018018FA00: mov     [rbp+960h+var_508], rax
 * 000000018018FA07: mov     [rbp+960h+var_900], eax
 * 000000018018FA0A: mov     [rbp+960h+var_704], 8
 * 000000018018FA14: mov     edx, dword ptr [rsp+0A60h+pcchLength]
 * 000000018018FA18: lea     r8, [rbp+960h+var_704]
 * 000000018018FA1F: mov     ecx, 8
 * 000000018018FA24: call    RtlUIntAdd
 * 000000018018FA29: mov     r14d, eax
 * 000000018018FA2C: or      r14d, 10000000h
 * 000000018018FA33: jl      loc_18018FCD5
 * 000000018018FA39: mov     eax, [rbp+960h+var_704]
 * 000000018018FA3F: add     rax, 7
 * 000000018018FA43: and     eax, 0FFFFFFF8h
 * 000000018018FA46: cmp     eax, [rbp+960h+var_704]
 * 000000018018FA4C: jnb     short loc_18018FA5C
 * 000000018018FA4E: mov     r9d, [rbp+960h+var_8F8]
 * 000000018018FA52: mov     r14d, 0C0000095h
 * 000000018018FA58: xor     eax, eax
 * 000000018018FA5A: jmp     short loc_18018FA8A
 * 000000018018FA5C: mov     [rbp+960h+var_79C], eax
 * 000000018018FA62: mov     edx, ecx
 * 000000018018FA64: lea     r8, [rbp+960h+var_79C]
 * 000000018018FA6B: mov     ecx, eax
 * 000000018018FA6D: call    RtlUIntAdd
 * 000000018018FA72: mov     r9d, [rbp+960h+var_8F8]
 * 000000018018FA76: mov     r14d, eax
 * 000000018018FA79: xor     eax, eax
 * 000000018018FA7B: test    r14d, r14d
 * 000000018018FA7E: cmovns  r9d, [rbp+960h+var_79C]
 * 000000018018FA86: mov     [rbp+960h+var_8F8], r9d
 * 000000018018FA8A: test    r14d, r14d
 * 000000018018FA8D: js      loc_1801909D0
 * 000000018018FA93: cmp     [rbp+960h+var_154+4], rax
 * 000000018018FA9A: jz      loc_18018FB72
 * 000000018018FAA0: cmp     [rbp+960h+var_158], 1
 * 000000018018FAA7: jbe     loc_18018FB72
 * 000000018018FAAD: mov     rcx, [rbp+960h+var_154+4]
 * 000000018018FAB4: mov     r10d, eax
 * 000000018018FAB7: mov     [rbp+960h+dwBytes], rcx
 * 000000018018FABE: mov     r15d, [rcx]
 * 000000018018FAC1: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FAC8: mov     rdx, rsi
 * 000000018018FACB: call    RtlULongLongAdd
 * 000000018018FAD0: mov     r14d, eax
 * 000000018018FAD3: xor     eax, eax
 * 000000018018FAD5: test    r14d, r14d
 * 000000018018FAD8: js      loc_18018FCD5
 * 000000018018FADE: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018FAE5: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FAEC: mov     edx, r15d
 * 000000018018FAEF: call    RtlULongLongAdd
 * 000000018018FAF4: mov     r14d, eax
 * 000000018018FAF7: xor     eax, eax
 * 000000018018FAF9: test    r14d, r14d
 * 000000018018FAFC: js      loc_18018FCD5
 * 000000018018FB02: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018FB09: inc     r10d
 * 000000018018FB0C: cmp     r10d, 1
 * 000000018018FB10: jb      short loc_18018FABE
 * 000000018018FB12: mov     r10d, [rcx]
 * 000000018018FB15: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FB1C: mov     rdx, rsi
 * 000000018018FB1F: call    RtlULongLongAdd
 * 000000018018FB24: mov     r14d, eax
 * 000000018018FB27: xor     eax, eax
 * 000000018018FB29: test    r14d, r14d
 * 000000018018FB2C: js      loc_18018FCD5
 * 000000018018FB32: mov     rax, [rbp+960h+dwBytes]
 * 000000018018FB39: xor     ecx, ecx
 * 000000018018FB3B: test    r10d, r10d
 * 000000018018FB3E: mov     [rbp+960h+var_7A4], r10d
 * 000000018018FB45: mov     r11d, r10d
 * 000000018018FB48: cmovz   rax, rcx
 * 000000018018FB4C: mov     [rbp+960h+var_328], rax
 * 000000018018FB53: xor     eax, eax
 * 000000018018FB55: test    r14d, r14d
 * 000000018018FB58: js      loc_18018FCD5
 * 000000018018FB5E: cmp     [rbp+960h+var_158], 2
 * 000000018018FB65: ja      short loc_18018FB7D
 * 000000018018FB67: mov     r14d, 0C000000Dh
 * 000000018018FB6D: jmp     loc_18018FCD5
 * 000000018018FB72: mov     r14d, 0C000000Dh
 * 000000018018FB78: jmp     loc_18018FCD7
 * 000000018018FB7D: mov     rcx, [rbp+960h+var_154+4]
 * 000000018018FB84: mov     r10d, eax
 * 000000018018FB87: mov     [rbp+960h+dwBytes], rcx
 * 000000018018FB8E: mov     r15d, [rcx]
 * 000000018018FB91: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FB98: mov     rdx, rsi
 * 000000018018FB9B: call    RtlULongLongAdd
 * 000000018018FBA0: mov     r14d, eax
 * 000000018018FBA3: test    eax, eax
 * 000000018018FBA5: js      loc_18018FCD5
 * 000000018018FBAB: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018FBB2: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FBB9: mov     edx, r15d
 * 000000018018FBBC: call    RtlULongLongAdd
 * 000000018018FBC1: mov     r14d, eax
 * 000000018018FBC4: test    eax, eax
 * 000000018018FBC6: js      loc_18018FCD5
 * 000000018018FBCC: mov     rcx, [rbp+960h+dwBytes]
 * 000000018018FBD3: inc     r10d
 * 000000018018FBD6: cmp     r10d, 2
 * 000000018018FBDA: jb      short loc_18018FB8E
 * 000000018018FBDC: mov     r10d, [rcx]
 * 000000018018FBDF: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FBE6: mov     rdx, rsi
 * 000000018018FBE9: call    RtlULongLongAdd
 * 000000018018FBEE: mov     r14d, eax
 * 000000018018FBF1: test    eax, eax
 * 000000018018FBF3: js      loc_18018FCD5
 * 000000018018FBF9: mov     rax, [rbp+960h+dwBytes]
 * 000000018018FC00: xor     ecx, ecx
 * 000000018018FC02: test    r10d, r10d
 * 000000018018FC05: mov     ebx, r10d
 * 000000018018FC08: mov     [rbp+960h+var_900], ebx
 * 000000018018FC0B: cmovz   rax, rcx
 * 000000018018FC0F: mov     [rbp+960h+var_508], rax
 * 000000018018FC16: test    r14d, r14d
 * 000000018018FC19: js      loc_18018FCD5
 * 000000018018FC1F: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FC26: mov     dword ptr [rbp+960h+dwBytes], esi
 * 000000018018FC2C: mov     edx, r9d
 * 000000018018FC2F: mov     ecx, esi
 * 000000018018FC31: call    RtlUIntAdd
 * 000000018018FC36: mov     r14d, eax
 * 000000018018FC39: test    eax, eax
 * 000000018018FC3B: js      short loc_18018FCB8
 * 000000018018FC3D: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018FC43: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FC4A: mov     edx, esi
 * 000000018018FC4C: call    RtlUIntAdd
 * 000000018018FC51: mov     r14d, eax
 * 000000018018FC54: test    eax, eax
 * 000000018018FC56: js      short loc_18018FCB8
 * 000000018018FC58: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018FC5E: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FC65: mov     edx, r11d
 * 000000018018FC68: call    RtlUIntAdd
 * 000000018018FC6D: mov     r14d, eax
 * 000000018018FC70: test    eax, eax
 * 000000018018FC72: js      short loc_18018FCB8
 * 000000018018FC74: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018FC7A: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FC81: mov     edx, esi
 * 000000018018FC83: call    RtlUIntAdd
 * 000000018018FC88: mov     r14d, eax
 * 000000018018FC8B: test    eax, eax
 * 000000018018FC8D: js      short loc_18018FCB8
 * 000000018018FC8F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018018FC95: lea     r8, [rbp+960h+dwBytes]
 * 000000018018FC9C: mov     edx, ebx
 * 000000018018FC9E: call    RtlUIntAdd
 * 000000018018FCA3: mov     r14d, eax
 * 000000018018FCA6: mov     eax, [rbp+960h+var_8F0]
 * 000000018018FCA9: test    r14d, r14d
 * 000000018018FCAC: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 000000018018FCB3: mov     [rbp+960h+var_8F0], eax
 * 000000018018FCB6: jmp     short loc_18018FCBB
 * 000000018018FCB8: mov     eax, [rbp+960h+var_8F0]
 * 000000018018FCBB: test    r14d, r14d
 * 000000018018FCBE: js      short loc_18018FCD5
 * 000000018018FCC0: cmp     eax, 400000h
 * 000000018018FCC5: jbe     short loc_18018FCD2
 * 000000018018FCC7: mov     r14d, 8000FFFFh
 * 000000018018FCCD: jmp     loc_1801909D0
 * 000000018018FCD2: mov     dword ptr [rbp+960h+var_920], eax
 * 000000018018FCD5: xor     eax, eax
 * 000000018018FCD7: test    r14d, r14d
 * 000000018018FCDA: js      loc_1801909D0
 * 000000018018FCE0: mov     ebx, dword ptr [rbp+960h+var_920]
 * 000000018018FCE3: mov     r14d, eax
 * 000000018018FCE6: call    cs:__imp_GetProcessHeap
 * 000000018018FCEC: mov     r8d, ebx; dwBytes
 * 000000018018FCEF: mov     edx, 8; dwFlags
 * 000000018018FCF4: mov     rcx, rax; hHeap
 * 000000018018FCF7: call    cs:__imp_HeapAlloc
 * 000000018018FCFD: xor     edx, edx
 * 000000018018FCFF: test    rax, rax
 * 000000018018FD02: jnz     short loc_18018FD0F
 * 000000018018FD04: mov     r14d, 0C0000017h
 * 000000018018FD0A: mov     r12d, edx
 * 000000018018FD0D: jmp     short loc_18018FD16
 * 000000018018FD0F: mov     r12, rax
 * 000000018018FD12: mov     [rbp+960h+var_9A8], rax
 * 000000018018FD16: or      r14d, 10000000h
 * 000000018018FD1D: jl      loc_1801909D0
 * 000000018018FD23: mov     r14, [rbp+960h+var_9D8]
 * 000000018018FD27: test    r14, r14
 * 000000018018FD2A: jz      loc_18018FDD4
 * 000000018018FD30: test    r12, r12
 * 000000018018FD33: jz      loc_18018FDD4
 * 000000018018FD39: lea     r8, [rbp+960h+var_1E8]; phModule
 * 000000018018FD40: mov     ecx, 1; dwFlags
 * 000000018018FD45: lea     rdx, ModuleName; "ntdll.dll"
 * 000000018018FD4C: call    cs:__imp_GetModuleHandleExW
 * 000000018018FD52: test    eax, eax
 * 000000018018FD54: jz      loc_18018FDDF
 * 000000018018FD5A: mov     rcx, [rbp+960h+var_1E8]; hModule
 * 000000018018FD61: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 000000018018FD68: call    cs:__imp_GetProcAddress
 * 000000018018FD6E: mov     rbx, rax
 * 000000018018FD71: test    rax, rax
 * 000000018018FD74: jz      short loc_18018FDDF
 * 000000018018FD76: mov     eax, dword ptr [rbp+960h+var_920]
 * 000000018018FD79: mov     rcx, rbx; pObjectName
 * 000000018018FD7C: mov     [rbp+960h+var_B4], eax
 * 000000018018FD82: xor     eax, eax
 * 000000018018FD84: mov     [rbp+960h+var_B0], eax
 * 000000018018FD8A: mov     [rbp+960h+var_C8], r14
 * 000000018018FD91: mov     [rbp+960h+var_B8], r13d
 * 000000018018FD98: mov     [rbp+960h+var_C0], r12
 * 000000018018FD9F: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 000000018018FDA5: xor     r9d, r9d
 * 000000018018FDA8: lea     rdx, [rbp+960h+var_C8]
 * 000000018018FDAF: lea     r8d, [r9+20h]
 * 000000018018FDB3: lea     ecx, [r8+66h]
 * 000000018018FDB7: call    rbx
 * 000000018018FDB9: mov     edx, dword ptr [rbp+960h+var_920]
 * 000000018018FDBC: mov     r14d, eax
 * 000000018018FDBF: xor     eax, eax
 * 000000018018FDC1: or      r14d, 10000000h
 * 000000018018FDC8: cmovns  edx, [rbp+960h+var_B4]
 * 000000018018FDCF: mov     dword ptr [rbp+960h+var_920], edx
 * 000000018018FDD2: jmp     short loc_18018FE0C
 * 000000018018FDD4: mov     r14d, 80070057h
 * 000000018018FDDA: jmp     loc_1801909D0
 * 000000018018FDDF: call    cs:__imp_GetLastError
 * 000000018018FDE5: mov     r14d, eax
 * 000000018018FDE8: xor     eax, eax
 * 000000018018FDEA: test    r14d, r14d
 * 000000018018FDED: jle     short loc_18018FDFD
 * 000000018018FDEF: movzx   r14d, r14w
 * 000000018018FDF3: or      r14d, 80070000h
 * 000000018018FDFA: test    r14d, r14d
 * 000000018018FDFD: mov     edx, dword ptr [rbp+960h+var_920]; unsigned __int64
 * 000000018018FE00: js      short loc_18018FE0A
 * 000000018018FE02: mov     r14d, 80004005h
 * 000000018018FE08: jmp     short loc_18018FE0C
 * 000000018018FE0A: xor     eax, eax
 * 000000018018FE0C: cmp     r14d, 0D0000023h
 * 000000018018FE13: jnz     short loc_18018FE20
 * 000000018018FE15: mov     r14d, 8007007Ah
 * 000000018018FE1B: jmp     loc_1801909D0
 * 000000018018FE20: test    r14d, r14d
 * 000000018018FE23: js      loc_1801909D0
 * 000000018018FE29: mov     r15, rax
 * 000000018018FE2C: cmp     edx, esi
 * 000000018018FE2E: jnb     short loc_18018FE3B
 * 000000018018FE30: mov     r14d, 0C000003Eh
 * 000000018018FE36: jmp     loc_18018FF69
 * 000000018018FE3B: mov     r13d, [r12]
 * 000000018018FE3F: lea     rcx, [r12+4]
 * 000000018018FE44: cmp     rcx, r12
 * 000000018018FE47: jb      loc_18019027B
 * 000000018018FE4D: lea     eax, [rdx-4]
 * 000000018018FE50: cmp     eax, r13d
 * 000000018018FE53: jb      loc_18018FF61
 * 000000018018FE59: lea     r9, [rcx+r13]
 * 000000018018FE5D: cmp     r9, rcx
 * 000000018018FE60: jb      loc_180190270
 * 000000018018FE66: lea     ecx, [r13+4]
 * 000000018018FE6A: cmp     ecx, esi
 * 000000018018FE6C: jb      loc_180190270
 * 000000018018FE72: mov     eax, edx
 * 000000018018FE74: sub     eax, ecx
 * 000000018018FE76: cmp     eax, esi
 * 000000018018FE78: jb      loc_18018FF61
 * 000000018018FE7E: mov     r8d, [r9]
 * 000000018018FE81: lea     r10, [r9+4]
 * 000000018018FE85: mov     dword ptr [rbp+960h+dwBytes], r8d
 * 000000018018FE8C: mov     [rsp+0A60h+var_A20], r10
 * 000000018018FE91: cmp     r10, r9
 * 000000018018FE94: jb      loc_180190270
 * 000000018018FE9A: lea     r9d, [rcx+4]
 * 000000018018FE9E: cmp     r9d, ecx
 * 000000018018FEA1: jb      loc_180190270
 * 000000018018FEA7: mov     eax, edx
 * 000000018018FEA9: sub     eax, r9d
 * 000000018018FEAC: cmp     eax, r8d
 * 000000018018FEAF: jb      loc_18018FF61
 * 000000018018FEB5: lea     rcx, [r10+r8]
 * 000000018018FEB9: mov     [rsp+0A60h+var_A08], r8
 * 000000018018FEBE: cmp     rcx, r10
 * 000000018018FEC1: jb      loc_180190270
 * 000000018018FEC7: lea     r10d, [r8+r9]
 * 000000018018FECB: cmp     r10d, r9d
 * 000000018018FECE: jb      loc_180190270
 * 000000018018FED4: mov     eax, edx
 * 000000018018FED6: sub     eax, r10d
 * 000000018018FED9: cmp     eax, esi
 * 000000018018FEDB: jb      loc_18018FF61
 * 000000018018FEE1: mov     r12d, [rcx]
 * 000000018018FEE4: lea     rax, [rcx+4]
 * 000000018018FEE8: mov     [rsp+0A60h+var_A38], rax
 * 000000018018FEED: cmp     rax, rcx
 * 000000018018FEF0: jb      loc_180190270
 * 000000018018FEF6: lea     ecx, [r10+4]
 * 000000018018FEFA: cmp     ecx, r10d
 * 000000018018FEFD: jb      loc_180190270
 * 000000018018FF03: mov     eax, edx
 * 000000018018FF05: sub     eax, ecx
 * 000000018018FF07: cmp     eax, r12d
 * 000000018018FF0A: jb      short loc_18018FF61
 * 000000018018FF0C: lea     r9d, [r12+rcx]
 * 000000018018FF10: cmp     r9d, ecx
 * 000000018018FF13: jb      loc_180190270
 * 000000018018FF19: cmp     edx, r9d
 * 000000018018FF1C: jnz     short loc_18018FF61
 * 000000018018FF1E: lea     ecx, [r12+r8]
 * 000000018018FF22: mov     eax, edx
 * 000000018018FF24: add     ecx, r13d
 * 000000018018FF27: add     rcx, 0Ch
 * 000000018018FF2B: cmp     rcx, rax
 * 000000018018FF2E: jnz     short loc_18018FF61
 * 000000018018FF30: call    cs:__imp_GetProcessHeap
 * 000000018018FF36: mov     edx, 8; dwFlags
 * 000000018018FF3B: mov     rcx, rax; hHeap
 * 000000018018FF3E: lea     r8d, [rdx+28h]; dwBytes
 * 000000018018FF42: call    cs:__imp_HeapAlloc
 * 000000018018FF48: mov     rbx, rax
 * 000000018018FF4B: xor     eax, eax
 * 000000018018FF4D: test    rbx, rbx
 * 000000018018FF50: jnz     loc_18019004E
 * 000000018018FF56: mov     r14d, 0C0000017h
 * 000000018018FF5C: jmp     loc_1801901D9
 * 000000018018FF61: mov     r14d, 0C000003Eh
 * 000000018018FF67: xor     eax, eax
 * 000000018018FF69: or      r14d, 10000000h
 * 000000018018FF70: jl      loc_1801909D0
 * 000000018018FF76: mov     rbx, rax
 * 000000018018FF79: mov     [rbp+960h+var_4F8], rax
 * 000000018018FF80: mov     [rbp+960h+var_318], rax
 * 000000018018FF87: mov     r14d, eax
 * 000000018018FF8A: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 000000018018FF8E: xor     ecx, ecx
 * 000000018018FF90: mov     rax, [rbp+960h+var_9B0]
 * 000000018018FF94: test    rax, rax
 * 000000018018FF97: jz      loc_180190286
 * 000000018018FF9D: mov     r15, [rax+8]
 * 000000018018FFA1: mov     [rsp+0A60h+var_A30], r15
 * 000000018018FFA6: test    r15, r15
 * 000000018018FFA9: jz      loc_180190286
 * 000000018018FFAF: cmp     [rax], ecx
 * 000000018018FFB1: jz      loc_180190286
 * 000000018018FFB7: mov     r12d, [rax]
 * 000000018018FFBA: test    r12, r12
 * 000000018018FFBD: jz      loc_180190750
 * 000000018018FFC3: add     r12, 0FFFFFFFFFFFFFFF8h
 * 000000018018FFC7: mov     rcx, r12; this
 * 000000018018FFCA: mov     [rsp+0A60h+var_A20], r12
 * 000000018018FFCF: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 000000018018FFD4: mov     r13, rax
 * 000000018018FFD7: mov     [rsp+0A60h+var_A08], rax
 * 000000018018FFDC: xor     eax, eax
 * 000000018018FFDE: test    r13, r13
 * 000000018018FFE1: jz      loc_180190749
 * 000000018018FFE7: xor     r11d, r11d
 * 000000018018FFEA: mov     byte ptr [rbp+960h+dwBytes], al
 * 000000018018FFF0: mov     r8, r12
 * 000000018018FFF3: mov     [rbp+960h+var_688], r11d
 * 000000018018FFFA: mov     r9, r15
 * 000000018018FFFD: mov     r10, r13
 * 0000000180190000: mov     r15d, r11d
 * 0000000180190003: and     r8d, 7
 * 0000000180190007: jz      loc_18019033B
 * 000000018019000D: or      [rbp+960h+var_8E8], 0FFFFFFFFh
 * 0000000180190011: mov     ecx, r11d
 * 0000000180190014: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180190019: mov     ebx, r11d
 * 000000018019001C: mov     [rsp+0A60h+var_A00], ecx
 * 0000000180190020: test    r8d, r8d
 * 0000000180190023: jle     loc_1801902B9
 * 0000000180190029: lea     r11d, [rax+38h]
 * 000000018019002D: movzx   edx, byte ptr [r9]
 * 0000000180190031: cmp     ebx, esi
 * 0000000180190033: jge     loc_180190293
 * 0000000180190039: lea     ecx, [r11-20h]
 * 000000018019003D: shl     edx, cl
 * 000000018019003F: mov     ecx, [rsp+0A60h+var_A00]
 * 0000000180190043: or      ecx, edx
 * 0000000180190045: mov     [rsp+0A60h+var_A00], ecx
 * 0000000180190049: jmp     loc_18019029F
 * 000000018019004E: mov     r14d, eax
 * 0000000180190051: mov     rax, [rbp+960h+var_9A8]
 * 0000000180190055: add     rax, 4
 * 0000000180190059: jz      short loc_1801900A2
 * 000000018019005B: mov     [rbx], r13d
 * 000000018019005E: call    cs:__imp_GetProcessHeap
 * 0000000180190064: mov     edx, 8; dwFlags
 * 0000000180190069: mov     rcx, rax; hHeap
 * 000000018019006C: mov     r8, r13; dwBytes
 * 000000018019006F: call    cs:__imp_HeapAlloc
 * 0000000180190075: mov     rcx, rax; void *
 * 0000000180190078: xor     eax, eax
 * 000000018019007A: test    rcx, rcx
 * 000000018019007D: jz      short loc_180190097
 * 000000018019007F: mov     [rbx+8], rcx
 * 0000000180190083: mov     rdx, [rbp+960h+var_9A8]
 * 0000000180190087: mov     r8, r13; Size
 * 000000018019008A: add     rdx, 4; Src
 * 000000018019008E: call    memcpy_0
 * 0000000180190093: xor     eax, eax
 * 0000000180190095: jmp     short loc_1801900AA
 * 0000000180190097: mov     r14d, 0C0000017h
 * 000000018019009D: jmp     loc_180190155
 * 00000001801900A2: xor     eax, eax
 * 00000001801900A4: mov     [rbx], eax
 * 00000001801900A6: mov     [rbx+8], rax
 * 00000001801900AA: mov     r13, [rsp+0A60h+var_A20]
 * 00000001801900AF: test    r13, r13
 * 00000001801900B2: jz      short loc_1801900F8
 * 00000001801900B4: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801900BA: mov     [rbx+10h], eax
 * 00000001801900BD: call    cs:__imp_GetProcessHeap
 * 00000001801900C3: mov     r8, [rsp+0A60h+var_A08]; dwBytes
 * 00000001801900C8: mov     edx, 8; dwFlags
 * 00000001801900CD: mov     rcx, rax; hHeap
 * 00000001801900D0: call    cs:__imp_HeapAlloc
 * 00000001801900D6: xor     ecx, ecx
 * 00000001801900D8: test    rax, rax
 * 00000001801900DB: jz      short loc_180190097
 * 00000001801900DD: mov     [rbx+18h], rax
 * 00000001801900E1: mov     r8, [rsp+0A60h+var_A08]; Size
 * 00000001801900E6: mov     r14d, ecx
 * 00000001801900E9: mov     rcx, rax; void *
 * 00000001801900EC: mov     rdx, r13; Src
 * 00000001801900EF: call    memcpy_0
 * 00000001801900F4: xor     eax, eax
 * 00000001801900F6: jmp     short loc_1801900FF
 * 00000001801900F8: mov     [rbx+10h], eax
 * 00000001801900FB: mov     [rbx+18h], rax
 * 00000001801900FF: mov     r13, [rsp+0A60h+var_A38]
 * 0000000180190104: test    r13, r13
 * 0000000180190107: jz      short loc_180190148
 * 0000000180190109: mov     [rbx+20h], r12d
 * 000000018019010D: call    cs:__imp_GetProcessHeap
 * 0000000180190113: mov     r8, r12; dwBytes
 * 0000000180190116: mov     edx, 8; dwFlags
 * 000000018019011B: mov     rcx, rax; hHeap
 * 000000018019011E: call    cs:__imp_HeapAlloc
 * 0000000180190124: xor     ecx, ecx
 * 0000000180190126: test    rax, rax
 * 0000000180190129: jz      loc_180190097
 * 000000018019012F: mov     [rbx+28h], rax
 * 0000000180190133: mov     r14d, ecx
 * 0000000180190136: mov     r8, r12; Size
 * 0000000180190139: mov     rcx, rax; void *
 * 000000018019013C: mov     rdx, r13; Src
 * 000000018019013F: call    memcpy_0
 * 0000000180190144: xor     eax, eax
 * 0000000180190146: jmp     short loc_18019014F
 * 0000000180190148: mov     [rbx+20h], eax
 * 000000018019014B: mov     [rbx+28h], rax
 * 000000018019014F: mov     r15, rbx
 * 0000000180190152: mov     rbx, rax
 * 0000000180190155: test    rbx, rbx
 * 0000000180190158: jz      short loc_1801901D7
 * 000000018019015A: mov     r12, [rbx+8]
 * 000000018019015E: test    r12, r12
 * 0000000180190161: jz      short loc_18019017D
 * 0000000180190163: call    cs:__imp_GetProcessHeap
 * 0000000180190169: mov     r8, r12; lpMem
 * 000000018019016C: xor     edx, edx; dwFlags
 * 000000018019016E: mov     rcx, rax; hHeap
 * 0000000180190171: call    cs:__imp_HeapFree
 * 0000000180190177: xor     eax, eax
 * 0000000180190179: mov     [rbx+8], rax
 * 000000018019017D: mov     r12, [rbx+18h]
 * 0000000180190181: test    r12, r12
 * 0000000180190184: jz      short loc_1801901A0
 * 0000000180190186: call    cs:__imp_GetProcessHeap
 * 000000018019018C: mov     r8, r12; lpMem
 * 000000018019018F: xor     edx, edx; dwFlags
 * 0000000180190191: mov     rcx, rax; hHeap
 * 0000000180190194: call    cs:__imp_HeapFree
 * 000000018019019A: xor     eax, eax
 * 000000018019019C: mov     [rbx+18h], rax
 * 00000001801901A0: mov     r12, [rbx+28h]
 * 00000001801901A4: test    r12, r12
 * 00000001801901A7: jz      short loc_1801901C3
 * 00000001801901A9: call    cs:__imp_GetProcessHeap
 * 00000001801901AF: mov     r8, r12; lpMem
 * 00000001801901B2: xor     edx, edx; dwFlags
 * 00000001801901B4: mov     rcx, rax; hHeap
 * 00000001801901B7: call    cs:__imp_HeapFree
 * 00000001801901BD: xor     eax, eax
 * 00000001801901BF: mov     [rbx+28h], rax
 * 00000001801901C3: call    cs:__imp_GetProcessHeap
 * 00000001801901C9: mov     r8, rbx; lpMem
 * 00000001801901CC: xor     edx, edx; dwFlags
 * 00000001801901CE: mov     rcx, rax; hHeap
 * 00000001801901D1: call    cs:__imp_HeapFree
 * 00000001801901D7: xor     eax, eax
 * 00000001801901D9: test    r14d, r14d
 * 00000001801901DC: js      short loc_1801901E5
 * 00000001801901DE: mov     [rbp+960h+var_9B0], r15
 * 00000001801901E2: mov     r15, rax
 * 00000001801901E5: test    r15, r15
 * 00000001801901E8: jz      loc_18018FF67
 * 00000001801901EE: mov     rbx, [r15+8]
 * 00000001801901F2: test    rbx, rbx
 * 00000001801901F5: jz      short loc_180190211
 * 00000001801901F7: call    cs:__imp_GetProcessHeap
 * 00000001801901FD: mov     r8, rbx; lpMem
 * 0000000180190200: xor     edx, edx; dwFlags
 * 0000000180190202: mov     rcx, rax; hHeap
 * 0000000180190205: call    cs:__imp_HeapFree
 * 000000018019020B: xor     eax, eax
 * 000000018019020D: mov     [r15+8], rax
 * 0000000180190211: mov     rbx, [r15+18h]
 * 0000000180190215: test    rbx, rbx
 * 0000000180190218: jz      short loc_180190234
 * 000000018019021A: call    cs:__imp_GetProcessHeap
 * 0000000180190220: mov     r8, rbx; lpMem
 * 0000000180190223: xor     edx, edx; dwFlags
 * 0000000180190225: mov     rcx, rax; hHeap
 * 0000000180190228: call    cs:__imp_HeapFree
 * 000000018019022E: xor     eax, eax
 * 0000000180190230: mov     [r15+18h], rax
 * 0000000180190234: mov     rbx, [r15+28h]
 * 0000000180190238: test    rbx, rbx
 * 000000018019023B: jz      short loc_180190257
 * 000000018019023D: call    cs:__imp_GetProcessHeap
 * 0000000180190243: mov     r8, rbx; lpMem
 * 0000000180190246: xor     edx, edx; dwFlags
 * 0000000180190248: mov     rcx, rax; hHeap
 * 000000018019024B: call    cs:__imp_HeapFree
 * 0000000180190251: xor     eax, eax
 * 0000000180190253: mov     [r15+28h], rax
 * 0000000180190257: call    cs:__imp_GetProcessHeap
 * 000000018019025D: mov     r8, r15; lpMem
 * 0000000180190260: xor     edx, edx; dwFlags
 * 0000000180190262: mov     rcx, rax; hHeap
 * 0000000180190265: call    cs:__imp_HeapFree
 * 000000018019026B: jmp     loc_18018FF67
 * 0000000180190270: mov     r14d, 0C0000095h
 * 0000000180190276: jmp     loc_18018FF67
 * 000000018019027B: mov     r14d, 0C0000095h
 * 0000000180190281: jmp     loc_18018FF69
 * 0000000180190286: xor     eax, eax
 * 0000000180190288: mov     r14d, 0C000000Dh
 * 000000018019028E: jmp     loc_18019077A
 * 0000000180190293: mov     ecx, r11d
 * 0000000180190296: shl     edx, cl
 * 0000000180190298: mov     ecx, [rsp+0A60h+var_A00]
 * 000000018019029C: or      r15d, edx
 * 000000018019029F: inc     r9
 * 00000001801902A2: inc     ebx
 * 00000001801902A4: sub     r11d, 8
 * 00000001801902A8: cmp     ebx, r8d
 * 00000001801902AB: jl      loc_18019002D
 * 00000001801902B1: mov     [rsp+0A60h+var_A28], r15d
 * 00000001801902B6: xor     r11d, r11d
 * 00000001801902B9: mov     ebx, [rsp+0A60h+var_A28]
 * 00000001801902BD: mov     r15d, ecx
 * 00000001801902C0: xor     r15d, 9612A092h
 * 00000001801902C7: xor     ebx, 0EDC2E29Bh
 * 00000001801902CD: mov     [rbp+960h+var_688], r15d
 * 00000001801902D4: mov     ecx, r11d
 * 00000001801902D7: mov     [rbp+960h+var_8E8], ebx
 * 00000001801902DA: test    r8d, r8d
 * 00000001801902DD: jle     short loc_180190306
 * 00000001801902DF: cmp     ecx, esi
 * 00000001801902E1: jge     short loc_1801902EC
 * 00000001801902E3: rol     r15d, 8
 * 00000001801902E7: mov     [r10], r15b
 * 00000001801902EA: jmp     short loc_1801902F2
 * 00000001801902EC: rol     ebx, 8
 * 00000001801902EF: mov     [r10], bl
 * 00000001801902F2: inc     r10
 * 00000001801902F5: inc     ecx
 * 00000001801902F7: cmp     ecx, r8d
 * 00000001801902FA: jl      short loc_1801902DF
 * 00000001801902FC: mov     r15d, [rbp+960h+var_688]
 * 0000000180190303: mov     ebx, [rbp+960h+var_8E8]
 * 0000000180190306: lea     edx, [r8-4]
 * 000000018019030A: test    edx, edx
 * 000000018019030C: jle     short loc_18019031B
 * 000000018019030E: mov     ecx, esi
 * 0000000180190310: sub     ecx, edx
 * 0000000180190312: shl     ecx, 3
 * 0000000180190315: shr     ebx, cl
 * 0000000180190317: shl     ebx, cl
 * 0000000180190319: jmp     short loc_18019034A
 * 000000018019031B: mov     ebx, r11d
 * 000000018019031E: mov     [rbp+960h+var_8E8], ebx
 * 0000000180190321: test    edx, edx
 * 0000000180190323: jns     short loc_18019034D
 * 0000000180190325: neg     edx
 * 0000000180190327: shl     edx, 3
 * 000000018019032A: mov     ecx, edx
 * 000000018019032C: shr     r15d, cl
 * 000000018019032F: shl     r15d, cl
 * 0000000180190332: mov     [rbp+960h+var_688], r15d
 * 0000000180190339: jmp     short loc_18019034D
 * 000000018019033B: or      ebx, 0FFFFFFFFh
 * 000000018019033E: mov     [rsp+0A60h+var_A00], r11d
 * 0000000180190343: mov     [rsp+0A60h+var_A28], ebx
 * 0000000180190347: mov     ebx, r11d
 * 000000018019034A: mov     [rbp+960h+var_8E8], ebx
 * 000000018019034D: mov     rcx, r12
 * 0000000180190350: shr     rcx, 3
 * 0000000180190354: test    rcx, rcx
 * 0000000180190357: jz      loc_1801906C6
 * 000000018019035D: mov     r13d, [rsp+0A60h+var_A28]
 * 0000000180190362: lea     r12, [r10+7]
 * 0000000180190366: mov     esi, [rsp+0A60h+var_A00]
 * 000000018019036A: lea     r14, [r9+2]
 * 000000018019036E: mov     rax, rcx
 * 0000000180190371: movzx   ecx, byte ptr [r14-1]
 * 0000000180190376: mov     r9d, 0A5FF1FB2h
 * 000000018019037C: movzx   r11d, byte ptr [r14-2]
 * 0000000180190381: movzx   r10d, byte ptr [r14+2]
 * 0000000180190386: shl     r11d, 8
 * 000000018019038A: or      r11d, ecx
 * 000000018019038D: shl     r10d, 8
 * 0000000180190391: movzx   ecx, byte ptr [r14]
 * 0000000180190395: lea     r14, [r14+8]
 * 0000000180190399: shl     r11d, 8
 * 000000018019039D: or      r11d, ecx
 * 00000001801903A0: movzx   ecx, byte ptr [r14-7]
 * 00000001801903A5: shl     r11d, 8
 * 00000001801903A9: or      r11d, ecx
 * 00000001801903AC: movzx   ecx, byte ptr [r14-5]
 * 00000001801903B1: or      r10d, ecx
 * 00000001801903B4: xor     r15d, r11d
 * 00000001801903B7: movzx   ecx, byte ptr [r14-4]
 * 00000001801903BC: shl     r10d, 8
 * 00000001801903C0: or      r10d, ecx
 * 00000001801903C3: movzx   ecx, byte ptr [r14-3]
 * 00000001801903C8: shl     r10d, 8
 * 00000001801903CC: or      r10d, ecx
 * 00000001801903CF: xor     ebx, r10d
 * 00000001801903D2: xor     ebx, r15d
 * 00000001801903D5: xor     ebx, 0A1FA10AFh
 * 00000001801903DB: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801903E1: rol     ecx, 5
 * 00000001801903E4: imul    edx, ecx, 0F1Dh
 * 00000001801903EA: mov     ecx, ebx
 * 00000001801903EC: rol     ecx, 0Ah
 * 00000001801903EF: add     edx, ecx
 * 00000001801903F1: xor     r15d, edx
 * 00000001801903F4: lea     ecx, [r15+4050F1Dh]
 * 00000001801903FB: ror     ecx, 9
 * 00000001801903FE: imul    edx, ecx, 0A5FFh
 * 0000000180190404: mov     ecx, r15d
 * 0000000180190407: rol     ecx, 2
 * 000000018019040A: sub     edx, ecx
 * 000000018019040C: xor     ebx, edx
 * 000000018019040E: lea     ecx, [rbx-0F1Dh]
 * 0000000180190414: imul    edx, ecx, 1FB2h
 * 000000018019041A: mov     ecx, ebx
 * 000000018019041C: shr     ecx, 0Dh
 * 000000018019041F: sub     edx, ecx
 * 0000000180190421: xor     r15d, edx
 * 0000000180190424: mov     ecx, r15d
 * 0000000180190427: xor     ecx, 0A5FFh
 * 000000018019042D: rol     ecx, 6
 * 0000000180190430: imul    edx, ecx, 405h
 * 0000000180190436: mov     ecx, r15d
 * 0000000180190439: rol     ecx, 2
 * 000000018019043C: sub     edx, ecx
 * 000000018019043E: mov     ecx, 4050F1Dh
 * 0000000180190443: xor     ebx, edx
 * 0000000180190445: mov     edx, ebx
 * 0000000180190447: xor     edx, r9d
 * 000000018019044A: sub     ecx, edx
 * 000000018019044C: xor     r15d, ecx
 * 000000018019044F: mov     ecx, r15d
 * 0000000180190452: mov     r8d, r15d
 * 0000000180190455: xor     ecx, 0F1Dh
 * 000000018019045B: ror     r8d, 6
 * 000000018019045F: imul    edx, ecx, 0A5FFh
 * 0000000180190465: xor     r8d, edx
 * 0000000180190468: xor     ebx, r8d
 * 000000018019046B: lea     ecx, [rbx+4050F1Dh]
 * 0000000180190471: ror     ecx, 0Fh
 * 0000000180190474: imul    edx, ecx, 1FB2h
 * 000000018019047A: mov     ecx, ebx
 * 000000018019047C: rol     ecx, 2
 * 000000018019047F: add     edx, ecx
 * 0000000180190481: xor     r15d, edx
 * 0000000180190484: lea     ecx, [r15+5A00E04Eh]
 * 000000018019048B: ror     ecx, 0Eh
 * 000000018019048E: imul    edx, ecx, 405h
 * 0000000180190494: mov     ecx, r15d
 * 0000000180190497: rol     ecx, 8
 * 000000018019049A: sub     edx, ecx
 * 000000018019049C: xor     ebx, edx
 * 000000018019049E: mov     ecx, ebx
 * 00000001801904A0: xor     ecx, r9d
 * 00000001801904A3: mov     r9d, 1FB2h
 * 00000001801904A9: ror     ecx, 0Ch
 * 00000001801904AC: imul    edx, ecx, 0F1Dh
 * 00000001801904B2: mov     ecx, ebx
 * 00000001801904B4: ror     ecx, 0Ah
 * 00000001801904B7: xor     edx, ecx
 * 00000001801904B9: xor     r15d, edx
 * 00000001801904BC: mov     ecx, r15d
 * 00000001801904BF: xor     ecx, 405h
 * 00000001801904C5: imul    edx, ecx, 0A5FFh
 * 00000001801904CB: mov     ecx, r15d
 * 00000001801904CE: shr     ecx, 0Ah
 * 00000001801904D1: xor     edx, ecx
 * 00000001801904D3: xor     ebx, edx
 * 00000001801904D5: mov     ecx, ebx
 * 00000001801904D7: not     ecx
 * 00000001801904D9: ror     ecx, 5
 * 00000001801904DC: add     ecx, r9d
 * 00000001801904DF: imul    ecx, 405h
 * 00000001801904E5: xor     r15d, ecx
 * 00000001801904E8: xor     ebx, r15d
 * 00000001801904EB: xor     ebx, 0A1FA10AFh
 * 00000001801904F1: lea     ecx, [rbx-5A00E04Eh]
 * 00000001801904F7: rol     ecx, 0Dh
 * 00000001801904FA: imul    edx, ecx, 0F1Dh
 * 0000000180190500: mov     ecx, ebx
 * 0000000180190502: ror     ecx, 10h
 * 0000000180190505: add     edx, ecx
 * 0000000180190507: xor     r15d, edx
 * 000000018019050A: lea     ecx, [r15-4050F1Dh]
 * 0000000180190511: ror     ecx, 6
 * 0000000180190514: imul    edx, ecx, 0A5FFh
 * 000000018019051A: mov     ecx, r15d
 * 000000018019051D: ror     ecx, 4
 * 0000000180190520: sub     edx, ecx
 * 0000000180190522: mov     ecx, 4050F1Dh
 * 0000000180190527: xor     ebx, edx
 * 0000000180190529: sub     ecx, ebx
 * 000000018019052B: ror     ecx, 8
 * 000000018019052E: imul    edx, ecx, 1FB2h
 * 0000000180190534: mov     ecx, ebx
 * 0000000180190536: ror     ecx, 0Ah
 * 0000000180190539: sub     edx, ecx
 * 000000018019053B: xor     r15d, edx
 * 000000018019053E: mov     ecx, r15d
 * 0000000180190541: mov     r8d, r15d
 * 0000000180190544: xor     ecx, r9d
 * 0000000180190547: ror     r8d, 0Bh
 * 000000018019054B: imul    edx, ecx, 405h
 * 0000000180190551: add     r8d, edx
 * 0000000180190554: xor     ebx, r8d
 * 0000000180190557: lea     r9d, [rbx-0F1Dh]
 * 000000018019055E: xor     r9d, r15d
 * 0000000180190561: mov     r15d, 0F1Dh
 * 0000000180190567: xor     r9d, 0A5FF1FB2h
 * 000000018019056E: mov     ecx, r9d
 * 0000000180190571: mov     r8d, r9d
 * 0000000180190574: xor     ecx, 405h
 * 000000018019057A: ror     r8d, 7
 * 000000018019057E: imul    edx, ecx, 0A5FFh
 * 0000000180190584: xor     r8d, edx
 * 0000000180190587: xor     ebx, r8d
 * 000000018019058A: mov     ecx, ebx
 * 000000018019058C: xor     ecx, 0A5FFh
 * 0000000180190592: imul    edx, ecx, 1FB2h
 * 0000000180190598: mov     ecx, ebx
 * 000000018019059A: shr     ecx, 5
 * 000000018019059D: add     edx, ecx
 * 000000018019059F: xor     r9d, edx
 * 00000001801905A2: mov     ecx, r9d
 * 00000001801905A5: mov     r8d, r9d
 * 00000001801905A8: xor     ecx, r15d
 * 00000001801905AB: ror     r8d, 0Bh
 * 00000001801905AF: imul    edx, ecx, 405h
 * 00000001801905B5: sub     edx, r8d
 * 00000001801905B8: xor     ebx, edx
 * 00000001801905BA: lea     ecx, [rbx+5A00E04Eh]
 * 00000001801905C0: ror     ecx, 9
 * 00000001801905C3: imul    edx, ecx, 0F1Dh
 * 00000001801905C9: mov     ecx, ebx
 * 00000001801905CB: rol     ecx, 2
 * 00000001801905CE: add     edx, ecx
 * 00000001801905D0: xor     r9d, edx
 * 00000001801905D3: mov     ecx, r9d
 * 00000001801905D6: xor     ecx, r15d
 * 00000001801905D9: imul    edx, ecx, 0A5FFh
 * 00000001801905DF: mov     ecx, r9d
 * 00000001801905E2: shr     ecx, 0Eh
 * 00000001801905E5: xor     edx, ecx
 * 00000001801905E7: xor     ebx, edx
 * 00000001801905E9: mov     ecx, ebx
 * 00000001801905EB: xor     ecx, 4050F1Dh
 * 00000001801905F1: rol     ecx, 5
 * 00000001801905F4: imul    edx, ecx, 1FB2h
 * 00000001801905FA: mov     ecx, ebx
 * 00000001801905FC: shr     ecx, 2
 * 00000001801905FF: xor     ebx, r13d
 * 0000000180190602: mov     [rbp+960h+var_8E8], ebx
 * 0000000180190605: mov     r13d, r10d
 * 0000000180190608: sub     edx, ecx
 * 000000018019060A: xor     edx, esi; void *
 * 000000018019060C: mov     esi, r11d
 * 000000018019060F: xor     r9d, edx
 * 0000000180190612: mov     [rbp+960h+var_688], r9d
 * 0000000180190619: mov     [r12-4], r9b
 * 000000018019061E: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 0000000180190621: ror     [rbp+960h+var_688], 8
 * 0000000180190628: mov     [r12], cl
 * 000000018019062C: lea     r12, [r12+8]
 * 0000000180190631: ror     [rbp+960h+var_8E8], 8
 * 0000000180190635: mov     cl, byte ptr [rbp+960h+var_688]
 * 000000018019063B: mov     [r12-0Dh], cl
 * 0000000180190640: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 0000000180190643: ror     [rbp+960h+var_688], 8
 * 000000018019064A: mov     [r12-9], cl
 * 000000018019064F: ror     [rbp+960h+var_8E8], 8
 * 0000000180190653: mov     cl, byte ptr [rbp+960h+var_688]
 * 0000000180190659: mov     [r12-0Eh], cl
 * 000000018019065E: ror     [rbp+960h+var_688], 8
 * 0000000180190665: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 0000000180190668: mov     [r12-0Ah], cl
 * 000000018019066D: ror     [rbp+960h+var_8E8], 8
 * 0000000180190671: mov     cl, byte ptr [rbp+960h+var_688]
 * 0000000180190677: mov     [r12-0Fh], cl
 * 000000018019067C: mov     cl, byte ptr [rbp+960h+var_8E8]
 * 000000018019067F: mov     [r12-0Bh], cl
 * 0000000180190684: mov     r15d, [rbp+960h+var_688]
 * 000000018019068B: mov     ebx, [rbp+960h+var_8E8]
 * 000000018019068E: ror     r15d, 8
 * 0000000180190692: ror     ebx, 8
 * 0000000180190695: mov     [rbp+960h+var_688], r15d
 * 000000018019069C: mov     [rbp+960h+var_8E8], ebx
 * 000000018019069F: sub     rax, 1
 * 00000001801906A3: jnz     loc_180190371
 * 00000001801906A9: mov     al, byte ptr [rbp+960h+dwBytes]
 * 00000001801906AF: mov     esi, 4
 * 00000001801906B4: mov     r14d, dword ptr [rsp+0A60h+var_A38]
 * 00000001801906B9: xor     r11d, r11d
 * 00000001801906BC: mov     r12, [rsp+0A60h+var_A20]
 * 00000001801906C1: mov     r13, [rsp+0A60h+var_A08]
 * 00000001801906C6: mov     rcx, r11
 * 00000001801906C9: test    r12, r12
 * 00000001801906CC: jz      short loc_1801906DA
 * 00000001801906CE: xor     al, [rcx+r13]
 * 00000001801906D2: inc     rcx
 * 00000001801906D5: cmp     rcx, r12
 * 00000001801906D8: jb      short loc_1801906CE
 * 00000001801906DA: movzx   ecx, al
 * 00000001801906DD: mov     rax, [rsp+0A60h+var_A30]
 * 00000001801906E2: cmp     rcx, [r12+rax]
 * 00000001801906E6: jz      short loc_1801906F9
 * 00000001801906E8: mov     rbx, [rbp+960h+var_4F8]
 * 00000001801906EF: mov     r15d, 0C004D501h
 * 00000001801906F5: xor     eax, eax
 * 00000001801906F7: jmp     short loc_180190712
 * 00000001801906F9: mov     rbx, r13
 * 00000001801906FC: mov     [rbp+960h+var_318], r12
 * 0000000180190703: xor     eax, eax
 * 0000000180190705: mov     [rbp+960h+var_4F8], rbx
 * 000000018019070C: mov     r13d, eax
 * 000000018019070F: mov     r15d, eax
 * 0000000180190712: test    r13, r13
 * 0000000180190715: jz      short loc_180190728
 * 0000000180190717: mov     rcx, r13; this
 * 000000018019071A: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 000000018019071F: mov     rbx, [rbp+960h+var_4F8]
 * 0000000180190726: xor     eax, eax
 * 0000000180190728: test    r15d, r15d
 * 000000018019072B: js      short loc_180190750
 * 000000018019072D: mov     [rbp+960h+var_998], rbx
 * 0000000180190731: mov     rbx, rax
 * 0000000180190734: mov     [rbp+960h+var_4F8], rax
 * 000000018019073B: mov     eax, dword ptr [rbp+960h+var_318]
 * 0000000180190741: mov     [rbp+960h+var_70C], eax
 * 0000000180190747: jmp     short loc_180190756
 * 0000000180190749: mov     rbx, [rbp+960h+var_4F8]
 * 0000000180190750: mov     r14d, 0C0000001h
 * 0000000180190756: xor     eax, eax
 * 0000000180190758: test    rbx, rbx
 * 000000018019075B: jz      short loc_18019077A
 * 000000018019075D: call    cs:__imp_GetProcessHeap
 * 0000000180190763: mov     r8, rbx; lpMem
 * 0000000180190766: xor     edx, edx; dwFlags
 * 0000000180190768: mov     rcx, rax; hHeap
 * 000000018019076B: call    cs:__imp_HeapFree
 * 0000000180190771: xor     eax, eax
 * 0000000180190773: mov     [rbp+960h+var_4F8], rax
 * 000000018019077A: or      r14d, 10000000h
 * 0000000180190781: jl      loc_1801909D0
 * 0000000180190787: mov     r9, [rbp+960h+var_998]
 * 000000018019078B: mov     [rbp+960h+var_9C0], r9
 * 000000018019078F: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180190795: cmp     [rbp+960h+var_70C], esi
 * 000000018019079B: jb      loc_1801909C5
 * 00000001801907A1: mov     eax, [r9]
 * 00000001801907A4: lea     r8, [rbp+960h+var_9C0]
 * 00000001801907A8: mov     rdx, rsi
 * 00000001801907AB: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 00000001801907AF: mov     rcx, r9
 * 00000001801907B2: call    RtlULongLongAdd
 * 00000001801907B7: mov     r14d, eax
 * 00000001801907BA: test    eax, eax
 * 00000001801907BC: js      loc_1801909CB
 * 00000001801907C2: lea     r8, [rbp+960h+dwBytes]
 * 00000001801907C9: xor     ecx, ecx
 * 00000001801907CB: call    RtlUIntAdd
 * 00000001801907D0: mov     r14d, eax
 * 00000001801907D3: test    eax, eax
 * 00000001801907D5: js      loc_1801909CB
 * 00000001801907DB: mov     eax, [rbp+960h+var_70C]
 * 00000001801907E1: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801907E7: cmp     eax, esi
 * 00000001801907E9: jb      loc_1801909C5
 * 00000001801907EF: mov     rcx, [rbp+960h+var_9C0]
 * 00000001801907F3: lea     r8, [rbp+960h+var_9C0]
 * 00000001801907F7: mov     r12d, [rcx]
 * 00000001801907FA: call    RtlULongLongAdd
 * 00000001801907FF: mov     r14d, eax
 * 0000000180190802: test    eax, eax
 * 0000000180190804: js      loc_1801909CB
 * 000000018019080A: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180190810: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190817: call    RtlUIntAdd
 * 000000018019081C: mov     r14d, eax
 * 000000018019081F: test    eax, eax
 * 0000000180190821: js      loc_1801909CB
 * 0000000180190827: mov     eax, [rbp+960h+var_70C]
 * 000000018019082D: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180190833: sub     eax, ecx
 * 0000000180190835: cmp     eax, r12d
 * 0000000180190838: jb      loc_1801909C5
 * 000000018019083E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190845: mov     edx, r12d
 * 0000000180190848: call    RtlUIntAdd
 * 000000018019084D: mov     r14d, eax
 * 0000000180190850: test    eax, eax
 * 0000000180190852: js      loc_1801909CB
 * 0000000180190858: mov     edx, [rbp+960h+var_70C]
 * 000000018019085E: mov     rbx, [rbp+960h+var_9C0]
 * 0000000180190862: lea     rax, [rdx+r9]
 * 0000000180190866: lea     rcx, [r12+rbx]
 * 000000018019086A: cmp     rax, rcx
 * 000000018019086D: jb      loc_1801909C5
 * 0000000180190873: sub     rdx, r12
 * 0000000180190876: sub     rdx, rbx
 * 0000000180190879: add     rdx, r9
 * 000000018019087C: cmp     rdx, 8
 * 0000000180190880: jnb     loc_1801909C5
 * 0000000180190886: xor     eax, eax
 * 0000000180190888: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018019088E: mov     r13d, eax
 * 0000000180190891: mov     r14d, eax
 * 0000000180190894: test    rbx, rbx
 * 0000000180190897: jz      loc_18019094E
 * 000000018019089D: lea     r8, [rbp+960h+var_9C0]
 * 00000001801908A1: mov     edx, r12d
 * 00000001801908A4: mov     rcx, rbx
 * 00000001801908A7: mov     r9, rbx
 * 00000001801908AA: call    RtlULongLongAdd
 * 00000001801908AF: mov     r14d, eax
 * 00000001801908B2: test    eax, eax
 * 00000001801908B4: js      loc_1801909CB
 * 00000001801908BA: mov     r11, [rbp+960h+var_9C0]
 * 00000001801908BE: cmp     rbx, r11
 * 00000001801908C1: jnb     loc_180190949
 * 00000001801908C7: mov     r10d, [rbp+960h+var_790]
 * 00000001801908CE: lea     r8, [rbp+960h+var_9C0]
 * 00000001801908D2: mov     rdx, rsi
 * 00000001801908D5: mov     rcx, r9
 * 00000001801908D8: call    RtlULongLongAdd
 * 00000001801908DD: mov     r14d, eax
 * 00000001801908E0: test    eax, eax
 * 00000001801908E2: js      loc_1801909CB
 * 00000001801908E8: cmp     [rbp+960h+var_9C0], r11
 * 00000001801908EC: ja      loc_18019097C
 * 00000001801908F2: mov     edx, [r9]
 * 00000001801908F5: lea     r8, [rsp+0A60h+pcchLength]
 * 00000001801908FA: mov     ecx, esi
 * 00000001801908FC: call    RtlUIntAdd
 * 0000000180190901: test    eax, eax
 * 0000000180190903: mov     r14d, eax
 * 0000000180190906: cmovns  r10d, dword ptr [rsp+0A60h+pcchLength]
 * 000000018019090C: mov     [rbp+960h+var_790], r10d
 * 0000000180190913: js      loc_1801909CB
 * 0000000180190919: mov     edx, r10d
 * 000000018019091C: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180190921: mov     rcx, r9
 * 0000000180190924: call    RtlULongLongAdd
 * 0000000180190929: mov     r14d, eax
 * 000000018019092C: test    eax, eax
 * 000000018019092E: js      loc_1801909CB
 * 0000000180190934: mov     r9, [rsp+0A60h+var_A30]
 * 0000000180190939: cmp     r9, r11
 * 000000018019093C: ja      short loc_18019097C
 * 000000018019093E: inc     dword ptr [rbp+960h+dwBytes]
 * 0000000180190944: cmp     r9, r11
 * 0000000180190947: jb      short loc_1801908CE
 * 0000000180190949: cmp     r9, r11
 * 000000018019094C: jnz     short loc_18019097C
 * 000000018019094E: test    r12d, r12d
 * 0000000180190951: jz      short loc_180190987
 * 0000000180190953: call    cs:__imp_GetProcessHeap
 * 0000000180190959: mov     r8, r12; dwBytes
 * 000000018019095C: mov     edx, 8; dwFlags
 * 0000000180190961: mov     rcx, rax; hHeap
 * 0000000180190964: call    cs:__imp_HeapAlloc
 * 000000018019096A: mov     r13, rax
 * 000000018019096D: xor     eax, eax
 * 000000018019096F: test    r13, r13
 * 0000000180190972: jnz     short loc_180190984
 * 0000000180190974: mov     r14d, 0C0000017h
 * 000000018019097A: jmp     short loc_1801909B4
 * 000000018019097C: mov     r14d, 0C000000Dh
 * 0000000180190982: jmp     short loc_1801909CB
 * 0000000180190984: mov     r14d, eax
 * 0000000180190987: test    rbx, rbx
 * 000000018019098A: jz      short loc_18019099A
 * 000000018019098C: mov     r8, r12; Size
 * 000000018019098F: mov     rdx, rbx; Src
 * 0000000180190992: mov     rcx, r13; void *
 * 0000000180190995: call    memcpy_0
 * 000000018019099A: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801909A0: mov     [rbp+960h+var_188], eax
 * 00000001801909A6: mov     [rbp+960h+var_184+4], r13
 * 00000001801909AD: mov     dword ptr [rbp+960h+var_184], r12d
 * 00000001801909B4: test    r14d, r14d
 * 00000001801909B7: js      short loc_1801909CB
 * 00000001801909B9: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001801909BD: cmp     eax, [rbp+960h+var_188]
 * 00000001801909C3: jz      short loc_1801909CB
 * 00000001801909C5: mov     r14d, 0C000003Eh
 * 00000001801909CB: bts     r14d, 1Ch
 * 00000001801909D0: mov     r15, [rsp+0A60h+var_A18]
 * 00000001801909D5: test    r15, r15
 * 00000001801909D8: jz      short loc_1801909EE
 * 00000001801909DA: call    cs:__imp_GetProcessHeap
 * 00000001801909E0: mov     r8, r15; lpMem
 * 00000001801909E3: xor     edx, edx; dwFlags
 * 00000001801909E5: mov     rcx, rax; hHeap
 * 00000001801909E8: call    cs:__imp_HeapFree
 * 00000001801909EE: mov     r15, [rbp+960h+var_348]
 * 00000001801909F5: test    r15, r15
 * 00000001801909F8: jz      loc_180190A84
 * 00000001801909FE: mov     rbx, [r15+8]
 * 0000000180190A02: test    rbx, rbx
 * 0000000180190A05: jz      short loc_180190A21
 * 0000000180190A07: call    cs:__imp_GetProcessHeap
 * 0000000180190A0D: mov     r8, rbx; lpMem
 * 0000000180190A10: xor     edx, edx; dwFlags
 * 0000000180190A12: mov     rcx, rax; hHeap
 * 0000000180190A15: call    cs:__imp_HeapFree
 * 0000000180190A1B: xor     eax, eax
 * 0000000180190A1D: mov     [r15+8], rax
 * 0000000180190A21: mov     rbx, [r15+18h]
 * 0000000180190A25: test    rbx, rbx
 * 0000000180190A28: jz      short loc_180190A44
 * 0000000180190A2A: call    cs:__imp_GetProcessHeap
 * 0000000180190A30: mov     r8, rbx; lpMem
 * 0000000180190A33: xor     edx, edx; dwFlags
 * 0000000180190A35: mov     rcx, rax; hHeap
 * 0000000180190A38: call    cs:__imp_HeapFree
 * 0000000180190A3E: xor     eax, eax
 * 0000000180190A40: mov     [r15+18h], rax
 * 0000000180190A44: mov     rbx, [r15+28h]
 * 0000000180190A48: test    rbx, rbx
 * 0000000180190A4B: jz      short loc_180190A67
 * 0000000180190A4D: call    cs:__imp_GetProcessHeap
 * 0000000180190A53: mov     r8, rbx; lpMem
 * 0000000180190A56: xor     edx, edx; dwFlags
 * 0000000180190A58: mov     rcx, rax; hHeap
 * 0000000180190A5B: call    cs:__imp_HeapFree
 * 0000000180190A61: xor     eax, eax
 * 0000000180190A63: mov     [r15+28h], rax
 * 0000000180190A67: call    cs:__imp_GetProcessHeap
 * 0000000180190A6D: mov     r8, r15; lpMem
 * 0000000180190A70: xor     edx, edx; dwFlags
 * 0000000180190A72: mov     rcx, rax; hHeap
 * 0000000180190A75: call    cs:__imp_HeapFree
 * 0000000180190A7B: xor     eax, eax
 * 0000000180190A7D: mov     [rbp+960h+var_348], rax
 * 0000000180190A84: mov     rbx, [rbp+960h+var_9D8]
 * 0000000180190A88: test    rbx, rbx
 * 0000000180190A8B: jz      short loc_180190AA1
 * 0000000180190A8D: call    cs:__imp_GetProcessHeap
 * 0000000180190A93: mov     r8, rbx; lpMem
 * 0000000180190A96: xor     edx, edx; dwFlags
 * 0000000180190A98: mov     rcx, rax; hHeap
 * 0000000180190A9B: call    cs:__imp_HeapFree
 * 0000000180190AA1: mov     rbx, [rbp+960h+var_9A8]
 * 0000000180190AA5: test    rbx, rbx
 * 0000000180190AA8: jz      short loc_180190ABE
 * 0000000180190AAA: call    cs:__imp_GetProcessHeap
 * 0000000180190AB0: mov     r8, rbx; lpMem
 * 0000000180190AB3: xor     edx, edx; dwFlags
 * 0000000180190AB5: mov     rcx, rax; hHeap
 * 0000000180190AB8: call    cs:__imp_HeapFree
 * 0000000180190ABE: mov     r15, [rbp+960h+var_9B0]
 * 0000000180190AC2: test    r15, r15
 * 0000000180190AC5: jz      short loc_180190B44
 * 0000000180190AC7: mov     rbx, [r15+8]
 * 0000000180190ACB: test    rbx, rbx
 * 0000000180190ACE: jz      short loc_180190AEA
 * 0000000180190AD0: call    cs:__imp_GetProcessHeap
 * 0000000180190AD6: mov     r8, rbx; lpMem
 * 0000000180190AD9: xor     edx, edx; dwFlags
 * 0000000180190ADB: mov     rcx, rax; hHeap
 * 0000000180190ADE: call    cs:__imp_HeapFree
 * 0000000180190AE4: xor     eax, eax
 * 0000000180190AE6: mov     [r15+8], rax
 * 0000000180190AEA: mov     rbx, [r15+18h]
 * 0000000180190AEE: test    rbx, rbx
 * 0000000180190AF1: jz      short loc_180190B0D
 * 0000000180190AF3: call    cs:__imp_GetProcessHeap
 * 0000000180190AF9: mov     r8, rbx; lpMem
 * 0000000180190AFC: xor     edx, edx; dwFlags
 * 0000000180190AFE: mov     rcx, rax; hHeap
 * 0000000180190B01: call    cs:__imp_HeapFree
 * 0000000180190B07: xor     eax, eax
 * 0000000180190B09: mov     [r15+18h], rax
 * 0000000180190B0D: mov     rbx, [r15+28h]
 * 0000000180190B11: test    rbx, rbx
 * 0000000180190B14: jz      short loc_180190B30
 * 0000000180190B16: call    cs:__imp_GetProcessHeap
 * 0000000180190B1C: mov     r8, rbx; lpMem
 * 0000000180190B1F: xor     edx, edx; dwFlags
 * 0000000180190B21: mov     rcx, rax; hHeap
 * 0000000180190B24: call    cs:__imp_HeapFree
 * 0000000180190B2A: xor     eax, eax
 * 0000000180190B2C: mov     [r15+28h], rax
 * 0000000180190B30: call    cs:__imp_GetProcessHeap
 * 0000000180190B36: mov     r8, r15; lpMem
 * 0000000180190B39: xor     edx, edx; dwFlags
 * 0000000180190B3B: mov     rcx, rax; hHeap
 * 0000000180190B3E: call    cs:__imp_HeapFree
 * 0000000180190B44: mov     rbx, [rbp+960h+var_998]
 * 0000000180190B48: test    rbx, rbx
 * 0000000180190B4B: jz      short loc_180190B61
 * 0000000180190B4D: call    cs:__imp_GetProcessHeap
 * 0000000180190B53: mov     r8, rbx; lpMem
 * 0000000180190B56: xor     edx, edx; dwFlags
 * 0000000180190B58: mov     rcx, rax; hHeap
 * 0000000180190B5B: call    cs:__imp_HeapFree
 * 0000000180190B61: test    r14d, r14d
 * 0000000180190B64: js      loc_180190C92
 * 0000000180190B6A: mov     r10d, [rbp+960h+var_188]
 * 0000000180190B71: cmp     r10d, 1
 * 0000000180190B75: jb      loc_180190C92
 * 0000000180190B7B: mov     rbx, [rbp+960h+var_184+4]
 * 0000000180190B82: test    rbx, rbx
 * 0000000180190B85: jz      loc_180190C92
 * 0000000180190B8B: test    r10d, r10d
 * 0000000180190B8E: jz      loc_180190C92
 * 0000000180190B94: mov     r9d, [rbx]
 * 0000000180190B97: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190B9E: mov     rdx, rsi
 * 0000000180190BA1: mov     [rbp+960h+dwBytes], rbx
 * 0000000180190BA8: mov     rcx, rbx
 * 0000000180190BAB: call    RtlULongLongAdd
 * 0000000180190BB0: xor     ecx, ecx
 * 0000000180190BB2: test    eax, eax
 * 0000000180190BB4: js      loc_180190C92
 * 0000000180190BBA: mov     rax, [rbp+960h+dwBytes]
 * 0000000180190BC1: test    r9d, r9d
 * 0000000180190BC4: mov     [rbp+960h+var_8D8], r9d
 * 0000000180190BCB: cmovz   rax, rcx
 * 0000000180190BCF: mov     [rbp+960h+var_228], rax
 * 0000000180190BD6: cmp     r9d, esi
 * 0000000180190BD9: jnz     loc_180190C92
 * 0000000180190BDF: mov     eax, [rax]
 * 0000000180190BE1: mov     [rbp+960h+var_714], eax
 * 0000000180190BE7: test    eax, eax
 * 0000000180190BE9: js      loc_180190C92
 * 0000000180190BEF: cmp     r10d, 1
 * 0000000180190BF3: jbe     loc_180190C92
 * 0000000180190BF9: xor     eax, eax
 * 0000000180190BFB: mov     [rbp+960h+dwBytes], rbx
 * 0000000180190C02: mov     r9d, eax
 * 0000000180190C05: xor     r10d, r10d
 * 0000000180190C08: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190C0F: mov     rdx, rsi
 * 0000000180190C12: mov     rcx, rbx
 * 0000000180190C15: call    RtlULongLongAdd
 * 0000000180190C1A: test    eax, eax
 * 0000000180190C1C: js      short loc_180190C92
 * 0000000180190C1E: mov     edx, [rbx]
 * 0000000180190C20: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190C27: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180190C2E: call    RtlULongLongAdd
 * 0000000180190C33: test    eax, eax
 * 0000000180190C35: js      short loc_180190C92
 * 0000000180190C37: inc     r9d
 * 0000000180190C3A: cmp     r9d, 1
 * 0000000180190C3E: jnb     short loc_180190C49
 * 0000000180190C40: mov     rbx, [rbp+960h+dwBytes]
 * 0000000180190C47: jmp     short loc_180190C08
 * 0000000180190C49: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180190C50: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190C57: mov     rdx, rsi
 * 0000000180190C5A: mov     r9d, [rcx]
 * 0000000180190C5D: call    RtlULongLongAdd
 * 0000000180190C62: test    eax, eax
 * 0000000180190C64: js      short loc_180190C92
 * 0000000180190C66: mov     rax, [rbp+960h+dwBytes]
 * 0000000180190C6D: test    r9d, r9d
 * 0000000180190C70: mov     [rbp+960h+var_6FC], r9d
 * 0000000180190C77: cmovz   rax, r10
 * 0000000180190C7B: mov     [rbp+960h+var_4D8], rax
 * 0000000180190C82: cmp     r9d, 8
 * 0000000180190C86: jnz     short loc_180190C92
 * 0000000180190C88: mov     rax, [rax]
 * 0000000180190C8B: mov     [rbp+960h+var_308], rax
 * 0000000180190C92: mov     r15, [rbp+960h+var_9C8]
 * 0000000180190C96: xor     eax, eax
 * 0000000180190C98: mov     r14, [rbp+960h+var_9E0]
 * 0000000180190C9C: lea     r13, unk_180713620
 * 0000000180190CA3: mov     rbx, [rbp+960h+var_154+4]
 * 0000000180190CAA: mov     dword ptr [rbp+960h+var_154], eax
 * 0000000180190CB0: mov     [rbp+960h+var_158], eax
 * 0000000180190CB6: test    rbx, rbx
 * 0000000180190CB9: jz      short loc_180190CD8
 * 0000000180190CBB: call    cs:__imp_GetProcessHeap
 * 0000000180190CC1: mov     r8, rbx; lpMem
 * 0000000180190CC4: xor     edx, edx; dwFlags
 * 0000000180190CC6: mov     rcx, rax; hHeap
 * 0000000180190CC9: call    cs:__imp_HeapFree
 * 0000000180190CCF: xor     eax, eax
 * 0000000180190CD1: mov     [rbp+960h+var_154+4], rax
 * 0000000180190CD8: mov     rbx, [rbp+960h+var_184+4]
 * 0000000180190CDF: mov     dword ptr [rbp+960h+var_184], eax
 * 0000000180190CE5: mov     [rbp+960h+var_188], eax
 * 0000000180190CEB: test    rbx, rbx
 * 0000000180190CEE: jz      short loc_180190D0D
 * 0000000180190CF0: call    cs:__imp_GetProcessHeap
 * 0000000180190CF6: mov     r8, rbx; lpMem
 * 0000000180190CF9: xor     edx, edx; dwFlags
 * 0000000180190CFB: mov     rcx, rax; hHeap
 * 0000000180190CFE: call    cs:__imp_HeapFree
 * 0000000180190D04: xor     eax, eax
 * 0000000180190D06: mov     [rbp+960h+var_184+4], rax
 * 0000000180190D0D: test    r15, r15
 * 0000000180190D10: jz      short loc_180190D26
 * 0000000180190D12: call    cs:__imp_GetProcessHeap
 * 0000000180190D18: mov     r8, r15; lpMem
 * 0000000180190D1B: xor     edx, edx; dwFlags
 * 0000000180190D1D: mov     rcx, rax; hHeap
 * 0000000180190D20: call    cs:__imp_HeapFree
 * 0000000180190D26: test    r14, r14
 * 0000000180190D29: jz      loc_180057762
 * 0000000180190D2F: call    cs:__imp_GetProcessHeap
 * 0000000180190D35: mov     r8, r14; lpMem
 * 0000000180190D38: xor     edx, edx; dwFlags
 * 0000000180190D3A: mov     rcx, rax; hHeap
 * 0000000180190D3D: call    cs:__imp_HeapFree
 * 0000000180190D43: nop
 * 0000000180190D44: jmp     loc_180057762
 * 0000000180190D49: mov     r12d, 8007007Ah
 * 0000000180190D4F: mov     ebx, [rbp+960h+arg_0]
 * 0000000180190D55: jmp     loc_18005778C
 * 0000000180190D5A: cmp     edi, 0D0000034h
 * 0000000180190D60: jnz     short loc_180190D6C
 * 0000000180190D62: mov     edi, r14d
 * 0000000180190D65: mov     ebx, edi
 * 0000000180190D67: jmp     loc_1800577C5
 * 0000000180190D6C: cmp     edi, 0D00000E5h
 * 0000000180190D72: jz      short loc_180190D8B
 * 0000000180190D74: cmp     edi, 0C004D501h
 * 0000000180190D7A: jz      short loc_180190D8B
 * 0000000180190D7C: cmp     edi, 0D000003Eh
 * 0000000180190D82: jnz     short loc_180190D8E
 * 0000000180190D84: mov     edi, 0C004F028h
 * 0000000180190D89: jmp     short loc_180190D65
 * 0000000180190D8B: mov     edi, r15d
 * 0000000180190D8E: test    edi, edi
 * 0000000180190D90: jns     loc_1800577A8
 * 0000000180190D96: cmp     edi, r12d
 * 0000000180190D99: jnz     short loc_180190D65
 * 0000000180190D9B: mov     ebx, 0C004F01Eh
 * 0000000180190DA0: jmp     loc_1800577C5
 * 0000000180190DA5: cmp     ebx, 0C004D500h
 * 0000000180190DAB: jle     loc_1800577F2
 * 0000000180190DB1: xor     eax, eax
 * 0000000180190DB3: mov     edx, 2
 * 0000000180190DB8: mov     ebx, eax
 * 0000000180190DBA: test    ebx, ebx
 * 0000000180190DBC: js      loc_18005C9EB
 * 0000000180190DC2: xor     eax, eax
 * 0000000180190DC4: jmp     loc_180057813
 * 0000000180190DC9: cmp     ebx, r14d
 * 0000000180190DCC: jz      loc_18005C9F1
 * 0000000180190DD2: mov     ecx, ebx
 * 0000000180190DD4: call    ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z; CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(long)
 * 0000000180190DD9: xor     eax, eax
 * 0000000180190DDB: jmp     short loc_180190DBA
 * 0000000180190DDD: sub     eax, edx
 * 0000000180190DDF: jz      loc_18005CA05
 * 0000000180190DE5: jmp     short loc_180190DC2
 * 0000000180190DE7: mov     edi, 0C0000017h
 * 0000000180190DEC: jmp     loc_180059FFB
 * 0000000180190DF1: mov     edi, 0C0000017h
 * 0000000180190DF6: jmp     short loc_180190DFC
 * 0000000180190DF8: mov     r12, [rbp+960h+var_9C8]
 * 0000000180190DFC: mov     r14, [rbp+960h+var_9E0]
 * 0000000180190E00: jmp     loc_180059FFB
 * 0000000180190E05: mov     edi, 0C000003Eh
 * 0000000180190E0A: xor     eax, eax
 * 0000000180190E0C: mov     r12, r15
 * 0000000180190E0F: mov     r14, r13
 * 0000000180190E12: jmp     loc_180059FFB
 * 0000000180190E17: mov     edi, 0C0000017h
 * 0000000180190E1C: jmp     short loc_180190E0C
 * 0000000180190E1E: mov     edi, 0C0000023h
 * 0000000180190E23: jmp     short loc_180190E0A
 * 0000000180190E25: mov     edi, 0C000000Dh
 * 0000000180190E2A: jmp     loc_180057C16
 * 0000000180190E2F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190E36: mov     edx, r14d
 * 0000000180190E39: mov     ecx, esi
 * 0000000180190E3B: call    RtlUIntAdd
 * 0000000180190E40: mov     edx, [rbp+960h+var_89C]
 * 0000000180190E46: mov     edi, eax
 * 0000000180190E48: xor     eax, eax
 * 0000000180190E4A: test    edi, edi
 * 0000000180190E4C: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180190E53: mov     [rbp+960h+var_89C], edx
 * 0000000180190E59: js      short loc_180190E0A
 * 0000000180190E5B: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180190E61: lea     r8, [rbp+960h+var_134]
 * 0000000180190E68: call    RtlUIntAdd
 * 0000000180190E6D: mov     edi, eax
 * 0000000180190E6F: xor     eax, eax
 * 0000000180190E71: test    edi, edi
 * 0000000180190E73: js      short loc_180190E0A
 * 0000000180190E75: inc     [rbp+960h+var_138]
 * 0000000180190E7B: jmp     loc_180057D09
 * 0000000180190E80: mov     edi, 0C000000Dh
 * 0000000180190E85: jmp     loc_180057D01
 * 0000000180190E8A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190E91: mov     edx, r12d
 * 0000000180190E94: mov     ecx, esi
 * 0000000180190E96: call    RtlUIntAdd
 * 0000000180190E9B: mov     edx, [rbp+960h+var_668]
 * 0000000180190EA1: test    eax, eax
 * 0000000180190EA3: mov     edi, eax
 * 0000000180190EA5: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180190EAC: mov     [rbp+960h+var_668], edx
 * 0000000180190EB2: js      loc_180190E0A
 * 0000000180190EB8: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180190EBE: lea     r8, [rbp+960h+var_134]
 * 0000000180190EC5: call    RtlUIntAdd
 * 0000000180190ECA: mov     edi, eax
 * 0000000180190ECC: test    eax, eax
 * 0000000180190ECE: js      loc_180190E0A
 * 0000000180190ED4: inc     [rbp+960h+var_138]
 * 0000000180190EDA: jmp     loc_180057DEA
 * 0000000180190EDF: mov     edi, 0C000000Dh
 * 0000000180190EE4: jmp     loc_180057DE2
 * 0000000180190EE9: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190EF0: mov     edx, 8
 * 0000000180190EF5: mov     ecx, esi
 * 0000000180190EF7: call    RtlUIntAdd
 * 0000000180190EFC: mov     edx, [rbp+960h+var_890]
 * 0000000180190F02: test    eax, eax
 * 0000000180190F04: mov     edi, eax
 * 0000000180190F06: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180190F0D: mov     [rbp+960h+var_890], edx
 * 0000000180190F13: js      loc_180190E0A
 * 0000000180190F19: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180190F1F: lea     r8, [rbp+960h+var_134]
 * 0000000180190F26: call    RtlUIntAdd
 * 0000000180190F2B: mov     edi, eax
 * 0000000180190F2D: test    eax, eax
 * 0000000180190F2F: js      loc_180190E0A
 * 0000000180190F35: inc     [rbp+960h+var_138]
 * 0000000180190F3B: jmp     loc_180057EE4
 * 0000000180190F40: mov     edi, 0C000000Dh
 * 0000000180190F45: jmp     loc_180057EDC
 * 0000000180190F4A: test    r11d, r11d
 * 0000000180190F4D: jz      loc_180057F42
 * 0000000180190F53: mov     edi, 0C000000Dh
 * 0000000180190F58: jmp     loc_180058016
 * 0000000180190F5D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190F64: mov     edx, r11d
 * 0000000180190F67: mov     ecx, esi
 * 0000000180190F69: call    RtlUIntAdd
 * 0000000180190F6E: mov     edx, [rbp+960h+var_76C]
 * 0000000180190F74: test    eax, eax
 * 0000000180190F76: mov     edi, eax
 * 0000000180190F78: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180190F7F: mov     [rbp+960h+var_76C], edx
 * 0000000180190F85: js      loc_180190E0A
 * 0000000180190F8B: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180190F91: lea     r8, [rbp+960h+var_134]
 * 0000000180190F98: call    RtlUIntAdd
 * 0000000180190F9D: mov     edi, eax
 * 0000000180190F9F: xor     eax, eax
 * 0000000180190FA1: test    edi, edi
 * 0000000180190FA3: js      loc_180190E0A
 * 0000000180190FA9: inc     [rbp+960h+var_138]
 * 0000000180190FAF: mov     edi, eax
 * 0000000180190FB1: jmp     loc_180058016
 * 0000000180190FB6: mov     edi, 0C0000023h
 * 0000000180190FBB: jmp     loc_180058016
 * 0000000180190FC0: lea     r8, [rbp+960h+dwBytes]
 * 0000000180190FC7: mov     edx, esi
 * 0000000180190FC9: mov     ecx, esi
 * 0000000180190FCB: call    RtlUIntAdd
 * 0000000180190FD0: mov     edx, [rbp+960h+var_6EC]
 * 0000000180190FD6: mov     edi, eax
 * 0000000180190FD8: xor     eax, eax
 * 0000000180190FDA: test    edi, edi
 * 0000000180190FDC: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180190FE3: mov     [rbp+960h+var_6EC], edx
 * 0000000180190FE9: js      loc_180190E0A
 * 0000000180190FEF: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180190FF5: lea     r8, [rbp+960h+var_134]
 * 0000000180190FFC: call    RtlUIntAdd
 * 0000000180191001: mov     edi, eax
 * 0000000180191003: xor     eax, eax
 * 0000000180191005: test    edi, edi
 * 0000000180191007: js      loc_180190E0A
 * 000000018019100D: inc     [rbp+960h+var_138]
 * 0000000180191013: jmp     loc_180058116
 * 0000000180191018: mov     edi, 0C000000Dh
 * 000000018019101D: jmp     loc_18005810C
 * 0000000180191022: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191029: mov     edx, esi
 * 000000018019102B: mov     ecx, esi
 * 000000018019102D: call    RtlUIntAdd
 * 0000000180191032: mov     edx, dword ptr [rbp+960h+var_768+4]
 * 0000000180191038: test    eax, eax
 * 000000018019103A: mov     edi, eax
 * 000000018019103C: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180191043: mov     dword ptr [rbp+960h+var_768+4], edx
 * 0000000180191049: js      loc_180190E0A
 * 000000018019104F: mov     ecx, dword ptr [rbp+960h+var_134]
 * 0000000180191055: lea     r8, [rbp+960h+var_134]
 * 000000018019105C: call    RtlUIntAdd
 * 0000000180191061: mov     edi, eax
 * 0000000180191063: test    eax, eax
 * 0000000180191065: js      loc_180190E0A
 * 000000018019106B: inc     [rbp+960h+var_138]
 * 0000000180191071: jmp     loc_180058200
 * 0000000180191076: mov     edi, 0C000000Dh
 * 000000018019107B: jmp     loc_1800581F8
 * 0000000180191080: mov     eax, [rbp+960h+arg_0]
 * 0000000180191086: jmp     loc_180058385
 * 000000018019108B: mov     edi, 0C0000095h
 * 0000000180191090: jmp     loc_1800584DC
 * 0000000180191095: mov     edi, 0C0000017h
 * 000000018019109A: mov     rbx, rax
 * 000000018019109D: jmp     loc_1800584DE
 * 00000001801910A2: call    cs:__imp_GetProcessHeap
 * 00000001801910A8: mov     r8, rbx; lpMem
 * 00000001801910AB: xor     edx, edx; dwFlags
 * 00000001801910AD: mov     rcx, rax; hHeap
 * 00000001801910B0: call    cs:__imp_HeapFree
 * 00000001801910B6: nop
 * 00000001801910B7: jmp     loc_1800584D7
 * 00000001801910BC: mov     edi, 0C000000Dh
 * 00000001801910C1: jmp     loc_180058AC7
 * 00000001801910C6: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 00000001801910CB: mov     edi, r11d
 * 00000001801910CE: mov     [rsp+0A60h+var_A28], r12d
 * 00000001801910D3: test    r8d, r8d
 * 00000001801910D6: jle     short loc_180191112
 * 00000001801910D8: mov     r11d, 38h ; '8'
 * 00000001801910DE: movzx   edx, byte ptr [r9]
 * 00000001801910E2: cmp     ebx, esi
 * 00000001801910E4: jge     short loc_1801910F1
 * 00000001801910E6: lea     ecx, [r11-20h]
 * 00000001801910EA: shl     edx, cl
 * 00000001801910EC: or      r12d, edx
 * 00000001801910EF: jmp     short loc_1801910F8
 * 00000001801910F1: mov     ecx, r11d
 * 00000001801910F4: shl     edx, cl
 * 00000001801910F6: or      edi, edx
 * 00000001801910F8: inc     r9
 * 00000001801910FB: inc     ebx
 * 00000001801910FD: sub     r11d, 8
 * 0000000180191101: cmp     ebx, r8d
 * 0000000180191104: jl      short loc_1801910DE
 * 0000000180191106: mov     [rsp+0A60h+var_A28], r12d
 * 000000018019110B: xor     r11d, r11d
 * 000000018019110E: mov     dword ptr [rsp+0A60h+pcchLength], edi
 * 0000000180191112: xor     edi, 90DDC3B0h
 * 0000000180191118: mov     ebx, r12d
 * 000000018019111B: xor     ebx, 0E0E72D5Ch
 * 0000000180191121: mov     [rbp+960h+var_6E4], edi
 * 0000000180191127: mov     [rbp+960h+var_85C], ebx
 * 000000018019112D: mov     ecx, r11d
 * 0000000180191130: test    r8d, r8d
 * 0000000180191133: jle     short loc_18019115D
 * 0000000180191135: cmp     ecx, esi
 * 0000000180191137: jge     short loc_180191141
 * 0000000180191139: rol     ebx, 8
 * 000000018019113C: mov     [r10], bl
 * 000000018019113F: jmp     short loc_180191147
 * 0000000180191141: rol     edi, 8
 * 0000000180191144: mov     [r10], dil
 * 0000000180191147: inc     r10
 * 000000018019114A: inc     ecx
 * 000000018019114C: cmp     ecx, r8d
 * 000000018019114F: jl      short loc_180191135
 * 0000000180191151: mov     ebx, [rbp+960h+var_85C]
 * 0000000180191157: mov     edi, [rbp+960h+var_6E4]
 * 000000018019115D: lea     edx, [r8-4]
 * 0000000180191161: test    edx, edx
 * 0000000180191163: jle     short loc_18019117B
 * 0000000180191165: mov     ecx, esi
 * 0000000180191167: sub     ecx, edx
 * 0000000180191169: shl     ecx, 3
 * 000000018019116C: shr     edi, cl
 * 000000018019116E: shl     edi, cl
 * 0000000180191170: mov     [rbp+960h+var_6E4], edi
 * 0000000180191176: jmp     loc_180058594
 * 000000018019117B: mov     [rbp+960h+var_6E4], r11d
 * 0000000180191182: mov     edi, r11d
 * 0000000180191185: test    edx, edx
 * 0000000180191187: jns     loc_180058594
 * 000000018019118D: neg     edx
 * 000000018019118F: shl     edx, 3
 * 0000000180191192: mov     ecx, edx
 * 0000000180191194: shr     ebx, cl
 * 0000000180191196: shl     ebx, cl
 * 0000000180191198: mov     [rbp+960h+var_85C], ebx
 * 000000018019119E: jmp     loc_180058594
 * 00000001801911A3: mov     edi, 0C0000017h
 * 00000001801911A8: jmp     loc_180058A7E
 * 00000001801911AD: mov     edi, 0C0000017h
 * 00000001801911B2: jmp     loc_180058A73
 * 00000001801911B7: mov     r15, [rbx+8]
 * 00000001801911BB: test    r15, r15
 * 00000001801911BE: jz      short loc_1801911DA
 * 00000001801911C0: call    cs:__imp_GetProcessHeap
 * 00000001801911C6: mov     r8, r15; lpMem
 * 00000001801911C9: xor     edx, edx; dwFlags
 * 00000001801911CB: mov     rcx, rax; hHeap
 * 00000001801911CE: call    cs:__imp_HeapFree
 * 00000001801911D4: xor     eax, eax
 * 00000001801911D6: mov     [rbx+8], rax
 * 00000001801911DA: mov     r15, [rbx+18h]
 * 00000001801911DE: test    r15, r15
 * 00000001801911E1: jz      short loc_1801911FD
 * 00000001801911E3: call    cs:__imp_GetProcessHeap
 * 00000001801911E9: mov     r8, r15; lpMem
 * 00000001801911EC: xor     edx, edx; dwFlags
 * 00000001801911EE: mov     rcx, rax; hHeap
 * 00000001801911F1: call    cs:__imp_HeapFree
 * 00000001801911F7: xor     eax, eax
 * 00000001801911F9: mov     [rbx+18h], rax
 * 00000001801911FD: mov     r15, [rbx+28h]
 * 0000000180191201: test    r15, r15
 * 0000000180191204: jz      short loc_180191220
 * 0000000180191206: call    cs:__imp_GetProcessHeap
 * 000000018019120C: mov     r8, r15; lpMem
 * 000000018019120F: xor     edx, edx; dwFlags
 * 0000000180191211: mov     rcx, rax; hHeap
 * 0000000180191214: call    cs:__imp_HeapFree
 * 000000018019121A: xor     eax, eax
 * 000000018019121C: mov     [rbx+28h], rax
 * 0000000180191220: call    cs:__imp_GetProcessHeap
 * 0000000180191226: mov     r8, rbx; lpMem
 * 0000000180191229: xor     edx, edx; dwFlags
 * 000000018019122B: mov     rcx, rax; hHeap
 * 000000018019122E: call    cs:__imp_HeapFree
 * 0000000180191234: nop
 * 0000000180191235: jmp     loc_180058A7C
 * 000000018019123A: mov     edi, 0C0000001h
 * 000000018019123F: jmp     loc_180058A91
 * 0000000180191244: mov     rbx, [r14+8]
 * 0000000180191248: test    rbx, rbx
 * 000000018019124B: jz      short loc_180191267
 * 000000018019124D: call    cs:__imp_GetProcessHeap
 * 0000000180191253: mov     r8, rbx; lpMem
 * 0000000180191256: xor     edx, edx; dwFlags
 * 0000000180191258: mov     rcx, rax; hHeap
 * 000000018019125B: call    cs:__imp_HeapFree
 * 0000000180191261: xor     eax, eax
 * 0000000180191263: mov     [r14+8], rax
 * 0000000180191267: mov     rbx, [r14+18h]
 * 000000018019126B: test    rbx, rbx
 * 000000018019126E: jz      short loc_18019128A
 * 0000000180191270: call    cs:__imp_GetProcessHeap
 * 0000000180191276: mov     r8, rbx; lpMem
 * 0000000180191279: xor     edx, edx; dwFlags
 * 000000018019127B: mov     rcx, rax; hHeap
 * 000000018019127E: call    cs:__imp_HeapFree
 * 0000000180191284: xor     eax, eax
 * 0000000180191286: mov     [r14+18h], rax
 * 000000018019128A: mov     rbx, [r14+28h]
 * 000000018019128E: test    rbx, rbx
 * 0000000180191291: jz      short loc_1801912AD
 * 0000000180191293: call    cs:__imp_GetProcessHeap
 * 0000000180191299: mov     r8, rbx; lpMem
 * 000000018019129C: xor     edx, edx; dwFlags
 * 000000018019129E: mov     rcx, rax; hHeap
 * 00000001801912A1: call    cs:__imp_HeapFree
 * 00000001801912A7: xor     eax, eax
 * 00000001801912A9: mov     [r14+28h], rax
 * 00000001801912AD: call    cs:__imp_GetProcessHeap
 * 00000001801912B3: mov     r8, r14; lpMem
 * 00000001801912B6: xor     edx, edx; dwFlags
 * 00000001801912B8: mov     rcx, rax; hHeap
 * 00000001801912BB: call    cs:__imp_HeapFree
 * 00000001801912C1: nop
 * 00000001801912C2: jmp     loc_180058AC3
 * 00000001801912C7: mov     eax, [rbp+960h+var_854]
 * 00000001801912CD: jmp     loc_180058B6E
 * 00000001801912D2: mov     edi, 0C0000017h
 * 00000001801912D7: jmp     loc_180058CA1
 * 00000001801912DC: call    cs:__imp_GetProcessHeap
 * 00000001801912E2: mov     r8, rbx; lpMem
 * 00000001801912E5: xor     edx, edx; dwFlags
 * 00000001801912E7: mov     rcx, rax; hHeap
 * 00000001801912EA: call    cs:__imp_HeapFree
 * 00000001801912F0: nop
 * 00000001801912F1: jmp     loc_180058C9F
 * 00000001801912F6: mov     r9d, [rbp+960h+var_844]
 * 00000001801912FD: mov     edi, 0C0000095h
 * 0000000180191302: xor     eax, eax
 * 0000000180191304: jmp     loc_180058D46
 * 0000000180191309: mov     edi, 0C000000Dh
 * 000000018019130E: jmp     loc_180058F7E
 * 0000000180191313: mov     edi, 0C000000Dh
 * 0000000180191318: jmp     loc_180058F7C
 * 000000018019131D: mov     eax, [rbp+960h+var_83C]
 * 0000000180191323: jmp     loc_180058F67
 * 0000000180191328: mov     edi, 8000FFFFh
 * 000000018019132D: jmp     loc_1800599A7
 * 0000000180191332: mov     edi, 0C0000017h
 * 0000000180191337: mov     r15, rdx
 * 000000018019133A: jmp     loc_180058FB7
 * 000000018019133F: mov     edi, 80070057h
 * 0000000180191344: jmp     loc_1800599A9
 * 0000000180191349: call    cs:__imp_GetLastError
 * 000000018019134F: mov     edi, eax
 * 0000000180191351: xor     eax, eax
 * 0000000180191353: test    edi, edi
 * 0000000180191355: jle     short loc_180191362
 * 0000000180191357: movzx   edi, di
 * 000000018019135A: or      edi, 80070000h
 * 0000000180191360: test    edi, edi
 * 0000000180191362: mov     edx, dword ptr [rbp+960h+var_6A8]
 * 0000000180191368: js      short loc_180191374
 * 000000018019136A: mov     edi, 80004005h
 * 000000018019136F: jmp     loc_180059079
 * 0000000180191374: xor     eax, eax
 * 0000000180191376: jmp     loc_180059079
 * 000000018019137B: mov     r15d, 8007007Ah
 * 0000000180191381: xor     eax, eax
 * 0000000180191383: mov     edi, r15d
 * 0000000180191386: jmp     loc_1800599AF
 * 000000018019138B: mov     edi, 0C000003Eh
 * 0000000180191390: jmp     loc_1800592BA
 * 0000000180191395: mov     edi, 0C000003Eh
 * 000000018019139A: jmp     loc_1800592B8
 * 000000018019139F: mov     edi, 0C0000017h
 * 00000001801913A4: jmp     loc_1800592A4
 * 00000001801913A9: mov     edi, 0C0000017h
 * 00000001801913AE: jmp     loc_180059299
 * 00000001801913B3: xor     eax, eax
 * 00000001801913B5: mov     [rbx], eax
 * 00000001801913B7: mov     [rbx+8], rax
 * 00000001801913BB: jmp     loc_1800591FF
 * 00000001801913C0: mov     [rbx+10h], eax
 * 00000001801913C3: mov     [rbx+18h], rax
 * 00000001801913C7: jmp     loc_180059249
 * 00000001801913CC: mov     [rbx+20h], eax
 * 00000001801913CF: mov     [rbx+28h], rax
 * 00000001801913D3: jmp     loc_180059293
 * 00000001801913D8: mov     r15, [rbx+8]
 * 00000001801913DC: test    r15, r15
 * 00000001801913DF: jz      short loc_1801913FB
 * 00000001801913E1: call    cs:__imp_GetProcessHeap
 * 00000001801913E7: mov     r8, r15; lpMem
 * 00000001801913EA: xor     edx, edx; dwFlags
 * 00000001801913EC: mov     rcx, rax; hHeap
 * 00000001801913EF: call    cs:__imp_HeapFree
 * 00000001801913F5: xor     eax, eax
 * 00000001801913F7: mov     [rbx+8], rax
 * 00000001801913FB: mov     r15, [rbx+18h]
 * 00000001801913FF: test    r15, r15
 * 0000000180191402: jz      short loc_18019141E
 * 0000000180191404: call    cs:__imp_GetProcessHeap
 * 000000018019140A: mov     r8, r15; lpMem
 * 000000018019140D: xor     edx, edx; dwFlags
 * 000000018019140F: mov     rcx, rax; hHeap
 * 0000000180191412: call    cs:__imp_HeapFree
 * 0000000180191418: xor     eax, eax
 * 000000018019141A: mov     [rbx+18h], rax
 * 000000018019141E: mov     r15, [rbx+28h]
 * 0000000180191422: test    r15, r15
 * 0000000180191425: jz      short loc_180191441
 * 0000000180191427: call    cs:__imp_GetProcessHeap
 * 000000018019142D: mov     r8, r15; lpMem
 * 0000000180191430: xor     edx, edx; dwFlags
 * 0000000180191432: mov     rcx, rax; hHeap
 * 0000000180191435: call    cs:__imp_HeapFree
 * 000000018019143B: xor     eax, eax
 * 000000018019143D: mov     [rbx+28h], rax
 * 0000000180191441: call    cs:__imp_GetProcessHeap
 * 0000000180191447: mov     r8, rbx; lpMem
 * 000000018019144A: xor     edx, edx; dwFlags
 * 000000018019144C: mov     rcx, rax; hHeap
 * 000000018019144F: call    cs:__imp_HeapFree
 * 0000000180191455: nop
 * 0000000180191456: jmp     loc_1800592A2
 * 000000018019145B: mov     rbx, [r14+8]
 * 000000018019145F: test    rbx, rbx
 * 0000000180191462: jz      short loc_18019147E
 * 0000000180191464: call    cs:__imp_GetProcessHeap
 * 000000018019146A: mov     r8, rbx; lpMem
 * 000000018019146D: xor     edx, edx; dwFlags
 * 000000018019146F: mov     rcx, rax; hHeap
 * 0000000180191472: call    cs:__imp_HeapFree
 * 0000000180191478: xor     eax, eax
 * 000000018019147A: mov     [r14+8], rax
 * 000000018019147E: mov     rbx, [r14+18h]
 * 0000000180191482: test    rbx, rbx
 * 0000000180191485: jz      short loc_1801914A1
 * 0000000180191487: call    cs:__imp_GetProcessHeap
 * 000000018019148D: mov     r8, rbx; lpMem
 * 0000000180191490: xor     edx, edx; dwFlags
 * 0000000180191492: mov     rcx, rax; hHeap
 * 0000000180191495: call    cs:__imp_HeapFree
 * 000000018019149B: xor     eax, eax
 * 000000018019149D: mov     [r14+18h], rax
 * 00000001801914A1: mov     rbx, [r14+28h]
 * 00000001801914A5: test    rbx, rbx
 * 00000001801914A8: jz      short loc_1801914C4
 * 00000001801914AA: call    cs:__imp_GetProcessHeap
 * 00000001801914B0: mov     r8, rbx; lpMem
 * 00000001801914B3: xor     edx, edx; dwFlags
 * 00000001801914B5: mov     rcx, rax; hHeap
 * 00000001801914B8: call    cs:__imp_HeapFree
 * 00000001801914BE: xor     eax, eax
 * 00000001801914C0: mov     [r14+28h], rax
 * 00000001801914C4: call    cs:__imp_GetProcessHeap
 * 00000001801914CA: mov     r8, r14; lpMem
 * 00000001801914CD: xor     edx, edx; dwFlags
 * 00000001801914CF: mov     rcx, rax; hHeap
 * 00000001801914D2: call    cs:__imp_HeapFree
 * 00000001801914D8: nop
 * 00000001801914D9: jmp     loc_1800592B8
 * 00000001801914DE: mov     edi, 0C0000095h
 * 00000001801914E3: jmp     loc_1800592B8
 * 00000001801914E8: mov     edi, 0C0000095h
 * 00000001801914ED: jmp     loc_1800592BA
 * 00000001801914F2: mov     edi, 0C000000Dh
 * 00000001801914F7: xor     eax, eax
 * 00000001801914F9: jmp     loc_18005975F
 * 00000001801914FE: or      [rbp+960h+var_834], 0FFFFFFFFh
 * 0000000180191505: mov     r13d, r11d
 * 0000000180191508: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 000000018019150D: mov     [rsp+0A60h+var_A28], r14d
 * 0000000180191512: test    r8d, r8d
 * 0000000180191515: jle     short loc_180191553
 * 0000000180191517: mov     r11d, 38h ; '8'
 * 000000018019151D: movzx   edx, byte ptr [r9]
 * 0000000180191521: cmp     ebx, esi
 * 0000000180191523: jge     short loc_180191530
 * 0000000180191525: lea     ecx, [r11-20h]
 * 0000000180191529: shl     edx, cl
 * 000000018019152B: or      r14d, edx
 * 000000018019152E: jmp     short loc_180191538
 * 0000000180191530: mov     ecx, r11d
 * 0000000180191533: shl     edx, cl
 * 0000000180191535: or      r13d, edx
 * 0000000180191538: inc     r9
 * 000000018019153B: inc     ebx
 * 000000018019153D: sub     r11d, 8
 * 0000000180191541: cmp     ebx, r8d
 * 0000000180191544: jl      short loc_18019151D
 * 0000000180191546: mov     [rsp+0A60h+var_A28], r14d
 * 000000018019154B: xor     r11d, r11d
 * 000000018019154E: mov     dword ptr [rsp+0A60h+pcchLength], r13d
 * 0000000180191553: xor     r14d, 9612A092h
 * 000000018019155A: mov     ebx, r13d
 * 000000018019155D: xor     ebx, 0EDC2E29Bh
 * 0000000180191563: mov     [rbp+960h+var_6DC], r14d
 * 000000018019156A: mov     [rbp+960h+var_834], ebx
 * 0000000180191570: mov     ecx, r11d
 * 0000000180191573: test    r8d, r8d
 * 0000000180191576: jle     short loc_1801915A2
 * 0000000180191578: cmp     ecx, esi
 * 000000018019157A: jge     short loc_180191585
 * 000000018019157C: rol     r14d, 8
 * 0000000180191580: mov     [r10], r14b
 * 0000000180191583: jmp     short loc_18019158B
 * 0000000180191585: rol     ebx, 8
 * 0000000180191588: mov     [r10], bl
 * 000000018019158B: inc     r10
 * 000000018019158E: inc     ecx
 * 0000000180191590: cmp     ecx, r8d
 * 0000000180191593: jl      short loc_180191578
 * 0000000180191595: mov     r14d, [rbp+960h+var_6DC]
 * 000000018019159C: mov     ebx, [rbp+960h+var_834]
 * 00000001801915A2: lea     edx, [r8-4]
 * 00000001801915A6: test    edx, edx
 * 00000001801915A8: jle     short loc_1801915BA
 * 00000001801915AA: mov     ecx, esi
 * 00000001801915AC: sub     ecx, edx
 * 00000001801915AE: shl     ecx, 3
 * 00000001801915B1: shr     ebx, cl
 * 00000001801915B3: shl     ebx, cl
 * 00000001801915B5: jmp     loc_180059365
 * 00000001801915BA: mov     ebx, r11d
 * 00000001801915BD: mov     [rbp+960h+var_834], ebx
 * 00000001801915C3: test    edx, edx
 * 00000001801915C5: jns     loc_18005936B
 * 00000001801915CB: neg     edx
 * 00000001801915CD: shl     edx, 3
 * 00000001801915D0: mov     ecx, edx
 * 00000001801915D2: shr     r14d, cl
 * 00000001801915D5: shl     r14d, cl
 * 00000001801915D8: mov     [rbp+960h+var_6DC], r14d
 * 00000001801915DF: jmp     loc_18005936B
 * 00000001801915E4: mov     rbx, [rbp+960h+var_438]
 * 00000001801915EB: mov     r14d, 0C004D501h
 * 00000001801915F1: xor     eax, eax
 * 00000001801915F3: jmp     loc_180059728
 * 00000001801915F8: mov     rcx, r12; this
 * 00000001801915FB: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 0000000180191600: mov     rbx, [rbp+960h+var_438]
 * 0000000180191607: xor     eax, eax
 * 0000000180191609: jmp     loc_180059731
 * 000000018019160E: mov     rbx, [rbp+960h+var_438]
 * 0000000180191615: mov     edi, 0C0000001h
 * 000000018019161A: jmp     loc_180059754
 * 000000018019161F: call    cs:__imp_GetProcessHeap
 * 0000000180191625: mov     r8, rbx; lpMem
 * 0000000180191628: xor     edx, edx; dwFlags
 * 000000018019162A: mov     rcx, rax; hHeap
 * 000000018019162D: call    cs:__imp_HeapFree
 * 0000000180191633: xor     eax, eax
 * 0000000180191635: mov     [rbp+960h+var_438], rax
 * 000000018019163C: jmp     loc_18005975F
 * 0000000180191641: mov     edi, 0C000000Dh
 * 0000000180191646: jmp     loc_1800599A3
 * 000000018019164B: mov     edi, 0C0000017h
 * 0000000180191650: jmp     loc_18005998F
 * 0000000180191655: mov     edi, 0C000003Eh
 * 000000018019165A: jmp     loc_1800599A3
 * 000000018019165F: mov     edi, 0C000000Dh
 * 0000000180191664: jmp     loc_180059BDA
 * 0000000180191669: mov     r9d, [rbp+960h+var_82C]
 * 0000000180191670: mov     rax, [rbp+960h+var_428]
 * 0000000180191677: jmp     loc_180059BC3
 * 000000018019167C: mov     edi, 0C004D501h
 * 0000000180191681: jmp     short loc_1801916FB
 * 0000000180191683: mov     edi, 0C000000Dh
 * 0000000180191688: jmp     loc_180059CD7
 * 000000018019168D: mov     r10d, [rbp+960h+var_698]
 * 0000000180191694: mov     rax, [rbp+960h+var_230]
 * 000000018019169B: jmp     loc_180059CBD
 * 00000001801916A0: mov     edi, 0C000000Dh
 * 00000001801916A5: jmp     loc_180059D9A
 * 00000001801916AA: mov     r10d, [rbp+960h+var_824]
 * 00000001801916B1: mov     rax, [rbp+960h+var_2A8]
 * 00000001801916B8: jmp     loc_180059D83
 * 00000001801916BD: mov     edi, 0C000000Dh
 * 00000001801916C2: jmp     short loc_1801916FB
 * 00000001801916C4: mov     r10d, [rbp+960h+var_6D4]
 * 00000001801916CB: mov     rax, [rbp+960h+var_220]
 * 00000001801916D2: jmp     loc_180059EEC
 * 00000001801916D7: mov     r11d, [rbp+960h+var_814]
 * 00000001801916DE: jmp     loc_180059F07
 * 00000001801916E3: mov     r10d, [rbp+960h+var_734]
 * 00000001801916EA: mov     rax, [rbp+960h+var_3F8]
 * 00000001801916F1: jmp     loc_180059FA6
 * 00000001801916F6: mov     edi, 0C0000023h
 * 00000001801916FB: mov     r12, [rbp+960h+var_9C8]
 * 00000001801916FF: mov     r14, [rbp+960h+var_9E0]
 * 0000000180191703: jmp     short loc_18019170A
 * 0000000180191705: mov     edi, 0C004D501h
 * 000000018019170A: xor     eax, eax
 * 000000018019170C: jmp     loc_180059FFB
 * 0000000180191711: mov     ecx, [rbp+960h+var_8B8]
 * 0000000180191717: jmp     loc_180059FBF
 * 000000018019171C: mov     r14, rax
 * 000000018019171F: mov     [rbp+960h+var_118], eax
 * 0000000180191725: mov     r13, rax
 * 0000000180191728: mov     ebx, 0A0h
 * 000000018019172D: xor     eax, eax
 * 000000018019172F: mov     [rbp+960h+var_3E8], rbx
 * 0000000180191736: mov     [rbp+960h+var_114], rax
 * 000000018019173D: mov     [rbp+960h+var_10C], eax
 * 0000000180191743: mov     [rbp+960h+var_148], eax
 * 0000000180191749: mov     [rbp+960h+var_144], rax
 * 0000000180191750: mov     [rbp+960h+var_13C], eax
 * 0000000180191756: mov     [rbp+960h+var_80C], eax
 * 000000018019175C: lea     rax, unk_180713620
 * 0000000180191763: mov     [rbp+960h+var_298], rax
 * 000000018019176A: call    cs:__imp_GetProcessHeap
 * 0000000180191770: mov     r8d, ebx; dwBytes
 * 0000000180191773: mov     ebx, 8
 * 0000000180191778: mov     edx, ebx; dwFlags
 * 000000018019177A: mov     rcx, rax; hHeap
 * 000000018019177D: call    cs:__imp_HeapAlloc
 * 0000000180191783: mov     r15, rax
 * 0000000180191786: xor     eax, eax
 * 0000000180191788: test    r15, r15
 * 000000018019178B: jz      loc_180193A04
 * 0000000180191791: mov     r8, [rbp+960h+var_3E8]; Size
 * 0000000180191798: mov     rcx, r15; void *
 * 000000018019179B: mov     rdx, [rbp+960h+var_298]; Src
 * 00000001801917A2: call    memcpy_0
 * 00000001801917A7: mov     edi, dword ptr [rbp+960h+var_3E8]
 * 00000001801917AD: mov     r14, r15
 * 00000001801917B0: mov     [rbp+960h+var_9E0], r15
 * 00000001801917B4: lea     rax, unk_1807136C0
 * 00000001801917BB: mov     [rbp+960h+var_3D8], rbx
 * 00000001801917C2: mov     [rbp+960h+var_210], rax
 * 00000001801917C9: call    cs:__imp_GetProcessHeap
 * 00000001801917CF: mov     r8d, ebx; dwBytes
 * 00000001801917D2: mov     edx, ebx; dwFlags
 * 00000001801917D4: mov     rcx, rax; hHeap
 * 00000001801917D7: call    cs:__imp_HeapAlloc
 * 00000001801917DD: mov     r12, rax
 * 00000001801917E0: xor     eax, eax
 * 00000001801917E2: test    r12, r12
 * 00000001801917E5: jz      loc_180193A04
 * 00000001801917EB: mov     r8, [rbp+960h+var_3D8]; Size
 * 00000001801917F2: mov     rcx, r12; void *
 * 00000001801917F5: mov     rdx, [rbp+960h+var_210]; Src
 * 00000001801917FC: call    memcpy_0
 * 0000000180191801: mov     r14, [rbp+960h+var_3D8]
 * 0000000180191808: mov     r13, r12
 * 000000018019180B: mov     [rbp+960h+var_9C8], r12
 * 000000018019180F: rdtsc
 * 0000000180191811: shl     rdx, 20h
 * 0000000180191815: or      rax, rdx
 * 0000000180191818: mov     [rbp+960h+var_288], rax
 * 000000018019181F: xor     eax, eax
 * 0000000180191821: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180191826: mov     edx, esi
 * 0000000180191828: mov     dword ptr [rbp+960h+dwBytes], eax
 * 000000018019182E: mov     ecx, esi
 * 0000000180191830: call    RtlUIntAdd
 * 0000000180191835: test    eax, eax
 * 0000000180191837: js      loc_1801939FF
 * 000000018019183D: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180191841: mov     [rbp+960h+var_670], edx
 * 0000000180191847: lea     r8, [rbp+960h+dwBytes]
 * 000000018019184E: xor     ecx, ecx
 * 0000000180191850: call    RtlUIntAdd
 * 0000000180191855: mov     r10d, 10000000h
 * 000000018019185B: or      eax, r10d
 * 000000018019185E: jl      loc_1801939FF
 * 0000000180191864: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180191869: mov     edx, edi
 * 000000018019186B: mov     ecx, esi
 * 000000018019186D: call    RtlUIntAdd
 * 0000000180191872: test    eax, eax
 * 0000000180191874: js      loc_1801939FF
 * 000000018019187A: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 000000018019187E: mov     [rbp+960h+var_670], edx
 * 0000000180191884: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018019188A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191891: call    RtlUIntAdd
 * 0000000180191896: or      eax, r10d
 * 0000000180191899: jl      loc_1801939FF
 * 000000018019189F: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801918A4: mov     edx, r14d
 * 00000001801918A7: mov     ecx, esi
 * 00000001801918A9: call    RtlUIntAdd
 * 00000001801918AE: test    eax, eax
 * 00000001801918B0: js      loc_1801939FF
 * 00000001801918B6: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801918BA: mov     [rbp+960h+var_670], edx
 * 00000001801918C0: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801918C6: lea     r8, [rbp+960h+dwBytes]
 * 00000001801918CD: call    RtlUIntAdd
 * 00000001801918D2: or      eax, r10d
 * 00000001801918D5: jl      loc_1801939FF
 * 00000001801918DB: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801918E0: mov     edx, ebx
 * 00000001801918E2: mov     ecx, esi
 * 00000001801918E4: call    RtlUIntAdd
 * 00000001801918E9: test    eax, eax
 * 00000001801918EB: js      loc_1801939FF
 * 00000001801918F1: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801918F5: mov     [rbp+960h+var_670], edx
 * 00000001801918FB: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180191901: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191908: call    RtlUIntAdd
 * 000000018019190D: or      eax, r10d
 * 0000000180191910: jl      loc_1801939FF
 * 0000000180191916: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018019191C: mov     dword ptr [rbp+960h+var_114], eax
 * 0000000180191922: mov     ebx, eax
 * 0000000180191924: call    cs:__imp_GetProcessHeap
 * 000000018019192A: mov     r8d, ebx; dwBytes
 * 000000018019192D: mov     edx, 8; dwFlags
 * 0000000180191932: mov     rcx, rax; hHeap
 * 0000000180191935: call    cs:__imp_HeapAlloc
 * 000000018019193B: mov     r9, rax
 * 000000018019193E: xor     eax, eax
 * 0000000180191940: test    r9, r9
 * 0000000180191943: jz      loc_1801939FA
 * 0000000180191949: mov     [rbp+960h+var_114+4], r9
 * 0000000180191950: mov     [rbp+960h+var_118], eax
 * 0000000180191956: lea     rax, [rbp+960h+var_800]
 * 000000018019195D: mov     [rbp+960h+var_800], esi
 * 0000000180191963: xor     r10d, r10d
 * 0000000180191966: test    rax, rax
 * 0000000180191969: jz      short loc_1801919B1
 * 000000018019196B: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180191970: mov     rdx, rsi
 * 0000000180191973: mov     rcx, r9
 * 0000000180191976: call    RtlULongLongAdd
 * 000000018019197B: test    eax, eax
 * 000000018019197D: js      loc_1801939FF
 * 0000000180191983: mov     edx, dword ptr [rbp+960h+var_114]
 * 0000000180191989: lea     rcx, [r9+8]
 * 000000018019198D: add     rdx, r9
 * 0000000180191990: cmp     rcx, rdx
 * 0000000180191993: ja      loc_1801939FF
 * 0000000180191999: mov     rdx, [rsp+0A60h+var_A10]
 * 000000018019199E: mov     [r9], esi
 * 00000001801919A1: mov     ecx, [rbp+960h+var_800]
 * 00000001801919A7: mov     [rdx], ecx
 * 00000001801919A9: inc     [rbp+960h+var_118]
 * 00000001801919AF: jmp     short loc_1801919B6
 * 00000001801919B1: mov     eax, 0C000000Dh
 * 00000001801919B6: test    eax, eax
 * 00000001801919B8: js      loc_1801939FF
 * 00000001801919BE: xor     eax, eax
 * 00000001801919C0: test    edi, edi
 * 00000001801919C2: jz      loc_180191AD1
 * 00000001801919C8: cmp     [rbp+960h+var_114+4], rax
 * 00000001801919CF: jnz     short loc_180191A1C
 * 00000001801919D1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801919D8: mov     edx, edi
 * 00000001801919DA: mov     ecx, esi
 * 00000001801919DC: call    RtlUIntAdd
 * 00000001801919E1: test    eax, eax
 * 00000001801919E3: js      loc_1801939FF
 * 00000001801919E9: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801919EF: mov     [rbp+960h+var_72C], edx
 * 00000001801919F5: mov     ecx, dword ptr [rbp+960h+var_114]
 * 00000001801919FB: lea     r8, [rbp+960h+var_114]
 * 0000000180191A02: call    RtlUIntAdd
 * 0000000180191A07: test    eax, eax
 * 0000000180191A09: js      loc_1801939FF
 * 0000000180191A0F: inc     [rbp+960h+var_118]
 * 0000000180191A15: xor     eax, eax
 * 0000000180191A17: jmp     loc_180191ADE
 * 0000000180191A1C: mov     r9, [rbp+960h+var_114+4]
 * 0000000180191A23: mov     [rsp+0A60h+var_A18], r9
 * 0000000180191A28: cmp     [rbp+960h+var_118], eax
 * 0000000180191A2E: jbe     short loc_180191A7D
 * 0000000180191A30: mov     edx, [r9]
 * 0000000180191A33: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191A3A: mov     ecx, esi
 * 0000000180191A3C: call    RtlUIntAdd
 * 0000000180191A41: test    eax, eax
 * 0000000180191A43: js      loc_1801939FF
 * 0000000180191A49: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180191A4F: mov     [rbp+960h+var_72C], eax
 * 0000000180191A55: mov     edx, eax
 * 0000000180191A57: lea     r8, [rsp+0A60h+var_A18]
 * 0000000180191A5C: mov     rcx, r9
 * 0000000180191A5F: call    RtlULongLongAdd
 * 0000000180191A64: test    eax, eax
 * 0000000180191A66: js      loc_1801939FF
 * 0000000180191A6C: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180191A71: inc     r10d
 * 0000000180191A74: cmp     r10d, [rbp+960h+var_118]
 * 0000000180191A7B: jb      short loc_180191A30
 * 0000000180191A7D: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180191A82: mov     rdx, rsi
 * 0000000180191A85: mov     rcx, r9
 * 0000000180191A88: call    RtlULongLongAdd
 * 0000000180191A8D: mov     ebx, eax
 * 0000000180191A8F: test    eax, eax
 * 0000000180191A91: js      loc_1801939FF
 * 0000000180191A97: mov     edx, dword ptr [rbp+960h+var_114]
 * 0000000180191A9D: lea     rcx, [rdi+4]
 * 0000000180191AA1: add     rdx, [rbp+960h+var_114+4]
 * 0000000180191AA8: add     rcx, r9
 * 0000000180191AAB: mov     r8, rdi; Size
 * 0000000180191AAE: cmp     rcx, rdx
 * 0000000180191AB1: ja      loc_1801939FF
 * 0000000180191AB7: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 0000000180191ABC: mov     rdx, r15; Src
 * 0000000180191ABF: mov     [r9], edi
 * 0000000180191AC2: call    memcpy_0
 * 0000000180191AC7: inc     [rbp+960h+var_118]
 * 0000000180191ACD: xor     eax, eax
 * 0000000180191ACF: jmp     short loc_180191AD6
 * 0000000180191AD1: mov     ebx, 0C000000Dh
 * 0000000180191AD6: test    ebx, ebx
 * 0000000180191AD8: js      loc_1801939FF
 * 0000000180191ADE: test    r14d, r14d
 * 0000000180191AE1: jz      loc_180191BF0
 * 0000000180191AE7: cmp     [rbp+960h+var_114+4], rax
 * 0000000180191AEE: jnz     short loc_180191B3A
 * 0000000180191AF0: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191AF7: mov     edx, r14d
 * 0000000180191AFA: mov     ecx, esi
 * 0000000180191AFC: call    RtlUIntAdd
 * 0000000180191B01: test    eax, eax
 * 0000000180191B03: js      loc_1801939FF
 * 0000000180191B09: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180191B0F: mov     [rbp+960h+var_7F4], edx
 * 0000000180191B15: mov     ecx, dword ptr [rbp+960h+var_114]
 * 0000000180191B1B: lea     r8, [rbp+960h+var_114]
 * 0000000180191B22: call    RtlUIntAdd
 * 0000000180191B27: test    eax, eax
 * 0000000180191B29: js      loc_1801939FF
 * 0000000180191B2F: inc     [rbp+960h+var_118]
 * 0000000180191B35: jmp     loc_180191BFD
 * 0000000180191B3A: mov     r10d, eax
 * 0000000180191B3D: mov     r9, [rbp+960h+var_114+4]
 * 0000000180191B44: mov     [rsp+0A60h+var_A18], r9
 * 0000000180191B49: cmp     [rbp+960h+var_118], eax
 * 0000000180191B4F: jbe     short loc_180191B9E
 * 0000000180191B51: mov     edx, [r9]
 * 0000000180191B54: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191B5B: mov     ecx, esi
 * 0000000180191B5D: call    RtlUIntAdd
 * 0000000180191B62: test    eax, eax
 * 0000000180191B64: js      loc_1801939FF
 * 0000000180191B6A: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180191B70: mov     [rbp+960h+var_7F4], eax
 * 0000000180191B76: mov     edx, eax
 * 0000000180191B78: lea     r8, [rsp+0A60h+var_A18]
 * 0000000180191B7D: mov     rcx, r9
 * 0000000180191B80: call    RtlULongLongAdd
 * 0000000180191B85: test    eax, eax
 * 0000000180191B87: js      loc_1801939FF
 * 0000000180191B8D: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180191B92: inc     r10d
 * 0000000180191B95: cmp     r10d, [rbp+960h+var_118]
 * 0000000180191B9C: jb      short loc_180191B51
 * 0000000180191B9E: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180191BA3: mov     rdx, rsi
 * 0000000180191BA6: mov     rcx, r9
 * 0000000180191BA9: call    RtlULongLongAdd
 * 0000000180191BAE: mov     ebx, eax
 * 0000000180191BB0: test    eax, eax
 * 0000000180191BB2: js      loc_1801939FF
 * 0000000180191BB8: mov     edx, dword ptr [rbp+960h+var_114]
 * 0000000180191BBE: add     rdx, [rbp+960h+var_114+4]
 * 0000000180191BC5: mov     r8d, r14d; Size
 * 0000000180191BC8: lea     rcx, [r8+4]
 * 0000000180191BCC: add     rcx, r9
 * 0000000180191BCF: cmp     rcx, rdx
 * 0000000180191BD2: ja      loc_1801939FF
 * 0000000180191BD8: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 0000000180191BDD: mov     rdx, r12; Src
 * 0000000180191BE0: mov     [r9], r14d
 * 0000000180191BE3: call    memcpy_0
 * 0000000180191BE8: inc     [rbp+960h+var_118]
 * 0000000180191BEE: jmp     short loc_180191BF5
 * 0000000180191BF0: mov     ebx, 0C000000Dh
 * 0000000180191BF5: test    ebx, ebx
 * 0000000180191BF7: js      loc_1801939FF
 * 0000000180191BFD: mov     rax, [rbp+960h+var_288]
 * 0000000180191C04: mov     [rbp+960h+var_658], rax
 * 0000000180191C0B: lea     rax, [rbp+960h+var_658]
 * 0000000180191C12: test    rax, rax
 * 0000000180191C15: jz      loc_180191D26
 * 0000000180191C1B: xor     eax, eax
 * 0000000180191C1D: cmp     [rbp+960h+var_114+4], rax
 * 0000000180191C24: jnz     short loc_180191C70
 * 0000000180191C26: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191C2D: mov     ecx, esi
 * 0000000180191C2F: lea     edx, [rax+8]
 * 0000000180191C32: call    RtlUIntAdd
 * 0000000180191C37: test    eax, eax
 * 0000000180191C39: js      loc_1801939FF
 * 0000000180191C3F: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180191C45: mov     [rbp+960h+var_6CC], edx
 * 0000000180191C4B: mov     ecx, dword ptr [rbp+960h+var_114]
 * 0000000180191C51: lea     r8, [rbp+960h+var_114]
 * 0000000180191C58: call    RtlUIntAdd
 * 0000000180191C5D: test    eax, eax
 * 0000000180191C5F: js      loc_1801939FF
 * 0000000180191C65: inc     [rbp+960h+var_118]
 * 0000000180191C6B: jmp     loc_180191D33
 * 0000000180191C70: mov     r10d, eax
 * 0000000180191C73: mov     r9, [rbp+960h+var_114+4]
 * 0000000180191C7A: mov     [rsp+0A60h+var_A18], r9
 * 0000000180191C7F: cmp     [rbp+960h+var_118], eax
 * 0000000180191C85: jbe     short loc_180191CD4
 * 0000000180191C87: mov     edx, [r9]
 * 0000000180191C8A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191C91: mov     ecx, esi
 * 0000000180191C93: call    RtlUIntAdd
 * 0000000180191C98: test    eax, eax
 * 0000000180191C9A: js      loc_1801939FF
 * 0000000180191CA0: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180191CA6: mov     [rbp+960h+var_6CC], eax
 * 0000000180191CAC: mov     edx, eax
 * 0000000180191CAE: lea     r8, [rsp+0A60h+var_A18]
 * 0000000180191CB3: mov     rcx, r9
 * 0000000180191CB6: call    RtlULongLongAdd
 * 0000000180191CBB: test    eax, eax
 * 0000000180191CBD: js      loc_1801939FF
 * 0000000180191CC3: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180191CC8: inc     r10d
 * 0000000180191CCB: cmp     r10d, [rbp+960h+var_118]
 * 0000000180191CD2: jb      short loc_180191C87
 * 0000000180191CD4: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180191CD9: mov     rdx, rsi
 * 0000000180191CDC: mov     rcx, r9
 * 0000000180191CDF: call    RtlULongLongAdd
 * 0000000180191CE4: test    eax, eax
 * 0000000180191CE6: js      loc_1801939FF
 * 0000000180191CEC: mov     edx, dword ptr [rbp+960h+var_114]
 * 0000000180191CF2: lea     rcx, [r9+0Ch]
 * 0000000180191CF6: add     rdx, [rbp+960h+var_114+4]
 * 0000000180191CFD: cmp     rcx, rdx
 * 0000000180191D00: ja      loc_1801939FF
 * 0000000180191D06: mov     rcx, [rsp+0A60h+var_A10]
 * 0000000180191D0B: mov     dword ptr [r9], 8
 * 0000000180191D12: movsd   xmm0, [rbp+960h+var_658]
 * 0000000180191D1A: movsd   qword ptr [rcx], xmm0
 * 0000000180191D1E: inc     [rbp+960h+var_118]
 * 0000000180191D24: jmp     short loc_180191D2B
 * 0000000180191D26: mov     eax, 0C000000Dh
 * 0000000180191D2B: test    eax, eax
 * 0000000180191D2D: js      loc_1801939FF
 * 0000000180191D33: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191D3A: mov     edx, esi
 * 0000000180191D3C: mov     ecx, esi
 * 0000000180191D3E: call    RtlUIntAdd
 * 0000000180191D43: test    eax, eax
 * 0000000180191D45: js      loc_1801939FF
 * 0000000180191D4B: mov     r9d, dword ptr [rbp+960h+dwBytes]
 * 0000000180191D52: mov     [rbp+960h+var_98C], r9d
 * 0000000180191D56: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180191D5B: mov     dword ptr [rbp+960h+dwBytes], r9d
 * 0000000180191D62: mov     edx, 8
 * 0000000180191D67: call    RtlUIntAdd
 * 0000000180191D6C: test    eax, eax
 * 0000000180191D6E: js      loc_1801939FF
 * 0000000180191D74: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180191D78: mov     [rbp+960h+var_98C], edx
 * 0000000180191D7B: lea     r8, [rbp+960h+dwBytes]
 * 0000000180191D82: mov     ecx, r9d
 * 0000000180191D85: call    RtlUIntAdd
 * 0000000180191D8A: test    eax, eax
 * 0000000180191D8C: js      loc_1801939FF
 * 0000000180191D92: xor     eax, eax
 * 0000000180191D94: mov     ebx, eax
 * 0000000180191D96: mov     [rsp+0A60h+var_A18], rax
 * 0000000180191D9B: mov     r15d, eax
 * 0000000180191D9E: mov     r13d, eax
 * 0000000180191DA1: mov     [rbp+960h+var_650], rax
 * 0000000180191DA8: mov     r12d, eax
 * 0000000180191DAB: mov     [rbp+960h+var_9D8], rax
 * 0000000180191DAF: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 0000000180191DB3: mov     [rbp+960h+var_9A8], rax
 * 0000000180191DB7: mov     dword ptr [rbp+960h+var_984], eax
 * 0000000180191DBA: mov     [rbp+960h+var_9B0], rax
 * 0000000180191DBE: mov     [rbp+960h+var_998], rax
 * 0000000180191DC2: mov     [rbp+960h+var_97C], eax
 * 0000000180191DC5: mov     [rbp+960h+var_640], rax
 * 0000000180191DCC: rdtsc
 * 0000000180191DCE: shl     rdx, 20h
 * 0000000180191DD2: or      rax, rdx
 * 0000000180191DD5: mov     [rbp+960h+var_640], rax
 * 0000000180191DDC: mov     [rbp+960h+var_974], 8
 * 0000000180191DE3: mov     edx, dword ptr [rbp+960h+var_114]
 * 0000000180191DE9: lea     r8, [rbp+960h+var_974]
 * 0000000180191DED: lea     ecx, [r13+8]
 * 0000000180191DF1: call    RtlUIntAdd
 * 0000000180191DF6: mov     edi, eax
 * 0000000180191DF8: xor     eax, eax
 * 0000000180191DFA: test    edi, edi
 * 0000000180191DFC: js      loc_180191EE1
 * 0000000180191E02: mov     eax, [rbp+960h+var_974]
 * 0000000180191E05: add     rax, 7
 * 0000000180191E09: and     eax, 0FFFFFFF8h
 * 0000000180191E0C: cmp     eax, [rbp+960h+var_974]
 * 0000000180191E0F: jnb     short loc_180191E1B
 * 0000000180191E11: mov     edi, 0C0000095h
 * 0000000180191E16: jmp     loc_180191EDF
 * 0000000180191E1B: mov     [rbp+960h+var_974], eax
 * 0000000180191E1E: mov     ebx, eax
 * 0000000180191E20: call    cs:__imp_GetProcessHeap
 * 0000000180191E26: mov     r8d, ebx; dwBytes
 * 0000000180191E29: mov     edx, 8; dwFlags
 * 0000000180191E2E: mov     rcx, rax; hHeap
 * 0000000180191E31: call    cs:__imp_HeapAlloc
 * 0000000180191E37: mov     rbx, rax
 * 0000000180191E3A: xor     eax, eax
 * 0000000180191E3C: test    rbx, rbx
 * 0000000180191E3F: jnz     short loc_180191E4D
 * 0000000180191E41: mov     edi, 0C0000017h
 * 0000000180191E46: mov     ebx, eax
 * 0000000180191E48: jmp     loc_180191EE1
 * 0000000180191E4D: mov     eax, [rbp+960h+var_118]
 * 0000000180191E53: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180191E58: mov     rdx, rsi
 * 0000000180191E5B: mov     [rbx], eax
 * 0000000180191E5D: mov     rcx, rbx
 * 0000000180191E60: mov     [rsp+0A60h+var_A30], rbx
 * 0000000180191E65: call    RtlULongLongAdd
 * 0000000180191E6A: mov     edi, eax
 * 0000000180191E6C: test    eax, eax
 * 0000000180191E6E: js      short loc_180191EC1
 * 0000000180191E70: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180191E75: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180191E7A: mov     eax, dword ptr [rbp+960h+var_114]
 * 0000000180191E80: mov     [rcx], eax
 * 0000000180191E82: call    RtlULongLongAdd
 * 0000000180191E87: mov     edi, eax
 * 0000000180191E89: test    eax, eax
 * 0000000180191E8B: js      short loc_180191EC1
 * 0000000180191E8D: mov     ecx, [rbp+960h+var_974]
 * 0000000180191E90: mov     rax, [rbp+960h+var_640]
 * 0000000180191E97: mov     [rcx+rbx-8], rax
 * 0000000180191E9C: mov     r8d, dword ptr [rbp+960h+var_114]; Size
 * 0000000180191EA3: mov     rdx, [rbp+960h+var_114+4]; Src
 * 0000000180191EAA: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 0000000180191EAF: call    memcpy_0
 * 0000000180191EB4: mov     r15d, [rbp+960h+var_974]
 * 0000000180191EB8: xor     eax, eax
 * 0000000180191EBA: mov     [rsp+0A60h+var_A18], rbx
 * 0000000180191EBF: mov     ebx, eax
 * 0000000180191EC1: test    rbx, rbx
 * 0000000180191EC4: jz      short loc_180191EDA
 * 0000000180191EC6: call    cs:__imp_GetProcessHeap
 * 0000000180191ECC: mov     r8, rbx; lpMem
 * 0000000180191ECF: xor     edx, edx; dwFlags
 * 0000000180191ED1: mov     rcx, rax; hHeap
 * 0000000180191ED4: call    cs:__imp_HeapFree
 * 0000000180191EDA: mov     rbx, [rsp+0A60h+var_A18]
 * 0000000180191EDF: xor     eax, eax
 * 0000000180191EE1: or      edi, 10000000h
 * 0000000180191EE7: jl      loc_180193735
 * 0000000180191EED: mov     [rbp+960h+var_630], rax
 * 0000000180191EF4: mov     r14, rax
 * 0000000180191EF7: mov     [rbp+960h+var_620], rax
 * 0000000180191EFE: mov     [rbp+960h+var_610], rax
 * 0000000180191F05: mov     [rbp+960h+var_600], rax
 * 0000000180191F0C: mov     [rbp+960h+var_5F0], rax
 * 0000000180191F13: mov     [rbp+960h+var_5E0], rax
 * 0000000180191F1A: mov     [rsp+0A60h+var_A30], rax
 * 0000000180191F1F: test    rbx, rbx
 * 0000000180191F22: jnz     short loc_180191F2E
 * 0000000180191F24: mov     edi, 0C000000Dh
 * 0000000180191F29: jmp     loc_18019264F
 * 0000000180191F2E: mov     [rsp+0A60h+var_A20], r15
 * 0000000180191F33: test    r15, r15
 * 0000000180191F36: jz      loc_18019259B
 * 0000000180191F3C: lea     rcx, [r15+8]; this
 * 0000000180191F40: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180191F45: mov     r13, rax
 * 0000000180191F48: mov     [rsp+0A60h+var_A08], rax
 * 0000000180191F4D: xor     eax, eax
 * 0000000180191F4F: test    r13, r13
 * 0000000180191F52: jz      loc_18019259B
 * 0000000180191F58: xor     r11d, r11d
 * 0000000180191F5B: mov     ecx, r11d
 * 0000000180191F5E: test    r15, r15
 * 0000000180191F61: jz      short loc_180191F6E
 * 0000000180191F63: xor     al, [rbx+rcx]
 * 0000000180191F66: inc     rcx
 * 0000000180191F69: cmp     rcx, r15
 * 0000000180191F6C: jb      short loc_180191F63
 * 0000000180191F6E: or      edi, 0FFFFFFFFh
 * 0000000180191F71: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 0000000180191F76: mov     r9, rbx
 * 0000000180191F79: mov     [rbp+960h+var_964], edi
 * 0000000180191F7C: mov     r8, r15
 * 0000000180191F7F: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180191F84: mov     ebx, r11d
 * 0000000180191F87: mov     r10, r13
 * 0000000180191F8A: mov     [rbp+960h+var_96C], ebx
 * 0000000180191F8D: and     r8d, 7
 * 0000000180191F91: jz      loc_180192053
 * 0000000180191F97: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 0000000180191F9C: mov     edi, r11d
 * 0000000180191F9F: mov     [rsp+0A60h+var_A28], r12d
 * 0000000180191FA4: test    r8d, r8d
 * 0000000180191FA7: jle     short loc_180191FE3
 * 0000000180191FA9: mov     r11d, 38h ; '8'
 * 0000000180191FAF: movzx   edx, byte ptr [r9]
 * 0000000180191FB3: cmp     ebx, esi
 * 0000000180191FB5: jge     short loc_180191FC2
 * 0000000180191FB7: lea     ecx, [r11-20h]
 * 0000000180191FBB: shl     edx, cl
 * 0000000180191FBD: or      r12d, edx
 * 0000000180191FC0: jmp     short loc_180191FC9
 * 0000000180191FC2: mov     ecx, r11d
 * 0000000180191FC5: shl     edx, cl
 * 0000000180191FC7: or      edi, edx
 * 0000000180191FC9: inc     r9
 * 0000000180191FCC: inc     ebx
 * 0000000180191FCE: sub     r11d, 8
 * 0000000180191FD2: cmp     ebx, r8d
 * 0000000180191FD5: jl      short loc_180191FAF
 * 0000000180191FD7: mov     [rsp+0A60h+var_A28], r12d
 * 0000000180191FDC: xor     r11d, r11d
 * 0000000180191FDF: mov     dword ptr [rsp+0A60h+pcchLength], edi
 * 0000000180191FE3: xor     edi, 90DDC3B0h
 * 0000000180191FE9: mov     ebx, r12d
 * 0000000180191FEC: xor     ebx, 0E0E72D5Ch
 * 0000000180191FF2: mov     [rbp+960h+var_964], edi
 * 0000000180191FF5: mov     [rbp+960h+var_96C], ebx
 * 0000000180191FF8: mov     ecx, r11d
 * 0000000180191FFB: test    r8d, r8d
 * 0000000180191FFE: jle     short loc_180192022
 * 0000000180192000: cmp     ecx, esi
 * 0000000180192002: jge     short loc_18019200C
 * 0000000180192004: rol     ebx, 8
 * 0000000180192007: mov     [r10], bl
 * 000000018019200A: jmp     short loc_180192012
 * 000000018019200C: rol     edi, 8
 * 000000018019200F: mov     [r10], dil
 * 0000000180192012: inc     r10
 * 0000000180192015: inc     ecx
 * 0000000180192017: cmp     ecx, r8d
 * 000000018019201A: jl      short loc_180192000
 * 000000018019201C: mov     ebx, [rbp+960h+var_96C]
 * 000000018019201F: mov     edi, [rbp+960h+var_964]
 * 0000000180192022: lea     edx, [r8-4]
 * 0000000180192026: test    edx, edx
 * 0000000180192028: jle     short loc_18019203A
 * 000000018019202A: mov     ecx, esi
 * 000000018019202C: sub     ecx, edx
 * 000000018019202E: shl     ecx, 3
 * 0000000180192031: shr     edi, cl
 * 0000000180192033: shl     edi, cl
 * 0000000180192035: mov     [rbp+960h+var_964], edi
 * 0000000180192038: jmp     short loc_180192053
 * 000000018019203A: mov     [rbp+960h+var_964], r11d
 * 000000018019203E: mov     edi, r11d
 * 0000000180192041: test    edx, edx
 * 0000000180192043: jns     short loc_180192053
 * 0000000180192045: neg     edx
 * 0000000180192047: shl     edx, 3
 * 000000018019204A: mov     ecx, edx
 * 000000018019204C: shr     ebx, cl
 * 000000018019204E: shl     ebx, cl
 * 0000000180192050: mov     [rbp+960h+var_96C], ebx
 * 0000000180192053: mov     r12, r15
 * 0000000180192056: shr     r12, 3
 * 000000018019205A: test    r12, r12
 * 000000018019205D: jz      loc_18019238A
 * 0000000180192063: mov     esi, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180192067: lea     r13, [r10+7]
 * 000000018019206B: mov     r14d, [rsp+0A60h+var_A28]
 * 0000000180192070: lea     r15, [r9+2]
 * 0000000180192074: movzx   ecx, byte ptr [r15-1]
 * 0000000180192079: mov     r9d, 8A6Ah
 * 000000018019207F: movzx   r11d, byte ptr [r15-2]
 * 0000000180192084: movzx   r10d, byte ptr [r15+2]
 * 0000000180192089: shl     r11d, 8
 * 000000018019208D: or      r11d, ecx
 * 0000000180192090: shl     r10d, 8
 * 0000000180192094: movzx   ecx, byte ptr [r15]
 * 0000000180192098: lea     r15, [r15+8]
 * 000000018019209C: shl     r11d, 8
 * 00000001801920A0: or      r11d, ecx
 * 00000001801920A3: movzx   ecx, byte ptr [r15-7]
 * 00000001801920A8: shl     r11d, 8
 * 00000001801920AC: or      r11d, ecx
 * 00000001801920AF: movzx   ecx, byte ptr [r15-5]
 * 00000001801920B4: or      r10d, ecx
 * 00000001801920B7: movzx   ecx, byte ptr [r15-4]
 * 00000001801920BC: shl     r10d, 8
 * 00000001801920C0: or      r10d, ecx
 * 00000001801920C3: movzx   ecx, byte ptr [r15-3]
 * 00000001801920C8: shl     r10d, 8
 * 00000001801920CC: or      r10d, ecx
 * 00000001801920CF: mov     ecx, 8A6A6C1Ch
 * 00000001801920D4: xor     edi, r10d
 * 00000001801920D7: sub     ecx, edi
 * 00000001801920D9: rol     ecx, 0Bh
 * 00000001801920DC: imul    edx, ecx, 479Dh
 * 00000001801920E2: mov     ecx, edi
 * 00000001801920E4: ror     ecx, 5
 * 00000001801920E7: add     edx, ecx
 * 00000001801920E9: xor     edx, r11d
 * 00000001801920EC: xor     ebx, edx
 * 00000001801920EE: mov     ecx, ebx
 * 00000001801920F0: mov     r8d, ebx
 * 00000001801920F3: xor     ecx, 479Dh
 * 00000001801920F9: ror     r8d, 1
 * 00000001801920FC: imul    edx, ecx, 0B7FAh
 * 0000000180192102: xor     r8d, edx
 * 0000000180192105: xor     edi, r8d
 * 0000000180192108: mov     r8d, 0B7FA479Dh
 * 000000018019210E: mov     ecx, edi
 * 0000000180192110: xor     ecx, r9d
 * 0000000180192113: rol     ecx, 2
 * 0000000180192116: imul    edx, ecx, 6C1Ch
 * 000000018019211C: mov     ecx, edi
 * 000000018019211E: ror     ecx, 1
 * 0000000180192120: xor     edx, ecx
 * 0000000180192122: xor     ebx, edx
 * 0000000180192124: mov     ecx, ebx
 * 0000000180192126: xor     ecx, r8d
 * 0000000180192129: rol     ecx, 5
 * 000000018019212C: imul    edx, ecx, 8A6Ah
 * 0000000180192132: mov     ecx, ebx
 * 0000000180192134: shr     ecx, 8
 * 0000000180192137: sub     edx, ecx
 * 0000000180192139: xor     edi, edx
 * 000000018019213B: mov     ecx, edi
 * 000000018019213D: xor     ecx, r9d
 * 0000000180192140: imul    edx, ecx, 479Dh
 * 0000000180192146: mov     ecx, edi
 * 0000000180192148: shr     ecx, 1
 * 000000018019214A: xor     edx, ecx
 * 000000018019214C: xor     ebx, edx
 * 000000018019214E: lea     ecx, [rbx-479Dh]
 * 0000000180192154: rol     ecx, 5
 * 0000000180192157: imul    edx, ecx, 0B7FAh
 * 000000018019215D: mov     ecx, ebx
 * 000000018019215F: shr     ecx, 2
 * 0000000180192162: xor     edx, ecx
 * 0000000180192164: xor     edi, edx
 * 0000000180192166: mov     ecx, edi
 * 0000000180192168: xor     ecx, 0B7FAh
 * 000000018019216E: rol     ecx, 1
 * 0000000180192170: imul    edx, ecx, 6C1Ch
 * 0000000180192176: mov     ecx, edi
 * 0000000180192178: rol     ecx, 0Eh
 * 000000018019217B: add     edx, ecx
 * 000000018019217D: xor     ebx, edx
 * 000000018019217F: lea     r9d, [rbx-8A6Ah]
 * 0000000180192186: xor     r9d, edi
 * 0000000180192189: xor     r9d, r8d
 * 000000018019218C: mov     ecx, r9d
 * 000000018019218F: mov     edi, 479Dh
 * 0000000180192194: ror     ecx, 8
 * 0000000180192197: sub     ecx, edi
 * 0000000180192199: imul    ecx, 0B7FAh
 * 000000018019219F: xor     ebx, ecx
 * 00000001801921A1: mov     ecx, r8d
 * 00000001801921A4: xor     r9d, ebx
 * 00000001801921A7: xor     r9d, 3D902B81h
 * 00000001801921AE: sub     ecx, r9d
 * 00000001801921B1: ror     ecx, 4
 * 00000001801921B4: imul    edx, ecx, 6C1Ch
 * 00000001801921BA: mov     ecx, r9d
 * 00000001801921BD: ror     ecx, 9
 * 00000001801921C0: xor     edx, ecx
 * 00000001801921C2: xor     ebx, edx
 * 00000001801921C4: mov     ecx, ebx
 * 00000001801921C6: xor     ecx, edi
 * 00000001801921C8: mov     edi, 0B7FAh
 * 00000001801921CD: rol     ecx, 6
 * 00000001801921D0: imul    edx, ecx, 8A6Ah
 * 00000001801921D6: mov     ecx, ebx
 * 00000001801921D8: shr     ecx, 0Dh
 * 00000001801921DB: add     edx, ecx
 * 00000001801921DD: xor     r9d, edx
 * 00000001801921E0: lea     ecx, [r9+75954C47h]
 * 00000001801921E7: xor     ebx, ecx
 * 00000001801921E9: lea     ecx, [r9-6C1Ch]
 * 00000001801921F0: rol     ecx, 3
 * 00000001801921F3: imul    edx, ecx, 479Dh
 * 00000001801921F9: mov     ecx, r9d
 * 00000001801921FC: shr     ecx, 0Fh
 * 00000001801921FF: xor     edx, ecx
 * 0000000180192201: xor     ebx, edx
 * 0000000180192203: lea     ecx, [rbx-6C1Ch]
 * 0000000180192209: imul    edx, ecx, 0B7FAh
 * 000000018019220F: mov     ecx, ebx
 * 0000000180192211: shr     ecx, 0Dh
 * 0000000180192214: sub     edx, ecx
 * 0000000180192216: mov     ecx, r8d
 * 0000000180192219: xor     r9d, edx
 * 000000018019221C: sub     ecx, r9d
 * 000000018019221F: ror     ecx, 9
 * 0000000180192222: imul    edx, ecx, 6C1Ch
 * 0000000180192228: mov     ecx, r9d
 * 000000018019222B: ror     ecx, 0Bh
 * 000000018019222E: xor     edx, ecx
 * 0000000180192230: xor     ebx, edx
 * 0000000180192232: lea     ecx, [rbx+48052DF9h]
 * 0000000180192238: xor     r9d, ecx
 * 000000018019223B: mov     ecx, r9d
 * 000000018019223E: mov     r8d, r9d
 * 0000000180192241: xor     ecx, edi
 * 0000000180192243: ror     r8d, 7
 * 0000000180192247: imul    edx, ecx, 479Dh
 * 000000018019224D: sub     edx, r8d
 * 0000000180192250: xor     ebx, edx
 * 0000000180192252: mov     ecx, ebx
 * 0000000180192254: xor     ecx, 8A6Ah
 * 000000018019225A: rol     ecx, 4
 * 000000018019225D: imul    edx, ecx, 0B7FAh
 * 0000000180192263: mov     ecx, ebx
 * 0000000180192265: ror     ecx, 10h
 * 0000000180192268: sub     edx, ecx
 * 000000018019226A: mov     ecx, 0B7FA479Dh
 * 000000018019226F: xor     r9d, edx
 * 0000000180192272: sub     ecx, r9d
 * 0000000180192275: ror     ecx, 0Ah
 * 0000000180192278: imul    edx, ecx, 6C1Ch
 * 000000018019227E: mov     ecx, r9d
 * 0000000180192281: ror     ecx, 4
 * 0000000180192284: add     edx, ecx
 * 0000000180192286: xor     ebx, edx
 * 0000000180192288: lea     ecx, [rbx+4805B863h]
 * 000000018019228E: ror     ecx, 4
 * 0000000180192291: imul    edx, ecx, 8A6Ah
 * 0000000180192297: mov     ecx, ebx
 * 0000000180192299: ror     ecx, 9
 * 000000018019229C: xor     edx, ecx
 * 000000018019229E: xor     r9d, edx
 * 00000001801922A1: mov     ecx, r9d
 * 00000001801922A4: xor     ecx, 8A6A6C1Ch
 * 00000001801922AA: rol     ecx, 8
 * 00000001801922AD: imul    edx, ecx, 479Dh
 * 00000001801922B3: mov     ecx, r9d
 * 00000001801922B6: rol     ecx, 2
 * 00000001801922B9: sub     edx, ecx
 * 00000001801922BB: mov     ecx, 8A6A6C1Ch
 * 00000001801922C0: xor     ebx, edx
 * 00000001801922C2: sub     ecx, ebx
 * 00000001801922C4: ror     ecx, 0Bh
 * 00000001801922C7: imul    edx, ecx, 0B7FAh
 * 00000001801922CD: mov     ecx, ebx
 * 00000001801922CF: ror     ecx, 0Ch
 * 00000001801922D2: sub     edx, ecx
 * 00000001801922D4: xor     r9d, edx
 * 00000001801922D7: mov     ecx, r9d
 * 00000001801922DA: xor     ecx, edi
 * 00000001801922DC: imul    edx, ecx, 6C1Ch
 * 00000001801922E2: mov     ecx, r9d
 * 00000001801922E5: shr     ecx, 8
 * 00000001801922E8: xor     edx, ecx
 * 00000001801922EA: xor     ebx, edx
 * 00000001801922EC: xor     r9d, ebx
 * 00000001801922EF: xor     ebx, r14d
 * 00000001801922F2: mov     [rbp+960h+var_96C], ebx
 * 00000001801922F5: xor     r9d, 3D902B81h
 * 00000001801922FC: xor     r9d, esi
 * 00000001801922FF: mov     r14d, r11d
 * 0000000180192302: mov     [rbp+960h+var_964], r9d
 * 0000000180192306: mov     esi, r10d
 * 0000000180192309: mov     [r13-4], bl
 * 000000018019230D: mov     cl, byte ptr [rbp+960h+var_964]
 * 0000000180192310: ror     [rbp+960h+var_96C], 8
 * 0000000180192314: mov     [r13+0], cl
 * 0000000180192318: lea     r13, [r13+8]
 * 000000018019231C: ror     [rbp+960h+var_964], 8
 * 0000000180192320: mov     cl, byte ptr [rbp+960h+var_96C]
 * 0000000180192323: mov     [r13-0Dh], cl
 * 0000000180192327: mov     cl, byte ptr [rbp+960h+var_964]
 * 000000018019232A: ror     [rbp+960h+var_96C], 8
 * 000000018019232E: mov     [r13-9], cl
 * 0000000180192332: ror     [rbp+960h+var_964], 8
 * 0000000180192336: mov     cl, byte ptr [rbp+960h+var_96C]
 * 0000000180192339: mov     [r13-0Eh], cl
 * 000000018019233D: ror     [rbp+960h+var_96C], 8
 * 0000000180192341: mov     cl, byte ptr [rbp+960h+var_964]
 * 0000000180192344: mov     [r13-0Ah], cl
 * 0000000180192348: ror     [rbp+960h+var_964], 8
 * 000000018019234C: mov     cl, byte ptr [rbp+960h+var_96C]
 * 000000018019234F: mov     [r13-0Fh], cl
 * 0000000180192353: mov     cl, byte ptr [rbp+960h+var_964]
 * 0000000180192356: mov     [r13-0Bh], cl
 * 000000018019235A: mov     ebx, [rbp+960h+var_96C]
 * 000000018019235D: mov     edi, [rbp+960h+var_964]
 * 0000000180192360: ror     ebx, 8
 * 0000000180192363: ror     edi, 8
 * 0000000180192366: mov     [rbp+960h+var_96C], ebx
 * 0000000180192369: mov     [rbp+960h+var_964], edi
 * 000000018019236C: sub     r12, 1
 * 0000000180192370: jnz     loc_180192074
 * 0000000180192376: mov     r14, [rsp+0A60h+var_A30]
 * 000000018019237B: lea     esi, [r12+4]
 * 0000000180192380: mov     r15, [rsp+0A60h+var_A20]
 * 0000000180192385: mov     r13, [rsp+0A60h+var_A08]
 * 000000018019238A: movzx   ecx, al
 * 000000018019238D: lea     rdi, [r15+8]
 * 0000000180192391: mov     [r13+r15+0], rcx
 * 0000000180192396: mov     [rbp+960h+var_5F0], r13
 * 000000018019239D: mov     [rbp+960h+var_5E0], rdi
 * 00000001801923A4: lea     rax, qword_180713770
 * 00000001801923AB: mov     r12d, 8
 * 00000001801923B1: mov     [rbp+960h+var_630], rax
 * 00000001801923B8: mov     [rbp+960h+var_620], r12
 * 00000001801923BF: lea     r15, xmmword_1807136D0
 * 00000001801923C6: mov     [rbp+960h+var_600], 0A0h
 * 00000001801923D1: mov     [rbp+960h+var_610], r15
 * 00000001801923D8: call    cs:__imp_GetProcessHeap
 * 00000001801923DE: lea     r8d, [r12+28h]; dwBytes
 * 00000001801923E3: mov     edx, r12d; dwFlags
 * 00000001801923E6: mov     rcx, rax; hHeap
 * 00000001801923E9: call    cs:__imp_HeapAlloc
 * 00000001801923EF: mov     rbx, rax
 * 00000001801923F2: xor     eax, eax
 * 00000001801923F4: test    rbx, rbx
 * 00000001801923F7: jnz     short loc_180192403
 * 00000001801923F9: mov     edi, 0C0000017h
 * 00000001801923FE: jmp     loc_180192586
 * 0000000180192403: mov     [rbx], edi
 * 0000000180192405: mov     edi, edi
 * 0000000180192407: call    cs:__imp_GetProcessHeap
 * 000000018019240D: mov     r8d, edi; dwBytes
 * 0000000180192410: mov     edx, r12d; dwFlags
 * 0000000180192413: mov     rcx, rax; hHeap
 * 0000000180192416: call    cs:__imp_HeapAlloc
 * 000000018019241C: test    rax, rax
 * 000000018019241F: jz      loc_1801924FD
 * 0000000180192425: mov     [rbx+8], rax
 * 0000000180192429: mov     r8d, edi; Size
 * 000000018019242C: mov     rdx, r13; Src
 * 000000018019242F: mov     rcx, rax; void *
 * 0000000180192432: call    memcpy_0
 * 0000000180192437: mov     edi, 0A0h
 * 000000018019243C: mov     [rbx+10h], edi
 * 000000018019243F: call    cs:__imp_GetProcessHeap
 * 0000000180192445: mov     r8d, edi; dwBytes
 * 0000000180192448: mov     edx, r12d; dwFlags
 * 000000018019244B: mov     rcx, rax; hHeap
 * 000000018019244E: call    cs:__imp_HeapAlloc
 * 0000000180192454: mov     rcx, rax
 * 0000000180192457: test    rax, rax
 * 000000018019245A: jz      loc_1801924FD
 * 0000000180192460: mov     [rbx+18h], rax
 * 0000000180192464: movups  xmm0, xmmword ptr [r15]
 * 0000000180192468: lea     edx, [rdi-20h]
 * 000000018019246B: movups  xmmword ptr [rax], xmm0
 * 000000018019246E: movups  xmm1, xmmword ptr [r15+10h]
 * 0000000180192473: movups  xmmword ptr [rax+10h], xmm1
 * 0000000180192477: movups  xmm0, xmmword ptr [r15+20h]
 * 000000018019247C: movups  xmmword ptr [rax+20h], xmm0
 * 0000000180192480: movups  xmm1, xmmword ptr [r15+30h]
 * 0000000180192485: movups  xmmword ptr [rax+30h], xmm1
 * 0000000180192489: movups  xmm0, xmmword ptr [r15+40h]
 * 000000018019248E: movups  xmmword ptr [rax+40h], xmm0
 * 0000000180192492: movups  xmm1, xmmword ptr [r15+50h]
 * 0000000180192497: movups  xmmword ptr [rax+50h], xmm1
 * 000000018019249B: movups  xmm0, xmmword ptr [r15+60h]
 * 00000001801924A0: movups  xmmword ptr [rax+60h], xmm0
 * 00000001801924A4: movups  xmm1, xmmword ptr [r15+70h]
 * 00000001801924A9: movups  xmmword ptr [rax+rdx-10h], xmm1
 * 00000001801924AE: movups  xmm0, xmmword ptr [r15+rdx]
 * 00000001801924B3: movups  xmmword ptr [rax+rdx], xmm0
 * 00000001801924B7: movups  xmm1, xmmword ptr [r15+rdx+10h]
 * 00000001801924BD: movups  xmmword ptr [rax+rdx+10h], xmm1
 * 00000001801924C2: mov     [rbx+20h], r12d
 * 00000001801924C6: call    cs:__imp_GetProcessHeap
 * 00000001801924CC: mov     r8, r12; dwBytes
 * 00000001801924CF: mov     edx, r12d; dwFlags
 * 00000001801924D2: mov     rcx, rax; hHeap
 * 00000001801924D5: call    cs:__imp_HeapAlloc
 * 00000001801924DB: xor     ecx, ecx
 * 00000001801924DD: test    rax, rax
 * 00000001801924E0: jz      short loc_1801924FD
 * 00000001801924E2: mov     [rbx+28h], rax
 * 00000001801924E6: movsd   xmm0, cs:qword_180713770
 * 00000001801924EE: mov     r14, rbx
 * 00000001801924F1: movsd   qword ptr [rax], xmm0
 * 00000001801924F5: mov     edi, ecx
 * 00000001801924F7: xor     eax, eax
 * 00000001801924F9: mov     ebx, eax
 * 00000001801924FB: jmp     short loc_180192502
 * 00000001801924FD: mov     edi, 0C0000017h
 * 0000000180192502: test    rbx, rbx
 * 0000000180192505: jz      short loc_180192584
 * 0000000180192507: mov     r15, [rbx+8]
 * 000000018019250B: test    r15, r15
 * 000000018019250E: jz      short loc_18019252A
 * 0000000180192510: call    cs:__imp_GetProcessHeap
 * 0000000180192516: mov     r8, r15; lpMem
 * 0000000180192519: xor     edx, edx; dwFlags
 * 000000018019251B: mov     rcx, rax; hHeap
 * 000000018019251E: call    cs:__imp_HeapFree
 * 0000000180192524: xor     eax, eax
 * 0000000180192526: mov     [rbx+8], rax
 * 000000018019252A: mov     r15, [rbx+18h]
 * 000000018019252E: test    r15, r15
 * 0000000180192531: jz      short loc_18019254D
 * 0000000180192533: call    cs:__imp_GetProcessHeap
 * 0000000180192539: mov     r8, r15; lpMem
 * 000000018019253C: xor     edx, edx; dwFlags
 * 000000018019253E: mov     rcx, rax; hHeap
 * 0000000180192541: call    cs:__imp_HeapFree
 * 0000000180192547: xor     eax, eax
 * 0000000180192549: mov     [rbx+18h], rax
 * 000000018019254D: mov     r15, [rbx+28h]
 * 0000000180192551: test    r15, r15
 * 0000000180192554: jz      short loc_180192570
 * 0000000180192556: call    cs:__imp_GetProcessHeap
 * 000000018019255C: mov     r8, r15; lpMem
 * 000000018019255F: xor     edx, edx; dwFlags
 * 0000000180192561: mov     rcx, rax; hHeap
 * 0000000180192564: call    cs:__imp_HeapFree
 * 000000018019256A: xor     eax, eax
 * 000000018019256C: mov     [rbx+28h], rax
 * 0000000180192570: call    cs:__imp_GetProcessHeap
 * 0000000180192576: mov     r8, rbx; lpMem
 * 0000000180192579: xor     edx, edx; dwFlags
 * 000000018019257B: mov     rcx, rax; hHeap
 * 000000018019257E: call    cs:__imp_HeapFree
 * 0000000180192584: xor     eax, eax
 * 0000000180192586: mov     r12d, dword ptr [rsp+0A60h+var_A38]
 * 000000018019258B: test    edi, edi
 * 000000018019258D: js      short loc_1801925A0
 * 000000018019258F: mov     [rbp+960h+var_650], r14
 * 0000000180192596: mov     r14, rax
 * 0000000180192599: jmp     short loc_1801925A0
 * 000000018019259B: mov     edi, 0C0000001h
 * 00000001801925A0: mov     rbx, [rbp+960h+var_5F0]
 * 00000001801925A7: test    rbx, rbx
 * 00000001801925AA: jz      short loc_1801925C9
 * 00000001801925AC: call    cs:__imp_GetProcessHeap
 * 00000001801925B2: mov     r8, rbx; lpMem
 * 00000001801925B5: xor     edx, edx; dwFlags
 * 00000001801925B7: mov     rcx, rax; hHeap
 * 00000001801925BA: call    cs:__imp_HeapFree
 * 00000001801925C0: xor     eax, eax
 * 00000001801925C2: mov     [rbp+960h+var_5F0], rax
 * 00000001801925C9: test    r14, r14
 * 00000001801925CC: jz      short loc_18019264B
 * 00000001801925CE: mov     rbx, [r14+8]
 * 00000001801925D2: test    rbx, rbx
 * 00000001801925D5: jz      short loc_1801925F1
 * 00000001801925D7: call    cs:__imp_GetProcessHeap
 * 00000001801925DD: mov     r8, rbx; lpMem
 * 00000001801925E0: xor     edx, edx; dwFlags
 * 00000001801925E2: mov     rcx, rax; hHeap
 * 00000001801925E5: call    cs:__imp_HeapFree
 * 00000001801925EB: xor     eax, eax
 * 00000001801925ED: mov     [r14+8], rax
 * 00000001801925F1: mov     rbx, [r14+18h]
 * 00000001801925F5: test    rbx, rbx
 * 00000001801925F8: jz      short loc_180192614
 * 00000001801925FA: call    cs:__imp_GetProcessHeap
 * 0000000180192600: mov     r8, rbx; lpMem
 * 0000000180192603: xor     edx, edx; dwFlags
 * 0000000180192605: mov     rcx, rax; hHeap
 * 0000000180192608: call    cs:__imp_HeapFree
 * 000000018019260E: xor     eax, eax
 * 0000000180192610: mov     [r14+18h], rax
 * 0000000180192614: mov     rbx, [r14+28h]
 * 0000000180192618: test    rbx, rbx
 * 000000018019261B: jz      short loc_180192637
 * 000000018019261D: call    cs:__imp_GetProcessHeap
 * 0000000180192623: mov     r8, rbx; lpMem
 * 0000000180192626: xor     edx, edx; dwFlags
 * 0000000180192628: mov     rcx, rax; hHeap
 * 000000018019262B: call    cs:__imp_HeapFree
 * 0000000180192631: xor     eax, eax
 * 0000000180192633: mov     [r14+28h], rax
 * 0000000180192637: call    cs:__imp_GetProcessHeap
 * 000000018019263D: mov     r8, r14; lpMem
 * 0000000180192640: xor     edx, edx; dwFlags
 * 0000000180192642: mov     rcx, rax; hHeap
 * 0000000180192645: call    cs:__imp_HeapFree
 * 000000018019264B: mov     r13, [rbp+960h+var_9D8]
 * 000000018019264F: or      edi, 10000000h
 * 0000000180192655: jl      loc_180193735
 * 000000018019265B: mov     r14, [rbp+960h+var_650]
 * 0000000180192662: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180192667: mov     ecx, esi
 * 0000000180192669: mov     dword ptr [rsp+0A60h+var_A38], esi
 * 000000018019266D: mov     edx, [r14]
 * 0000000180192670: call    RtlUIntAdd
 * 0000000180192675: mov     edi, eax
 * 0000000180192677: test    eax, eax
 * 0000000180192679: js      short loc_1801926E2
 * 000000018019267B: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 000000018019267F: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180192684: mov     edx, esi
 * 0000000180192686: call    RtlUIntAdd
 * 000000018019268B: mov     edi, eax
 * 000000018019268D: test    eax, eax
 * 000000018019268F: js      short loc_1801926E2
 * 0000000180192691: mov     edx, [r14+10h]
 * 0000000180192695: lea     r8, [rsp+0A60h+var_A38]
 * 000000018019269A: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 000000018019269E: call    RtlUIntAdd
 * 00000001801926A3: mov     edi, eax
 * 00000001801926A5: test    eax, eax
 * 00000001801926A7: js      short loc_1801926E2
 * 00000001801926A9: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801926AD: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801926B2: mov     edx, esi
 * 00000001801926B4: call    RtlUIntAdd
 * 00000001801926B9: mov     edi, eax
 * 00000001801926BB: test    eax, eax
 * 00000001801926BD: js      short loc_1801926E2
 * 00000001801926BF: mov     edx, [r14+20h]
 * 00000001801926C3: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801926C8: mov     ecx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801926CC: call    RtlUIntAdd
 * 00000001801926D1: mov     edi, eax
 * 00000001801926D3: mov     eax, [rbp+960h+var_95C]
 * 00000001801926D6: test    edi, edi
 * 00000001801926D8: cmovns  eax, dword ptr [rsp+0A60h+var_A38]
 * 00000001801926DD: mov     [rbp+960h+var_95C], eax
 * 00000001801926E0: jmp     short loc_1801926E5
 * 00000001801926E2: mov     eax, [rbp+960h+var_95C]
 * 00000001801926E5: test    edi, edi
 * 00000001801926E7: js      loc_180192829
 * 00000001801926ED: mov     ebx, eax
 * 00000001801926EF: call    cs:__imp_GetProcessHeap
 * 00000001801926F5: mov     r8d, ebx; dwBytes
 * 00000001801926F8: mov     edx, 8; dwFlags
 * 00000001801926FD: mov     rcx, rax; hHeap
 * 0000000180192700: call    cs:__imp_HeapAlloc
 * 0000000180192706: mov     rbx, rax
 * 0000000180192709: xor     eax, eax
 * 000000018019270B: test    rbx, rbx
 * 000000018019270E: jnz     short loc_18019271A
 * 0000000180192710: mov     edi, 0C0000017h
 * 0000000180192715: jmp     loc_18019282B
 * 000000018019271A: mov     eax, [r14]
 * 000000018019271D: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180192722: mov     rdx, rsi
 * 0000000180192725: mov     [rbx], eax
 * 0000000180192727: mov     rcx, rbx
 * 000000018019272A: mov     [rsp+0A60h+var_A30], rbx
 * 000000018019272F: call    RtlULongLongAdd
 * 0000000180192734: mov     edi, eax
 * 0000000180192736: test    eax, eax
 * 0000000180192738: js      loc_180192810
 * 000000018019273E: mov     r8d, [r14]; Size
 * 0000000180192741: mov     rdx, [r14+8]; Src
 * 0000000180192745: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 000000018019274A: call    memcpy_0
 * 000000018019274F: mov     edx, [r14]
 * 0000000180192752: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180192757: mov     rcx, [rsp+0A60h+var_A30]
 * 000000018019275C: call    RtlULongLongAdd
 * 0000000180192761: mov     edi, eax
 * 0000000180192763: test    eax, eax
 * 0000000180192765: js      loc_180192810
 * 000000018019276B: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180192770: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180192775: mov     eax, [r14+10h]
 * 0000000180192779: mov     rdx, rsi
 * 000000018019277C: mov     [rcx], eax
 * 000000018019277E: call    RtlULongLongAdd
 * 0000000180192783: mov     edi, eax
 * 0000000180192785: test    eax, eax
 * 0000000180192787: js      loc_180192810
 * 000000018019278D: mov     r8d, [r14+10h]; Size
 * 0000000180192791: mov     rdx, [r14+18h]; Src
 * 0000000180192795: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 000000018019279A: call    memcpy_0
 * 000000018019279F: mov     edx, [r14+10h]
 * 00000001801927A3: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801927A8: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801927AD: call    RtlULongLongAdd
 * 00000001801927B2: mov     edi, eax
 * 00000001801927B4: test    eax, eax
 * 00000001801927B6: js      short loc_180192810
 * 00000001801927B8: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801927BD: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801927C2: mov     eax, [r14+20h]
 * 00000001801927C6: mov     rdx, rsi
 * 00000001801927C9: mov     [rcx], eax
 * 00000001801927CB: call    RtlULongLongAdd
 * 00000001801927D0: mov     edi, eax
 * 00000001801927D2: test    eax, eax
 * 00000001801927D4: js      short loc_180192810
 * 00000001801927D6: mov     r8d, [r14+20h]; Size
 * 00000001801927DA: mov     rdx, [r14+28h]; Src
 * 00000001801927DE: mov     rcx, [rsp+0A60h+var_A30]; void *
 * 00000001801927E3: call    memcpy_0
 * 00000001801927E8: mov     edx, [r14+20h]
 * 00000001801927EC: lea     r8, [rsp+0A60h+var_A30]
 * 00000001801927F1: mov     rcx, [rsp+0A60h+var_A30]
 * 00000001801927F6: call    RtlULongLongAdd
 * 00000001801927FB: mov     edi, eax
 * 00000001801927FD: xor     eax, eax
 * 00000001801927FF: test    edi, edi
 * 0000000180192801: js      short loc_180192810
 * 0000000180192803: mov     r12d, [rbp+960h+var_95C]
 * 0000000180192807: mov     r13, rbx
 * 000000018019280A: mov     [rbp+960h+var_9D8], rbx
 * 000000018019280E: mov     ebx, eax
 * 0000000180192810: test    rbx, rbx
 * 0000000180192813: jz      short loc_180192829
 * 0000000180192815: call    cs:__imp_GetProcessHeap
 * 000000018019281B: mov     r8, rbx; lpMem
 * 000000018019281E: xor     edx, edx; dwFlags
 * 0000000180192820: mov     rcx, rax; hHeap
 * 0000000180192823: call    cs:__imp_HeapFree
 * 0000000180192829: xor     eax, eax
 * 000000018019282B: or      edi, 10000000h
 * 0000000180192831: jl      loc_180193735
 * 0000000180192837: mov     [rbp+960h+var_5D0], rax
 * 000000018019283E: mov     r11d, eax
 * 0000000180192841: mov     [rbp+960h+var_954], eax
 * 0000000180192844: mov     ebx, eax
 * 0000000180192846: mov     [rbp+960h+var_5C0], rax
 * 000000018019284D: mov     [rbp+960h+var_94C], eax
 * 0000000180192850: mov     [rbp+960h+var_944], 8
 * 0000000180192857: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 000000018019285D: lea     r8, [rbp+960h+var_944]
 * 0000000180192861: mov     ecx, 8
 * 0000000180192866: call    RtlUIntAdd
 * 000000018019286B: mov     edi, eax
 * 000000018019286D: or      edi, 10000000h
 * 0000000180192873: jl      loc_180192AEA
 * 0000000180192879: mov     eax, [rbp+960h+var_944]
 * 000000018019287C: add     rax, 7
 * 0000000180192880: and     eax, 0FFFFFFF8h
 * 0000000180192883: cmp     eax, [rbp+960h+var_944]
 * 0000000180192886: jnb     short loc_180192895
 * 0000000180192888: mov     r9d, [rbp+960h+var_93C]
 * 000000018019288C: mov     edi, 0C0000095h
 * 0000000180192891: xor     eax, eax
 * 0000000180192893: jmp     short loc_1801928B8
 * 0000000180192895: mov     [rbp+960h+var_934], eax
 * 0000000180192898: mov     edx, ecx
 * 000000018019289A: lea     r8, [rbp+960h+var_934]
 * 000000018019289E: mov     ecx, eax
 * 00000001801928A0: call    RtlUIntAdd
 * 00000001801928A5: mov     r9d, [rbp+960h+var_93C]
 * 00000001801928A9: mov     edi, eax
 * 00000001801928AB: xor     eax, eax
 * 00000001801928AD: test    edi, edi
 * 00000001801928AF: cmovns  r9d, [rbp+960h+var_934]
 * 00000001801928B4: mov     [rbp+960h+var_93C], r9d
 * 00000001801928B8: test    edi, edi
 * 00000001801928BA: js      loc_180193735
 * 00000001801928C0: cmp     [rbp+960h+var_114+4], rax
 * 00000001801928C7: jz      loc_180192994
 * 00000001801928CD: cmp     [rbp+960h+var_118], 1
 * 00000001801928D4: jbe     loc_180192994
 * 00000001801928DA: mov     rcx, [rbp+960h+var_114+4]
 * 00000001801928E1: mov     r10d, eax
 * 00000001801928E4: mov     [rbp+960h+dwBytes], rcx
 * 00000001801928EB: mov     r14d, [rcx]
 * 00000001801928EE: lea     r8, [rbp+960h+dwBytes]
 * 00000001801928F5: mov     rdx, rsi
 * 00000001801928F8: call    RtlULongLongAdd
 * 00000001801928FD: mov     edi, eax
 * 00000001801928FF: xor     eax, eax
 * 0000000180192901: test    edi, edi
 * 0000000180192903: js      loc_180192AEA
 * 0000000180192909: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180192910: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192917: mov     edx, r14d
 * 000000018019291A: call    RtlULongLongAdd
 * 000000018019291F: mov     edi, eax
 * 0000000180192921: xor     eax, eax
 * 0000000180192923: test    edi, edi
 * 0000000180192925: js      loc_180192AEA
 * 000000018019292B: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180192932: inc     r10d
 * 0000000180192935: cmp     r10d, 1
 * 0000000180192939: jb      short loc_1801928EB
 * 000000018019293B: mov     r10d, [rcx]
 * 000000018019293E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192945: mov     rdx, rsi
 * 0000000180192948: call    RtlULongLongAdd
 * 000000018019294D: mov     edi, eax
 * 000000018019294F: xor     eax, eax
 * 0000000180192951: test    edi, edi
 * 0000000180192953: js      loc_180192AEA
 * 0000000180192959: mov     rax, [rbp+960h+dwBytes]
 * 0000000180192960: xor     ecx, ecx
 * 0000000180192962: test    r10d, r10d
 * 0000000180192965: mov     [rbp+960h+var_954], r10d
 * 0000000180192969: mov     r11d, r10d
 * 000000018019296C: cmovz   rax, rcx
 * 0000000180192970: mov     [rbp+960h+var_5D0], rax
 * 0000000180192977: xor     eax, eax
 * 0000000180192979: test    edi, edi
 * 000000018019297B: js      loc_180192AEA
 * 0000000180192981: cmp     [rbp+960h+var_118], 2
 * 0000000180192988: ja      short loc_18019299E
 * 000000018019298A: mov     edi, 0C000000Dh
 * 000000018019298F: jmp     loc_180192AEA
 * 0000000180192994: mov     edi, 0C000000Dh
 * 0000000180192999: jmp     loc_180192AEC
 * 000000018019299E: mov     rcx, [rbp+960h+var_114+4]
 * 00000001801929A5: mov     r10d, eax
 * 00000001801929A8: mov     [rbp+960h+dwBytes], rcx
 * 00000001801929AF: mov     r14d, [rcx]
 * 00000001801929B2: lea     r8, [rbp+960h+dwBytes]
 * 00000001801929B9: mov     rdx, rsi
 * 00000001801929BC: call    RtlULongLongAdd
 * 00000001801929C1: mov     edi, eax
 * 00000001801929C3: test    eax, eax
 * 00000001801929C5: js      loc_180192AEA
 * 00000001801929CB: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801929D2: lea     r8, [rbp+960h+dwBytes]
 * 00000001801929D9: mov     edx, r14d
 * 00000001801929DC: call    RtlULongLongAdd
 * 00000001801929E1: mov     edi, eax
 * 00000001801929E3: test    eax, eax
 * 00000001801929E5: js      loc_180192AEA
 * 00000001801929EB: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801929F2: inc     r10d
 * 00000001801929F5: cmp     r10d, 2
 * 00000001801929F9: jb      short loc_1801929AF
 * 00000001801929FB: mov     r10d, [rcx]
 * 00000001801929FE: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192A05: mov     rdx, rsi
 * 0000000180192A08: call    RtlULongLongAdd
 * 0000000180192A0D: mov     edi, eax
 * 0000000180192A0F: test    eax, eax
 * 0000000180192A11: js      loc_180192AEA
 * 0000000180192A17: mov     rax, [rbp+960h+dwBytes]
 * 0000000180192A1E: xor     ecx, ecx
 * 0000000180192A20: test    r10d, r10d
 * 0000000180192A23: mov     ebx, r10d
 * 0000000180192A26: mov     [rbp+960h+var_94C], ebx
 * 0000000180192A29: cmovz   rax, rcx
 * 0000000180192A2D: mov     [rbp+960h+var_5C0], rax
 * 0000000180192A34: test    edi, edi
 * 0000000180192A36: js      loc_180192AEA
 * 0000000180192A3C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192A43: mov     dword ptr [rbp+960h+dwBytes], esi
 * 0000000180192A49: mov     edx, r9d
 * 0000000180192A4C: mov     ecx, esi
 * 0000000180192A4E: call    RtlUIntAdd
 * 0000000180192A53: mov     edi, eax
 * 0000000180192A55: test    eax, eax
 * 0000000180192A57: js      short loc_180192ACF
 * 0000000180192A59: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180192A5F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192A66: mov     edx, esi
 * 0000000180192A68: call    RtlUIntAdd
 * 0000000180192A6D: mov     edi, eax
 * 0000000180192A6F: test    eax, eax
 * 0000000180192A71: js      short loc_180192ACF
 * 0000000180192A73: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180192A79: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192A80: mov     edx, r11d
 * 0000000180192A83: call    RtlUIntAdd
 * 0000000180192A88: mov     edi, eax
 * 0000000180192A8A: test    eax, eax
 * 0000000180192A8C: js      short loc_180192ACF
 * 0000000180192A8E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180192A94: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192A9B: mov     edx, esi
 * 0000000180192A9D: call    RtlUIntAdd
 * 0000000180192AA2: mov     edi, eax
 * 0000000180192AA4: test    eax, eax
 * 0000000180192AA6: js      short loc_180192ACF
 * 0000000180192AA8: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180192AAE: lea     r8, [rbp+960h+dwBytes]
 * 0000000180192AB5: mov     edx, ebx
 * 0000000180192AB7: call    RtlUIntAdd
 * 0000000180192ABC: mov     edi, eax
 * 0000000180192ABE: mov     eax, [rbp+960h+var_92C]
 * 0000000180192AC1: test    edi, edi
 * 0000000180192AC3: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180192ACA: mov     [rbp+960h+var_92C], eax
 * 0000000180192ACD: jmp     short loc_180192AD2
 * 0000000180192ACF: mov     eax, [rbp+960h+var_92C]
 * 0000000180192AD2: test    edi, edi
 * 0000000180192AD4: js      short loc_180192AEA
 * 0000000180192AD6: cmp     eax, 400000h
 * 0000000180192ADB: jbe     short loc_180192AE7
 * 0000000180192ADD: mov     edi, 8000FFFFh
 * 0000000180192AE2: jmp     loc_180193735
 * 0000000180192AE7: mov     dword ptr [rbp+960h+var_984], eax
 * 0000000180192AEA: xor     eax, eax
 * 0000000180192AEC: test    edi, edi
 * 0000000180192AEE: js      loc_180193735
 * 0000000180192AF4: mov     ebx, dword ptr [rbp+960h+var_984]
 * 0000000180192AF7: mov     edi, eax
 * 0000000180192AF9: call    cs:__imp_GetProcessHeap
 * 0000000180192AFF: mov     r8d, ebx; dwBytes
 * 0000000180192B02: mov     edx, 8; dwFlags
 * 0000000180192B07: mov     rcx, rax; hHeap
 * 0000000180192B0A: call    cs:__imp_HeapAlloc
 * 0000000180192B10: xor     edx, edx
 * 0000000180192B12: test    rax, rax
 * 0000000180192B15: jnz     short loc_180192B21
 * 0000000180192B17: mov     edi, 0C0000017h
 * 0000000180192B1C: mov     r15d, edx
 * 0000000180192B1F: jmp     short loc_180192B28
 * 0000000180192B21: mov     r15, rax
 * 0000000180192B24: mov     [rbp+960h+var_9A8], rax
 * 0000000180192B28: or      edi, 10000000h
 * 0000000180192B2E: jl      loc_180193735
 * 0000000180192B34: test    r13, r13
 * 0000000180192B37: jz      loc_180192BDF
 * 0000000180192B3D: test    r15, r15
 * 0000000180192B40: jz      loc_180192BDF
 * 0000000180192B46: lea     r8, [rbp+960h+var_5B0]; phModule
 * 0000000180192B4D: mov     ecx, 1; dwFlags
 * 0000000180192B52: lea     rdx, ModuleName; "ntdll.dll"
 * 0000000180192B59: call    cs:__imp_GetModuleHandleExW
 * 0000000180192B5F: test    eax, eax
 * 0000000180192B61: jz      loc_180192BE9
 * 0000000180192B67: mov     rcx, [rbp+960h+var_5B0]; hModule
 * 0000000180192B6E: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 0000000180192B75: call    cs:__imp_GetProcAddress
 * 0000000180192B7B: mov     rbx, rax
 * 0000000180192B7E: test    rax, rax
 * 0000000180192B81: jz      short loc_180192BE9
 * 0000000180192B83: mov     eax, dword ptr [rbp+960h+var_984]
 * 0000000180192B86: mov     rcx, rbx; pObjectName
 * 0000000180192B89: mov     [rbp+960h+var_D4], eax
 * 0000000180192B8F: xor     eax, eax
 * 0000000180192B91: mov     [rbp+960h+var_D0], eax
 * 0000000180192B97: mov     [rbp+960h+var_E8], r13
 * 0000000180192B9E: mov     [rbp+960h+var_D8], r12d
 * 0000000180192BA5: mov     [rbp+960h+var_E0], r15
 * 0000000180192BAC: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 0000000180192BB2: xor     r9d, r9d
 * 0000000180192BB5: lea     rdx, [rbp+960h+var_E8]
 * 0000000180192BBC: lea     r8d, [r9+20h]
 * 0000000180192BC0: lea     ecx, [r8+66h]
 * 0000000180192BC4: call    rbx
 * 0000000180192BC6: mov     edx, dword ptr [rbp+960h+var_984]
 * 0000000180192BC9: mov     edi, eax
 * 0000000180192BCB: xor     eax, eax
 * 0000000180192BCD: or      edi, 10000000h
 * 0000000180192BD3: cmovns  edx, [rbp+960h+var_D4]
 * 0000000180192BDA: mov     dword ptr [rbp+960h+var_984], edx
 * 0000000180192BDD: jmp     short loc_180192C10
 * 0000000180192BDF: mov     edi, 80070057h
 * 0000000180192BE4: jmp     loc_180193735
 * 0000000180192BE9: call    cs:__imp_GetLastError
 * 0000000180192BEF: mov     edi, eax
 * 0000000180192BF1: xor     eax, eax
 * 0000000180192BF3: test    edi, edi
 * 0000000180192BF5: jle     short loc_180192C02
 * 0000000180192BF7: movzx   edi, di
 * 0000000180192BFA: or      edi, 80070000h
 * 0000000180192C00: test    edi, edi
 * 0000000180192C02: mov     edx, dword ptr [rbp+960h+var_984]; unsigned __int64
 * 0000000180192C05: js      short loc_180192C0E
 * 0000000180192C07: mov     edi, 80004005h
 * 0000000180192C0C: jmp     short loc_180192C10
 * 0000000180192C0E: xor     eax, eax
 * 0000000180192C10: cmp     edi, 0D0000023h
 * 0000000180192C16: jnz     short loc_180192C22
 * 0000000180192C18: mov     edi, 8007007Ah
 * 0000000180192C1D: jmp     loc_180193735
 * 0000000180192C22: test    edi, edi
 * 0000000180192C24: js      loc_180193735
 * 0000000180192C2A: mov     r14, rax
 * 0000000180192C2D: cmp     edx, esi
 * 0000000180192C2F: jnb     short loc_180192C3B
 * 0000000180192C31: mov     edi, 0C000003Eh
 * 0000000180192C36: jmp     loc_180192D55
 * 0000000180192C3B: mov     r13d, [r15]
 * 0000000180192C3E: lea     rcx, [r15+4]
 * 0000000180192C42: cmp     rcx, r15
 * 0000000180192C45: jb      loc_180193049
 * 0000000180192C4B: lea     eax, [rdx-4]
 * 0000000180192C4E: cmp     eax, r13d
 * 0000000180192C51: jb      loc_180192D4E
 * 0000000180192C57: lea     r8, [rcx+r13]
 * 0000000180192C5B: cmp     r8, rcx
 * 0000000180192C5E: jb      loc_18019303F
 * 0000000180192C64: lea     ecx, [r13+4]
 * 0000000180192C68: cmp     ecx, esi
 * 0000000180192C6A: jb      loc_18019303F
 * 0000000180192C70: mov     eax, edx
 * 0000000180192C72: sub     eax, ecx
 * 0000000180192C74: cmp     eax, esi
 * 0000000180192C76: jb      loc_180192D4E
 * 0000000180192C7C: mov     r12d, [r8]
 * 0000000180192C7F: lea     r9, [r8+4]
 * 0000000180192C83: mov     [rsp+0A60h+var_A30], r9
 * 0000000180192C88: cmp     r9, r8
 * 0000000180192C8B: jb      loc_18019303F
 * 0000000180192C91: lea     r8d, [rcx+4]
 * 0000000180192C95: cmp     r8d, ecx
 * 0000000180192C98: jb      loc_18019303F
 * 0000000180192C9E: mov     eax, edx
 * 0000000180192CA0: sub     eax, r8d
 * 0000000180192CA3: cmp     eax, r12d
 * 0000000180192CA6: jb      loc_180192D4E
 * 0000000180192CAC: lea     rcx, [r12+r9]
 * 0000000180192CB0: cmp     rcx, r9
 * 0000000180192CB3: jb      loc_18019303F
 * 0000000180192CB9: lea     r9d, [r12+r8]
 * 0000000180192CBD: cmp     r9d, r8d
 * 0000000180192CC0: jb      loc_18019303F
 * 0000000180192CC6: mov     eax, edx
 * 0000000180192CC8: sub     eax, r9d
 * 0000000180192CCB: cmp     eax, esi
 * 0000000180192CCD: jb      short loc_180192D4E
 * 0000000180192CCF: mov     r15d, [rcx]
 * 0000000180192CD2: lea     rax, [rcx+4]
 * 0000000180192CD6: mov     [rsp+0A60h+var_A08], rax
 * 0000000180192CDB: cmp     rax, rcx
 * 0000000180192CDE: jb      loc_18019303F
 * 0000000180192CE4: lea     ecx, [r9+4]
 * 0000000180192CE8: cmp     ecx, r9d
 * 0000000180192CEB: jb      loc_18019303F
 * 0000000180192CF1: mov     eax, edx
 * 0000000180192CF3: sub     eax, ecx
 * 0000000180192CF5: cmp     eax, r15d
 * 0000000180192CF8: jb      short loc_180192D4E
 * 0000000180192CFA: lea     r8d, [r15+rcx]
 * 0000000180192CFE: cmp     r8d, ecx
 * 0000000180192D01: jb      loc_18019303F
 * 0000000180192D07: cmp     edx, r8d
 * 0000000180192D0A: jnz     short loc_180192D4E
 * 0000000180192D0C: lea     ecx, [r15+r12]
 * 0000000180192D10: mov     eax, edx
 * 0000000180192D12: add     ecx, r13d
 * 0000000180192D15: add     rcx, 0Ch
 * 0000000180192D19: cmp     rcx, rax
 * 0000000180192D1C: jnz     short loc_180192D4E
 * 0000000180192D1E: call    cs:__imp_GetProcessHeap
 * 0000000180192D24: mov     edx, 8; dwFlags
 * 0000000180192D29: mov     rcx, rax; hHeap
 * 0000000180192D2C: lea     r8d, [rdx+28h]; dwBytes
 * 0000000180192D30: call    cs:__imp_HeapAlloc
 * 0000000180192D36: mov     rbx, rax
 * 0000000180192D39: xor     eax, eax
 * 0000000180192D3B: test    rbx, rbx
 * 0000000180192D3E: jnz     loc_180192E2B
 * 0000000180192D44: mov     edi, 0C0000017h
 * 0000000180192D49: jmp     loc_180192FA9
 * 0000000180192D4E: mov     edi, 0C000003Eh
 * 0000000180192D53: xor     eax, eax
 * 0000000180192D55: or      edi, 10000000h
 * 0000000180192D5B: jl      loc_180193735
 * 0000000180192D61: mov     rbx, rax
 * 0000000180192D64: mov     [rbp+960h+var_5A0], rax
 * 0000000180192D6B: mov     [rbp+960h+var_590], rax
 * 0000000180192D72: mov     edi, eax
 * 0000000180192D74: mov     rax, [rbp+960h+var_9B0]
 * 0000000180192D78: xor     ecx, ecx
 * 0000000180192D7A: test    rax, rax
 * 0000000180192D7D: jz      loc_180193053
 * 0000000180192D83: mov     r14, [rax+8]
 * 0000000180192D87: mov     [rsp+0A60h+var_A30], r14
 * 0000000180192D8C: test    r14, r14
 * 0000000180192D8F: jz      loc_180193053
 * 0000000180192D95: cmp     [rax], ecx
 * 0000000180192D97: jz      loc_180193053
 * 0000000180192D9D: mov     r15d, [rax]
 * 0000000180192DA0: test    r15, r15
 * 0000000180192DA3: jz      loc_1801934D4
 * 0000000180192DA9: add     r15, 0FFFFFFFFFFFFFFF8h
 * 0000000180192DAD: mov     rcx, r15; this
 * 0000000180192DB0: mov     [rsp+0A60h+var_A20], r15
 * 0000000180192DB5: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180192DBA: mov     r12, rax
 * 0000000180192DBD: mov     [rsp+0A60h+var_A08], rax
 * 0000000180192DC2: xor     eax, eax
 * 0000000180192DC4: test    r12, r12
 * 0000000180192DC7: jz      loc_1801934CD
 * 0000000180192DCD: xor     r11d, r11d
 * 0000000180192DD0: mov     byte ptr [rbp+960h+dwBytes], al
 * 0000000180192DD6: mov     r8, r15
 * 0000000180192DD9: mov     [rbp+960h+var_924], r11d
 * 0000000180192DDD: mov     r9, r14
 * 0000000180192DE0: mov     r10, r12
 * 0000000180192DE3: mov     r14d, r11d
 * 0000000180192DE6: mov     ebx, r11d
 * 0000000180192DE9: and     r8d, 7
 * 0000000180192DED: jz      loc_1801930FB
 * 0000000180192DF3: or      dword ptr [rbp+960h+var_920+4], 0FFFFFFFFh
 * 0000000180192DF7: mov     r13d, r11d
 * 0000000180192DFA: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 0000000180192DFF: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180192E04: test    r8d, r8d
 * 0000000180192E07: jle     loc_180193086
 * 0000000180192E0D: lea     r11d, [rax+38h]
 * 0000000180192E11: movzx   edx, byte ptr [r9]
 * 0000000180192E15: cmp     ebx, esi
 * 0000000180192E17: jge     loc_18019305F
 * 0000000180192E1D: lea     ecx, [r11-20h]
 * 0000000180192E21: shl     edx, cl
 * 0000000180192E23: or      r14d, edx
 * 0000000180192E26: jmp     loc_180193067
 * 0000000180192E2B: mov     edi, eax
 * 0000000180192E2D: mov     rax, [rbp+960h+var_9A8]
 * 0000000180192E31: add     rax, 4
 * 0000000180192E35: jz      short loc_180192E7D
 * 0000000180192E37: mov     [rbx], r13d
 * 0000000180192E3A: call    cs:__imp_GetProcessHeap
 * 0000000180192E40: mov     edx, 8; dwFlags
 * 0000000180192E45: mov     rcx, rax; hHeap
 * 0000000180192E48: mov     r8, r13; dwBytes
 * 0000000180192E4B: call    cs:__imp_HeapAlloc
 * 0000000180192E51: mov     rcx, rax; void *
 * 0000000180192E54: xor     eax, eax
 * 0000000180192E56: test    rcx, rcx
 * 0000000180192E59: jz      short loc_180192E73
 * 0000000180192E5B: mov     [rbx+8], rcx
 * 0000000180192E5F: mov     rdx, [rbp+960h+var_9A8]
 * 0000000180192E63: mov     r8, r13; Size
 * 0000000180192E66: add     rdx, 4; Src
 * 0000000180192E6A: call    memcpy_0
 * 0000000180192E6F: xor     eax, eax
 * 0000000180192E71: jmp     short loc_180192E85
 * 0000000180192E73: mov     edi, 0C0000017h
 * 0000000180192E78: jmp     loc_180192F25
 * 0000000180192E7D: xor     eax, eax
 * 0000000180192E7F: mov     [rbx], eax
 * 0000000180192E81: mov     [rbx+8], rax
 * 0000000180192E85: mov     r13, [rsp+0A60h+var_A30]
 * 0000000180192E8A: test    r13, r13
 * 0000000180192E8D: jz      short loc_180192EC9
 * 0000000180192E8F: mov     [rbx+10h], r12d
 * 0000000180192E93: call    cs:__imp_GetProcessHeap
 * 0000000180192E99: mov     edx, 8; dwFlags
 * 0000000180192E9E: mov     rcx, rax; hHeap
 * 0000000180192EA1: mov     r8, r12; dwBytes
 * 0000000180192EA4: call    cs:__imp_HeapAlloc
 * 0000000180192EAA: xor     ecx, ecx
 * 0000000180192EAC: test    rax, rax
 * 0000000180192EAF: jz      short loc_180192E73
 * 0000000180192EB1: mov     [rbx+18h], rax
 * 0000000180192EB5: mov     edi, ecx
 * 0000000180192EB7: mov     r8, r12; Size
 * 0000000180192EBA: mov     rcx, rax; void *
 * 0000000180192EBD: mov     rdx, r13; Src
 * 0000000180192EC0: call    memcpy_0
 * 0000000180192EC5: xor     eax, eax
 * 0000000180192EC7: jmp     short loc_180192ED0
 * 0000000180192EC9: mov     [rbx+10h], eax
 * 0000000180192ECC: mov     [rbx+18h], rax
 * 0000000180192ED0: mov     r12, [rsp+0A60h+var_A08]
 * 0000000180192ED5: test    r12, r12
 * 0000000180192ED8: jz      short loc_180192F18
 * 0000000180192EDA: mov     [rbx+20h], r15d
 * 0000000180192EDE: call    cs:__imp_GetProcessHeap
 * 0000000180192EE4: mov     r8, r15; dwBytes
 * 0000000180192EE7: mov     edx, 8; dwFlags
 * 0000000180192EEC: mov     rcx, rax; hHeap
 * 0000000180192EEF: call    cs:__imp_HeapAlloc
 * 0000000180192EF5: xor     ecx, ecx
 * 0000000180192EF7: test    rax, rax
 * 0000000180192EFA: jz      loc_180192E73
 * 0000000180192F00: mov     [rbx+28h], rax
 * 0000000180192F04: mov     edi, ecx
 * 0000000180192F06: mov     r8, r15; Size
 * 0000000180192F09: mov     rcx, rax; void *
 * 0000000180192F0C: mov     rdx, r12; Src
 * 0000000180192F0F: call    memcpy_0
 * 0000000180192F14: xor     eax, eax
 * 0000000180192F16: jmp     short loc_180192F1F
 * 0000000180192F18: mov     [rbx+20h], eax
 * 0000000180192F1B: mov     [rbx+28h], rax
 * 0000000180192F1F: mov     r14, rbx
 * 0000000180192F22: mov     rbx, rax
 * 0000000180192F25: test    rbx, rbx
 * 0000000180192F28: jz      short loc_180192FA7
 * 0000000180192F2A: mov     r15, [rbx+8]
 * 0000000180192F2E: test    r15, r15
 * 0000000180192F31: jz      short loc_180192F4D
 * 0000000180192F33: call    cs:__imp_GetProcessHeap
 * 0000000180192F39: mov     r8, r15; lpMem
 * 0000000180192F3C: xor     edx, edx; dwFlags
 * 0000000180192F3E: mov     rcx, rax; hHeap
 * 0000000180192F41: call    cs:__imp_HeapFree
 * 0000000180192F47: xor     eax, eax
 * 0000000180192F49: mov     [rbx+8], rax
 * 0000000180192F4D: mov     r15, [rbx+18h]
 * 0000000180192F51: test    r15, r15
 * 0000000180192F54: jz      short loc_180192F70
 * 0000000180192F56: call    cs:__imp_GetProcessHeap
 * 0000000180192F5C: mov     r8, r15; lpMem
 * 0000000180192F5F: xor     edx, edx; dwFlags
 * 0000000180192F61: mov     rcx, rax; hHeap
 * 0000000180192F64: call    cs:__imp_HeapFree
 * 0000000180192F6A: xor     eax, eax
 * 0000000180192F6C: mov     [rbx+18h], rax
 * 0000000180192F70: mov     r15, [rbx+28h]
 * 0000000180192F74: test    r15, r15
 * 0000000180192F77: jz      short loc_180192F93
 * 0000000180192F79: call    cs:__imp_GetProcessHeap
 * 0000000180192F7F: mov     r8, r15; lpMem
 * 0000000180192F82: xor     edx, edx; dwFlags
 * 0000000180192F84: mov     rcx, rax; hHeap
 * 0000000180192F87: call    cs:__imp_HeapFree
 * 0000000180192F8D: xor     eax, eax
 * 0000000180192F8F: mov     [rbx+28h], rax
 * 0000000180192F93: call    cs:__imp_GetProcessHeap
 * 0000000180192F99: mov     r8, rbx; lpMem
 * 0000000180192F9C: xor     edx, edx; dwFlags
 * 0000000180192F9E: mov     rcx, rax; hHeap
 * 0000000180192FA1: call    cs:__imp_HeapFree
 * 0000000180192FA7: xor     eax, eax
 * 0000000180192FA9: test    edi, edi
 * 0000000180192FAB: js      short loc_180192FB4
 * 0000000180192FAD: mov     [rbp+960h+var_9B0], r14
 * 0000000180192FB1: mov     r14, rax
 * 0000000180192FB4: test    r14, r14
 * 0000000180192FB7: jz      loc_180192D53
 * 0000000180192FBD: mov     rbx, [r14+8]
 * 0000000180192FC1: test    rbx, rbx
 * 0000000180192FC4: jz      short loc_180192FE0
 * 0000000180192FC6: call    cs:__imp_GetProcessHeap
 * 0000000180192FCC: mov     r8, rbx; lpMem
 * 0000000180192FCF: xor     edx, edx; dwFlags
 * 0000000180192FD1: mov     rcx, rax; hHeap
 * 0000000180192FD4: call    cs:__imp_HeapFree
 * 0000000180192FDA: xor     eax, eax
 * 0000000180192FDC: mov     [r14+8], rax
 * 0000000180192FE0: mov     rbx, [r14+18h]
 * 0000000180192FE4: test    rbx, rbx
 * 0000000180192FE7: jz      short loc_180193003
 * 0000000180192FE9: call    cs:__imp_GetProcessHeap
 * 0000000180192FEF: mov     r8, rbx; lpMem
 * 0000000180192FF2: xor     edx, edx; dwFlags
 * 0000000180192FF4: mov     rcx, rax; hHeap
 * 0000000180192FF7: call    cs:__imp_HeapFree
 * 0000000180192FFD: xor     eax, eax
 * 0000000180192FFF: mov     [r14+18h], rax
 * 0000000180193003: mov     rbx, [r14+28h]
 * 0000000180193007: test    rbx, rbx
 * 000000018019300A: jz      short loc_180193026
 * 000000018019300C: call    cs:__imp_GetProcessHeap
 * 0000000180193012: mov     r8, rbx; lpMem
 * 0000000180193015: xor     edx, edx; dwFlags
 * 0000000180193017: mov     rcx, rax; hHeap
 * 000000018019301A: call    cs:__imp_HeapFree
 * 0000000180193020: xor     eax, eax
 * 0000000180193022: mov     [r14+28h], rax
 * 0000000180193026: call    cs:__imp_GetProcessHeap
 * 000000018019302C: mov     r8, r14; lpMem
 * 000000018019302F: xor     edx, edx; dwFlags
 * 0000000180193031: mov     rcx, rax; hHeap
 * 0000000180193034: call    cs:__imp_HeapFree
 * 000000018019303A: jmp     loc_180192D53
 * 000000018019303F: mov     edi, 0C0000095h
 * 0000000180193044: jmp     loc_180192D53
 * 0000000180193049: mov     edi, 0C0000095h
 * 000000018019304E: jmp     loc_180192D55
 * 0000000180193053: mov     edi, 0C000000Dh
 * 0000000180193058: xor     eax, eax
 * 000000018019305A: jmp     loc_1801934FD
 * 000000018019305F: mov     ecx, r11d
 * 0000000180193062: shl     edx, cl
 * 0000000180193064: or      r13d, edx
 * 0000000180193067: inc     r9
 * 000000018019306A: inc     ebx
 * 000000018019306C: sub     r11d, 8
 * 0000000180193070: cmp     ebx, r8d
 * 0000000180193073: jl      loc_180192E11
 * 0000000180193079: mov     [rsp+0A60h+var_A28], r14d
 * 000000018019307E: xor     r11d, r11d
 * 0000000180193081: mov     dword ptr [rsp+0A60h+pcchLength], r13d
 * 0000000180193086: xor     r14d, 9612A092h
 * 000000018019308D: mov     ebx, r13d
 * 0000000180193090: xor     ebx, 0EDC2E29Bh
 * 0000000180193096: mov     [rbp+960h+var_924], r14d
 * 000000018019309A: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 000000018019309D: mov     ecx, r11d
 * 00000001801930A0: test    r8d, r8d
 * 00000001801930A3: jle     short loc_1801930C9
 * 00000001801930A5: cmp     ecx, esi
 * 00000001801930A7: jge     short loc_1801930B2
 * 00000001801930A9: rol     r14d, 8
 * 00000001801930AD: mov     [r10], r14b
 * 00000001801930B0: jmp     short loc_1801930B8
 * 00000001801930B2: rol     ebx, 8
 * 00000001801930B5: mov     [r10], bl
 * 00000001801930B8: inc     r10
 * 00000001801930BB: inc     ecx
 * 00000001801930BD: cmp     ecx, r8d
 * 00000001801930C0: jl      short loc_1801930A5
 * 00000001801930C2: mov     r14d, [rbp+960h+var_924]
 * 00000001801930C6: mov     ebx, dword ptr [rbp+960h+var_920+4]
 * 00000001801930C9: lea     edx, [r8-4]
 * 00000001801930CD: test    edx, edx
 * 00000001801930CF: jle     short loc_1801930DE
 * 00000001801930D1: mov     ecx, esi
 * 00000001801930D3: sub     ecx, edx
 * 00000001801930D5: shl     ecx, 3
 * 00000001801930D8: shr     ebx, cl
 * 00000001801930DA: shl     ebx, cl
 * 00000001801930DC: jmp     short loc_180193105
 * 00000001801930DE: mov     ebx, r11d
 * 00000001801930E1: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 00000001801930E4: test    edx, edx
 * 00000001801930E6: jns     short loc_180193108
 * 00000001801930E8: neg     edx
 * 00000001801930EA: shl     edx, 3
 * 00000001801930ED: mov     ecx, edx
 * 00000001801930EF: shr     r14d, cl
 * 00000001801930F2: shl     r14d, cl
 * 00000001801930F5: mov     [rbp+960h+var_924], r14d
 * 00000001801930F9: jmp     short loc_180193108
 * 00000001801930FB: or      dword ptr [rsp+0A60h+pcchLength], 0FFFFFFFFh
 * 0000000180193100: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180193105: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 0000000180193108: mov     r13, r15
 * 000000018019310B: shr     r13, 3
 * 000000018019310F: test    r13, r13
 * 0000000180193112: jz      loc_18019344D
 * 0000000180193118: mov     eax, dword ptr [rsp+0A60h+pcchLength]
 * 000000018019311C: lea     rsi, [r10+7]
 * 0000000180193120: mov     r12d, [rsp+0A60h+var_A28]
 * 0000000180193125: lea     r15, [r9+2]
 * 0000000180193129: movzx   ecx, byte ptr [r15-1]
 * 000000018019312E: mov     r9d, 0A5FF1FB2h
 * 0000000180193134: movzx   r11d, byte ptr [r15-2]
 * 0000000180193139: movzx   r10d, byte ptr [r15+2]
 * 000000018019313E: shl     r11d, 8
 * 0000000180193142: or      r11d, ecx
 * 0000000180193145: shl     r10d, 8
 * 0000000180193149: movzx   ecx, byte ptr [r15]
 * 000000018019314D: lea     r15, [r15+8]
 * 0000000180193151: shl     r11d, 8
 * 0000000180193155: or      r11d, ecx
 * 0000000180193158: movzx   ecx, byte ptr [r15-7]
 * 000000018019315D: shl     r11d, 8
 * 0000000180193161: or      r11d, ecx
 * 0000000180193164: movzx   ecx, byte ptr [r15-5]
 * 0000000180193169: or      r10d, ecx
 * 000000018019316C: xor     r14d, r11d
 * 000000018019316F: movzx   ecx, byte ptr [r15-4]
 * 0000000180193174: shl     r10d, 8
 * 0000000180193178: or      r10d, ecx
 * 000000018019317B: movzx   ecx, byte ptr [r15-3]
 * 0000000180193180: shl     r10d, 8
 * 0000000180193184: or      r10d, ecx
 * 0000000180193187: xor     ebx, r10d
 * 000000018019318A: xor     ebx, r14d
 * 000000018019318D: xor     ebx, 0A1FA10AFh
 * 0000000180193193: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180193199: rol     ecx, 5
 * 000000018019319C: imul    edx, ecx, 0F1Dh
 * 00000001801931A2: mov     ecx, ebx
 * 00000001801931A4: rol     ecx, 0Ah
 * 00000001801931A7: add     edx, ecx
 * 00000001801931A9: xor     r14d, edx
 * 00000001801931AC: lea     ecx, [r14+4050F1Dh]
 * 00000001801931B3: ror     ecx, 9
 * 00000001801931B6: imul    edx, ecx, 0A5FFh
 * 00000001801931BC: mov     ecx, r14d
 * 00000001801931BF: rol     ecx, 2
 * 00000001801931C2: sub     edx, ecx
 * 00000001801931C4: xor     ebx, edx
 * 00000001801931C6: lea     ecx, [rbx-0F1Dh]
 * 00000001801931CC: imul    edx, ecx, 1FB2h
 * 00000001801931D2: mov     ecx, ebx
 * 00000001801931D4: shr     ecx, 0Dh
 * 00000001801931D7: sub     edx, ecx
 * 00000001801931D9: xor     r14d, edx
 * 00000001801931DC: mov     ecx, r14d
 * 00000001801931DF: xor     ecx, 0A5FFh
 * 00000001801931E5: rol     ecx, 6
 * 00000001801931E8: imul    edx, ecx, 405h
 * 00000001801931EE: mov     ecx, r14d
 * 00000001801931F1: rol     ecx, 2
 * 00000001801931F4: sub     edx, ecx
 * 00000001801931F6: mov     ecx, 4050F1Dh
 * 00000001801931FB: xor     ebx, edx
 * 00000001801931FD: mov     edx, ebx
 * 00000001801931FF: xor     edx, r9d
 * 0000000180193202: sub     ecx, edx
 * 0000000180193204: xor     r14d, ecx
 * 0000000180193207: mov     ecx, r14d
 * 000000018019320A: mov     r8d, r14d
 * 000000018019320D: xor     ecx, 0F1Dh
 * 0000000180193213: ror     r8d, 6
 * 0000000180193217: imul    edx, ecx, 0A5FFh
 * 000000018019321D: xor     r8d, edx
 * 0000000180193220: xor     ebx, r8d
 * 0000000180193223: lea     ecx, [rbx+4050F1Dh]
 * 0000000180193229: ror     ecx, 0Fh
 * 000000018019322C: imul    edx, ecx, 1FB2h
 * 0000000180193232: mov     ecx, ebx
 * 0000000180193234: rol     ecx, 2
 * 0000000180193237: add     edx, ecx
 * 0000000180193239: xor     r14d, edx
 * 000000018019323C: lea     ecx, [r14+5A00E04Eh]
 * 0000000180193243: ror     ecx, 0Eh
 * 0000000180193246: imul    edx, ecx, 405h
 * 000000018019324C: mov     ecx, r14d
 * 000000018019324F: rol     ecx, 8
 * 0000000180193252: sub     edx, ecx
 * 0000000180193254: xor     ebx, edx
 * 0000000180193256: mov     ecx, ebx
 * 0000000180193258: xor     ecx, r9d
 * 000000018019325B: mov     r9d, 1FB2h
 * 0000000180193261: ror     ecx, 0Ch
 * 0000000180193264: imul    edx, ecx, 0F1Dh
 * 000000018019326A: mov     ecx, ebx
 * 000000018019326C: ror     ecx, 0Ah
 * 000000018019326F: xor     edx, ecx
 * 0000000180193271: xor     r14d, edx
 * 0000000180193274: mov     ecx, r14d
 * 0000000180193277: xor     ecx, 405h
 * 000000018019327D: imul    edx, ecx, 0A5FFh
 * 0000000180193283: mov     ecx, r14d
 * 0000000180193286: shr     ecx, 0Ah
 * 0000000180193289: xor     edx, ecx
 * 000000018019328B: xor     ebx, edx
 * 000000018019328D: mov     ecx, ebx
 * 000000018019328F: not     ecx
 * 0000000180193291: ror     ecx, 5
 * 0000000180193294: add     ecx, r9d
 * 0000000180193297: imul    ecx, 405h
 * 000000018019329D: xor     r14d, ecx
 * 00000001801932A0: xor     ebx, r14d
 * 00000001801932A3: xor     ebx, 0A1FA10AFh
 * 00000001801932A9: lea     ecx, [rbx-5A00E04Eh]
 * 00000001801932AF: rol     ecx, 0Dh
 * 00000001801932B2: imul    edx, ecx, 0F1Dh
 * 00000001801932B8: mov     ecx, ebx
 * 00000001801932BA: ror     ecx, 10h
 * 00000001801932BD: add     edx, ecx
 * 00000001801932BF: xor     r14d, edx
 * 00000001801932C2: lea     ecx, [r14-4050F1Dh]
 * 00000001801932C9: ror     ecx, 6
 * 00000001801932CC: imul    edx, ecx, 0A5FFh
 * 00000001801932D2: mov     ecx, r14d
 * 00000001801932D5: ror     ecx, 4
 * 00000001801932D8: sub     edx, ecx
 * 00000001801932DA: mov     ecx, 4050F1Dh
 * 00000001801932DF: xor     ebx, edx
 * 00000001801932E1: sub     ecx, ebx
 * 00000001801932E3: ror     ecx, 8
 * 00000001801932E6: imul    edx, ecx, 1FB2h
 * 00000001801932EC: mov     ecx, ebx
 * 00000001801932EE: ror     ecx, 0Ah
 * 00000001801932F1: sub     edx, ecx
 * 00000001801932F3: xor     r14d, edx
 * 00000001801932F6: mov     ecx, r14d
 * 00000001801932F9: mov     r8d, r14d
 * 00000001801932FC: xor     ecx, r9d
 * 00000001801932FF: ror     r8d, 0Bh
 * 0000000180193303: imul    edx, ecx, 405h
 * 0000000180193309: add     r8d, edx
 * 000000018019330C: xor     ebx, r8d
 * 000000018019330F: lea     r9d, [rbx-0F1Dh]
 * 0000000180193316: xor     r9d, r14d
 * 0000000180193319: mov     r14d, 0F1Dh
 * 000000018019331F: xor     r9d, 0A5FF1FB2h
 * 0000000180193326: mov     ecx, r9d
 * 0000000180193329: mov     r8d, r9d
 * 000000018019332C: xor     ecx, 405h
 * 0000000180193332: ror     r8d, 7
 * 0000000180193336: imul    edx, ecx, 0A5FFh
 * 000000018019333C: xor     r8d, edx
 * 000000018019333F: xor     ebx, r8d
 * 0000000180193342: mov     ecx, ebx
 * 0000000180193344: xor     ecx, 0A5FFh
 * 000000018019334A: imul    edx, ecx, 1FB2h
 * 0000000180193350: mov     ecx, ebx
 * 0000000180193352: shr     ecx, 5
 * 0000000180193355: add     edx, ecx
 * 0000000180193357: xor     r9d, edx
 * 000000018019335A: mov     ecx, r9d
 * 000000018019335D: mov     r8d, r9d
 * 0000000180193360: xor     ecx, r14d
 * 0000000180193363: ror     r8d, 0Bh
 * 0000000180193367: imul    edx, ecx, 405h
 * 000000018019336D: sub     edx, r8d
 * 0000000180193370: xor     ebx, edx
 * 0000000180193372: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180193378: ror     ecx, 9
 * 000000018019337B: imul    edx, ecx, 0F1Dh
 * 0000000180193381: mov     ecx, ebx
 * 0000000180193383: rol     ecx, 2
 * 0000000180193386: add     edx, ecx
 * 0000000180193388: xor     r9d, edx
 * 000000018019338B: mov     ecx, r9d
 * 000000018019338E: xor     ecx, r14d
 * 0000000180193391: imul    edx, ecx, 0A5FFh
 * 0000000180193397: mov     ecx, r9d
 * 000000018019339A: shr     ecx, 0Eh
 * 000000018019339D: xor     edx, ecx
 * 000000018019339F: xor     ebx, edx
 * 00000001801933A1: mov     ecx, ebx
 * 00000001801933A3: xor     ecx, 4050F1Dh
 * 00000001801933A9: rol     ecx, 5
 * 00000001801933AC: imul    edx, ecx, 1FB2h
 * 00000001801933B2: mov     ecx, ebx
 * 00000001801933B4: shr     ecx, 2
 * 00000001801933B7: xor     ebx, eax
 * 00000001801933B9: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 00000001801933BC: mov     eax, r10d
 * 00000001801933BF: sub     edx, ecx
 * 00000001801933C1: xor     edx, r12d; void *
 * 00000001801933C4: mov     r12d, r11d
 * 00000001801933C7: xor     r9d, edx
 * 00000001801933CA: mov     [rbp+960h+var_924], r9d
 * 00000001801933CE: mov     [rsi-4], r9b
 * 00000001801933D2: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 00000001801933D5: ror     [rbp+960h+var_924], 8
 * 00000001801933D9: mov     [rsi], cl
 * 00000001801933DB: lea     rsi, [rsi+8]
 * 00000001801933DF: ror     dword ptr [rbp+960h+var_920+4], 8
 * 00000001801933E3: mov     cl, byte ptr [rbp+960h+var_924]
 * 00000001801933E6: mov     [rsi-0Dh], cl
 * 00000001801933E9: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 00000001801933EC: ror     [rbp+960h+var_924], 8
 * 00000001801933F0: mov     [rsi-9], cl
 * 00000001801933F3: ror     dword ptr [rbp+960h+var_920+4], 8
 * 00000001801933F7: mov     cl, byte ptr [rbp+960h+var_924]
 * 00000001801933FA: mov     [rsi-0Eh], cl
 * 00000001801933FD: ror     [rbp+960h+var_924], 8
 * 0000000180193401: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 0000000180193404: mov     [rsi-0Ah], cl
 * 0000000180193407: ror     dword ptr [rbp+960h+var_920+4], 8
 * 000000018019340B: mov     cl, byte ptr [rbp+960h+var_924]
 * 000000018019340E: mov     [rsi-0Fh], cl
 * 0000000180193411: mov     cl, byte ptr [rbp+960h+var_920+4]
 * 0000000180193414: mov     [rsi-0Bh], cl
 * 0000000180193417: mov     r14d, [rbp+960h+var_924]
 * 000000018019341B: mov     ebx, dword ptr [rbp+960h+var_920+4]
 * 000000018019341E: ror     r14d, 8
 * 0000000180193422: ror     ebx, 8
 * 0000000180193425: mov     [rbp+960h+var_924], r14d
 * 0000000180193429: mov     dword ptr [rbp+960h+var_920+4], ebx
 * 000000018019342C: sub     r13, 1
 * 0000000180193430: jnz     loc_180193129
 * 0000000180193436: mov     al, byte ptr [rbp+960h+dwBytes]
 * 000000018019343C: lea     esi, [r13+4]
 * 0000000180193440: mov     r15, [rsp+0A60h+var_A20]
 * 0000000180193445: xor     r11d, r11d
 * 0000000180193448: mov     r12, [rsp+0A60h+var_A08]
 * 000000018019344D: mov     rcx, r11
 * 0000000180193450: test    r15, r15
 * 0000000180193453: jz      short loc_180193461
 * 0000000180193455: xor     al, [rcx+r12]
 * 0000000180193459: inc     rcx
 * 000000018019345C: cmp     rcx, r15
 * 000000018019345F: jb      short loc_180193455
 * 0000000180193461: movzx   ecx, al
 * 0000000180193464: mov     rax, [rsp+0A60h+var_A30]
 * 0000000180193469: cmp     rcx, [r15+rax]
 * 000000018019346D: jz      short loc_180193480
 * 000000018019346F: mov     rbx, [rbp+960h+var_5A0]
 * 0000000180193476: mov     r14d, 0C004D501h
 * 000000018019347C: xor     eax, eax
 * 000000018019347E: jmp     short loc_180193499
 * 0000000180193480: mov     rbx, r12
 * 0000000180193483: mov     [rbp+960h+var_590], r15
 * 000000018019348A: xor     eax, eax
 * 000000018019348C: mov     [rbp+960h+var_5A0], rbx
 * 0000000180193493: mov     r12d, eax
 * 0000000180193496: mov     r14d, eax
 * 0000000180193499: test    r12, r12
 * 000000018019349C: jz      short loc_1801934AF
 * 000000018019349E: mov     rcx, r12; this
 * 00000001801934A1: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801934A6: mov     rbx, [rbp+960h+var_5A0]
 * 00000001801934AD: xor     eax, eax
 * 00000001801934AF: test    r14d, r14d
 * 00000001801934B2: js      short loc_1801934D4
 * 00000001801934B4: mov     [rbp+960h+var_998], rbx
 * 00000001801934B8: mov     rbx, rax
 * 00000001801934BB: mov     [rbp+960h+var_5A0], rax
 * 00000001801934C2: mov     eax, dword ptr [rbp+960h+var_590]
 * 00000001801934C8: mov     [rbp+960h+var_97C], eax
 * 00000001801934CB: jmp     short loc_1801934D9
 * 00000001801934CD: mov     rbx, [rbp+960h+var_5A0]
 * 00000001801934D4: mov     edi, 0C0000001h
 * 00000001801934D9: xor     eax, eax
 * 00000001801934DB: test    rbx, rbx
 * 00000001801934DE: jz      short loc_1801934FD
 * 00000001801934E0: call    cs:__imp_GetProcessHeap
 * 00000001801934E6: mov     r8, rbx; lpMem
 * 00000001801934E9: xor     edx, edx; dwFlags
 * 00000001801934EB: mov     rcx, rax; hHeap
 * 00000001801934EE: call    cs:__imp_HeapFree
 * 00000001801934F4: xor     eax, eax
 * 00000001801934F6: mov     [rbp+960h+var_5A0], rax
 * 00000001801934FD: or      edi, 10000000h
 * 0000000180193503: jl      loc_180193735
 * 0000000180193509: mov     r9, [rbp+960h+var_998]
 * 000000018019350D: mov     [rsp+0A60h+var_A30], r9
 * 0000000180193512: mov     dword ptr [rbp+960h+dwBytes], eax
 * 0000000180193518: cmp     [rbp+960h+var_97C], esi
 * 000000018019351B: jb      loc_18019372C
 * 0000000180193521: mov     eax, [r9]
 * 0000000180193524: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180193529: mov     rdx, rsi
 * 000000018019352C: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 0000000180193530: mov     rcx, r9
 * 0000000180193533: call    RtlULongLongAdd
 * 0000000180193538: mov     edi, eax
 * 000000018019353A: test    eax, eax
 * 000000018019353C: js      loc_180193731
 * 0000000180193542: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193549: xor     ecx, ecx
 * 000000018019354B: call    RtlUIntAdd
 * 0000000180193550: mov     edi, eax
 * 0000000180193552: test    eax, eax
 * 0000000180193554: js      loc_180193731
 * 000000018019355A: mov     eax, [rbp+960h+var_97C]
 * 000000018019355D: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180193563: cmp     eax, esi
 * 0000000180193565: jb      loc_18019372C
 * 000000018019356B: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180193570: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180193575: mov     r15d, [rcx]
 * 0000000180193578: call    RtlULongLongAdd
 * 000000018019357D: mov     edi, eax
 * 000000018019357F: test    eax, eax
 * 0000000180193581: js      loc_180193731
 * 0000000180193587: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018019358D: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193594: call    RtlUIntAdd
 * 0000000180193599: mov     edi, eax
 * 000000018019359B: test    eax, eax
 * 000000018019359D: js      loc_180193731
 * 00000001801935A3: mov     eax, [rbp+960h+var_97C]
 * 00000001801935A6: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801935AC: sub     eax, ecx
 * 00000001801935AE: cmp     eax, r15d
 * 00000001801935B1: jb      loc_18019372C
 * 00000001801935B7: lea     r8, [rbp+960h+dwBytes]
 * 00000001801935BE: mov     edx, r15d
 * 00000001801935C1: call    RtlUIntAdd
 * 00000001801935C6: mov     edi, eax
 * 00000001801935C8: test    eax, eax
 * 00000001801935CA: js      loc_180193731
 * 00000001801935D0: mov     edx, [rbp+960h+var_97C]
 * 00000001801935D3: mov     rbx, [rsp+0A60h+var_A30]
 * 00000001801935D8: lea     rcx, [r9+rdx]
 * 00000001801935DC: lea     rax, [r15+rbx]
 * 00000001801935E0: cmp     rcx, rax
 * 00000001801935E3: jb      loc_18019372C
 * 00000001801935E9: mov     rax, r9
 * 00000001801935EC: sub     rax, r15
 * 00000001801935EF: sub     rax, rbx
 * 00000001801935F2: add     rax, rdx
 * 00000001801935F5: cmp     rax, 8
 * 00000001801935F9: jnb     loc_18019372C
 * 00000001801935FF: xor     eax, eax
 * 0000000180193601: mov     r12d, eax
 * 0000000180193604: mov     edi, eax
 * 0000000180193606: mov     r13d, eax
 * 0000000180193609: test    rbx, rbx
 * 000000018019360C: jz      loc_1801936BE
 * 0000000180193612: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193619: mov     edx, r15d
 * 000000018019361C: mov     rcx, rbx
 * 000000018019361F: mov     r9, rbx
 * 0000000180193622: call    RtlULongLongAdd
 * 0000000180193627: mov     edi, eax
 * 0000000180193629: test    eax, eax
 * 000000018019362B: js      loc_180193731
 * 0000000180193631: mov     r11, [rbp+960h+dwBytes]
 * 0000000180193638: cmp     rbx, r11
 * 000000018019363B: jnb     short loc_1801936B9
 * 000000018019363D: mov     r10d, [rbp+960h+var_914]
 * 0000000180193641: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180193646: mov     rdx, rsi
 * 0000000180193649: mov     rcx, r9
 * 000000018019364C: call    RtlULongLongAdd
 * 0000000180193651: mov     edi, eax
 * 0000000180193653: test    eax, eax
 * 0000000180193655: js      loc_180193731
 * 000000018019365B: cmp     [rsp+0A60h+var_A30], r11
 * 0000000180193660: ja      loc_1801936EB
 * 0000000180193666: mov     edx, [r9]
 * 0000000180193669: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193670: mov     ecx, esi
 * 0000000180193672: call    RtlUIntAdd
 * 0000000180193677: test    eax, eax
 * 0000000180193679: mov     edi, eax
 * 000000018019367B: cmovns  r10d, dword ptr [rbp+960h+dwBytes]
 * 0000000180193683: mov     [rbp+960h+var_914], r10d
 * 0000000180193687: js      loc_180193731
 * 000000018019368D: mov     edx, r10d
 * 0000000180193690: lea     r8, [rsp+0A60h+var_A20]
 * 0000000180193695: mov     rcx, r9
 * 0000000180193698: call    RtlULongLongAdd
 * 000000018019369D: mov     edi, eax
 * 000000018019369F: test    eax, eax
 * 00000001801936A1: js      loc_180193731
 * 00000001801936A7: mov     r9, [rsp+0A60h+var_A20]
 * 00000001801936AC: cmp     r9, r11
 * 00000001801936AF: ja      short loc_1801936EB
 * 00000001801936B1: inc     r13d
 * 00000001801936B4: cmp     r9, r11
 * 00000001801936B7: jb      short loc_180193641
 * 00000001801936B9: cmp     r9, r11
 * 00000001801936BC: jnz     short loc_1801936EB
 * 00000001801936BE: test    r15d, r15d
 * 00000001801936C1: jz      short loc_1801936F4
 * 00000001801936C3: call    cs:__imp_GetProcessHeap
 * 00000001801936C9: mov     r8, r15; dwBytes
 * 00000001801936CC: mov     edx, 8; dwFlags
 * 00000001801936D1: mov     rcx, rax; hHeap
 * 00000001801936D4: call    cs:__imp_HeapAlloc
 * 00000001801936DA: mov     r12, rax
 * 00000001801936DD: xor     eax, eax
 * 00000001801936DF: test    r12, r12
 * 00000001801936E2: jnz     short loc_1801936F2
 * 00000001801936E4: mov     edi, 0C0000017h
 * 00000001801936E9: jmp     short loc_18019371C
 * 00000001801936EB: mov     edi, 0C000000Dh
 * 00000001801936F0: jmp     short loc_180193731
 * 00000001801936F2: mov     edi, eax
 * 00000001801936F4: test    rbx, rbx
 * 00000001801936F7: jz      short loc_180193707
 * 00000001801936F9: mov     r8, r15; Size
 * 00000001801936FC: mov     rdx, rbx; Src
 * 00000001801936FF: mov     rcx, r12; void *
 * 0000000180193702: call    memcpy_0
 * 0000000180193707: mov     [rbp+960h+var_144+4], r12
 * 000000018019370E: mov     dword ptr [rbp+960h+var_144], r15d
 * 0000000180193715: mov     [rbp+960h+var_148], r13d
 * 000000018019371C: test    edi, edi
 * 000000018019371E: js      short loc_180193731
 * 0000000180193720: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 0000000180193724: cmp     eax, [rbp+960h+var_148]
 * 000000018019372A: jz      short loc_180193731
 * 000000018019372C: mov     edi, 0C000003Eh
 * 0000000180193731: bts     edi, 1Ch
 * 0000000180193735: mov     r14, [rsp+0A60h+var_A18]
 * 000000018019373A: test    r14, r14
 * 000000018019373D: jz      short loc_180193753
 * 000000018019373F: call    cs:__imp_GetProcessHeap
 * 0000000180193745: mov     r8, r14; lpMem
 * 0000000180193748: xor     edx, edx; dwFlags
 * 000000018019374A: mov     rcx, rax; hHeap
 * 000000018019374D: call    cs:__imp_HeapFree
 * 0000000180193753: mov     r14, [rbp+960h+var_650]
 * 000000018019375A: test    r14, r14
 * 000000018019375D: jz      loc_1801937E9
 * 0000000180193763: mov     rbx, [r14+8]
 * 0000000180193767: test    rbx, rbx
 * 000000018019376A: jz      short loc_180193786
 * 000000018019376C: call    cs:__imp_GetProcessHeap
 * 0000000180193772: mov     r8, rbx; lpMem
 * 0000000180193775: xor     edx, edx; dwFlags
 * 0000000180193777: mov     rcx, rax; hHeap
 * 000000018019377A: call    cs:__imp_HeapFree
 * 0000000180193780: xor     eax, eax
 * 0000000180193782: mov     [r14+8], rax
 * 0000000180193786: mov     rbx, [r14+18h]
 * 000000018019378A: test    rbx, rbx
 * 000000018019378D: jz      short loc_1801937A9
 * 000000018019378F: call    cs:__imp_GetProcessHeap
 * 0000000180193795: mov     r8, rbx; lpMem
 * 0000000180193798: xor     edx, edx; dwFlags
 * 000000018019379A: mov     rcx, rax; hHeap
 * 000000018019379D: call    cs:__imp_HeapFree
 * 00000001801937A3: xor     eax, eax
 * 00000001801937A5: mov     [r14+18h], rax
 * 00000001801937A9: mov     rbx, [r14+28h]
 * 00000001801937AD: test    rbx, rbx
 * 00000001801937B0: jz      short loc_1801937CC
 * 00000001801937B2: call    cs:__imp_GetProcessHeap
 * 00000001801937B8: mov     r8, rbx; lpMem
 * 00000001801937BB: xor     edx, edx; dwFlags
 * 00000001801937BD: mov     rcx, rax; hHeap
 * 00000001801937C0: call    cs:__imp_HeapFree
 * 00000001801937C6: xor     eax, eax
 * 00000001801937C8: mov     [r14+28h], rax
 * 00000001801937CC: call    cs:__imp_GetProcessHeap
 * 00000001801937D2: mov     r8, r14; lpMem
 * 00000001801937D5: xor     edx, edx; dwFlags
 * 00000001801937D7: mov     rcx, rax; hHeap
 * 00000001801937DA: call    cs:__imp_HeapFree
 * 00000001801937E0: xor     eax, eax
 * 00000001801937E2: mov     [rbp+960h+var_650], rax
 * 00000001801937E9: mov     rbx, [rbp+960h+var_9D8]
 * 00000001801937ED: test    rbx, rbx
 * 00000001801937F0: jz      short loc_180193806
 * 00000001801937F2: call    cs:__imp_GetProcessHeap
 * 00000001801937F8: mov     r8, rbx; lpMem
 * 00000001801937FB: xor     edx, edx; dwFlags
 * 00000001801937FD: mov     rcx, rax; hHeap
 * 0000000180193800: call    cs:__imp_HeapFree
 * 0000000180193806: mov     rbx, [rbp+960h+var_9A8]
 * 000000018019380A: test    rbx, rbx
 * 000000018019380D: jz      short loc_180193823
 * 000000018019380F: call    cs:__imp_GetProcessHeap
 * 0000000180193815: mov     r8, rbx; lpMem
 * 0000000180193818: xor     edx, edx; dwFlags
 * 000000018019381A: mov     rcx, rax; hHeap
 * 000000018019381D: call    cs:__imp_HeapFree
 * 0000000180193823: mov     r14, [rbp+960h+var_9B0]
 * 0000000180193827: test    r14, r14
 * 000000018019382A: jz      short loc_1801938A9
 * 000000018019382C: mov     rbx, [r14+8]
 * 0000000180193830: test    rbx, rbx
 * 0000000180193833: jz      short loc_18019384F
 * 0000000180193835: call    cs:__imp_GetProcessHeap
 * 000000018019383B: mov     r8, rbx; lpMem
 * 000000018019383E: xor     edx, edx; dwFlags
 * 0000000180193840: mov     rcx, rax; hHeap
 * 0000000180193843: call    cs:__imp_HeapFree
 * 0000000180193849: xor     eax, eax
 * 000000018019384B: mov     [r14+8], rax
 * 000000018019384F: mov     rbx, [r14+18h]
 * 0000000180193853: test    rbx, rbx
 * 0000000180193856: jz      short loc_180193872
 * 0000000180193858: call    cs:__imp_GetProcessHeap
 * 000000018019385E: mov     r8, rbx; lpMem
 * 0000000180193861: xor     edx, edx; dwFlags
 * 0000000180193863: mov     rcx, rax; hHeap
 * 0000000180193866: call    cs:__imp_HeapFree
 * 000000018019386C: xor     eax, eax
 * 000000018019386E: mov     [r14+18h], rax
 * 0000000180193872: mov     rbx, [r14+28h]
 * 0000000180193876: test    rbx, rbx
 * 0000000180193879: jz      short loc_180193895
 * 000000018019387B: call    cs:__imp_GetProcessHeap
 * 0000000180193881: mov     r8, rbx; lpMem
 * 0000000180193884: xor     edx, edx; dwFlags
 * 0000000180193886: mov     rcx, rax; hHeap
 * 0000000180193889: call    cs:__imp_HeapFree
 * 000000018019388F: xor     eax, eax
 * 0000000180193891: mov     [r14+28h], rax
 * 0000000180193895: call    cs:__imp_GetProcessHeap
 * 000000018019389B: mov     r8, r14; lpMem
 * 000000018019389E: xor     edx, edx; dwFlags
 * 00000001801938A0: mov     rcx, rax; hHeap
 * 00000001801938A3: call    cs:__imp_HeapFree
 * 00000001801938A9: mov     rbx, [rbp+960h+var_998]
 * 00000001801938AD: test    rbx, rbx
 * 00000001801938B0: jz      short loc_1801938C6
 * 00000001801938B2: call    cs:__imp_GetProcessHeap
 * 00000001801938B8: mov     r8, rbx; lpMem
 * 00000001801938BB: xor     edx, edx; dwFlags
 * 00000001801938BD: mov     rcx, rax; hHeap
 * 00000001801938C0: call    cs:__imp_HeapFree
 * 00000001801938C6: test    edi, edi
 * 00000001801938C8: js      loc_1801939F0
 * 00000001801938CE: mov     r10d, [rbp+960h+var_148]
 * 00000001801938D5: cmp     r10d, 1
 * 00000001801938D9: jb      loc_1801939F0
 * 00000001801938DF: mov     rbx, [rbp+960h+var_144+4]
 * 00000001801938E6: test    rbx, rbx
 * 00000001801938E9: jz      loc_1801939F0
 * 00000001801938EF: test    r10d, r10d
 * 00000001801938F2: jz      loc_1801939F0
 * 00000001801938F8: mov     r9d, [rbx]
 * 00000001801938FB: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193902: mov     rdx, rsi
 * 0000000180193905: mov     [rbp+960h+dwBytes], rbx
 * 000000018019390C: mov     rcx, rbx
 * 000000018019390F: call    RtlULongLongAdd
 * 0000000180193914: xor     ecx, ecx
 * 0000000180193916: test    eax, eax
 * 0000000180193918: js      loc_1801939F0
 * 000000018019391E: mov     rax, [rbp+960h+dwBytes]
 * 0000000180193925: test    r9d, r9d
 * 0000000180193928: mov     [rbp+960h+var_90C], r9d
 * 000000018019392C: cmovz   rax, rcx
 * 0000000180193930: mov     [rbp+960h+var_580], rax
 * 0000000180193937: cmp     r9d, esi
 * 000000018019393A: jnz     loc_1801939F0
 * 0000000180193940: mov     eax, [rax]
 * 0000000180193942: mov     [rbp+960h+var_80C], eax
 * 0000000180193948: test    eax, eax
 * 000000018019394A: js      loc_1801939F0
 * 0000000180193950: cmp     r10d, 1
 * 0000000180193954: jbe     loc_1801939F0
 * 000000018019395A: xor     eax, eax
 * 000000018019395C: mov     [rbp+960h+dwBytes], rbx
 * 0000000180193963: mov     r9d, eax
 * 0000000180193966: xor     r10d, r10d
 * 0000000180193969: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193970: mov     rdx, rsi
 * 0000000180193973: mov     rcx, rbx
 * 0000000180193976: call    RtlULongLongAdd
 * 000000018019397B: test    eax, eax
 * 000000018019397D: js      short loc_1801939F0
 * 000000018019397F: mov     edx, [rbx]
 * 0000000180193981: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193988: mov     rcx, [rbp+960h+dwBytes]
 * 000000018019398F: call    RtlULongLongAdd
 * 0000000180193994: test    eax, eax
 * 0000000180193996: js      short loc_1801939F0
 * 0000000180193998: inc     r9d
 * 000000018019399B: cmp     r9d, 1
 * 000000018019399F: jnb     short loc_1801939AA
 * 00000001801939A1: mov     rbx, [rbp+960h+dwBytes]
 * 00000001801939A8: jmp     short loc_180193969
 * 00000001801939AA: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801939B1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801939B8: mov     rdx, rsi
 * 00000001801939BB: mov     r9d, [rcx]
 * 00000001801939BE: call    RtlULongLongAdd
 * 00000001801939C3: test    eax, eax
 * 00000001801939C5: js      short loc_1801939F0
 * 00000001801939C7: mov     rax, [rbp+960h+dwBytes]
 * 00000001801939CE: test    r9d, r9d
 * 00000001801939D1: mov     [rbp+960h+var_904], r9d
 * 00000001801939D5: cmovz   rax, r10
 * 00000001801939D9: mov     [rbp+960h+var_570], rax
 * 00000001801939E0: cmp     r9d, 8
 * 00000001801939E4: jnz     short loc_1801939F0
 * 00000001801939E6: mov     rax, [rax]
 * 00000001801939E9: mov     [rbp+960h+var_560], rax
 * 00000001801939F0: mov     r14, [rbp+960h+var_9E0]
 * 00000001801939F4: mov     r13, [rbp+960h+var_9C8]
 * 00000001801939F8: jmp     short loc_180193A02
 * 00000001801939FA: mov     r14, r15
 * 00000001801939FD: jmp     short loc_180193A04
 * 00000001801939FF: mov     r14, r15
 * 0000000180193A02: xor     eax, eax
 * 0000000180193A04: mov     rbx, [rbp+960h+var_114+4]
 * 0000000180193A0B: mov     dword ptr [rbp+960h+var_114], eax
 * 0000000180193A11: mov     [rbp+960h+var_118], eax
 * 0000000180193A17: test    rbx, rbx
 * 0000000180193A1A: jz      short loc_180193A39
 * 0000000180193A1C: call    cs:__imp_GetProcessHeap
 * 0000000180193A22: mov     r8, rbx; lpMem
 * 0000000180193A25: xor     edx, edx; dwFlags
 * 0000000180193A27: mov     rcx, rax; hHeap
 * 0000000180193A2A: call    cs:__imp_HeapFree
 * 0000000180193A30: xor     eax, eax
 * 0000000180193A32: mov     [rbp+960h+var_114+4], rax
 * 0000000180193A39: mov     rbx, [rbp+960h+var_144+4]
 * 0000000180193A40: mov     dword ptr [rbp+960h+var_144], eax
 * 0000000180193A46: mov     [rbp+960h+var_148], eax
 * 0000000180193A4C: test    rbx, rbx
 * 0000000180193A4F: jz      short loc_180193A6E
 * 0000000180193A51: call    cs:__imp_GetProcessHeap
 * 0000000180193A57: mov     r8, rbx; lpMem
 * 0000000180193A5A: xor     edx, edx; dwFlags
 * 0000000180193A5C: mov     rcx, rax; hHeap
 * 0000000180193A5F: call    cs:__imp_HeapFree
 * 0000000180193A65: xor     eax, eax
 * 0000000180193A67: mov     [rbp+960h+var_144+4], rax
 * 0000000180193A6E: test    r14, r14
 * 0000000180193A71: jz      short loc_180193A87
 * 0000000180193A73: call    cs:__imp_GetProcessHeap
 * 0000000180193A79: mov     r8, r14; lpMem
 * 0000000180193A7C: xor     edx, edx; dwFlags
 * 0000000180193A7E: mov     rcx, rax; hHeap
 * 0000000180193A81: call    cs:__imp_HeapFree
 * 0000000180193A87: test    r13, r13
 * 0000000180193A8A: jz      loc_18005A0AF
 * 0000000180193A90: call    cs:__imp_GetProcessHeap
 * 0000000180193A96: mov     r8, r13; lpMem
 * 0000000180193A99: xor     edx, edx; dwFlags
 * 0000000180193A9B: mov     rcx, rax; hHeap
 * 0000000180193A9E: call    cs:__imp_HeapFree
 * 0000000180193AA4: nop
 * 0000000180193AA5: jmp     loc_18005A0AF
 * 0000000180193AAA: mov     edi, 8007000Eh
 * 0000000180193AAF: jmp     loc_1801969F8
 * 0000000180193AB4: mov     edi, 0C0000017h
 * 0000000180193AB9: jmp     loc_18005C835
 * 0000000180193ABE: mov     edi, 0C0000017h
 * 0000000180193AC3: mov     r14, rax
 * 0000000180193AC6: jmp     loc_18005C82E
 * 0000000180193ACB: mov     edi, 0C000003Eh
 * 0000000180193AD0: xor     eax, eax
 * 0000000180193AD2: mov     r12, r15
 * 0000000180193AD5: mov     r14, r13
 * 0000000180193AD8: jmp     loc_18005C82E
 * 0000000180193ADD: mov     edi, 0C0000017h
 * 0000000180193AE2: jmp     short loc_180193AD2
 * 0000000180193AE4: mov     edi, 0C0000023h
 * 0000000180193AE9: jmp     short loc_180193AD0
 * 0000000180193AEB: mov     edi, 0C000000Dh
 * 0000000180193AF0: jmp     loc_18005A4A4
 * 0000000180193AF5: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193AFC: mov     edx, r14d
 * 0000000180193AFF: mov     ecx, esi
 * 0000000180193B01: call    RtlUIntAdd
 * 0000000180193B06: mov     edx, [rbp+960h+var_8D4]
 * 0000000180193B0C: mov     edi, eax
 * 0000000180193B0E: xor     eax, eax
 * 0000000180193B10: test    edi, edi
 * 0000000180193B12: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180193B19: mov     [rbp+960h+var_8D4], edx
 * 0000000180193B1F: js      short loc_180193AD0
 * 0000000180193B21: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180193B27: lea     r8, [rbp+960h+var_124]
 * 0000000180193B2E: call    RtlUIntAdd
 * 0000000180193B33: mov     edi, eax
 * 0000000180193B35: test    eax, eax
 * 0000000180193B37: js      loc_18005A582
 * 0000000180193B3D: inc     [rbp+960h+var_128]
 * 0000000180193B43: xor     eax, eax
 * 0000000180193B45: jmp     loc_18005A58C
 * 0000000180193B4A: mov     edi, 0C000000Dh
 * 0000000180193B4F: jmp     loc_18005A584
 * 0000000180193B54: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193B5B: mov     edx, r12d
 * 0000000180193B5E: mov     ecx, esi
 * 0000000180193B60: call    RtlUIntAdd
 * 0000000180193B65: mov     edx, [rbp+960h+var_8CC]
 * 0000000180193B6B: xor     r11d, r11d
 * 0000000180193B6E: test    eax, eax
 * 0000000180193B70: mov     edi, eax
 * 0000000180193B72: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180193B79: mov     [rbp+960h+var_8CC], edx
 * 0000000180193B7F: js      loc_18005A654
 * 0000000180193B85: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180193B8B: lea     r8, [rbp+960h+var_124]
 * 0000000180193B92: call    RtlUIntAdd
 * 0000000180193B97: mov     edi, eax
 * 0000000180193B99: test    eax, eax
 * 0000000180193B9B: js      loc_18005A654
 * 0000000180193BA1: inc     [rbp+960h+var_128]
 * 0000000180193BA7: jmp     loc_18005A65F
 * 0000000180193BAC: mov     edi, 0C000000Dh
 * 0000000180193BB1: jmp     loc_18005A654
 * 0000000180193BB6: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193BBD: mov     edx, 8
 * 0000000180193BC2: mov     ecx, esi
 * 0000000180193BC4: call    RtlUIntAdd
 * 0000000180193BC9: mov     edx, [rbp+960h+var_8C4]
 * 0000000180193BCF: test    eax, eax
 * 0000000180193BD1: mov     edi, eax
 * 0000000180193BD3: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180193BDA: mov     [rbp+960h+var_8C4], edx
 * 0000000180193BE0: js      loc_18005A748
 * 0000000180193BE6: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180193BEC: lea     r8, [rbp+960h+var_124]
 * 0000000180193BF3: call    RtlUIntAdd
 * 0000000180193BF8: mov     edi, eax
 * 0000000180193BFA: test    eax, eax
 * 0000000180193BFC: js      loc_18005A748
 * 0000000180193C02: inc     [rbp+960h+var_128]
 * 0000000180193C08: jmp     loc_18005A750
 * 0000000180193C0D: mov     edi, 0C000000Dh
 * 0000000180193C12: jmp     loc_18005A748
 * 0000000180193C17: xor     r11d, r11d
 * 0000000180193C1A: jmp     loc_18005A748
 * 0000000180193C1F: test    r11d, r11d
 * 0000000180193C22: jz      loc_18005A7AF
 * 0000000180193C28: mov     edi, 0C000000Dh
 * 0000000180193C2D: jmp     loc_18005A874
 * 0000000180193C32: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193C39: mov     edx, r11d
 * 0000000180193C3C: mov     ecx, esi
 * 0000000180193C3E: call    RtlUIntAdd
 * 0000000180193C43: mov     edx, dword ptr [rbp+960h+uBytes+4]
 * 0000000180193C49: xor     r11d, r11d
 * 0000000180193C4C: test    eax, eax
 * 0000000180193C4E: mov     edi, eax
 * 0000000180193C50: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180193C57: mov     dword ptr [rbp+960h+uBytes+4], edx
 * 0000000180193C5D: js      loc_18005A877
 * 0000000180193C63: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180193C69: lea     r8, [rbp+960h+var_124]
 * 0000000180193C70: call    RtlUIntAdd
 * 0000000180193C75: mov     edi, eax
 * 0000000180193C77: test    eax, eax
 * 0000000180193C79: js      loc_18005A877
 * 0000000180193C7F: inc     [rbp+960h+var_128]
 * 0000000180193C85: mov     edi, r11d
 * 0000000180193C88: jmp     loc_18005A877
 * 0000000180193C8D: mov     edi, 0C0000023h
 * 0000000180193C92: jmp     loc_18005A874
 * 0000000180193C97: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193C9E: mov     edx, esi
 * 0000000180193CA0: mov     ecx, esi
 * 0000000180193CA2: call    RtlUIntAdd
 * 0000000180193CA7: mov     edx, [rbp+960h+var_8A0]
 * 0000000180193CAD: test    eax, eax
 * 0000000180193CAF: mov     edi, eax
 * 0000000180193CB1: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180193CB8: mov     [rbp+960h+var_8A0], edx
 * 0000000180193CBE: js      loc_18005A95E
 * 0000000180193CC4: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180193CCA: lea     r8, [rbp+960h+var_124]
 * 0000000180193CD1: call    RtlUIntAdd
 * 0000000180193CD6: mov     edi, eax
 * 0000000180193CD8: test    eax, eax
 * 0000000180193CDA: js      loc_18005A95E
 * 0000000180193CE0: inc     [rbp+960h+var_128]
 * 0000000180193CE6: jmp     loc_18005A966
 * 0000000180193CEB: mov     edi, 0C000000Dh
 * 0000000180193CF0: jmp     loc_18005A95E
 * 0000000180193CF5: xor     r11d, r11d
 * 0000000180193CF8: jmp     loc_18005A95E
 * 0000000180193CFD: lea     r8, [rbp+960h+dwBytes]
 * 0000000180193D04: mov     edx, esi
 * 0000000180193D06: mov     ecx, esi
 * 0000000180193D08: call    RtlUIntAdd
 * 0000000180193D0D: mov     edx, [rbp+960h+var_88C]
 * 0000000180193D13: test    eax, eax
 * 0000000180193D15: mov     edi, eax
 * 0000000180193D17: cmovns  edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180193D1E: mov     [rbp+960h+var_88C], edx
 * 0000000180193D24: js      loc_18005AA45
 * 0000000180193D2A: mov     ecx, dword ptr [rbp+960h+var_124]
 * 0000000180193D30: lea     r8, [rbp+960h+var_124]
 * 0000000180193D37: call    RtlUIntAdd
 * 0000000180193D3C: mov     edi, eax
 * 0000000180193D3E: test    eax, eax
 * 0000000180193D40: js      loc_18005AA45
 * 0000000180193D46: inc     [rbp+960h+var_128]
 * 0000000180193D4C: jmp     loc_18005AA4D
 * 0000000180193D51: mov     edi, 0C000000Dh
 * 0000000180193D56: jmp     loc_18005AA45
 * 0000000180193D5B: xor     r11d, r11d
 * 0000000180193D5E: jmp     loc_18005AA45
 * 0000000180193D63: mov     eax, [rbp+960h+arg_0]
 * 0000000180193D69: jmp     loc_18005ABD2
 * 0000000180193D6E: mov     edi, 0C0000095h
 * 0000000180193D73: jmp     loc_18005AD2C
 * 0000000180193D78: mov     edi, 0C0000017h
 * 0000000180193D7D: mov     rbx, r13
 * 0000000180193D80: jmp     loc_18005AD2C
 * 0000000180193D85: call    cs:__imp_GetProcessHeap
 * 0000000180193D8B: mov     r8, rbx; lpMem
 * 0000000180193D8E: xor     edx, edx; dwFlags
 * 0000000180193D90: mov     rcx, rax; hHeap
 * 0000000180193D93: call    cs:__imp_HeapFree
 * 0000000180193D99: xor     r11d, r11d
 * 0000000180193D9C: jmp     loc_18005AD28
 * 0000000180193DA1: mov     edi, 0C000000Dh
 * 0000000180193DA6: jmp     loc_18005B317
 * 0000000180193DAB: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180193DB0: mov     edi, r11d
 * 0000000180193DB3: mov     [rsp+0A60h+var_A00], r11d
 * 0000000180193DB8: mov     r12d, r11d
 * 0000000180193DBB: test    r8d, r8d
 * 0000000180193DBE: jle     short loc_180193DFA
 * 0000000180193DC0: mov     r11d, 38h ; '8'
 * 0000000180193DC6: movzx   edx, byte ptr [r9]
 * 0000000180193DCA: cmp     ebx, esi
 * 0000000180193DCC: jge     short loc_180193DD9
 * 0000000180193DCE: lea     ecx, [r11-20h]
 * 0000000180193DD2: shl     edx, cl
 * 0000000180193DD4: or      r12d, edx
 * 0000000180193DD7: jmp     short loc_180193DE0
 * 0000000180193DD9: mov     ecx, r11d
 * 0000000180193DDC: shl     edx, cl
 * 0000000180193DDE: or      edi, edx
 * 0000000180193DE0: inc     r9
 * 0000000180193DE3: inc     ebx
 * 0000000180193DE5: sub     r11d, 8
 * 0000000180193DE9: cmp     ebx, r8d
 * 0000000180193DEC: jl      short loc_180193DC6
 * 0000000180193DEE: mov     [rsp+0A60h+var_A00], r12d
 * 0000000180193DF3: xor     r11d, r11d
 * 0000000180193DF6: mov     [rsp+0A60h+var_A28], edi
 * 0000000180193DFA: xor     edi, 90DDC3B0h
 * 0000000180193E00: mov     ebx, r12d
 * 0000000180193E03: xor     ebx, 0E0E72D5Ch
 * 0000000180193E09: mov     [rbp+960h+var_850], edi
 * 0000000180193E0F: mov     [rbp+960h+var_858], ebx
 * 0000000180193E15: mov     ecx, r11d
 * 0000000180193E18: test    r8d, r8d
 * 0000000180193E1B: jle     short loc_180193E45
 * 0000000180193E1D: cmp     ecx, esi
 * 0000000180193E1F: jge     short loc_180193E29
 * 0000000180193E21: rol     ebx, 8
 * 0000000180193E24: mov     [r10], bl
 * 0000000180193E27: jmp     short loc_180193E2F
 * 0000000180193E29: rol     edi, 8
 * 0000000180193E2C: mov     [r10], dil
 * 0000000180193E2F: inc     r10
 * 0000000180193E32: inc     ecx
 * 0000000180193E34: cmp     ecx, r8d
 * 0000000180193E37: jl      short loc_180193E1D
 * 0000000180193E39: mov     ebx, [rbp+960h+var_858]
 * 0000000180193E3F: mov     edi, [rbp+960h+var_850]
 * 0000000180193E45: lea     edx, [r8-4]
 * 0000000180193E49: test    edx, edx
 * 0000000180193E4B: jle     short loc_180193E63
 * 0000000180193E4D: mov     ecx, esi
 * 0000000180193E4F: sub     ecx, edx
 * 0000000180193E51: shl     ecx, 3
 * 0000000180193E54: shr     edi, cl
 * 0000000180193E56: shl     edi, cl
 * 0000000180193E58: mov     [rbp+960h+var_850], edi
 * 0000000180193E5E: jmp     loc_18005ADE2
 * 0000000180193E63: mov     [rbp+960h+var_850], r11d
 * 0000000180193E6A: mov     edi, r11d
 * 0000000180193E6D: test    edx, edx
 * 0000000180193E6F: jns     loc_18005ADE2
 * 0000000180193E75: neg     edx
 * 0000000180193E77: shl     edx, 3
 * 0000000180193E7A: mov     ecx, edx
 * 0000000180193E7C: shr     ebx, cl
 * 0000000180193E7E: shl     ebx, cl
 * 0000000180193E80: mov     [rbp+960h+var_858], ebx
 * 0000000180193E86: jmp     loc_18005ADE2
 * 0000000180193E8B: mov     edi, 0C0000017h
 * 0000000180193E90: jmp     loc_18005B2CD
 * 0000000180193E95: mov     edi, 0C0000017h
 * 0000000180193E9A: jmp     loc_18005B2C4
 * 0000000180193E9F: mov     r15, [rbx+8]
 * 0000000180193EA3: test    r15, r15
 * 0000000180193EA6: jz      short loc_180193EC3
 * 0000000180193EA8: call    cs:__imp_GetProcessHeap
 * 0000000180193EAE: mov     r8, r15; lpMem
 * 0000000180193EB1: xor     edx, edx; dwFlags
 * 0000000180193EB3: mov     rcx, rax; hHeap
 * 0000000180193EB6: call    cs:__imp_HeapFree
 * 0000000180193EBC: xor     r11d, r11d
 * 0000000180193EBF: mov     [rbx+8], r11
 * 0000000180193EC3: mov     r15, [rbx+18h]
 * 0000000180193EC7: test    r15, r15
 * 0000000180193ECA: jz      short loc_180193EE7
 * 0000000180193ECC: call    cs:__imp_GetProcessHeap
 * 0000000180193ED2: mov     r8, r15; lpMem
 * 0000000180193ED5: xor     edx, edx; dwFlags
 * 0000000180193ED7: mov     rcx, rax; hHeap
 * 0000000180193EDA: call    cs:__imp_HeapFree
 * 0000000180193EE0: xor     r11d, r11d
 * 0000000180193EE3: mov     [rbx+18h], r11
 * 0000000180193EE7: mov     r15, [rbx+28h]
 * 0000000180193EEB: test    r15, r15
 * 0000000180193EEE: jz      short loc_180193F0A
 * 0000000180193EF0: call    cs:__imp_GetProcessHeap
 * 0000000180193EF6: mov     r8, r15; lpMem
 * 0000000180193EF9: xor     edx, edx; dwFlags
 * 0000000180193EFB: mov     rcx, rax; hHeap
 * 0000000180193EFE: call    cs:__imp_HeapFree
 * 0000000180193F04: xor     edx, edx
 * 0000000180193F06: mov     [rbx+28h], rdx
 * 0000000180193F0A: call    cs:__imp_GetProcessHeap
 * 0000000180193F10: mov     r8, rbx; lpMem
 * 0000000180193F13: xor     edx, edx; dwFlags
 * 0000000180193F15: mov     rcx, rax; hHeap
 * 0000000180193F18: call    cs:__imp_HeapFree
 * 0000000180193F1E: xor     r11d, r11d
 * 0000000180193F21: jmp     loc_18005B2CD
 * 0000000180193F26: mov     edi, 0C0000001h
 * 0000000180193F2B: jmp     loc_18005B2E0
 * 0000000180193F30: mov     rbx, [r14+8]
 * 0000000180193F34: test    rbx, rbx
 * 0000000180193F37: jz      short loc_180193F54
 * 0000000180193F39: call    cs:__imp_GetProcessHeap
 * 0000000180193F3F: mov     r8, rbx; lpMem
 * 0000000180193F42: xor     edx, edx; dwFlags
 * 0000000180193F44: mov     rcx, rax; hHeap
 * 0000000180193F47: call    cs:__imp_HeapFree
 * 0000000180193F4D: xor     r11d, r11d
 * 0000000180193F50: mov     [r14+8], r11
 * 0000000180193F54: mov     rbx, [r14+18h]
 * 0000000180193F58: test    rbx, rbx
 * 0000000180193F5B: jz      short loc_180193F78
 * 0000000180193F5D: call    cs:__imp_GetProcessHeap
 * 0000000180193F63: mov     r8, rbx; lpMem
 * 0000000180193F66: xor     edx, edx; dwFlags
 * 0000000180193F68: mov     rcx, rax; hHeap
 * 0000000180193F6B: call    cs:__imp_HeapFree
 * 0000000180193F71: xor     r11d, r11d
 * 0000000180193F74: mov     [r14+18h], r11
 * 0000000180193F78: mov     rbx, [r14+28h]
 * 0000000180193F7C: test    rbx, rbx
 * 0000000180193F7F: jz      short loc_180193F9B
 * 0000000180193F81: call    cs:__imp_GetProcessHeap
 * 0000000180193F87: mov     r8, rbx; lpMem
 * 0000000180193F8A: xor     edx, edx; dwFlags
 * 0000000180193F8C: mov     rcx, rax; hHeap
 * 0000000180193F8F: call    cs:__imp_HeapFree
 * 0000000180193F95: xor     edx, edx
 * 0000000180193F97: mov     [r14+28h], rdx
 * 0000000180193F9B: call    cs:__imp_GetProcessHeap
 * 0000000180193FA1: mov     r8, r14; lpMem
 * 0000000180193FA4: xor     edx, edx; dwFlags
 * 0000000180193FA6: mov     rcx, rax; hHeap
 * 0000000180193FA9: call    cs:__imp_HeapFree
 * 0000000180193FAF: xor     r11d, r11d
 * 0000000180193FB2: jmp     loc_18005B313
 * 0000000180193FB7: mov     eax, [rbp+960h+var_848]
 * 0000000180193FBD: jmp     loc_18005B3BE
 * 0000000180193FC2: mov     edi, 0C0000017h
 * 0000000180193FC7: jmp     loc_18005B4F8
 * 0000000180193FCC: call    cs:__imp_GetProcessHeap
 * 0000000180193FD2: mov     r8, rbx; lpMem
 * 0000000180193FD5: xor     edx, edx; dwFlags
 * 0000000180193FD7: mov     rcx, rax; hHeap
 * 0000000180193FDA: call    cs:__imp_HeapFree
 * 0000000180193FE0: xor     r11d, r11d
 * 0000000180193FE3: jmp     loc_18005B4F8
 * 0000000180193FE8: mov     r9d, [rbp+960h+var_828]
 * 0000000180193FEF: mov     edi, 0C0000095h
 * 0000000180193FF4: jmp     loc_18005B59C
 * 0000000180193FF9: mov     edi, 0C000000Dh
 * 0000000180193FFE: jmp     loc_18005B7B2
 * 0000000180194003: mov     eax, [rbp+960h+var_818]
 * 0000000180194009: jmp     loc_18005B799
 * 000000018019400E: mov     edi, 8000FFFFh
 * 0000000180194013: jmp     loc_18005C1DE
 * 0000000180194018: mov     r15, [rbp+960h+var_9B0]
 * 000000018019401C: mov     edi, 0C0000017h
 * 0000000180194021: jmp     loc_18005B7EA
 * 0000000180194026: mov     edi, 80070057h
 * 000000018019402B: xor     r15d, r15d
 * 000000018019402E: jmp     loc_18005C1DE
 * 0000000180194033: call    cs:__imp_GetLastError
 * 0000000180194039: mov     edi, eax
 * 000000018019403B: test    eax, eax
 * 000000018019403D: jle     short loc_180194048
 * 000000018019403F: movzx   edi, ax
 * 0000000180194042: or      edi, 80070000h
 * 0000000180194048: test    edi, edi
 * 000000018019404A: js      short loc_180194051
 * 000000018019404C: mov     edi, 80004005h
 * 0000000180194051: mov     edx, dword ptr [rbp+960h+var_870]
 * 0000000180194057: jmp     loc_18005B8AB
 * 000000018019405C: mov     r13d, 8007007Ah
 * 0000000180194062: xor     r15d, r15d
 * 0000000180194065: mov     edi, r13d
 * 0000000180194068: jmp     loc_18005C1E4
 * 000000018019406D: mov     edi, 0C000003Eh
 * 0000000180194072: jmp     loc_1801941BD
 * 0000000180194077: mov     edi, 0C0000017h
 * 000000018019407C: xor     r15d, r15d
 * 000000018019407F: jmp     loc_18005BACE
 * 0000000180194084: mov     edi, 0C0000017h
 * 0000000180194089: xor     r15d, r15d
 * 000000018019408C: jmp     loc_18005BAC5
 * 0000000180194091: mov     [rbx], edx
 * 0000000180194093: mov     [rbx+8], rdx
 * 0000000180194097: jmp     loc_18005BA2D
 * 000000018019409C: mov     [rbx+10h], edx
 * 000000018019409F: mov     [rbx+18h], rdx
 * 00000001801940A3: jmp     loc_18005BA75
 * 00000001801940A8: xor     r15d, r15d
 * 00000001801940AB: mov     [rbx+20h], r15d
 * 00000001801940AF: mov     [rbx+28h], r15
 * 00000001801940B3: jmp     loc_18005BABF
 * 00000001801940B8: mov     r15, [rbx+8]
 * 00000001801940BC: xor     r12d, r12d
 * 00000001801940BF: test    r15, r15
 * 00000001801940C2: jz      short loc_1801940DC
 * 00000001801940C4: call    cs:__imp_GetProcessHeap
 * 00000001801940CA: mov     r8, r15; lpMem
 * 00000001801940CD: xor     edx, edx; dwFlags
 * 00000001801940CF: mov     rcx, rax; hHeap
 * 00000001801940D2: call    cs:__imp_HeapFree
 * 00000001801940D8: mov     [rbx+8], r12
 * 00000001801940DC: mov     r15, [rbx+18h]
 * 00000001801940E0: test    r15, r15
 * 00000001801940E3: jz      short loc_1801940FD
 * 00000001801940E5: call    cs:__imp_GetProcessHeap
 * 00000001801940EB: mov     r8, r15; lpMem
 * 00000001801940EE: xor     edx, edx; dwFlags
 * 00000001801940F0: mov     rcx, rax; hHeap
 * 00000001801940F3: call    cs:__imp_HeapFree
 * 00000001801940F9: mov     [rbx+18h], r12
 * 00000001801940FD: mov     r15, [rbx+28h]
 * 0000000180194101: test    r15, r15
 * 0000000180194104: jz      short loc_180194121
 * 0000000180194106: call    cs:__imp_GetProcessHeap
 * 000000018019410C: mov     r8, r15; lpMem
 * 000000018019410F: xor     edx, edx; dwFlags
 * 0000000180194111: mov     rcx, rax; hHeap
 * 0000000180194114: call    cs:__imp_HeapFree
 * 000000018019411A: xor     r15d, r15d
 * 000000018019411D: mov     [rbx+28h], r15
 * 0000000180194121: call    cs:__imp_GetProcessHeap
 * 0000000180194127: mov     r8, rbx; lpMem
 * 000000018019412A: xor     edx, edx; dwFlags
 * 000000018019412C: mov     rcx, rax; hHeap
 * 000000018019412F: call    cs:__imp_HeapFree
 * 0000000180194135: nop
 * 0000000180194136: jmp     loc_18005BACE
 * 000000018019413B: mov     rbx, [r14+8]
 * 000000018019413F: test    rbx, rbx
 * 0000000180194142: jz      short loc_18019415C
 * 0000000180194144: call    cs:__imp_GetProcessHeap
 * 000000018019414A: mov     r8, rbx; lpMem
 * 000000018019414D: xor     edx, edx; dwFlags
 * 000000018019414F: mov     rcx, rax; hHeap
 * 0000000180194152: call    cs:__imp_HeapFree
 * 0000000180194158: mov     [r14+8], r15
 * 000000018019415C: mov     rbx, [r14+18h]
 * 0000000180194160: test    rbx, rbx
 * 0000000180194163: jz      short loc_18019417D
 * 0000000180194165: call    cs:__imp_GetProcessHeap
 * 000000018019416B: mov     r8, rbx; lpMem
 * 000000018019416E: xor     edx, edx; dwFlags
 * 0000000180194170: mov     rcx, rax; hHeap
 * 0000000180194173: call    cs:__imp_HeapFree
 * 0000000180194179: mov     [r14+18h], r15
 * 000000018019417D: mov     rbx, [r14+28h]
 * 0000000180194181: test    rbx, rbx
 * 0000000180194184: jz      short loc_18019419E
 * 0000000180194186: call    cs:__imp_GetProcessHeap
 * 000000018019418C: mov     r8, rbx; lpMem
 * 000000018019418F: xor     edx, edx; dwFlags
 * 0000000180194191: mov     rcx, rax; hHeap
 * 0000000180194194: call    cs:__imp_HeapFree
 * 000000018019419A: mov     [r14+28h], r15
 * 000000018019419E: call    cs:__imp_GetProcessHeap
 * 00000001801941A4: mov     r8, r14; lpMem
 * 00000001801941A7: xor     edx, edx; dwFlags
 * 00000001801941A9: mov     rcx, rax; hHeap
 * 00000001801941AC: call    cs:__imp_HeapFree
 * 00000001801941B2: nop
 * 00000001801941B3: jmp     loc_18005BAE2
 * 00000001801941B8: mov     edi, 0C0000095h
 * 00000001801941BD: xor     r15d, r15d
 * 00000001801941C0: jmp     loc_18005BAE2
 * 00000001801941C5: mov     edi, 0C000000Dh
 * 00000001801941CA: jmp     loc_18005BF8E
 * 00000001801941CF: or      [rbp+960h+var_808], 0FFFFFFFFh
 * 00000001801941D6: mov     r13d, r11d
 * 00000001801941D9: mov     [rsp+0A60h+var_A28], r11d
 * 00000001801941DE: mov     [rsp+0A60h+var_A00], r14d
 * 00000001801941E3: test    r8d, r8d
 * 00000001801941E6: jle     short loc_180194224
 * 00000001801941E8: mov     r11d, 38h ; '8'
 * 00000001801941EE: movzx   edx, byte ptr [r9]
 * 00000001801941F2: cmp     ebx, esi
 * 00000001801941F4: jge     short loc_180194201
 * 00000001801941F6: lea     ecx, [r11-20h]
 * 00000001801941FA: shl     edx, cl
 * 00000001801941FC: or      r14d, edx
 * 00000001801941FF: jmp     short loc_180194209
 * 0000000180194201: mov     ecx, r11d
 * 0000000180194204: shl     edx, cl
 * 0000000180194206: or      r13d, edx
 * 0000000180194209: inc     r9
 * 000000018019420C: inc     ebx
 * 000000018019420E: sub     r11d, 8
 * 0000000180194212: cmp     ebx, r8d
 * 0000000180194215: jl      short loc_1801941EE
 * 0000000180194217: mov     [rsp+0A60h+var_A00], r14d
 * 000000018019421C: xor     r11d, r11d
 * 000000018019421F: mov     [rsp+0A60h+var_A28], r13d
 * 0000000180194224: xor     r14d, 9612A092h
 * 000000018019422B: mov     ebx, r13d
 * 000000018019422E: xor     ebx, 0EDC2E29Bh
 * 0000000180194234: mov     [rbp+960h+var_810], r14d
 * 000000018019423B: mov     [rbp+960h+var_808], ebx
 * 0000000180194241: mov     ecx, r11d
 * 0000000180194244: test    r8d, r8d
 * 0000000180194247: jle     short loc_180194273
 * 0000000180194249: cmp     ecx, esi
 * 000000018019424B: jge     short loc_180194256
 * 000000018019424D: rol     r14d, 8
 * 0000000180194251: mov     [r10], r14b
 * 0000000180194254: jmp     short loc_18019425C
 * 0000000180194256: rol     ebx, 8
 * 0000000180194259: mov     [r10], bl
 * 000000018019425C: inc     r10
 * 000000018019425F: inc     ecx
 * 0000000180194261: cmp     ecx, r8d
 * 0000000180194264: jl      short loc_180194249
 * 0000000180194266: mov     r14d, [rbp+960h+var_810]
 * 000000018019426D: mov     ebx, [rbp+960h+var_808]
 * 0000000180194273: lea     edx, [r8-4]
 * 0000000180194277: test    edx, edx
 * 0000000180194279: jle     short loc_18019428B
 * 000000018019427B: mov     ecx, esi
 * 000000018019427D: sub     ecx, edx
 * 000000018019427F: shl     ecx, 3
 * 0000000180194282: shr     ebx, cl
 * 0000000180194284: shl     ebx, cl
 * 0000000180194286: jmp     loc_18005BB93
 * 000000018019428B: mov     ebx, r11d
 * 000000018019428E: mov     [rbp+960h+var_808], ebx
 * 0000000180194294: test    edx, edx
 * 0000000180194296: jns     loc_18005BB99
 * 000000018019429C: neg     edx
 * 000000018019429E: shl     edx, 3
 * 00000001801942A1: mov     ecx, edx
 * 00000001801942A3: shr     r14d, cl
 * 00000001801942A6: shl     r14d, cl
 * 00000001801942A9: mov     [rbp+960h+var_810], r14d
 * 00000001801942B0: jmp     loc_18005BB99
 * 00000001801942B5: mov     rbx, [rbp+960h+var_440]
 * 00000001801942BC: mov     r14d, 0C004D501h
 * 00000001801942C2: jmp     loc_18005BF55
 * 00000001801942C7: mov     rcx, r12; this
 * 00000001801942CA: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801942CF: mov     rbx, [rbp+960h+var_440]
 * 00000001801942D6: jmp     loc_18005BF61
 * 00000001801942DB: mov     rbx, [rbp+960h+var_440]
 * 00000001801942E2: xor     r15d, r15d
 * 00000001801942E5: mov     edi, 0C0000001h
 * 00000001801942EA: jmp     loc_18005BF85
 * 00000001801942EF: call    cs:__imp_GetProcessHeap
 * 00000001801942F5: mov     r8, rbx; lpMem
 * 00000001801942F8: xor     edx, edx; dwFlags
 * 00000001801942FA: mov     rcx, rax; hHeap
 * 00000001801942FD: call    cs:__imp_HeapFree
 * 0000000180194303: mov     [rbp+960h+var_440], r15
 * 000000018019430A: jmp     loc_18005BF8E
 * 000000018019430F: mov     edi, 0C000003Eh
 * 0000000180194314: jmp     loc_18005C1DA
 * 0000000180194319: mov     edi, 0C000000Dh
 * 000000018019431E: jmp     short loc_18019432F
 * 0000000180194320: mov     edi, 0C0000017h
 * 0000000180194325: jmp     loc_18005C1C3
 * 000000018019432A: mov     edi, 0C000003Eh
 * 000000018019432F: xor     r15d, r15d
 * 0000000180194332: jmp     loc_18005C1DA
 * 0000000180194337: mov     edi, 0C004D501h
 * 000000018019433C: jmp     loc_18005C823
 * 0000000180194341: mov     edi, 0C000000Dh
 * 0000000180194346: jmp     loc_18005C3F1
 * 000000018019434B: mov     r9d, [rbp+960h+var_7F0]
 * 0000000180194352: mov     rax, [rbp+960h+var_420]
 * 0000000180194359: jmp     loc_18005C3DB
 * 000000018019435E: mov     edi, 0C0000023h
 * 0000000180194363: jmp     loc_18005C823
 * 0000000180194368: mov     edi, 0C000000Dh
 * 000000018019436D: jmp     loc_18005C4E8
 * 0000000180194372: mov     r10d, [rbp+960h+var_7E8]
 * 0000000180194379: mov     rax, [rbp+960h+var_410]
 * 0000000180194380: jmp     loc_18005C4CC
 * 0000000180194385: mov     edi, 0C000000Dh
 * 000000018019438A: jmp     loc_18005C5AB
 * 000000018019438F: mov     r10d, [rbp+960h+var_7E0]
 * 0000000180194396: mov     rax, [rbp+960h+var_3F0]
 * 000000018019439D: jmp     loc_18005C592
 * 00000001801943A2: mov     edi, 0C000000Dh
 * 00000001801943A7: jmp     loc_18005C823
 * 00000001801943AC: mov     ebx, [rbp+960h+var_7D0]
 * 00000001801943B2: mov     r14, [rbp+960h+var_3E0]
 * 00000001801943B9: jmp     loc_18005C652
 * 00000001801943BE: mov     r10d, [rbp+960h+var_7C8]
 * 00000001801943C5: mov     rax, [rbp+960h+var_3D0]
 * 00000001801943CC: jmp     loc_18005C6EE
 * 00000001801943D1: mov     r11d, [rbp+960h+var_7B8]
 * 00000001801943D8: jmp     loc_18005C709
 * 00000001801943DD: mov     r10d, [rbp+960h+var_7B0]
 * 00000001801943E4: mov     rax, [rbp+960h+var_3C0]
 * 00000001801943EB: jmp     loc_18005C7A9
 * 00000001801943F0: mov     ecx, [rbp+960h+var_8FC]
 * 00000001801943F3: jmp     loc_18005C7BF
 * 00000001801943F8: mov     edi, r13d
 * 00000001801943FB: jmp     loc_18005C823
 * 0000000180194400: mov     r15, rax
 * 0000000180194403: mov     [rbp+960h+var_9C0], rax
 * 0000000180194407: mov     r14, rax
 * 000000018019440A: mov     [rbp+960h+var_198], eax
 * 0000000180194410: xor     eax, eax
 * 0000000180194412: mov     [rbp+960h+var_3B0], r13
 * 0000000180194419: xor     ecx, ecx
 * 000000018019441B: mov     [rbp+960h+var_194], rax
 * 0000000180194422: mov     [rbp+960h+var_178], ecx
 * 0000000180194428: mov     [rbp+960h+var_7A8], ecx
 * 000000018019442E: mov     [rbp+960h+var_18C], eax
 * 0000000180194434: mov     [rbp+960h+var_174], rax
 * 000000018019443B: mov     [rbp+960h+var_16C], eax
 * 0000000180194441: mov     [rbp+960h+var_3A0], 0A0h
 * 000000018019444C: call    cs:__imp_GetProcessHeap
 * 0000000180194452: mov     edx, 8; dwFlags
 * 0000000180194457: mov     r8d, 0A0h; dwBytes
 * 000000018019445D: mov     rcx, rax; hHeap
 * 0000000180194460: call    cs:__imp_HeapAlloc
 * 0000000180194466: xor     r11d, r11d
 * 0000000180194469: mov     r12, rax
 * 000000018019446C: test    rax, rax
 * 000000018019446F: jz      loc_180196946
 * 0000000180194475: mov     r8, [rbp+960h+var_3A0]; Size
 * 000000018019447C: mov     rcx, rax; void *
 * 000000018019447F: mov     rdx, [rbp+960h+var_3B0]; Src
 * 0000000180194486: call    memcpy_0
 * 000000018019448B: mov     r14d, dword ptr [rbp+960h+var_3A0]
 * 0000000180194492: mov     r15, r12
 * 0000000180194495: mov     [rbp+960h+var_9C8], r12
 * 0000000180194499: lea     rax, unk_1807136C0
 * 00000001801944A0: mov     [rbp+960h+var_380], 8
 * 00000001801944AB: mov     [rbp+960h+var_390], rax
 * 00000001801944B2: call    cs:__imp_GetProcessHeap
 * 00000001801944B8: mov     edx, 8; dwFlags
 * 00000001801944BD: mov     rcx, rax; hHeap
 * 00000001801944C0: mov     r8d, edx; dwBytes
 * 00000001801944C3: call    cs:__imp_HeapAlloc
 * 00000001801944C9: xor     r11d, r11d
 * 00000001801944CC: mov     r13, rax
 * 00000001801944CF: test    rax, rax
 * 00000001801944D2: jz      loc_180196942
 * 00000001801944D8: mov     r8, [rbp+960h+var_380]; Size
 * 00000001801944DF: mov     rcx, rax; void *
 * 00000001801944E2: mov     rdx, [rbp+960h+var_390]; Src
 * 00000001801944E9: call    memcpy_0
 * 00000001801944EE: mov     r15, [rbp+960h+var_380]
 * 00000001801944F5: mov     [rbp+960h+var_9C0], r13
 * 00000001801944F9: rdtsc
 * 00000001801944FB: shl     rdx, 20h
 * 00000001801944FF: or      rax, rdx
 * 0000000180194502: mov     [rbp+960h+var_370], rax
 * 0000000180194509: xor     r11d, r11d
 * 000000018019450C: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180194511: mov     edx, esi
 * 0000000180194513: mov     dword ptr [rbp+960h+dwBytes], r11d
 * 000000018019451A: mov     ecx, esi
 * 000000018019451C: call    RtlUIntAdd
 * 0000000180194521: test    eax, eax
 * 0000000180194523: js      loc_180194959
 * 0000000180194529: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 000000018019452D: mov     [rbp+960h+var_7A0], edx
 * 0000000180194533: lea     r8, [rbp+960h+dwBytes]
 * 000000018019453A: xor     ecx, ecx
 * 000000018019453C: call    RtlUIntAdd
 * 0000000180194541: mov     r9d, 10000000h
 * 0000000180194547: or      eax, r9d
 * 000000018019454A: jl      loc_180194959
 * 0000000180194550: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180194555: mov     edx, r14d
 * 0000000180194558: mov     ecx, esi
 * 000000018019455A: call    RtlUIntAdd
 * 000000018019455F: test    eax, eax
 * 0000000180194561: js      loc_180194959
 * 0000000180194567: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 000000018019456B: mov     [rbp+960h+var_7A0], edx
 * 0000000180194571: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180194577: lea     r8, [rbp+960h+dwBytes]
 * 000000018019457E: call    RtlUIntAdd
 * 0000000180194583: or      eax, r9d
 * 0000000180194586: jl      loc_180194959
 * 000000018019458C: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180194591: mov     edx, r15d
 * 0000000180194594: mov     ecx, esi
 * 0000000180194596: call    RtlUIntAdd
 * 000000018019459B: test    eax, eax
 * 000000018019459D: js      loc_180194959
 * 00000001801945A3: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801945A7: mov     [rbp+960h+var_7A0], edx
 * 00000001801945AD: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801945B3: lea     r8, [rbp+960h+dwBytes]
 * 00000001801945BA: call    RtlUIntAdd
 * 00000001801945BF: or      eax, r9d
 * 00000001801945C2: jl      loc_180194959
 * 00000001801945C8: lea     r8, [rsp+0A60h+var_A38]
 * 00000001801945CD: mov     ecx, esi
 * 00000001801945CF: lea     edx, [r11+8]
 * 00000001801945D3: call    RtlUIntAdd
 * 00000001801945D8: test    eax, eax
 * 00000001801945DA: js      loc_180194959
 * 00000001801945E0: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 00000001801945E4: mov     [rbp+960h+var_7A0], edx
 * 00000001801945EA: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801945F0: lea     r8, [rbp+960h+dwBytes]
 * 00000001801945F7: call    RtlUIntAdd
 * 00000001801945FC: or      eax, r9d
 * 00000001801945FF: jl      loc_180194959
 * 0000000180194605: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018019460B: mov     dword ptr [rbp+960h+var_194], eax
 * 0000000180194611: mov     ebx, eax
 * 0000000180194613: call    cs:__imp_GetProcessHeap
 * 0000000180194619: mov     r8d, ebx; dwBytes
 * 000000018019461C: mov     edx, 8; dwFlags
 * 0000000180194621: mov     rcx, rax; hHeap
 * 0000000180194624: call    cs:__imp_HeapAlloc
 * 000000018019462A: xor     r11d, r11d
 * 000000018019462D: mov     r9, rax
 * 0000000180194630: test    rax, rax
 * 0000000180194633: jz      loc_180194959
 * 0000000180194639: mov     [rbp+960h+var_194+4], rax
 * 0000000180194640: mov     [rbp+960h+var_198], r11d
 * 0000000180194647: lea     rax, [rbp+960h+var_798]
 * 000000018019464E: mov     [rbp+960h+var_798], esi
 * 0000000180194654: test    rax, rax
 * 0000000180194657: jz      short loc_18019469F
 * 0000000180194659: lea     r8, [rsp+0A60h+var_A10]
 * 000000018019465E: mov     rdx, rsi
 * 0000000180194661: mov     rcx, r9
 * 0000000180194664: call    RtlULongLongAdd
 * 0000000180194669: test    eax, eax
 * 000000018019466B: js      loc_180194959
 * 0000000180194671: mov     edx, dword ptr [rbp+960h+var_194]
 * 0000000180194677: lea     rcx, [r9+8]
 * 000000018019467B: add     rdx, r9
 * 000000018019467E: cmp     rcx, rdx
 * 0000000180194681: ja      loc_180194959
 * 0000000180194687: mov     rdx, [rsp+0A60h+var_A10]
 * 000000018019468C: mov     [r9], esi
 * 000000018019468F: mov     ecx, [rbp+960h+var_798]
 * 0000000180194695: mov     [rdx], ecx
 * 0000000180194697: inc     [rbp+960h+var_198]
 * 000000018019469D: jmp     short loc_1801946A4
 * 000000018019469F: mov     eax, 0C000000Dh
 * 00000001801946A4: test    eax, eax
 * 00000001801946A6: js      loc_180194959
 * 00000001801946AC: test    r14d, r14d
 * 00000001801946AF: jz      loc_1801947C2
 * 00000001801946B5: cmp     [rbp+960h+var_194+4], r11
 * 00000001801946BC: jnz     short loc_180194708
 * 00000001801946BE: lea     r8, [rbp+960h+dwBytes]
 * 00000001801946C5: mov     edx, r14d
 * 00000001801946C8: mov     ecx, esi
 * 00000001801946CA: call    RtlUIntAdd
 * 00000001801946CF: test    eax, eax
 * 00000001801946D1: js      loc_180194959
 * 00000001801946D7: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 00000001801946DD: mov     [rbp+960h+var_78C], edx
 * 00000001801946E3: mov     ecx, dword ptr [rbp+960h+var_194]
 * 00000001801946E9: lea     r8, [rbp+960h+var_194]
 * 00000001801946F0: call    RtlUIntAdd
 * 00000001801946F5: test    eax, eax
 * 00000001801946F7: js      loc_180194959
 * 00000001801946FD: inc     [rbp+960h+var_198]
 * 0000000180194703: jmp     loc_1801947CF
 * 0000000180194708: mov     r10d, r11d
 * 000000018019470B: mov     r9, [rbp+960h+var_194+4]
 * 0000000180194712: mov     [rsp+0A60h+var_A18], r9
 * 0000000180194717: cmp     [rbp+960h+var_198], r11d
 * 000000018019471E: jbe     short loc_18019476D
 * 0000000180194720: mov     edx, [r9]
 * 0000000180194723: lea     r8, [rbp+960h+dwBytes]
 * 000000018019472A: mov     ecx, esi
 * 000000018019472C: call    RtlUIntAdd
 * 0000000180194731: test    eax, eax
 * 0000000180194733: js      loc_180194959
 * 0000000180194739: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018019473F: mov     [rbp+960h+var_78C], eax
 * 0000000180194745: mov     edx, eax
 * 0000000180194747: lea     r8, [rsp+0A60h+var_A18]
 * 000000018019474C: mov     rcx, r9
 * 000000018019474F: call    RtlULongLongAdd
 * 0000000180194754: test    eax, eax
 * 0000000180194756: js      loc_180194959
 * 000000018019475C: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180194761: inc     r10d
 * 0000000180194764: cmp     r10d, [rbp+960h+var_198]
 * 000000018019476B: jb      short loc_180194720
 * 000000018019476D: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180194772: mov     rdx, rsi
 * 0000000180194775: mov     rcx, r9
 * 0000000180194778: call    RtlULongLongAdd
 * 000000018019477D: mov     ebx, eax
 * 000000018019477F: test    eax, eax
 * 0000000180194781: js      loc_180194959
 * 0000000180194787: mov     edx, dword ptr [rbp+960h+var_194]
 * 000000018019478D: lea     rcx, [r14+4]
 * 0000000180194791: add     rdx, [rbp+960h+var_194+4]
 * 0000000180194798: add     rcx, r9
 * 000000018019479B: mov     r8, r14; Size
 * 000000018019479E: cmp     rcx, rdx
 * 00000001801947A1: ja      loc_180194959
 * 00000001801947A7: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 00000001801947AC: mov     rdx, r12; Src
 * 00000001801947AF: mov     [r9], r14d
 * 00000001801947B2: call    memcpy_0
 * 00000001801947B7: inc     [rbp+960h+var_198]
 * 00000001801947BD: xor     r11d, r11d
 * 00000001801947C0: jmp     short loc_1801947C7
 * 00000001801947C2: mov     ebx, 0C000000Dh
 * 00000001801947C7: test    ebx, ebx
 * 00000001801947C9: js      loc_180194959
 * 00000001801947CF: test    r15d, r15d
 * 00000001801947D2: jz      loc_1801948E5
 * 00000001801947D8: cmp     [rbp+960h+var_194+4], r11
 * 00000001801947DF: jnz     short loc_18019482B
 * 00000001801947E1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801947E8: mov     edx, r15d
 * 00000001801947EB: mov     ecx, esi
 * 00000001801947ED: call    RtlUIntAdd
 * 00000001801947F2: test    eax, eax
 * 00000001801947F4: js      loc_180194959
 * 00000001801947FA: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180194800: mov     [rbp+960h+var_784], edx
 * 0000000180194806: mov     ecx, dword ptr [rbp+960h+var_194]
 * 000000018019480C: lea     r8, [rbp+960h+var_194]
 * 0000000180194813: call    RtlUIntAdd
 * 0000000180194818: test    eax, eax
 * 000000018019481A: js      loc_180194959
 * 0000000180194820: inc     [rbp+960h+var_198]
 * 0000000180194826: jmp     loc_1801948EE
 * 000000018019482B: mov     r10d, r11d
 * 000000018019482E: mov     r9, [rbp+960h+var_194+4]
 * 0000000180194835: mov     [rsp+0A60h+var_A18], r9
 * 000000018019483A: cmp     [rbp+960h+var_198], r11d
 * 0000000180194841: jbe     short loc_180194890
 * 0000000180194843: mov     edx, [r9]
 * 0000000180194846: lea     r8, [rbp+960h+dwBytes]
 * 000000018019484D: mov     ecx, esi
 * 000000018019484F: call    RtlUIntAdd
 * 0000000180194854: test    eax, eax
 * 0000000180194856: js      loc_180194959
 * 000000018019485C: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180194862: mov     [rbp+960h+var_784], eax
 * 0000000180194868: mov     edx, eax
 * 000000018019486A: lea     r8, [rsp+0A60h+var_A18]
 * 000000018019486F: mov     rcx, r9
 * 0000000180194872: call    RtlULongLongAdd
 * 0000000180194877: test    eax, eax
 * 0000000180194879: js      loc_180194959
 * 000000018019487F: mov     r9, [rsp+0A60h+var_A18]
 * 0000000180194884: inc     r10d
 * 0000000180194887: cmp     r10d, [rbp+960h+var_198]
 * 000000018019488E: jb      short loc_180194843
 * 0000000180194890: lea     r8, [rsp+0A60h+var_A10]
 * 0000000180194895: mov     rdx, rsi
 * 0000000180194898: mov     rcx, r9
 * 000000018019489B: call    RtlULongLongAdd
 * 00000001801948A0: mov     ebx, eax
 * 00000001801948A2: test    eax, eax
 * 00000001801948A4: js      loc_180194959
 * 00000001801948AA: mov     edx, dword ptr [rbp+960h+var_194]
 * 00000001801948B0: add     rdx, [rbp+960h+var_194+4]
 * 00000001801948B7: mov     r8d, r15d; Size
 * 00000001801948BA: lea     rcx, [r8+4]
 * 00000001801948BE: add     rcx, r9
 * 00000001801948C1: cmp     rcx, rdx
 * 00000001801948C4: ja      loc_180194959
 * 00000001801948CA: mov     rcx, [rsp+0A60h+var_A10]; void *
 * 00000001801948CF: mov     rdx, r13; Src
 * 00000001801948D2: mov     [r9], r15d
 * 00000001801948D5: call    memcpy_0
 * 00000001801948DA: inc     [rbp+960h+var_198]
 * 00000001801948E0: xor     r11d, r11d
 * 00000001801948E3: jmp     short loc_1801948EA
 * 00000001801948E5: mov     ebx, 0C000000Dh
 * 00000001801948EA: test    ebx, ebx
 * 00000001801948EC: js      short loc_180194959
 * 00000001801948EE: mov     rax, [rbp+960h+var_370]
 * 00000001801948F5: mov     [rbp+960h+var_360], rax
 * 00000001801948FC: lea     rax, [rbp+960h+var_360]
 * 0000000180194903: test    rax, rax
 * 0000000180194906: jz      loc_180194A0F
 * 000000018019490C: cmp     [rbp+960h+var_194+4], r11
 * 0000000180194913: jnz     short loc_180194964
 * 0000000180194915: lea     r8, [rbp+960h+dwBytes]
 * 000000018019491C: mov     edx, 8
 * 0000000180194921: mov     ecx, esi
 * 0000000180194923: call    RtlUIntAdd
 * 0000000180194928: test    eax, eax
 * 000000018019492A: js      short loc_180194959
 * 000000018019492C: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180194932: mov     [rbp+960h+var_77C], edx
 * 0000000180194938: mov     ecx, dword ptr [rbp+960h+var_194]
 * 000000018019493E: lea     r8, [rbp+960h+var_194]
 * 0000000180194945: call    RtlUIntAdd
 * 000000018019494A: test    eax, eax
 * 000000018019494C: js      short loc_180194959
 * 000000018019494E: inc     [rbp+960h+var_198]
 * 0000000180194954: jmp     loc_180194A1C
 * 0000000180194959: mov     r15, r12
 * 000000018019495C: mov     r14, r13
 * 000000018019495F: jmp     loc_180196946
 * 0000000180194964: mov     r10d, r11d
 * 0000000180194967: mov     r9, [rbp+960h+var_194+4]
 * 000000018019496E: mov     [rsp+0A60h+var_A18], r9
 * 0000000180194973: cmp     [rbp+960h+var_198], r11d
 * 000000018019497A: jbe     short loc_1801949C1
 * 000000018019497C: mov     edx, [r9]
 * 000000018019497F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180194986: mov     ecx, esi
 * 0000000180194988: call    RtlUIntAdd
 * 000000018019498D: test    eax, eax
 * 000000018019498F: js      short loc_180194959
 * 0000000180194991: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180194997: mov     [rbp+960h+var_77C], eax
 * 000000018019499D: mov     edx, eax
 * 000000018019499F: lea     r8, [rsp+0A60h+var_A18]
 * 00000001801949A4: mov     rcx, r9
 * 00000001801949A7: call    RtlULongLongAdd
 * 00000001801949AC: test    eax, eax
 * 00000001801949AE: js      short loc_180194959
 * 00000001801949B0: mov     r9, [rsp+0A60h+var_A18]
 * 00000001801949B5: inc     r10d
 * 00000001801949B8: cmp     r10d, [rbp+960h+var_198]
 * 00000001801949BF: jb      short loc_18019497C
 * 00000001801949C1: lea     r8, [rsp+0A60h+var_A10]
 * 00000001801949C6: mov     rdx, rsi
 * 00000001801949C9: mov     rcx, r9
 * 00000001801949CC: call    RtlULongLongAdd
 * 00000001801949D1: test    eax, eax
 * 00000001801949D3: js      short loc_180194959
 * 00000001801949D5: mov     edx, dword ptr [rbp+960h+var_194]
 * 00000001801949DB: lea     rcx, [r9+0Ch]
 * 00000001801949DF: add     rdx, [rbp+960h+var_194+4]
 * 00000001801949E6: cmp     rcx, rdx
 * 00000001801949E9: ja      loc_180194959
 * 00000001801949EF: mov     rcx, [rsp+0A60h+var_A10]
 * 00000001801949F4: mov     dword ptr [r9], 8
 * 00000001801949FB: movsd   xmm0, [rbp+960h+var_360]
 * 0000000180194A03: movsd   qword ptr [rcx], xmm0
 * 0000000180194A07: inc     [rbp+960h+var_198]
 * 0000000180194A0D: jmp     short loc_180194A14
 * 0000000180194A0F: mov     eax, 0C000000Dh
 * 0000000180194A14: test    eax, eax
 * 0000000180194A16: js      loc_180194959
 * 0000000180194A1C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180194A23: mov     edx, esi
 * 0000000180194A25: mov     ecx, esi
 * 0000000180194A27: call    RtlUIntAdd
 * 0000000180194A2C: test    eax, eax
 * 0000000180194A2E: js      loc_180194959
 * 0000000180194A34: mov     r9d, dword ptr [rbp+960h+dwBytes]
 * 0000000180194A3B: mov     [rbp+960h+var_770], r9d
 * 0000000180194A42: lea     r8, [rbp+960h+dwBytes]
 * 0000000180194A49: mov     dword ptr [rsp+0A60h+var_A38], r9d
 * 0000000180194A4E: mov     edx, 8
 * 0000000180194A53: call    RtlUIntAdd
 * 0000000180194A58: test    eax, eax
 * 0000000180194A5A: js      loc_180194959
 * 0000000180194A60: mov     edx, dword ptr [rbp+960h+dwBytes]
 * 0000000180194A66: mov     [rbp+960h+var_770], edx
 * 0000000180194A6C: lea     r8, [rsp+0A60h+var_A38]
 * 0000000180194A71: mov     ecx, r9d
 * 0000000180194A74: call    RtlUIntAdd
 * 0000000180194A79: test    eax, eax
 * 0000000180194A7B: js      loc_180194959
 * 0000000180194A81: mov     rbx, r11
 * 0000000180194A84: mov     [rbp+960h+var_350], r11
 * 0000000180194A8B: mov     [rsp+0A60h+var_A18], rbx
 * 0000000180194A90: mov     r12d, r11d
 * 0000000180194A93: mov     [rbp+960h+var_9D8], r11
 * 0000000180194A97: mov     r13d, r11d
 * 0000000180194A9A: mov     dword ptr [rsp+0A60h+pcchLength], r11d; SecuritySet
 * 0000000180194A9F: mov     [rbp+960h+var_9A8], r11
 * 0000000180194AA3: mov     dword ptr [rbp+960h+var_768], r11d
 * 0000000180194AAA: mov     [rbp+960h+var_9B0], r11
 * 0000000180194AAE: mov     [rbp+960h+var_998], r11
 * 0000000180194AB2: mov     [rbp+960h+var_760], r11d
 * 0000000180194AB9: mov     [rbp+960h+var_340], r11
 * 0000000180194AC0: rdtsc
 * 0000000180194AC2: shl     rdx, 20h
 * 0000000180194AC6: or      rax, rdx
 * 0000000180194AC9: mov     [rbp+960h+var_340], rax
 * 0000000180194AD0: mov     [rbp+960h+var_758], 8
 * 0000000180194ADA: mov     edx, dword ptr [rbp+960h+var_194]
 * 0000000180194AE0: lea     r8, [rbp+960h+var_758]
 * 0000000180194AE7: mov     ecx, 8
 * 0000000180194AEC: call    RtlUIntAdd
 * 0000000180194AF1: mov     r14d, eax
 * 0000000180194AF4: test    eax, eax
 * 0000000180194AF6: js      loc_180194BFA
 * 0000000180194AFC: mov     eax, [rbp+960h+var_758]
 * 0000000180194B02: add     rax, 7
 * 0000000180194B06: and     eax, 0FFFFFFF8h
 * 0000000180194B09: cmp     eax, [rbp+960h+var_758]
 * 0000000180194B0F: jnb     short loc_180194B1C
 * 0000000180194B11: mov     r14d, 0C0000095h
 * 0000000180194B17: jmp     loc_180194BFA
 * 0000000180194B1C: mov     [rbp+960h+var_758], eax
 * 0000000180194B22: mov     ebx, eax
 * 0000000180194B24: call    cs:__imp_GetProcessHeap
 * 0000000180194B2A: mov     r8d, ebx; dwBytes
 * 0000000180194B2D: mov     edx, 8; dwFlags
 * 0000000180194B32: mov     rcx, rax; hHeap
 * 0000000180194B35: call    cs:__imp_HeapAlloc
 * 0000000180194B3B: xor     r11d, r11d
 * 0000000180194B3E: mov     rbx, rax
 * 0000000180194B41: test    rax, rax
 * 0000000180194B44: jnz     short loc_180194B51
 * 0000000180194B46: mov     r14d, 0C0000017h
 * 0000000180194B4C: jmp     loc_180194BF5
 * 0000000180194B51: mov     [rbp+960h+dwBytes], rax
 * 0000000180194B58: lea     r8, [rbp+960h+dwBytes]
 * 0000000180194B5F: mov     eax, [rbp+960h+var_198]
 * 0000000180194B65: mov     rdx, rsi
 * 0000000180194B68: mov     rcx, rbx
 * 0000000180194B6B: mov     [rbx], eax
 * 0000000180194B6D: call    RtlULongLongAdd
 * 0000000180194B72: mov     r14d, eax
 * 0000000180194B75: test    eax, eax
 * 0000000180194B77: js      short loc_180194BD9
 * 0000000180194B79: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180194B80: lea     r8, [rbp+960h+dwBytes]
 * 0000000180194B87: mov     eax, dword ptr [rbp+960h+var_194]
 * 0000000180194B8D: mov     [rcx], eax
 * 0000000180194B8F: call    RtlULongLongAdd
 * 0000000180194B94: mov     r14d, eax
 * 0000000180194B97: test    eax, eax
 * 0000000180194B99: js      short loc_180194BD9
 * 0000000180194B9B: mov     ecx, [rbp+960h+var_758]
 * 0000000180194BA1: mov     rax, [rbp+960h+var_340]
 * 0000000180194BA8: mov     [rcx+rbx-8], rax
 * 0000000180194BAD: mov     r8d, dword ptr [rbp+960h+var_194]; Size
 * 0000000180194BB4: mov     rdx, [rbp+960h+var_194+4]; Src
 * 0000000180194BBB: mov     rcx, [rbp+960h+dwBytes]; void *
 * 0000000180194BC2: call    memcpy_0
 * 0000000180194BC7: mov     r12d, [rbp+960h+var_758]
 * 0000000180194BCE: xor     r11d, r11d
 * 0000000180194BD1: mov     [rsp+0A60h+var_A18], rbx
 * 0000000180194BD6: mov     ebx, r11d
 * 0000000180194BD9: test    rbx, rbx
 * 0000000180194BDC: jz      short loc_180194BF5
 * 0000000180194BDE: call    cs:__imp_GetProcessHeap
 * 0000000180194BE4: mov     r8, rbx; lpMem
 * 0000000180194BE7: xor     edx, edx; dwFlags
 * 0000000180194BE9: mov     rcx, rax; hHeap
 * 0000000180194BEC: call    cs:__imp_HeapFree
 * 0000000180194BF2: xor     r11d, r11d
 * 0000000180194BF5: mov     rbx, [rsp+0A60h+var_A18]
 * 0000000180194BFA: or      r14d, 10000000h
 * 0000000180194C01: jl      loc_18019666B
 * 0000000180194C07: mov     [rbp+960h+var_330], r11
 * 0000000180194C0E: mov     r15, r11
 * 0000000180194C11: mov     [rbp+960h+var_320], r11
 * 0000000180194C18: mov     [rbp+960h+var_310], r11
 * 0000000180194C1F: mov     [rbp+960h+var_300], r11
 * 0000000180194C26: mov     [rbp+960h+var_2F0], r11
 * 0000000180194C2D: mov     [rbp+960h+var_2E0], r11
 * 0000000180194C34: mov     [rsp+0A60h+var_A30], r11
 * 0000000180194C39: test    rbx, rbx
 * 0000000180194C3C: jnz     short loc_180194C49
 * 0000000180194C3E: mov     r14d, 0C000000Dh
 * 0000000180194C44: jmp     loc_180195410
 * 0000000180194C49: mov     r13d, r12d
 * 0000000180194C4C: mov     [rsp+0A60h+var_A20], r13
 * 0000000180194C51: test    r12d, r12d
 * 0000000180194C54: jz      loc_180195350
 * 0000000180194C5A: lea     rcx, [r13+8]; this
 * 0000000180194C5E: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180194C63: xor     r11d, r11d
 * 0000000180194C66: mov     [rsp+0A60h+var_A08], rax
 * 0000000180194C6B: mov     rdx, rax
 * 0000000180194C6E: test    rax, rax
 * 0000000180194C71: jz      loc_180195350
 * 0000000180194C77: mov     al, r11b
 * 0000000180194C7A: mov     ecx, r11d
 * 0000000180194C7D: mov     byte ptr [rbp+960h+dwBytes], al
 * 0000000180194C83: test    r12d, r12d
 * 0000000180194C86: jz      short loc_180194C99
 * 0000000180194C88: xor     al, [rcx+rbx]
 * 0000000180194C8B: inc     rcx
 * 0000000180194C8E: cmp     rcx, r13
 * 0000000180194C91: jb      short loc_180194C88
 * 0000000180194C93: mov     byte ptr [rbp+960h+dwBytes], al
 * 0000000180194C99: or      r14d, 0FFFFFFFFh
 * 0000000180194C9D: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180194CA2: mov     r10, rbx
 * 0000000180194CA5: mov     [rbp+960h+var_748], r14d
 * 0000000180194CAC: mov     r8, r13
 * 0000000180194CAF: mov     [rsp+0A60h+var_A00], r11d
 * 0000000180194CB4: mov     ebx, r11d
 * 0000000180194CB7: mov     r9, rdx
 * 0000000180194CBA: mov     [rbp+960h+var_750], ebx
 * 0000000180194CC0: and     r8d, 7
 * 0000000180194CC4: jz      loc_180194DA7
 * 0000000180194CCA: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180194CCF: mov     r14d, r11d
 * 0000000180194CD2: mov     [rsp+0A60h+var_A00], r11d
 * 0000000180194CD7: mov     r12d, r11d
 * 0000000180194CDA: test    r8d, r8d
 * 0000000180194CDD: jle     short loc_180194D1B
 * 0000000180194CDF: mov     r11d, 38h ; '8'
 * 0000000180194CE5: movzx   edx, byte ptr [r10]
 * 0000000180194CE9: cmp     ebx, esi
 * 0000000180194CEB: jge     short loc_180194CF8
 * 0000000180194CED: lea     ecx, [r11-20h]
 * 0000000180194CF1: shl     edx, cl
 * 0000000180194CF3: or      r12d, edx
 * 0000000180194CF6: jmp     short loc_180194D00
 * 0000000180194CF8: mov     ecx, r11d
 * 0000000180194CFB: shl     edx, cl
 * 0000000180194CFD: or      r14d, edx
 * 0000000180194D00: inc     r10
 * 0000000180194D03: inc     ebx
 * 0000000180194D05: sub     r11d, 8
 * 0000000180194D09: cmp     ebx, r8d
 * 0000000180194D0C: jl      short loc_180194CE5
 * 0000000180194D0E: mov     [rsp+0A60h+var_A00], r12d
 * 0000000180194D13: xor     r11d, r11d
 * 0000000180194D16: mov     [rsp+0A60h+var_A28], r14d
 * 0000000180194D1B: xor     r14d, 90DDC3B0h
 * 0000000180194D22: mov     ebx, r12d
 * 0000000180194D25: xor     ebx, 0E0E72D5Ch
 * 0000000180194D2B: mov     [rbp+960h+var_748], r14d
 * 0000000180194D32: mov     [rbp+960h+var_750], ebx
 * 0000000180194D38: mov     ecx, r11d
 * 0000000180194D3B: test    r8d, r8d
 * 0000000180194D3E: jle     short loc_180194D6A
 * 0000000180194D40: cmp     ecx, esi
 * 0000000180194D42: jge     short loc_180194D4C
 * 0000000180194D44: rol     ebx, 8
 * 0000000180194D47: mov     [r9], bl
 * 0000000180194D4A: jmp     short loc_180194D53
 * 0000000180194D4C: rol     r14d, 8
 * 0000000180194D50: mov     [r9], r14b
 * 0000000180194D53: inc     r9
 * 0000000180194D56: inc     ecx
 * 0000000180194D58: cmp     ecx, r8d
 * 0000000180194D5B: jl      short loc_180194D40
 * 0000000180194D5D: mov     ebx, [rbp+960h+var_750]
 * 0000000180194D63: mov     r14d, [rbp+960h+var_748]
 * 0000000180194D6A: lea     edx, [r8-4]
 * 0000000180194D6E: test    edx, edx
 * 0000000180194D70: jle     short loc_180194D88
 * 0000000180194D72: mov     ecx, esi
 * 0000000180194D74: sub     ecx, edx
 * 0000000180194D76: shl     ecx, 3
 * 0000000180194D79: shr     r14d, cl
 * 0000000180194D7C: shl     r14d, cl
 * 0000000180194D7F: mov     [rbp+960h+var_748], r14d
 * 0000000180194D86: jmp     short loc_180194DA7
 * 0000000180194D88: mov     [rbp+960h+var_748], r11d
 * 0000000180194D8F: mov     r14d, r11d
 * 0000000180194D92: test    edx, edx
 * 0000000180194D94: jns     short loc_180194DA7
 * 0000000180194D96: neg     edx
 * 0000000180194D98: shl     edx, 3
 * 0000000180194D9B: mov     ecx, edx
 * 0000000180194D9D: shr     ebx, cl
 * 0000000180194D9F: shl     ebx, cl
 * 0000000180194DA1: mov     [rbp+960h+var_750], ebx
 * 0000000180194DA7: mov     r12, r13
 * 0000000180194DAA: shr     r12, 3
 * 0000000180194DAE: test    r12, r12
 * 0000000180194DB1: jz      loc_180195125
 * 0000000180194DB7: mov     esi, [rsp+0A60h+var_A28]
 * 0000000180194DBB: lea     r13, [r9+7]
 * 0000000180194DBF: mov     r15d, [rsp+0A60h+var_A00]
 * 0000000180194DC4: lea     rax, [r10+2]
 * 0000000180194DC8: movzx   ecx, byte ptr [rax-1]
 * 0000000180194DCC: mov     r9d, 8A6Ah
 * 0000000180194DD2: movzx   r11d, byte ptr [rax-2]
 * 0000000180194DD7: movzx   r10d, byte ptr [rax+2]
 * 0000000180194DDC: shl     r11d, 8
 * 0000000180194DE0: or      r11d, ecx
 * 0000000180194DE3: shl     r10d, 8
 * 0000000180194DE7: movzx   ecx, byte ptr [rax]
 * 0000000180194DEA: shl     r11d, 8
 * 0000000180194DEE: or      r11d, ecx
 * 0000000180194DF1: movzx   ecx, byte ptr [rax+1]
 * 0000000180194DF5: shl     r11d, 8
 * 0000000180194DF9: or      r11d, ecx
 * 0000000180194DFC: movzx   ecx, byte ptr [rax+3]
 * 0000000180194E00: or      r10d, ecx
 * 0000000180194E03: movzx   ecx, byte ptr [rax+4]
 * 0000000180194E07: shl     r10d, 8
 * 0000000180194E0B: or      r10d, ecx
 * 0000000180194E0E: movzx   ecx, byte ptr [rax+5]
 * 0000000180194E12: shl     r10d, 8
 * 0000000180194E16: add     rax, 8
 * 0000000180194E1A: or      r10d, ecx
 * 0000000180194E1D: mov     ecx, 8A6A6C1Ch
 * 0000000180194E22: xor     r14d, r10d
 * 0000000180194E25: sub     ecx, r14d
 * 0000000180194E28: rol     ecx, 0Bh
 * 0000000180194E2B: imul    edx, ecx, 479Dh
 * 0000000180194E31: mov     ecx, r14d
 * 0000000180194E34: ror     ecx, 5
 * 0000000180194E37: add     edx, ecx
 * 0000000180194E39: xor     edx, r11d
 * 0000000180194E3C: xor     ebx, edx
 * 0000000180194E3E: mov     ecx, ebx
 * 0000000180194E40: mov     r8d, ebx
 * 0000000180194E43: xor     ecx, 479Dh
 * 0000000180194E49: ror     r8d, 1
 * 0000000180194E4C: imul    edx, ecx, 0B7FAh
 * 0000000180194E52: xor     r8d, edx
 * 0000000180194E55: xor     r14d, r8d
 * 0000000180194E58: mov     r8d, 0B7FA479Dh
 * 0000000180194E5E: mov     ecx, r14d
 * 0000000180194E61: xor     ecx, r9d
 * 0000000180194E64: rol     ecx, 2
 * 0000000180194E67: imul    edx, ecx, 6C1Ch
 * 0000000180194E6D: mov     ecx, r14d
 * 0000000180194E70: ror     ecx, 1
 * 0000000180194E72: xor     edx, ecx
 * 0000000180194E74: xor     ebx, edx
 * 0000000180194E76: mov     ecx, ebx
 * 0000000180194E78: xor     ecx, r8d
 * 0000000180194E7B: rol     ecx, 5
 * 0000000180194E7E: imul    edx, ecx, 8A6Ah
 * 0000000180194E84: mov     ecx, ebx
 * 0000000180194E86: shr     ecx, 8
 * 0000000180194E89: sub     edx, ecx
 * 0000000180194E8B: xor     r14d, edx
 * 0000000180194E8E: mov     ecx, r14d
 * 0000000180194E91: xor     ecx, r9d
 * 0000000180194E94: imul    edx, ecx, 479Dh
 * 0000000180194E9A: mov     ecx, r14d
 * 0000000180194E9D: shr     ecx, 1
 * 0000000180194E9F: xor     edx, ecx
 * 0000000180194EA1: xor     ebx, edx
 * 0000000180194EA3: lea     ecx, [rbx-479Dh]
 * 0000000180194EA9: rol     ecx, 5
 * 0000000180194EAC: imul    edx, ecx, 0B7FAh
 * 0000000180194EB2: mov     ecx, ebx
 * 0000000180194EB4: shr     ecx, 2
 * 0000000180194EB7: xor     edx, ecx
 * 0000000180194EB9: xor     r14d, edx
 * 0000000180194EBC: mov     ecx, r14d
 * 0000000180194EBF: xor     ecx, 0B7FAh
 * 0000000180194EC5: rol     ecx, 1
 * 0000000180194EC7: imul    edx, ecx, 6C1Ch
 * 0000000180194ECD: mov     ecx, r14d
 * 0000000180194ED0: rol     ecx, 0Eh
 * 0000000180194ED3: add     edx, ecx
 * 0000000180194ED5: xor     ebx, edx
 * 0000000180194ED7: lea     r9d, [rbx-8A6Ah]
 * 0000000180194EDE: xor     r9d, r14d
 * 0000000180194EE1: xor     r9d, r8d
 * 0000000180194EE4: mov     ecx, r9d
 * 0000000180194EE7: mov     r14d, 479Dh
 * 0000000180194EED: ror     ecx, 8
 * 0000000180194EF0: sub     ecx, r14d
 * 0000000180194EF3: imul    ecx, 0B7FAh
 * 0000000180194EF9: xor     ebx, ecx
 * 0000000180194EFB: mov     ecx, r8d
 * 0000000180194EFE: xor     r9d, ebx
 * 0000000180194F01: xor     r9d, 3D902B81h
 * 0000000180194F08: sub     ecx, r9d
 * 0000000180194F0B: ror     ecx, 4
 * 0000000180194F0E: imul    edx, ecx, 6C1Ch
 * 0000000180194F14: mov     ecx, r9d
 * 0000000180194F17: ror     ecx, 9
 * 0000000180194F1A: xor     edx, ecx
 * 0000000180194F1C: xor     ebx, edx
 * 0000000180194F1E: mov     ecx, ebx
 * 0000000180194F20: xor     ecx, r14d
 * 0000000180194F23: mov     r14d, 0B7FAh
 * 0000000180194F29: rol     ecx, 6
 * 0000000180194F2C: imul    edx, ecx, 8A6Ah
 * 0000000180194F32: mov     ecx, ebx
 * 0000000180194F34: shr     ecx, 0Dh
 * 0000000180194F37: add     edx, ecx
 * 0000000180194F39: xor     r9d, edx
 * 0000000180194F3C: lea     ecx, [r9+75954C47h]
 * 0000000180194F43: xor     ebx, ecx
 * 0000000180194F45: lea     ecx, [r9-6C1Ch]
 * 0000000180194F4C: rol     ecx, 3
 * 0000000180194F4F: imul    edx, ecx, 479Dh
 * 0000000180194F55: mov     ecx, r9d
 * 0000000180194F58: shr     ecx, 0Fh
 * 0000000180194F5B: xor     edx, ecx
 * 0000000180194F5D: xor     ebx, edx
 * 0000000180194F5F: lea     ecx, [rbx-6C1Ch]
 * 0000000180194F65: imul    edx, ecx, 0B7FAh
 * 0000000180194F6B: mov     ecx, ebx
 * 0000000180194F6D: shr     ecx, 0Dh
 * 0000000180194F70: sub     edx, ecx
 * 0000000180194F72: mov     ecx, r8d
 * 0000000180194F75: xor     r9d, edx
 * 0000000180194F78: sub     ecx, r9d
 * 0000000180194F7B: ror     ecx, 9
 * 0000000180194F7E: imul    edx, ecx, 6C1Ch
 * 0000000180194F84: mov     ecx, r9d
 * 0000000180194F87: ror     ecx, 0Bh
 * 0000000180194F8A: xor     edx, ecx
 * 0000000180194F8C: xor     ebx, edx
 * 0000000180194F8E: lea     ecx, [rbx+48052DF9h]
 * 0000000180194F94: xor     r9d, ecx
 * 0000000180194F97: mov     ecx, r9d
 * 0000000180194F9A: mov     r8d, r9d
 * 0000000180194F9D: xor     ecx, r14d
 * 0000000180194FA0: ror     r8d, 7
 * 0000000180194FA4: imul    edx, ecx, 479Dh
 * 0000000180194FAA: sub     edx, r8d
 * 0000000180194FAD: xor     ebx, edx
 * 0000000180194FAF: mov     ecx, ebx
 * 0000000180194FB1: xor     ecx, 8A6Ah
 * 0000000180194FB7: rol     ecx, 4
 * 0000000180194FBA: imul    edx, ecx, 0B7FAh
 * 0000000180194FC0: mov     ecx, ebx
 * 0000000180194FC2: ror     ecx, 10h
 * 0000000180194FC5: sub     edx, ecx
 * 0000000180194FC7: mov     ecx, 0B7FA479Dh
 * 0000000180194FCC: xor     r9d, edx
 * 0000000180194FCF: sub     ecx, r9d
 * 0000000180194FD2: ror     ecx, 0Ah
 * 0000000180194FD5: imul    edx, ecx, 6C1Ch
 * 0000000180194FDB: mov     ecx, r9d
 * 0000000180194FDE: ror     ecx, 4
 * 0000000180194FE1: add     edx, ecx
 * 0000000180194FE3: xor     ebx, edx
 * 0000000180194FE5: lea     ecx, [rbx+4805B863h]
 * 0000000180194FEB: ror     ecx, 4
 * 0000000180194FEE: imul    edx, ecx, 8A6Ah
 * 0000000180194FF4: mov     ecx, ebx
 * 0000000180194FF6: ror     ecx, 9
 * 0000000180194FF9: xor     edx, ecx
 * 0000000180194FFB: xor     r9d, edx
 * 0000000180194FFE: mov     ecx, r9d
 * 0000000180195001: xor     ecx, 8A6A6C1Ch
 * 0000000180195007: rol     ecx, 8
 * 000000018019500A: imul    edx, ecx, 479Dh
 * 0000000180195010: mov     ecx, r9d
 * 0000000180195013: rol     ecx, 2
 * 0000000180195016: sub     edx, ecx
 * 0000000180195018: mov     ecx, 8A6A6C1Ch
 * 000000018019501D: xor     ebx, edx
 * 000000018019501F: sub     ecx, ebx
 * 0000000180195021: ror     ecx, 0Bh
 * 0000000180195024: imul    edx, ecx, 0B7FAh
 * 000000018019502A: mov     ecx, ebx
 * 000000018019502C: ror     ecx, 0Ch
 * 000000018019502F: sub     edx, ecx
 * 0000000180195031: xor     r9d, edx
 * 0000000180195034: mov     ecx, r9d
 * 0000000180195037: xor     ecx, r14d
 * 000000018019503A: imul    edx, ecx, 6C1Ch
 * 0000000180195040: mov     ecx, r9d
 * 0000000180195043: shr     ecx, 8
 * 0000000180195046: xor     edx, ecx
 * 0000000180195048: xor     ebx, edx
 * 000000018019504A: xor     r9d, ebx
 * 000000018019504D: xor     ebx, r15d
 * 0000000180195050: mov     [rbp+960h+var_750], ebx
 * 0000000180195056: xor     r9d, 3D902B81h
 * 000000018019505D: xor     r9d, esi
 * 0000000180195060: mov     r15d, r11d
 * 0000000180195063: mov     [rbp+960h+var_748], r9d
 * 000000018019506A: mov     esi, r10d
 * 000000018019506D: mov     [r13-4], bl
 * 0000000180195071: mov     cl, byte ptr [rbp+960h+var_748]
 * 0000000180195077: ror     [rbp+960h+var_750], 8
 * 000000018019507E: mov     [r13+0], cl
 * 0000000180195082: lea     r13, [r13+8]
 * 0000000180195086: ror     [rbp+960h+var_748], 8
 * 000000018019508D: mov     cl, byte ptr [rbp+960h+var_750]
 * 0000000180195093: mov     [r13-0Dh], cl
 * 0000000180195097: mov     cl, byte ptr [rbp+960h+var_748]
 * 000000018019509D: ror     [rbp+960h+var_750], 8
 * 00000001801950A4: mov     [r13-9], cl
 * 00000001801950A8: ror     [rbp+960h+var_748], 8
 * 00000001801950AF: mov     cl, byte ptr [rbp+960h+var_750]
 * 00000001801950B5: mov     [r13-0Eh], cl
 * 00000001801950B9: ror     [rbp+960h+var_750], 8
 * 00000001801950C0: mov     cl, byte ptr [rbp+960h+var_748]
 * 00000001801950C6: mov     [r13-0Ah], cl
 * 00000001801950CA: ror     [rbp+960h+var_748], 8
 * 00000001801950D1: mov     cl, byte ptr [rbp+960h+var_750]
 * 00000001801950D7: mov     [r13-0Fh], cl
 * 00000001801950DB: mov     cl, byte ptr [rbp+960h+var_748]
 * 00000001801950E1: mov     [r13-0Bh], cl
 * 00000001801950E5: mov     ebx, [rbp+960h+var_750]
 * 00000001801950EB: mov     r14d, [rbp+960h+var_748]
 * 00000001801950F2: ror     ebx, 8
 * 00000001801950F5: ror     r14d, 8
 * 00000001801950F9: mov     [rbp+960h+var_750], ebx
 * 00000001801950FF: mov     [rbp+960h+var_748], r14d
 * 0000000180195106: sub     r12, 1
 * 000000018019510A: jnz     loc_180194DC8
 * 0000000180195110: mov     al, byte ptr [rbp+960h+dwBytes]
 * 0000000180195116: lea     esi, [r12+4]
 * 000000018019511B: mov     r15, [rsp+0A60h+var_A30]
 * 0000000180195120: mov     r13, [rsp+0A60h+var_A20]
 * 0000000180195125: mov     r14, [rsp+0A60h+var_A08]
 * 000000018019512A: lea     r12, [r13+8]
 * 000000018019512E: movzx   ecx, al
 * 0000000180195131: mov     [r14+r13], rcx
 * 0000000180195135: mov     [rbp+960h+var_2F0], r14
 * 000000018019513C: mov     [rbp+960h+var_2E0], r12
 * 0000000180195143: lea     rax, qword_180713770
 * 000000018019514A: mov     ebx, 8
 * 000000018019514F: mov     [rbp+960h+var_330], rax
 * 0000000180195156: mov     [rbp+960h+var_320], rbx
 * 000000018019515D: lea     r13, xmmword_1807136D0
 * 0000000180195164: mov     [rbp+960h+var_300], 0A0h
 * 000000018019516F: mov     [rbp+960h+var_310], r13
 * 0000000180195176: call    cs:__imp_GetProcessHeap
 * 000000018019517C: lea     r8d, [rbx+28h]; dwBytes
 * 0000000180195180: mov     edx, ebx; dwFlags
 * 0000000180195182: mov     rcx, rax; hHeap
 * 0000000180195185: call    cs:__imp_HeapAlloc
 * 000000018019518B: xor     r11d, r11d
 * 000000018019518E: mov     rbx, rax
 * 0000000180195191: test    rax, rax
 * 0000000180195194: jnz     short loc_1801951A1
 * 0000000180195196: mov     r14d, 0C0000017h
 * 000000018019519C: jmp     loc_18019533F
 * 00000001801951A1: mov     [rax], r12d
 * 00000001801951A4: mov     r12d, r12d
 * 00000001801951A7: call    cs:__imp_GetProcessHeap
 * 00000001801951AD: mov     r8d, r12d; dwBytes
 * 00000001801951B0: mov     edx, 8; dwFlags
 * 00000001801951B5: mov     rcx, rax; hHeap
 * 00000001801951B8: call    cs:__imp_HeapAlloc
 * 00000001801951BE: xor     r11d, r11d
 * 00000001801951C1: test    rax, rax
 * 00000001801951C4: jz      loc_1801952AE
 * 00000001801951CA: mov     [rbx+8], rax
 * 00000001801951CE: mov     r8d, r12d; Size
 * 00000001801951D1: mov     rdx, r14; Src
 * 00000001801951D4: mov     rcx, rax; void *
 * 00000001801951D7: call    memcpy_0
 * 00000001801951DC: mov     r14d, 0A0h
 * 00000001801951E2: mov     [rbx+10h], r14d
 * 00000001801951E6: call    cs:__imp_GetProcessHeap
 * 00000001801951EC: mov     r8d, r14d; dwBytes
 * 00000001801951EF: mov     r14d, 8
 * 00000001801951F5: mov     edx, r14d; dwFlags
 * 00000001801951F8: mov     rcx, rax; hHeap
 * 00000001801951FB: call    cs:__imp_HeapAlloc
 * 0000000180195201: xor     r11d, r11d
 * 0000000180195204: test    rax, rax
 * 0000000180195207: jz      loc_1801952AE
 * 000000018019520D: mov     [rbx+18h], rax
 * 0000000180195211: movups  xmm0, xmmword ptr [r13+0]
 * 0000000180195216: lea     ecx, [r14+78h]
 * 000000018019521A: movups  xmmword ptr [rax], xmm0
 * 000000018019521D: movups  xmm1, xmmword ptr [r13+10h]
 * 0000000180195222: movups  xmmword ptr [rax+10h], xmm1
 * 0000000180195226: movups  xmm0, xmmword ptr [r13+20h]
 * 000000018019522B: movups  xmmword ptr [rax+20h], xmm0
 * 000000018019522F: movups  xmm1, xmmword ptr [r13+30h]
 * 0000000180195234: movups  xmmword ptr [rax+30h], xmm1
 * 0000000180195238: movups  xmm0, xmmword ptr [r13+40h]
 * 000000018019523D: movups  xmmword ptr [rax+40h], xmm0
 * 0000000180195241: movups  xmm1, xmmword ptr [r13+50h]
 * 0000000180195246: movups  xmmword ptr [rax+50h], xmm1
 * 000000018019524A: movups  xmm0, xmmword ptr [r13+60h]
 * 000000018019524F: movups  xmmword ptr [rax+60h], xmm0
 * 0000000180195253: movups  xmm1, xmmword ptr [r13+70h]
 * 0000000180195258: movups  xmmword ptr [rax+rcx-10h], xmm1
 * 000000018019525D: movups  xmm0, xmmword ptr [r13+rcx+0]
 * 0000000180195263: movups  xmmword ptr [rax+rcx], xmm0
 * 0000000180195267: movups  xmm1, xmmword ptr [r13+rcx+10h]
 * 000000018019526D: movups  xmmword ptr [rax+rcx+10h], xmm1
 * 0000000180195272: mov     [rbx+20h], r14d
 * 0000000180195276: call    cs:__imp_GetProcessHeap
 * 000000018019527C: mov     r8d, r14d; dwBytes
 * 000000018019527F: mov     edx, r14d; dwFlags
 * 0000000180195282: mov     rcx, rax; hHeap
 * 0000000180195285: call    cs:__imp_HeapAlloc
 * 000000018019528B: xor     r11d, r11d
 * 000000018019528E: test    rax, rax
 * 0000000180195291: jz      short loc_1801952AE
 * 0000000180195293: mov     [rbx+28h], rax
 * 0000000180195297: movsd   xmm0, cs:qword_180713770
 * 000000018019529F: mov     r15, rbx
 * 00000001801952A2: movsd   qword ptr [rax], xmm0
 * 00000001801952A6: mov     r14d, r11d
 * 00000001801952A9: mov     ebx, r11d
 * 00000001801952AC: jmp     short loc_1801952B4
 * 00000001801952AE: mov     r14d, 0C0000017h
 * 00000001801952B4: test    rbx, rbx
 * 00000001801952B7: jz      loc_18019533F
 * 00000001801952BD: mov     r12, [rbx+8]
 * 00000001801952C1: test    r12, r12
 * 00000001801952C4: jz      short loc_1801952E1
 * 00000001801952C6: call    cs:__imp_GetProcessHeap
 * 00000001801952CC: mov     r8, r12; lpMem
 * 00000001801952CF: xor     edx, edx; dwFlags
 * 00000001801952D1: mov     rcx, rax; hHeap
 * 00000001801952D4: call    cs:__imp_HeapFree
 * 00000001801952DA: xor     r11d, r11d
 * 00000001801952DD: mov     [rbx+8], r11
 * 00000001801952E1: mov     r12, [rbx+18h]
 * 00000001801952E5: test    r12, r12
 * 00000001801952E8: jz      short loc_180195305
 * 00000001801952EA: call    cs:__imp_GetProcessHeap
 * 00000001801952F0: mov     r8, r12; lpMem
 * 00000001801952F3: xor     edx, edx; dwFlags
 * 00000001801952F5: mov     rcx, rax; hHeap
 * 00000001801952F8: call    cs:__imp_HeapFree
 * 00000001801952FE: xor     r11d, r11d
 * 0000000180195301: mov     [rbx+18h], r11
 * 0000000180195305: mov     r12, [rbx+28h]
 * 0000000180195309: test    r12, r12
 * 000000018019530C: jz      short loc_180195328
 * 000000018019530E: call    cs:__imp_GetProcessHeap
 * 0000000180195314: mov     r8, r12; lpMem
 * 0000000180195317: xor     edx, edx; dwFlags
 * 0000000180195319: mov     rcx, rax; hHeap
 * 000000018019531C: call    cs:__imp_HeapFree
 * 0000000180195322: xor     eax, eax
 * 0000000180195324: mov     [rbx+28h], rax
 * 0000000180195328: call    cs:__imp_GetProcessHeap
 * 000000018019532E: mov     r8, rbx; lpMem
 * 0000000180195331: xor     edx, edx; dwFlags
 * 0000000180195333: mov     rcx, rax; hHeap
 * 0000000180195336: call    cs:__imp_HeapFree
 * 000000018019533C: xor     r11d, r11d
 * 000000018019533F: test    r14d, r14d
 * 0000000180195342: js      short loc_180195356
 * 0000000180195344: mov     [rbp+960h+var_350], r15
 * 000000018019534B: mov     r15, r11
 * 000000018019534E: jmp     short loc_180195356
 * 0000000180195350: mov     r14d, 0C0000001h
 * 0000000180195356: mov     rbx, [rbp+960h+var_2F0]
 * 000000018019535D: test    rbx, rbx
 * 0000000180195360: jz      short loc_180195380
 * 0000000180195362: call    cs:__imp_GetProcessHeap
 * 0000000180195368: mov     r8, rbx; lpMem
 * 000000018019536B: xor     edx, edx; dwFlags
 * 000000018019536D: mov     rcx, rax; hHeap
 * 0000000180195370: call    cs:__imp_HeapFree
 * 0000000180195376: xor     r11d, r11d
 * 0000000180195379: mov     [rbp+960h+var_2F0], r11
 * 0000000180195380: test    r15, r15
 * 0000000180195383: jz      loc_18019540B
 * 0000000180195389: mov     rbx, [r15+8]
 * 000000018019538D: test    rbx, rbx
 * 0000000180195390: jz      short loc_1801953AD
 * 0000000180195392: call    cs:__imp_GetProcessHeap
 * 0000000180195398: mov     r8, rbx; lpMem
 * 000000018019539B: xor     edx, edx; dwFlags
 * 000000018019539D: mov     rcx, rax; hHeap
 * 00000001801953A0: call    cs:__imp_HeapFree
 * 00000001801953A6: xor     r11d, r11d
 * 00000001801953A9: mov     [r15+8], r11
 * 00000001801953AD: mov     rbx, [r15+18h]
 * 00000001801953B1: test    rbx, rbx
 * 00000001801953B4: jz      short loc_1801953D1
 * 00000001801953B6: call    cs:__imp_GetProcessHeap
 * 00000001801953BC: mov     r8, rbx; lpMem
 * 00000001801953BF: xor     edx, edx; dwFlags
 * 00000001801953C1: mov     rcx, rax; hHeap
 * 00000001801953C4: call    cs:__imp_HeapFree
 * 00000001801953CA: xor     r11d, r11d
 * 00000001801953CD: mov     [r15+18h], r11
 * 00000001801953D1: mov     rbx, [r15+28h]
 * 00000001801953D5: test    rbx, rbx
 * 00000001801953D8: jz      short loc_1801953F4
 * 00000001801953DA: call    cs:__imp_GetProcessHeap
 * 00000001801953E0: mov     r8, rbx; lpMem
 * 00000001801953E3: xor     edx, edx; dwFlags
 * 00000001801953E5: mov     rcx, rax; hHeap
 * 00000001801953E8: call    cs:__imp_HeapFree
 * 00000001801953EE: xor     eax, eax
 * 00000001801953F0: mov     [r15+28h], rax
 * 00000001801953F4: call    cs:__imp_GetProcessHeap
 * 00000001801953FA: mov     r8, r15; lpMem
 * 00000001801953FD: xor     edx, edx; dwFlags
 * 00000001801953FF: mov     rcx, rax; hHeap
 * 0000000180195402: call    cs:__imp_HeapFree
 * 0000000180195408: xor     r11d, r11d
 * 000000018019540B: mov     r13d, dword ptr [rsp+0A60h+pcchLength]
 * 0000000180195410: or      r14d, 10000000h
 * 0000000180195417: jl      loc_18019666B
 * 000000018019541D: mov     r15, [rbp+960h+var_350]
 * 0000000180195424: lea     r8, [rbp+960h+dwBytes]
 * 000000018019542B: mov     ecx, esi
 * 000000018019542D: mov     dword ptr [rbp+960h+dwBytes], esi
 * 0000000180195433: mov     edx, [r15]
 * 0000000180195436: call    RtlUIntAdd
 * 000000018019543B: mov     r14d, eax
 * 000000018019543E: test    eax, eax
 * 0000000180195440: js      loc_1801954CA
 * 0000000180195446: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 000000018019544C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180195453: mov     edx, esi
 * 0000000180195455: call    RtlUIntAdd
 * 000000018019545A: mov     r14d, eax
 * 000000018019545D: test    eax, eax
 * 000000018019545F: js      short loc_1801954CA
 * 0000000180195461: mov     edx, [r15+10h]
 * 0000000180195465: lea     r8, [rbp+960h+dwBytes]
 * 000000018019546C: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180195472: call    RtlUIntAdd
 * 0000000180195477: mov     r14d, eax
 * 000000018019547A: test    eax, eax
 * 000000018019547C: js      short loc_1801954CA
 * 000000018019547E: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180195484: lea     r8, [rbp+960h+dwBytes]
 * 000000018019548B: mov     edx, esi
 * 000000018019548D: call    RtlUIntAdd
 * 0000000180195492: mov     r14d, eax
 * 0000000180195495: test    eax, eax
 * 0000000180195497: js      short loc_1801954CA
 * 0000000180195499: mov     edx, [r15+20h]
 * 000000018019549D: lea     r8, [rbp+960h+dwBytes]
 * 00000001801954A4: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801954AA: call    RtlUIntAdd
 * 00000001801954AF: mov     r14d, eax
 * 00000001801954B2: mov     eax, [rbp+960h+var_740]
 * 00000001801954B8: test    r14d, r14d
 * 00000001801954BB: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801954C2: mov     [rbp+960h+var_740], eax
 * 00000001801954C8: jmp     short loc_1801954D0
 * 00000001801954CA: mov     eax, [rbp+960h+var_740]
 * 00000001801954D0: test    r14d, r14d
 * 00000001801954D3: js      loc_180195646
 * 00000001801954D9: mov     ebx, eax
 * 00000001801954DB: call    cs:__imp_GetProcessHeap
 * 00000001801954E1: mov     r8d, ebx; dwBytes
 * 00000001801954E4: mov     edx, 8; dwFlags
 * 00000001801954E9: mov     rcx, rax; hHeap
 * 00000001801954EC: call    cs:__imp_HeapAlloc
 * 00000001801954F2: xor     r11d, r11d
 * 00000001801954F5: mov     rbx, rax
 * 00000001801954F8: test    rax, rax
 * 00000001801954FB: jnz     short loc_180195508
 * 00000001801954FD: mov     r14d, 0C0000017h
 * 0000000180195503: jmp     loc_180195646
 * 0000000180195508: mov     [rbp+960h+dwBytes], rax
 * 000000018019550F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180195516: mov     eax, [r15]
 * 0000000180195519: mov     rdx, rsi
 * 000000018019551C: mov     rcx, rbx
 * 000000018019551F: mov     [rbx], eax
 * 0000000180195521: call    RtlULongLongAdd
 * 0000000180195526: mov     r14d, eax
 * 0000000180195529: test    eax, eax
 * 000000018019552B: js      loc_18019562A
 * 0000000180195531: mov     r8d, [r15]; Size
 * 0000000180195534: mov     rdx, [r15+8]; Src
 * 0000000180195538: mov     rcx, [rbp+960h+dwBytes]; void *
 * 000000018019553F: call    memcpy_0
 * 0000000180195544: mov     edx, [r15]
 * 0000000180195547: lea     r8, [rbp+960h+dwBytes]
 * 000000018019554E: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180195555: call    RtlULongLongAdd
 * 000000018019555A: xor     r11d, r11d
 * 000000018019555D: mov     r14d, eax
 * 0000000180195560: test    eax, eax
 * 0000000180195562: js      loc_18019562A
 * 0000000180195568: mov     rcx, [rbp+960h+dwBytes]
 * 000000018019556F: lea     r8, [rbp+960h+dwBytes]
 * 0000000180195576: mov     eax, [r15+10h]
 * 000000018019557A: mov     rdx, rsi
 * 000000018019557D: mov     [rcx], eax
 * 000000018019557F: call    RtlULongLongAdd
 * 0000000180195584: mov     r14d, eax
 * 0000000180195587: test    eax, eax
 * 0000000180195589: js      loc_18019562A
 * 000000018019558F: mov     r8d, [r15+10h]; Size
 * 0000000180195593: mov     rdx, [r15+18h]; Src
 * 0000000180195597: mov     rcx, [rbp+960h+dwBytes]; void *
 * 000000018019559E: call    memcpy_0
 * 00000001801955A3: mov     edx, [r15+10h]
 * 00000001801955A7: lea     r8, [rbp+960h+dwBytes]
 * 00000001801955AE: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801955B5: call    RtlULongLongAdd
 * 00000001801955BA: xor     r11d, r11d
 * 00000001801955BD: mov     r14d, eax
 * 00000001801955C0: test    eax, eax
 * 00000001801955C2: js      short loc_18019562A
 * 00000001801955C4: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801955CB: lea     r8, [rbp+960h+dwBytes]
 * 00000001801955D2: mov     eax, [r15+20h]
 * 00000001801955D6: mov     rdx, rsi
 * 00000001801955D9: mov     [rcx], eax
 * 00000001801955DB: call    RtlULongLongAdd
 * 00000001801955E0: mov     r14d, eax
 * 00000001801955E3: test    eax, eax
 * 00000001801955E5: js      short loc_18019562A
 * 00000001801955E7: mov     r8d, [r15+20h]; Size
 * 00000001801955EB: mov     rdx, [r15+28h]; Src
 * 00000001801955EF: mov     rcx, [rbp+960h+dwBytes]; void *
 * 00000001801955F6: call    memcpy_0
 * 00000001801955FB: mov     edx, [r15+20h]
 * 00000001801955FF: lea     r8, [rbp+960h+dwBytes]
 * 0000000180195606: mov     rcx, [rbp+960h+dwBytes]
 * 000000018019560D: call    RtlULongLongAdd
 * 0000000180195612: xor     r11d, r11d
 * 0000000180195615: mov     r14d, eax
 * 0000000180195618: test    eax, eax
 * 000000018019561A: js      short loc_18019562A
 * 000000018019561C: mov     r13d, [rbp+960h+var_740]
 * 0000000180195623: mov     [rbp+960h+var_9D8], rbx
 * 0000000180195627: mov     ebx, r11d
 * 000000018019562A: test    rbx, rbx
 * 000000018019562D: jz      short loc_180195646
 * 000000018019562F: call    cs:__imp_GetProcessHeap
 * 0000000180195635: mov     r8, rbx; lpMem
 * 0000000180195638: xor     edx, edx; dwFlags
 * 000000018019563A: mov     rcx, rax; hHeap
 * 000000018019563D: call    cs:__imp_HeapFree
 * 0000000180195643: xor     r11d, r11d
 * 0000000180195646: or      r14d, 10000000h
 * 000000018019564D: jl      loc_18019666B
 * 0000000180195653: xor     r12d, r12d
 * 0000000180195656: mov     [rbp+960h+var_2D0], r11
 * 000000018019565D: mov     ebx, r12d
 * 0000000180195660: mov     [rbp+960h+var_738], r11d
 * 0000000180195667: mov     [rbp+960h+var_730], ebx
 * 000000018019566D: mov     [rbp+960h+var_2C0], r12
 * 0000000180195674: mov     [rbp+960h+var_728], 8
 * 000000018019567E: mov     edx, dword ptr [rsp+0A60h+var_A38]
 * 0000000180195682: lea     r8, [rbp+960h+var_728]
 * 0000000180195689: lea     ecx, [r12+8]
 * 000000018019568E: call    RtlUIntAdd
 * 0000000180195693: mov     r14d, eax
 * 0000000180195696: or      r14d, 10000000h
 * 000000018019569D: jl      loc_180195902
 * 00000001801956A3: mov     eax, [rbp+960h+var_728]
 * 00000001801956A9: add     rax, 7
 * 00000001801956AD: and     eax, 0FFFFFFF8h
 * 00000001801956B0: cmp     eax, [rbp+960h+var_728]
 * 00000001801956B6: jnb     short loc_1801956C7
 * 00000001801956B8: mov     r9d, [rbp+960h+var_720]
 * 00000001801956BF: mov     r14d, 0C0000095h
 * 00000001801956C5: jmp     short loc_1801956EF
 * 00000001801956C7: mov     [rbp+960h+var_990], eax
 * 00000001801956CA: mov     edx, ecx
 * 00000001801956CC: lea     r8, [rbp+960h+var_990]
 * 00000001801956D0: mov     ecx, eax
 * 00000001801956D2: call    RtlUIntAdd
 * 00000001801956D7: mov     r9d, [rbp+960h+var_720]
 * 00000001801956DE: test    eax, eax
 * 00000001801956E0: mov     r14d, eax
 * 00000001801956E3: cmovns  r9d, [rbp+960h+var_990]
 * 00000001801956E8: mov     [rbp+960h+var_720], r9d
 * 00000001801956EF: test    r14d, r14d
 * 00000001801956F2: js      loc_180195902
 * 00000001801956F8: cmp     [rbp+960h+var_194+4], r12
 * 00000001801956FF: jz      loc_1801958FC
 * 0000000180195705: cmp     [rbp+960h+var_198], 1
 * 000000018019570C: jbe     loc_1801958FC
 * 0000000180195712: mov     rcx, [rbp+960h+var_194+4]
 * 0000000180195719: mov     r10d, r12d
 * 000000018019571C: mov     [rbp+960h+dwBytes], rcx
 * 0000000180195723: mov     r15d, [rcx]
 * 0000000180195726: lea     r8, [rbp+960h+dwBytes]
 * 000000018019572D: mov     rdx, rsi
 * 0000000180195730: call    RtlULongLongAdd
 * 0000000180195735: mov     r14d, eax
 * 0000000180195738: test    eax, eax
 * 000000018019573A: js      short loc_1801957A1
 * 000000018019573C: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180195743: lea     r8, [rbp+960h+dwBytes]
 * 000000018019574A: mov     edx, r15d
 * 000000018019574D: call    RtlULongLongAdd
 * 0000000180195752: mov     r14d, eax
 * 0000000180195755: test    eax, eax
 * 0000000180195757: js      short loc_1801957A1
 * 0000000180195759: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180195760: inc     r10d
 * 0000000180195763: cmp     r10d, 1
 * 0000000180195767: jb      short loc_180195723
 * 0000000180195769: mov     r10d, [rcx]
 * 000000018019576C: lea     r8, [rbp+960h+dwBytes]
 * 0000000180195773: mov     rdx, rsi
 * 0000000180195776: call    RtlULongLongAdd
 * 000000018019577B: mov     r14d, eax
 * 000000018019577E: test    eax, eax
 * 0000000180195780: js      short loc_1801957A1
 * 0000000180195782: mov     rax, [rbp+960h+dwBytes]
 * 0000000180195789: test    r10d, r10d
 * 000000018019578C: mov     r11d, r10d
 * 000000018019578F: mov     [rbp+960h+var_738], r10d
 * 0000000180195796: cmovz   rax, r12
 * 000000018019579A: mov     [rbp+960h+var_2D0], rax
 * 00000001801957A1: test    r14d, r14d
 * 00000001801957A4: js      loc_180195902
 * 00000001801957AA: cmp     [rbp+960h+var_198], 2
 * 00000001801957B1: jbe     loc_1801958FC
 * 00000001801957B7: mov     rcx, [rbp+960h+var_194+4]
 * 00000001801957BE: mov     r10d, r12d
 * 00000001801957C1: mov     [rbp+960h+dwBytes], rcx
 * 00000001801957C8: mov     r15d, [rcx]
 * 00000001801957CB: lea     r8, [rbp+960h+dwBytes]
 * 00000001801957D2: mov     rdx, rsi
 * 00000001801957D5: call    RtlULongLongAdd
 * 00000001801957DA: mov     r14d, eax
 * 00000001801957DD: test    eax, eax
 * 00000001801957DF: js      short loc_180195845
 * 00000001801957E1: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801957E8: lea     r8, [rbp+960h+dwBytes]
 * 00000001801957EF: mov     edx, r15d
 * 00000001801957F2: call    RtlULongLongAdd
 * 00000001801957F7: mov     r14d, eax
 * 00000001801957FA: test    eax, eax
 * 00000001801957FC: js      short loc_180195845
 * 00000001801957FE: mov     rcx, [rbp+960h+dwBytes]
 * 0000000180195805: inc     r10d
 * 0000000180195808: cmp     r10d, 2
 * 000000018019580C: jb      short loc_1801957C8
 * 000000018019580E: mov     r10d, [rcx]
 * 0000000180195811: lea     r8, [rbp+960h+dwBytes]
 * 0000000180195818: mov     rdx, rsi
 * 000000018019581B: call    RtlULongLongAdd
 * 0000000180195820: mov     r14d, eax
 * 0000000180195823: test    eax, eax
 * 0000000180195825: js      short loc_180195845
 * 0000000180195827: mov     rax, [rbp+960h+dwBytes]
 * 000000018019582E: test    r10d, r10d
 * 0000000180195831: mov     ebx, r10d
 * 0000000180195834: cmovz   rax, r12
 * 0000000180195838: mov     [rbp+960h+var_730], ebx
 * 000000018019583E: mov     [rbp+960h+var_2C0], rax
 * 0000000180195845: test    r14d, r14d
 * 0000000180195848: js      loc_180195902
 * 000000018019584E: lea     r8, [rbp+960h+dwBytes]
 * 0000000180195855: mov     dword ptr [rbp+960h+dwBytes], esi
 * 000000018019585B: mov     edx, r9d
 * 000000018019585E: mov     ecx, esi
 * 0000000180195860: call    RtlUIntAdd
 * 0000000180195865: mov     r14d, eax
 * 0000000180195868: test    eax, eax
 * 000000018019586A: js      loc_180195942
 * 0000000180195870: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180195876: lea     r8, [rbp+960h+dwBytes]
 * 000000018019587D: mov     edx, esi
 * 000000018019587F: call    RtlUIntAdd
 * 0000000180195884: mov     r14d, eax
 * 0000000180195887: test    eax, eax
 * 0000000180195889: js      loc_180195942
 * 000000018019588F: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 0000000180195895: lea     r8, [rbp+960h+dwBytes]
 * 000000018019589C: mov     edx, r11d
 * 000000018019589F: call    RtlUIntAdd
 * 00000001801958A4: xor     r11d, r11d
 * 00000001801958A7: mov     r14d, eax
 * 00000001801958AA: test    eax, eax
 * 00000001801958AC: js      loc_180195945
 * 00000001801958B2: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801958B8: lea     r8, [rbp+960h+dwBytes]
 * 00000001801958BF: mov     edx, esi
 * 00000001801958C1: call    RtlUIntAdd
 * 00000001801958C6: mov     r14d, eax
 * 00000001801958C9: test    eax, eax
 * 00000001801958CB: js      short loc_180195945
 * 00000001801958CD: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801958D3: lea     r8, [rbp+960h+dwBytes]
 * 00000001801958DA: mov     edx, ebx
 * 00000001801958DC: call    RtlUIntAdd
 * 00000001801958E1: mov     r14d, eax
 * 00000001801958E4: mov     eax, [rbp+960h+var_710]
 * 00000001801958EA: test    r14d, r14d
 * 00000001801958ED: cmovns  eax, dword ptr [rbp+960h+dwBytes]
 * 00000001801958F4: mov     [rbp+960h+var_710], eax
 * 00000001801958FA: jmp     short loc_18019594B
 * 00000001801958FC: mov     r14d, 0C000000Dh
 * 0000000180195902: xor     r11d, r11d
 * 0000000180195905: test    r14d, r14d
 * 0000000180195908: js      loc_18019666B
 * 000000018019590E: mov     ebx, dword ptr [rbp+960h+var_768]
 * 0000000180195914: mov     r14d, r11d
 * 0000000180195917: call    cs:__imp_GetProcessHeap
 * 000000018019591D: mov     r8d, ebx; dwBytes
 * 0000000180195920: mov     edx, 8; dwFlags
 * 0000000180195925: mov     rcx, rax; hHeap
 * 0000000180195928: call    cs:__imp_HeapAlloc
 * 000000018019592E: xor     r11d, r11d
 * 0000000180195931: test    rax, rax
 * 0000000180195934: jnz     short loc_18019596E
 * 0000000180195936: mov     r12, [rbp+960h+var_9A8]
 * 000000018019593A: mov     r14d, 0C0000017h
 * 0000000180195940: jmp     short loc_180195975
 * 0000000180195942: xor     r11d, r11d
 * 0000000180195945: mov     eax, [rbp+960h+var_710]
 * 000000018019594B: test    r14d, r14d
 * 000000018019594E: js      loc_18019666B
 * 0000000180195954: cmp     eax, 400000h
 * 0000000180195959: jbe     short loc_180195966
 * 000000018019595B: mov     r14d, 8000FFFFh
 * 0000000180195961: jmp     loc_18019666B
 * 0000000180195966: mov     dword ptr [rbp+960h+var_768], eax
 * 000000018019596C: jmp     short loc_180195905
 * 000000018019596E: mov     r12, rax
 * 0000000180195971: mov     [rbp+960h+var_9A8], rax
 * 0000000180195975: or      r14d, 10000000h
 * 000000018019597C: jl      loc_18019666B
 * 0000000180195982: mov     r14, [rbp+960h+var_9D8]
 * 0000000180195986: test    r14, r14
 * 0000000180195989: jz      loc_180195A3F
 * 000000018019598F: test    r12, r12
 * 0000000180195992: jz      loc_180195A3F
 * 0000000180195998: lea     r8, [rbp+960h+var_2B0]; phModule
 * 000000018019599F: mov     ecx, 1; dwFlags
 * 00000001801959A4: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001801959AB: call    cs:__imp_GetModuleHandleExW
 * 00000001801959B1: xor     r15d, r15d
 * 00000001801959B4: test    eax, eax
 * 00000001801959B6: jz      loc_180195A4A
 * 00000001801959BC: mov     rcx, [rbp+960h+var_2B0]; hModule
 * 00000001801959C3: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001801959CA: call    cs:__imp_GetProcAddress
 * 00000001801959D0: mov     rbx, rax
 * 00000001801959D3: test    rax, rax
 * 00000001801959D6: jz      short loc_180195A4A
 * 00000001801959D8: mov     eax, dword ptr [rbp+960h+var_768]
 * 00000001801959DE: mov     rcx, rbx; pObjectName
 * 00000001801959E1: mov     [rbp+960h+var_54], eax
 * 00000001801959E7: mov     [rbp+960h+var_68], r14
 * 00000001801959EE: mov     [rbp+960h+var_58], r13d
 * 00000001801959F5: mov     [rbp+960h+var_60], r12
 * 00000001801959FC: mov     [rbp+960h+var_50], r15d
 * 0000000180195A03: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 0000000180195A09: lea     r8d, [r15+20h]
 * 0000000180195A0D: xor     r9d, r9d
 * 0000000180195A10: lea     rdx, [rbp+960h+var_68]
 * 0000000180195A17: lea     ecx, [r8+66h]
 * 0000000180195A1B: call    rbx
 * 0000000180195A1D: mov     edx, dword ptr [rbp+960h+var_768]
 * 0000000180195A23: mov     r14d, eax
 * 0000000180195A26: xor     r11d, r11d
 * 0000000180195A29: or      r14d, 10000000h
 * 0000000180195A30: cmovns  edx, [rbp+960h+var_54]
 * 0000000180195A37: mov     dword ptr [rbp+960h+var_768], edx
 * 0000000180195A3D: jmp     short loc_180195A76
 * 0000000180195A3F: mov     r14d, 80070057h
 * 0000000180195A45: jmp     loc_18019666B
 * 0000000180195A4A: call    cs:__imp_GetLastError
 * 0000000180195A50: xor     r11d, r11d
 * 0000000180195A53: mov     r14d, eax
 * 0000000180195A56: test    eax, eax
 * 0000000180195A58: jle     short loc_180195A65
 * 0000000180195A5A: movzx   r14d, ax
 * 0000000180195A5E: or      r14d, 80070000h
 * 0000000180195A65: test    r14d, r14d
 * 0000000180195A68: js      short loc_180195A70
 * 0000000180195A6A: mov     r14d, 80004005h
 * 0000000180195A70: mov     edx, dword ptr [rbp+960h+var_768]; unsigned __int64
 * 0000000180195A76: cmp     r14d, 0D0000023h
 * 0000000180195A7D: jnz     short loc_180195A8A
 * 0000000180195A7F: mov     r14d, 8007007Ah
 * 0000000180195A85: jmp     loc_18019666B
 * 0000000180195A8A: test    r14d, r14d
 * 0000000180195A8D: js      loc_18019666B
 * 0000000180195A93: mov     r15, r11
 * 0000000180195A96: cmp     edx, esi
 * 0000000180195A98: jb      loc_180195BC0
 * 0000000180195A9E: mov     r13d, [r12]
 * 0000000180195AA2: lea     rcx, [r12+4]
 * 0000000180195AA7: cmp     rcx, r12
 * 0000000180195AAA: jb      loc_180195E10
 * 0000000180195AB0: lea     eax, [rdx-4]
 * 0000000180195AB3: cmp     eax, r13d
 * 0000000180195AB6: jb      loc_180195BC0
 * 0000000180195ABC: lea     r10, [rcx+r13]
 * 0000000180195AC0: mov     [rsp+0A60h+var_A20], r10
 * 0000000180195AC5: cmp     r10, rcx
 * 0000000180195AC8: jb      loc_180195E10
 * 0000000180195ACE: lea     r9d, [r13+4]
 * 0000000180195AD2: cmp     r9d, esi
 * 0000000180195AD5: jb      loc_180195E10
 * 0000000180195ADB: mov     eax, edx
 * 0000000180195ADD: sub     eax, r9d
 * 0000000180195AE0: cmp     eax, esi
 * 0000000180195AE2: jb      loc_180195BC0
 * 0000000180195AE8: mov     ecx, [r10]
 * 0000000180195AEB: lea     r8, [r10+4]
 * 0000000180195AEF: mov     dword ptr [rbp+960h+dwBytes], ecx
 * 0000000180195AF5: cmp     r8, r10
 * 0000000180195AF8: jb      loc_180195E10
 * 0000000180195AFE: lea     r10d, [r9+4]
 * 0000000180195B02: cmp     r10d, r9d
 * 0000000180195B05: jb      loc_180195E10
 * 0000000180195B0B: mov     eax, edx
 * 0000000180195B0D: sub     eax, r10d
 * 0000000180195B10: cmp     eax, ecx
 * 0000000180195B12: jb      loc_180195BC0
 * 0000000180195B18: lea     r11, [rcx+r8]
 * 0000000180195B1C: mov     [rsp+0A60h+var_A08], rcx
 * 0000000180195B21: cmp     r11, r8
 * 0000000180195B24: jb      loc_180195E0D
 * 0000000180195B2A: lea     r9d, [rcx+r10]
 * 0000000180195B2E: cmp     r9d, r10d
 * 0000000180195B31: jb      loc_180195E0D
 * 0000000180195B37: mov     eax, edx
 * 0000000180195B39: sub     eax, r9d
 * 0000000180195B3C: cmp     eax, esi
 * 0000000180195B3E: jb      loc_180195BCB
 * 0000000180195B44: mov     r12d, [r11]
 * 0000000180195B47: lea     rax, [r11+4]
 * 0000000180195B4B: mov     [rbp+960h+var_9A0], rax
 * 0000000180195B4F: cmp     rax, r11
 * 0000000180195B52: jb      loc_180195E0D
 * 0000000180195B58: lea     r8d, [r9+4]
 * 0000000180195B5C: cmp     r8d, r9d
 * 0000000180195B5F: jb      loc_180195E0D
 * 0000000180195B65: mov     eax, edx
 * 0000000180195B67: sub     eax, r8d
 * 0000000180195B6A: cmp     eax, r12d
 * 0000000180195B6D: jb      short loc_180195BCB
 * 0000000180195B6F: lea     r9d, [r12+r8]
 * 0000000180195B73: cmp     r9d, r8d
 * 0000000180195B76: jb      loc_180195E0D
 * 0000000180195B7C: cmp     edx, r9d
 * 0000000180195B7F: jnz     short loc_180195BCB
 * 0000000180195B81: add     ecx, r12d
 * 0000000180195B84: mov     eax, edx
 * 0000000180195B86: add     ecx, r13d
 * 0000000180195B89: add     rcx, 0Ch
 * 0000000180195B8D: cmp     rcx, rax
 * 0000000180195B90: jnz     short loc_180195BCB
 * 0000000180195B92: call    cs:__imp_GetProcessHeap
 * 0000000180195B98: mov     edx, 8; dwFlags
 * 0000000180195B9D: mov     rcx, rax; hHeap
 * 0000000180195BA0: lea     r8d, [rdx+28h]; dwBytes
 * 0000000180195BA4: call    cs:__imp_HeapAlloc
 * 0000000180195BAA: xor     r11d, r11d
 * 0000000180195BAD: mov     rbx, rax
 * 0000000180195BB0: test    rax, rax
 * 0000000180195BB3: jnz     short loc_180195C09
 * 0000000180195BB5: mov     r14d, 0C0000017h
 * 0000000180195BBB: jmp     loc_180195DA2
 * 0000000180195BC0: mov     r14d, 0C000003Eh
 * 0000000180195BC6: jmp     loc_180195E16
 * 0000000180195BCB: mov     r14d, 0C000003Eh
 * 0000000180195BD1: jmp     short loc_180195C01
 * 0000000180195BD3: call    cs:__imp_GetProcessHeap
 * 0000000180195BD9: mov     r8, rbx; lpMem
 * 0000000180195BDC: xor     edx, edx; dwFlags
 * 0000000180195BDE: mov     rcx, rax; hHeap
 * 0000000180195BE1: call    cs:__imp_HeapFree
 * 0000000180195BE7: xor     eax, eax
 * 0000000180195BE9: mov     [r15+28h], rax
 * 0000000180195BED: call    cs:__imp_GetProcessHeap
 * 0000000180195BF3: mov     r8, r15; lpMem
 * 0000000180195BF6: xor     edx, edx; dwFlags
 * 0000000180195BF8: mov     rcx, rax; hHeap
 * 0000000180195BFB: call    cs:__imp_HeapFree
 * 0000000180195C01: xor     r11d, r11d
 * 0000000180195C04: jmp     loc_180195E16
 * 0000000180195C09: mov     rax, [rbp+960h+var_9A8]
 * 0000000180195C0D: mov     r14d, r11d
 * 0000000180195C10: add     rax, 4
 * 0000000180195C14: jz      short loc_180195C5F
 * 0000000180195C16: mov     [rbx], r13d
 * 0000000180195C19: call    cs:__imp_GetProcessHeap
 * 0000000180195C1F: mov     edx, 8; dwFlags
 * 0000000180195C24: mov     rcx, rax; hHeap
 * 0000000180195C27: mov     r8, r13; dwBytes
 * 0000000180195C2A: call    cs:__imp_HeapAlloc
 * 0000000180195C30: xor     r11d, r11d
 * 0000000180195C33: mov     rcx, rax; void *
 * 0000000180195C36: test    rax, rax
 * 0000000180195C39: jz      short loc_180195C54
 * 0000000180195C3B: mov     [rbx+8], rax
 * 0000000180195C3F: mov     rdx, [rbp+960h+var_9A8]
 * 0000000180195C43: mov     r8, r13; Size
 * 0000000180195C46: add     rdx, 4; Src
 * 0000000180195C4A: call    memcpy_0
 * 0000000180195C4F: xor     r11d, r11d
 * 0000000180195C52: jmp     short loc_180195C66
 * 0000000180195C54: mov     r14d, 0C0000017h
 * 0000000180195C5A: jmp     loc_180195D17
 * 0000000180195C5F: mov     [rbx], r11d
 * 0000000180195C62: mov     [rbx+8], r11
 * 0000000180195C66: mov     r13, [rsp+0A60h+var_A20]
 * 0000000180195C6B: add     r13, 4
 * 0000000180195C6F: jz      short loc_180195CB7
 * 0000000180195C71: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180195C77: mov     [rbx+10h], eax
 * 0000000180195C7A: call    cs:__imp_GetProcessHeap
 * 0000000180195C80: mov     r8, [rsp+0A60h+var_A08]; dwBytes
 * 0000000180195C85: mov     edx, 8; dwFlags
 * 0000000180195C8A: mov     rcx, rax; hHeap
 * 0000000180195C8D: call    cs:__imp_HeapAlloc
 * 0000000180195C93: xor     r11d, r11d
 * 0000000180195C96: test    rax, rax
 * 0000000180195C99: jz      short loc_180195C54
 * 0000000180195C9B: mov     [rbx+18h], rax
 * 0000000180195C9F: mov     r8, [rsp+0A60h+var_A08]; Size
 * 0000000180195CA4: mov     rdx, r13; Src
 * 0000000180195CA7: mov     rcx, rax; void *
 * 0000000180195CAA: mov     r14d, r11d
 * 0000000180195CAD: call    memcpy_0
 * 0000000180195CB2: xor     r11d, r11d
 * 0000000180195CB5: jmp     short loc_180195CBF
 * 0000000180195CB7: mov     [rbx+10h], r11d
 * 0000000180195CBB: mov     [rbx+18h], r11
 * 0000000180195CBF: mov     r13, [rbp+960h+var_9A0]
 * 0000000180195CC3: test    r13, r13
 * 0000000180195CC6: jz      short loc_180195D09
 * 0000000180195CC8: mov     [rbx+20h], r12d
 * 0000000180195CCC: call    cs:__imp_GetProcessHeap
 * 0000000180195CD2: mov     r8, r12; dwBytes
 * 0000000180195CD5: mov     edx, 8; dwFlags
 * 0000000180195CDA: mov     rcx, rax; hHeap
 * 0000000180195CDD: call    cs:__imp_HeapAlloc
 * 0000000180195CE3: xor     r11d, r11d
 * 0000000180195CE6: test    rax, rax
 * 0000000180195CE9: jz      loc_180195C54
 * 0000000180195CEF: mov     [rbx+28h], rax
 * 0000000180195CF3: mov     r8, r12; Size
 * 0000000180195CF6: mov     rdx, r13; Src
 * 0000000180195CF9: mov     rcx, rax; void *
 * 0000000180195CFC: mov     r14d, r11d
 * 0000000180195CFF: call    memcpy_0
 * 0000000180195D04: xor     r11d, r11d
 * 0000000180195D07: jmp     short loc_180195D11
 * 0000000180195D09: mov     [rbx+20h], r11d
 * 0000000180195D0D: mov     [rbx+28h], r11
 * 0000000180195D11: mov     r15, rbx
 * 0000000180195D14: mov     rbx, r11
 * 0000000180195D17: test    rbx, rbx
 * 0000000180195D1A: jz      loc_180195DA2
 * 0000000180195D20: mov     r12, [rbx+8]
 * 0000000180195D24: test    r12, r12
 * 0000000180195D27: jz      short loc_180195D44
 * 0000000180195D29: call    cs:__imp_GetProcessHeap
 * 0000000180195D2F: mov     r8, r12; lpMem
 * 0000000180195D32: xor     edx, edx; dwFlags
 * 0000000180195D34: mov     rcx, rax; hHeap
 * 0000000180195D37: call    cs:__imp_HeapFree
 * 0000000180195D3D: xor     r11d, r11d
 * 0000000180195D40: mov     [rbx+8], r11
 * 0000000180195D44: mov     r12, [rbx+18h]
 * 0000000180195D48: test    r12, r12
 * 0000000180195D4B: jz      short loc_180195D68
 * 0000000180195D4D: call    cs:__imp_GetProcessHeap
 * 0000000180195D53: mov     r8, r12; lpMem
 * 0000000180195D56: xor     edx, edx; dwFlags
 * 0000000180195D58: mov     rcx, rax; hHeap
 * 0000000180195D5B: call    cs:__imp_HeapFree
 * 0000000180195D61: xor     r11d, r11d
 * 0000000180195D64: mov     [rbx+18h], r11
 * 0000000180195D68: mov     r12, [rbx+28h]
 * 0000000180195D6C: test    r12, r12
 * 0000000180195D6F: jz      short loc_180195D8B
 * 0000000180195D71: call    cs:__imp_GetProcessHeap
 * 0000000180195D77: mov     r8, r12; lpMem
 * 0000000180195D7A: xor     edx, edx; dwFlags
 * 0000000180195D7C: mov     rcx, rax; hHeap
 * 0000000180195D7F: call    cs:__imp_HeapFree
 * 0000000180195D85: xor     eax, eax
 * 0000000180195D87: mov     [rbx+28h], rax
 * 0000000180195D8B: call    cs:__imp_GetProcessHeap
 * 0000000180195D91: mov     r8, rbx; lpMem
 * 0000000180195D94: xor     edx, edx; dwFlags
 * 0000000180195D96: mov     rcx, rax; hHeap
 * 0000000180195D99: call    cs:__imp_HeapFree
 * 0000000180195D9F: xor     r11d, r11d
 * 0000000180195DA2: test    r14d, r14d
 * 0000000180195DA5: js      short loc_180195DAE
 * 0000000180195DA7: mov     [rbp+960h+var_9B0], r15
 * 0000000180195DAB: mov     r15, r11
 * 0000000180195DAE: test    r15, r15
 * 0000000180195DB1: jz      short loc_180195E16
 * 0000000180195DB3: mov     rbx, [r15+8]
 * 0000000180195DB7: test    rbx, rbx
 * 0000000180195DBA: jz      short loc_180195DD7
 * 0000000180195DBC: call    cs:__imp_GetProcessHeap
 * 0000000180195DC2: mov     r8, rbx; lpMem
 * 0000000180195DC5: xor     edx, edx; dwFlags
 * 0000000180195DC7: mov     rcx, rax; hHeap
 * 0000000180195DCA: call    cs:__imp_HeapFree
 * 0000000180195DD0: xor     r11d, r11d
 * 0000000180195DD3: mov     [r15+8], r11
 * 0000000180195DD7: mov     rbx, [r15+18h]
 * 0000000180195DDB: test    rbx, rbx
 * 0000000180195DDE: jz      short loc_180195DFB
 * 0000000180195DE0: call    cs:__imp_GetProcessHeap
 * 0000000180195DE6: mov     r8, rbx; lpMem
 * 0000000180195DE9: xor     edx, edx; dwFlags
 * 0000000180195DEB: mov     rcx, rax; hHeap
 * 0000000180195DEE: call    cs:__imp_HeapFree
 * 0000000180195DF4: xor     r11d, r11d
 * 0000000180195DF7: mov     [r15+18h], r11
 * 0000000180195DFB: mov     rbx, [r15+28h]
 * 0000000180195DFF: test    rbx, rbx
 * 0000000180195E02: jz      loc_180195BED
 * 0000000180195E08: jmp     loc_180195BD3
 * 0000000180195E0D: xor     r11d, r11d
 * 0000000180195E10: mov     r14d, 0C0000095h
 * 0000000180195E16: or      r14d, 10000000h
 * 0000000180195E1D: jl      loc_18019666B
 * 0000000180195E23: mov     rax, [rbp+960h+var_9B0]
 * 0000000180195E27: mov     rbx, r11
 * 0000000180195E2A: mov     [rbp+960h+var_2A0], rbx
 * 0000000180195E31: mov     r14d, r11d
 * 0000000180195E34: mov     [rbp+960h+var_290], r11
 * 0000000180195E3B: mov     dword ptr [rsp+0A60h+var_A38], r11d
 * 0000000180195E40: test    rax, rax
 * 0000000180195E43: jz      loc_180195EF4
 * 0000000180195E49: mov     r15, [rax+8]
 * 0000000180195E4D: mov     [rsp+0A60h+var_A30], r15
 * 0000000180195E52: test    r15, r15
 * 0000000180195E55: jz      loc_180195EF4
 * 0000000180195E5B: cmp     [rax], r11d
 * 0000000180195E5E: jz      loc_180195EF4
 * 0000000180195E64: mov     r12d, [rax]
 * 0000000180195E67: mov     dword ptr [rsp+0A60h+pcchLength], r11d
 * 0000000180195E6C: test    r12, r12
 * 0000000180195E6F: jz      loc_1801963DD
 * 0000000180195E75: add     r12, 0FFFFFFFFFFFFFFF8h
 * 0000000180195E79: mov     rcx, r12; this
 * 0000000180195E7C: mov     [rsp+0A60h+var_A20], r12
 * 0000000180195E81: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 0000000180195E86: xor     r11d, r11d
 * 0000000180195E89: mov     [rsp+0A60h+var_A08], rax
 * 0000000180195E8E: mov     r13, rax
 * 0000000180195E91: test    rax, rax
 * 0000000180195E94: jz      loc_1801963D6
 * 0000000180195E9A: mov     r8, r12
 * 0000000180195E9D: mov     [rbp+960h+var_708], r11d
 * 0000000180195EA4: mov     al, r11b
 * 0000000180195EA7: mov     r10, r15
 * 0000000180195EAA: mov     byte ptr [rbp+960h+dwBytes], al
 * 0000000180195EB0: mov     r9, r13
 * 0000000180195EB3: mov     ebx, r11d
 * 0000000180195EB6: and     r8d, 7
 * 0000000180195EBA: jz      loc_180195FB5
 * 0000000180195EC0: or      r15d, 0FFFFFFFFh
 * 0000000180195EC4: mov     [rbp+960h+var_6BC], r11d
 * 0000000180195ECB: mov     [rbp+960h+var_700], r15d
 * 0000000180195ED2: mov     r15d, r11d
 * 0000000180195ED5: mov     [rsp+0A60h+var_A28], ebx
 * 0000000180195ED9: test    r8d, r8d
 * 0000000180195EDC: jle     short loc_180195F25
 * 0000000180195EDE: lea     eax, [r11+38h]
 * 0000000180195EE2: movzx   edx, byte ptr [r10]
 * 0000000180195EE6: cmp     r11d, esi
 * 0000000180195EE9: jge     short loc_180195EFF
 * 0000000180195EEB: lea     ecx, [rax-20h]
 * 0000000180195EEE: shl     edx, cl
 * 0000000180195EF0: or      ebx, edx
 * 0000000180195EF2: jmp     short loc_180195F06
 * 0000000180195EF4: mov     r14d, 0C000000Dh
 * 0000000180195EFA: jmp     loc_180196406
 * 0000000180195EFF: mov     ecx, eax
 * 0000000180195F01: shl     edx, cl
 * 0000000180195F03: or      r15d, edx
 * 0000000180195F06: inc     r10
 * 0000000180195F09: inc     r11d
 * 0000000180195F0C: sub     eax, 8
 * 0000000180195F0F: cmp     r11d, r8d
 * 0000000180195F12: jl      short loc_180195EE2
 * 0000000180195F14: mov     al, byte ptr [rbp+960h+dwBytes]
 * 0000000180195F1A: mov     [rbp+960h+var_6BC], r15d
 * 0000000180195F21: mov     [rsp+0A60h+var_A28], ebx
 * 0000000180195F25: mov     r15d, ebx
 * 0000000180195F28: xor     r11d, r11d
 * 0000000180195F2B: mov     ebx, [rbp+960h+var_6BC]
 * 0000000180195F31: xor     r15d, 9612A092h
 * 0000000180195F38: xor     ebx, 0EDC2E29Bh
 * 0000000180195F3E: mov     [rbp+960h+var_708], r15d
 * 0000000180195F45: mov     [rbp+960h+var_700], ebx
 * 0000000180195F4B: mov     ecx, r11d
 * 0000000180195F4E: test    r8d, r8d
 * 0000000180195F51: jle     short loc_180195F7D
 * 0000000180195F53: cmp     ecx, esi
 * 0000000180195F55: jge     short loc_180195F60
 * 0000000180195F57: rol     r15d, 8
 * 0000000180195F5B: mov     [r9], r15b
 * 0000000180195F5E: jmp     short loc_180195F66
 * 0000000180195F60: rol     ebx, 8
 * 0000000180195F63: mov     [r9], bl
 * 0000000180195F66: inc     r9
 * 0000000180195F69: inc     ecx
 * 0000000180195F6B: cmp     ecx, r8d
 * 0000000180195F6E: jl      short loc_180195F53
 * 0000000180195F70: mov     r15d, [rbp+960h+var_708]
 * 0000000180195F77: mov     ebx, [rbp+960h+var_700]
 * 0000000180195F7D: lea     edx, [r8-4]
 * 0000000180195F81: test    edx, edx
 * 0000000180195F83: jle     short loc_180195F92
 * 0000000180195F85: mov     ecx, esi
 * 0000000180195F87: sub     ecx, edx
 * 0000000180195F89: shl     ecx, 3
 * 0000000180195F8C: shr     ebx, cl
 * 0000000180195F8E: shl     ebx, cl
 * 0000000180195F90: jmp     short loc_180195FBD
 * 0000000180195F92: mov     ebx, r11d
 * 0000000180195F95: mov     [rbp+960h+var_700], ebx
 * 0000000180195F9B: test    edx, edx
 * 0000000180195F9D: jns     short loc_180195FC3
 * 0000000180195F9F: neg     edx
 * 0000000180195FA1: shl     edx, 3
 * 0000000180195FA4: mov     ecx, edx
 * 0000000180195FA6: shr     r15d, cl
 * 0000000180195FA9: shl     r15d, cl
 * 0000000180195FAC: mov     [rbp+960h+var_708], r15d
 * 0000000180195FB3: jmp     short loc_180195FC3
 * 0000000180195FB5: mov     [rsp+0A60h+var_A28], r11d
 * 0000000180195FBA: mov     r15d, r11d
 * 0000000180195FBD: mov     [rbp+960h+var_700], ebx
 * 0000000180195FC3: mov     rcx, r12
 * 0000000180195FC6: shr     rcx, 3
 * 0000000180195FCA: test    rcx, rcx
 * 0000000180195FCD: jz      loc_180196354
 * 0000000180195FD3: mov     eax, [rsp+0A60h+var_A28]
 * 0000000180195FD7: lea     rsi, [r9+7]
 * 0000000180195FDB: mov     r14d, [rbp+960h+var_6BC]
 * 0000000180195FE2: lea     r12, [r10+2]
 * 0000000180195FE6: mov     r13, rcx
 * 0000000180195FE9: movzx   ecx, byte ptr [r12-1]
 * 0000000180195FEF: mov     r9d, 0A5FF1FB2h
 * 0000000180195FF5: movzx   r11d, byte ptr [r12-2]
 * 0000000180195FFB: movzx   r10d, byte ptr [r12+2]
 * 0000000180196001: shl     r11d, 8
 * 0000000180196005: or      r11d, ecx
 * 0000000180196008: shl     r10d, 8
 * 000000018019600C: movzx   ecx, byte ptr [r12]
 * 0000000180196011: lea     r12, [r12+8]
 * 0000000180196016: shl     r11d, 8
 * 000000018019601A: or      r11d, ecx
 * 000000018019601D: movzx   ecx, byte ptr [r12-7]
 * 0000000180196023: shl     r11d, 8
 * 0000000180196027: or      r11d, ecx
 * 000000018019602A: movzx   ecx, byte ptr [r12-5]
 * 0000000180196030: or      r10d, ecx
 * 0000000180196033: xor     r15d, r11d
 * 0000000180196036: movzx   ecx, byte ptr [r12-4]
 * 000000018019603C: shl     r10d, 8
 * 0000000180196040: or      r10d, ecx
 * 0000000180196043: movzx   ecx, byte ptr [r12-3]
 * 0000000180196049: shl     r10d, 8
 * 000000018019604D: or      r10d, ecx
 * 0000000180196050: xor     ebx, r10d
 * 0000000180196053: xor     ebx, r15d
 * 0000000180196056: xor     ebx, 0A1FA10AFh
 * 000000018019605C: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180196062: rol     ecx, 5
 * 0000000180196065: imul    edx, ecx, 0F1Dh
 * 000000018019606B: mov     ecx, ebx
 * 000000018019606D: rol     ecx, 0Ah
 * 0000000180196070: add     edx, ecx
 * 0000000180196072: xor     r15d, edx
 * 0000000180196075: lea     ecx, [r15+4050F1Dh]
 * 000000018019607C: ror     ecx, 9
 * 000000018019607F: imul    edx, ecx, 0A5FFh
 * 0000000180196085: mov     ecx, r15d
 * 0000000180196088: rol     ecx, 2
 * 000000018019608B: sub     edx, ecx
 * 000000018019608D: xor     ebx, edx
 * 000000018019608F: lea     ecx, [rbx-0F1Dh]
 * 0000000180196095: imul    edx, ecx, 1FB2h
 * 000000018019609B: mov     ecx, ebx
 * 000000018019609D: shr     ecx, 0Dh
 * 00000001801960A0: sub     edx, ecx
 * 00000001801960A2: xor     r15d, edx
 * 00000001801960A5: mov     ecx, r15d
 * 00000001801960A8: xor     ecx, 0A5FFh
 * 00000001801960AE: rol     ecx, 6
 * 00000001801960B1: imul    edx, ecx, 405h
 * 00000001801960B7: mov     ecx, r15d
 * 00000001801960BA: rol     ecx, 2
 * 00000001801960BD: sub     edx, ecx
 * 00000001801960BF: mov     ecx, 4050F1Dh
 * 00000001801960C4: xor     ebx, edx
 * 00000001801960C6: mov     edx, ebx
 * 00000001801960C8: xor     edx, r9d
 * 00000001801960CB: sub     ecx, edx
 * 00000001801960CD: xor     r15d, ecx
 * 00000001801960D0: mov     ecx, r15d
 * 00000001801960D3: mov     r8d, r15d
 * 00000001801960D6: xor     ecx, 0F1Dh
 * 00000001801960DC: ror     r8d, 6
 * 00000001801960E0: imul    edx, ecx, 0A5FFh
 * 00000001801960E6: xor     r8d, edx
 * 00000001801960E9: xor     ebx, r8d
 * 00000001801960EC: lea     ecx, [rbx+4050F1Dh]
 * 00000001801960F2: ror     ecx, 0Fh
 * 00000001801960F5: imul    edx, ecx, 1FB2h
 * 00000001801960FB: mov     ecx, ebx
 * 00000001801960FD: rol     ecx, 2
 * 0000000180196100: add     edx, ecx
 * 0000000180196102: xor     r15d, edx
 * 0000000180196105: lea     ecx, [r15+5A00E04Eh]
 * 000000018019610C: ror     ecx, 0Eh
 * 000000018019610F: imul    edx, ecx, 405h
 * 0000000180196115: mov     ecx, r15d
 * 0000000180196118: rol     ecx, 8
 * 000000018019611B: sub     edx, ecx
 * 000000018019611D: xor     ebx, edx
 * 000000018019611F: mov     ecx, ebx
 * 0000000180196121: xor     ecx, r9d
 * 0000000180196124: mov     r9d, 1FB2h
 * 000000018019612A: ror     ecx, 0Ch
 * 000000018019612D: imul    edx, ecx, 0F1Dh
 * 0000000180196133: mov     ecx, ebx
 * 0000000180196135: ror     ecx, 0Ah
 * 0000000180196138: xor     edx, ecx
 * 000000018019613A: xor     r15d, edx
 * 000000018019613D: mov     ecx, r15d
 * 0000000180196140: xor     ecx, 405h
 * 0000000180196146: imul    edx, ecx, 0A5FFh
 * 000000018019614C: mov     ecx, r15d
 * 000000018019614F: shr     ecx, 0Ah
 * 0000000180196152: xor     edx, ecx
 * 0000000180196154: xor     ebx, edx
 * 0000000180196156: mov     ecx, ebx
 * 0000000180196158: not     ecx
 * 000000018019615A: ror     ecx, 5
 * 000000018019615D: add     ecx, r9d
 * 0000000180196160: imul    ecx, 405h
 * 0000000180196166: xor     r15d, ecx
 * 0000000180196169: xor     ebx, r15d
 * 000000018019616C: xor     ebx, 0A1FA10AFh
 * 0000000180196172: lea     ecx, [rbx-5A00E04Eh]
 * 0000000180196178: rol     ecx, 0Dh
 * 000000018019617B: imul    edx, ecx, 0F1Dh
 * 0000000180196181: mov     ecx, ebx
 * 0000000180196183: ror     ecx, 10h
 * 0000000180196186: add     edx, ecx
 * 0000000180196188: xor     r15d, edx
 * 000000018019618B: lea     ecx, [r15-4050F1Dh]
 * 0000000180196192: ror     ecx, 6
 * 0000000180196195: imul    edx, ecx, 0A5FFh
 * 000000018019619B: mov     ecx, r15d
 * 000000018019619E: ror     ecx, 4
 * 00000001801961A1: sub     edx, ecx
 * 00000001801961A3: mov     ecx, 4050F1Dh
 * 00000001801961A8: xor     ebx, edx
 * 00000001801961AA: sub     ecx, ebx
 * 00000001801961AC: ror     ecx, 8
 * 00000001801961AF: imul    edx, ecx, 1FB2h
 * 00000001801961B5: mov     ecx, ebx
 * 00000001801961B7: ror     ecx, 0Ah
 * 00000001801961BA: sub     edx, ecx
 * 00000001801961BC: xor     r15d, edx
 * 00000001801961BF: mov     ecx, r15d
 * 00000001801961C2: mov     r8d, r15d
 * 00000001801961C5: xor     ecx, r9d
 * 00000001801961C8: ror     r8d, 0Bh
 * 00000001801961CC: imul    edx, ecx, 405h
 * 00000001801961D2: add     r8d, edx
 * 00000001801961D5: xor     ebx, r8d
 * 00000001801961D8: lea     r9d, [rbx-0F1Dh]
 * 00000001801961DF: xor     r9d, r15d
 * 00000001801961E2: mov     r15d, 0F1Dh
 * 00000001801961E8: xor     r9d, 0A5FF1FB2h
 * 00000001801961EF: mov     ecx, r9d
 * 00000001801961F2: mov     r8d, r9d
 * 00000001801961F5: xor     ecx, 405h
 * 00000001801961FB: ror     r8d, 7
 * 00000001801961FF: imul    edx, ecx, 0A5FFh
 * 0000000180196205: xor     r8d, edx
 * 0000000180196208: xor     ebx, r8d
 * 000000018019620B: mov     ecx, ebx
 * 000000018019620D: xor     ecx, 0A5FFh
 * 0000000180196213: imul    edx, ecx, 1FB2h
 * 0000000180196219: mov     ecx, ebx
 * 000000018019621B: shr     ecx, 5
 * 000000018019621E: add     edx, ecx
 * 0000000180196220: xor     r9d, edx
 * 0000000180196223: mov     ecx, r9d
 * 0000000180196226: mov     r8d, r9d
 * 0000000180196229: xor     ecx, r15d
 * 000000018019622C: ror     r8d, 0Bh
 * 0000000180196230: imul    edx, ecx, 405h
 * 0000000180196236: sub     edx, r8d
 * 0000000180196239: xor     ebx, edx
 * 000000018019623B: lea     ecx, [rbx+5A00E04Eh]
 * 0000000180196241: ror     ecx, 9
 * 0000000180196244: imul    edx, ecx, 0F1Dh
 * 000000018019624A: mov     ecx, ebx
 * 000000018019624C: rol     ecx, 2
 * 000000018019624F: add     edx, ecx
 * 0000000180196251: xor     r9d, edx
 * 0000000180196254: mov     ecx, r9d
 * 0000000180196257: xor     ecx, r15d
 * 000000018019625A: imul    edx, ecx, 0A5FFh
 * 0000000180196260: mov     ecx, r9d
 * 0000000180196263: shr     ecx, 0Eh
 * 0000000180196266: xor     edx, ecx
 * 0000000180196268: xor     ebx, edx
 * 000000018019626A: mov     ecx, ebx
 * 000000018019626C: xor     ecx, 4050F1Dh
 * 0000000180196272: rol     ecx, 5
 * 0000000180196275: imul    edx, ecx, 1FB2h
 * 000000018019627B: mov     ecx, ebx
 * 000000018019627D: shr     ecx, 2
 * 0000000180196280: xor     ebx, r14d
 * 0000000180196283: mov     [rbp+960h+var_700], ebx
 * 0000000180196289: mov     r14d, r10d
 * 000000018019628C: sub     edx, ecx
 * 000000018019628E: xor     edx, eax; void *
 * 0000000180196290: mov     eax, r11d
 * 0000000180196293: xor     r9d, edx
 * 0000000180196296: mov     [rbp+960h+var_708], r9d
 * 000000018019629D: mov     [rsi-4], r9b
 * 00000001801962A1: mov     cl, byte ptr [rbp+960h+var_700]
 * 00000001801962A7: ror     [rbp+960h+var_708], 8
 * 00000001801962AE: mov     [rsi], cl
 * 00000001801962B0: lea     rsi, [rsi+8]
 * 00000001801962B4: ror     [rbp+960h+var_700], 8
 * 00000001801962BB: mov     cl, byte ptr [rbp+960h+var_708]
 * 00000001801962C1: mov     [rsi-0Dh], cl
 * 00000001801962C4: mov     cl, byte ptr [rbp+960h+var_700]
 * 00000001801962CA: ror     [rbp+960h+var_708], 8
 * 00000001801962D1: mov     [rsi-9], cl
 * 00000001801962D4: ror     [rbp+960h+var_700], 8
 * 00000001801962DB: mov     cl, byte ptr [rbp+960h+var_708]
 * 00000001801962E1: mov     [rsi-0Eh], cl
 * 00000001801962E4: ror     [rbp+960h+var_708], 8
 * 00000001801962EB: mov     cl, byte ptr [rbp+960h+var_700]
 * 00000001801962F1: mov     [rsi-0Ah], cl
 * 00000001801962F4: ror     [rbp+960h+var_700], 8
 * 00000001801962FB: mov     cl, byte ptr [rbp+960h+var_708]
 * 0000000180196301: mov     [rsi-0Fh], cl
 * 0000000180196304: mov     cl, byte ptr [rbp+960h+var_700]
 * 000000018019630A: mov     [rsi-0Bh], cl
 * 000000018019630D: mov     r15d, [rbp+960h+var_708]
 * 0000000180196314: mov     ebx, [rbp+960h+var_700]
 * 000000018019631A: ror     r15d, 8
 * 000000018019631E: ror     ebx, 8
 * 0000000180196321: mov     [rbp+960h+var_708], r15d
 * 0000000180196328: mov     [rbp+960h+var_700], ebx
 * 000000018019632E: sub     r13, 1
 * 0000000180196332: jnz     loc_180195FE9
 * 0000000180196338: mov     al, byte ptr [rbp+960h+dwBytes]
 * 000000018019633E: lea     esi, [r13+4]
 * 0000000180196342: mov     r13, [rsp+0A60h+var_A08]
 * 0000000180196347: xor     r11d, r11d
 * 000000018019634A: mov     r14d, dword ptr [rsp+0A60h+var_A38]
 * 000000018019634F: mov     r12, [rsp+0A60h+var_A20]
 * 0000000180196354: mov     rcx, r11
 * 0000000180196357: test    r12, r12
 * 000000018019635A: jz      short loc_180196368
 * 000000018019635C: xor     al, [rcx+r13]
 * 0000000180196360: inc     rcx
 * 0000000180196363: cmp     rcx, r12
 * 0000000180196366: jb      short loc_18019635C
 * 0000000180196368: movzx   ecx, al
 * 000000018019636B: mov     rax, [rsp+0A60h+var_A30]
 * 0000000180196370: cmp     rcx, [r12+rax]
 * 0000000180196374: jz      short loc_180196385
 * 0000000180196376: mov     rbx, [rbp+960h+var_2A0]
 * 000000018019637D: mov     r15d, 0C004D501h
 * 0000000180196383: jmp     short loc_18019639E
 * 0000000180196385: mov     r15d, dword ptr [rsp+0A60h+pcchLength]
 * 000000018019638A: mov     rbx, r13
 * 000000018019638D: mov     [rbp+960h+var_2A0], rbx
 * 0000000180196394: mov     r13, r11
 * 0000000180196397: mov     [rbp+960h+var_290], r12
 * 000000018019639E: test    r13, r13
 * 00000001801963A1: jz      short loc_1801963B5
 * 00000001801963A3: mov     rcx, r13; this
 * 00000001801963A6: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001801963AB: mov     rbx, [rbp+960h+var_2A0]
 * 00000001801963B2: xor     r11d, r11d
 * 00000001801963B5: test    r15d, r15d
 * 00000001801963B8: js      short loc_1801963DD
 * 00000001801963BA: mov     eax, dword ptr [rbp+960h+var_290]
 * 00000001801963C0: mov     [rbp+960h+var_998], rbx
 * 00000001801963C4: mov     rbx, r11
 * 00000001801963C7: mov     [rbp+960h+var_2A0], rbx
 * 00000001801963CE: mov     [rbp+960h+var_760], eax
 * 00000001801963D4: jmp     short loc_1801963E3
 * 00000001801963D6: mov     rbx, [rbp+960h+var_2A0]
 * 00000001801963DD: mov     r14d, 0C0000001h
 * 00000001801963E3: test    rbx, rbx
 * 00000001801963E6: jz      short loc_180196406
 * 00000001801963E8: call    cs:__imp_GetProcessHeap
 * 00000001801963EE: mov     r8, rbx; lpMem
 * 00000001801963F1: xor     edx, edx; dwFlags
 * 00000001801963F3: mov     rcx, rax; hHeap
 * 00000001801963F6: call    cs:__imp_HeapFree
 * 00000001801963FC: xor     r11d, r11d
 * 00000001801963FF: mov     [rbp+960h+var_2A0], r11
 * 0000000180196406: or      r14d, 10000000h
 * 000000018019640D: jl      loc_18019666B
 * 0000000180196413: mov     r9, [rbp+960h+var_998]
 * 0000000180196417: mov     [rsp+0A60h+var_A30], r9
 * 000000018019641C: mov     dword ptr [rbp+960h+dwBytes], r11d
 * 0000000180196423: cmp     [rbp+960h+var_760], esi
 * 0000000180196429: jb      loc_180196660
 * 000000018019642F: mov     eax, [r9]
 * 0000000180196432: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180196437: mov     rdx, rsi
 * 000000018019643A: mov     dword ptr [rsp+0A60h+var_A38], eax
 * 000000018019643E: mov     rcx, r9
 * 0000000180196441: call    RtlULongLongAdd
 * 0000000180196446: mov     r14d, eax
 * 0000000180196449: test    eax, eax
 * 000000018019644B: js      loc_180196666
 * 0000000180196451: lea     r8, [rbp+960h+dwBytes]
 * 0000000180196458: xor     ecx, ecx
 * 000000018019645A: call    RtlUIntAdd
 * 000000018019645F: mov     r14d, eax
 * 0000000180196462: test    eax, eax
 * 0000000180196464: js      loc_180196666
 * 000000018019646A: mov     eax, [rbp+960h+var_760]
 * 0000000180196470: sub     eax, dword ptr [rbp+960h+dwBytes]
 * 0000000180196476: cmp     eax, esi
 * 0000000180196478: jb      loc_180196660
 * 000000018019647E: mov     rcx, [rsp+0A60h+var_A30]
 * 0000000180196483: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180196488: mov     r12d, [rcx]
 * 000000018019648B: call    RtlULongLongAdd
 * 0000000180196490: mov     r14d, eax
 * 0000000180196493: test    eax, eax
 * 0000000180196495: js      loc_180196666
 * 000000018019649B: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801964A1: lea     r8, [rbp+960h+dwBytes]
 * 00000001801964A8: call    RtlUIntAdd
 * 00000001801964AD: mov     r14d, eax
 * 00000001801964B0: test    eax, eax
 * 00000001801964B2: js      loc_180196666
 * 00000001801964B8: mov     eax, [rbp+960h+var_760]
 * 00000001801964BE: mov     ecx, dword ptr [rbp+960h+dwBytes]
 * 00000001801964C4: sub     eax, ecx
 * 00000001801964C6: cmp     eax, r12d
 * 00000001801964C9: jb      loc_180196660
 * 00000001801964CF: lea     r8, [rbp+960h+dwBytes]
 * 00000001801964D6: mov     edx, r12d
 * 00000001801964D9: call    RtlUIntAdd
 * 00000001801964DE: mov     r14d, eax
 * 00000001801964E1: test    eax, eax
 * 00000001801964E3: js      loc_180196666
 * 00000001801964E9: mov     edx, [rbp+960h+var_760]
 * 00000001801964EF: mov     rbx, [rsp+0A60h+var_A30]
 * 00000001801964F4: lea     rcx, [r9+rdx]
 * 00000001801964F8: lea     rax, [rbx+r12]
 * 00000001801964FC: cmp     rcx, rax
 * 00000001801964FF: jb      loc_180196660
 * 0000000180196505: mov     rax, r9
 * 0000000180196508: sub     rax, rbx
 * 000000018019650B: sub     rax, r12
 * 000000018019650E: add     rax, rdx
 * 0000000180196511: cmp     rax, 8
 * 0000000180196515: jnb     loc_180196660
 * 000000018019651B: mov     dword ptr [rbp+960h+dwBytes], r11d
 * 0000000180196522: mov     r13, r11
 * 0000000180196525: mov     r14d, r11d
 * 0000000180196528: test    rbx, rbx
 * 000000018019652B: jz      loc_1801965DD
 * 0000000180196531: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180196536: mov     edx, r12d
 * 0000000180196539: mov     rcx, rbx
 * 000000018019653C: mov     r9, rbx
 * 000000018019653F: call    RtlULongLongAdd
 * 0000000180196544: mov     r14d, eax
 * 0000000180196547: test    eax, eax
 * 0000000180196549: js      loc_18019664F
 * 000000018019654F: mov     r11, [rsp+0A60h+var_A30]
 * 0000000180196554: cmp     rbx, r11
 * 0000000180196557: jnb     short loc_1801965D5
 * 0000000180196559: mov     r10d, [rbp+960h+var_6F8]
 * 0000000180196560: lea     r8, [rsp+0A60h+var_A30]
 * 0000000180196565: mov     rdx, rsi
 * 0000000180196568: mov     rcx, r9
 * 000000018019656B: call    RtlULongLongAdd
 * 0000000180196570: mov     r14d, eax
 * 0000000180196573: test    eax, eax
 * 0000000180196575: js      loc_180196617
 * 000000018019657B: cmp     [rsp+0A60h+var_A30], r11
 * 0000000180196580: ja      loc_18019660C
 * 0000000180196586: mov     edx, [r9]
 * 0000000180196589: lea     r8, [rsp+0A60h+pcchLength]
 * 000000018019658E: mov     ecx, esi
 * 0000000180196590: call    RtlUIntAdd
 * 0000000180196595: test    eax, eax
 * 0000000180196597: mov     r14d, eax
 * 000000018019659A: cmovns  r10d, dword ptr [rsp+0A60h+pcchLength]
 * 00000001801965A0: mov     [rbp+960h+var_6F8], r10d
 * 00000001801965A7: js      short loc_180196617
 * 00000001801965A9: mov     edx, r10d
 * 00000001801965AC: lea     r8, [rsp+0A60h+var_A20]
 * 00000001801965B1: mov     rcx, r9
 * 00000001801965B4: call    RtlULongLongAdd
 * 00000001801965B9: mov     r14d, eax
 * 00000001801965BC: test    eax, eax
 * 00000001801965BE: js      short loc_180196617
 * 00000001801965C0: mov     r9, [rsp+0A60h+var_A20]
 * 00000001801965C5: cmp     r9, r11
 * 00000001801965C8: ja      short loc_18019660C
 * 00000001801965CA: inc     dword ptr [rbp+960h+dwBytes]
 * 00000001801965D0: cmp     r9, r11
 * 00000001801965D3: jb      short loc_180196560
 * 00000001801965D5: cmp     r9, r11
 * 00000001801965D8: jnz     short loc_18019660C
 * 00000001801965DA: xor     r11d, r11d
 * 00000001801965DD: test    r12d, r12d
 * 00000001801965E0: jz      short loc_18019661F
 * 00000001801965E2: call    cs:__imp_GetProcessHeap
 * 00000001801965E8: mov     r8, r12; dwBytes
 * 00000001801965EB: mov     edx, 8; dwFlags
 * 00000001801965F0: mov     rcx, rax; hHeap
 * 00000001801965F3: call    cs:__imp_HeapAlloc
 * 00000001801965F9: xor     r11d, r11d
 * 00000001801965FC: mov     r13, rax
 * 00000001801965FF: test    rax, rax
 * 0000000180196602: jnz     short loc_18019661C
 * 0000000180196604: mov     r14d, 0C0000017h
 * 000000018019660A: jmp     short loc_18019664F
 * 000000018019660C: mov     r14d, 0C000000Dh
 * 0000000180196612: xor     r11d, r11d
 * 0000000180196615: jmp     short loc_180196666
 * 0000000180196617: xor     r11d, r11d
 * 000000018019661A: jmp     short loc_18019664F
 * 000000018019661C: mov     r14d, r11d
 * 000000018019661F: test    rbx, rbx
 * 0000000180196622: jz      short loc_180196635
 * 0000000180196624: mov     r8, r12; Size
 * 0000000180196627: mov     rdx, rbx; Src
 * 000000018019662A: mov     rcx, r13; void *
 * 000000018019662D: call    memcpy_0
 * 0000000180196632: xor     r11d, r11d
 * 0000000180196635: mov     eax, dword ptr [rbp+960h+dwBytes]
 * 000000018019663B: mov     [rbp+960h+var_178], eax
 * 0000000180196641: mov     [rbp+960h+var_174+4], r13
 * 0000000180196648: mov     dword ptr [rbp+960h+var_174], r12d
 * 000000018019664F: test    r14d, r14d
 * 0000000180196652: js      short loc_180196666
 * 0000000180196654: mov     eax, dword ptr [rsp+0A60h+var_A38]
 * 0000000180196658: cmp     eax, [rbp+960h+var_178]
 * 000000018019665E: jz      short loc_180196666
 * 0000000180196660: mov     r14d, 0C000003Eh
 * 0000000180196666: bts     r14d, 1Ch
 * 000000018019666B: mov     r15, [rsp+0A60h+var_A18]
 * 0000000180196670: test    r15, r15
 * 0000000180196673: jz      short loc_18019668C
 * 0000000180196675: call    cs:__imp_GetProcessHeap
 * 000000018019667B: mov     r8, r15; lpMem
 * 000000018019667E: xor     edx, edx; dwFlags
 * 0000000180196680: mov     rcx, rax; hHeap
 * 0000000180196683: call    cs:__imp_HeapFree
 * 0000000180196689: xor     r11d, r11d
 * 000000018019668C: mov     r15, [rbp+960h+var_350]
 * 0000000180196693: test    r15, r15
 * 0000000180196696: jz      loc_180196725
 * 000000018019669C: mov     rbx, [r15+8]
 * 00000001801966A0: test    rbx, rbx
 * 00000001801966A3: jz      short loc_1801966C0
 * 00000001801966A5: call    cs:__imp_GetProcessHeap
 * 00000001801966AB: mov     r8, rbx; lpMem
 * 00000001801966AE: xor     edx, edx; dwFlags
 * 00000001801966B0: mov     rcx, rax; hHeap
 * 00000001801966B3: call    cs:__imp_HeapFree
 * 00000001801966B9: xor     r11d, r11d
 * 00000001801966BC: mov     [r15+8], r11
 * 00000001801966C0: mov     rbx, [r15+18h]
 * 00000001801966C4: test    rbx, rbx
 * 00000001801966C7: jz      short loc_1801966E4
 * 00000001801966C9: call    cs:__imp_GetProcessHeap
 * 00000001801966CF: mov     r8, rbx; lpMem
 * 00000001801966D2: xor     edx, edx; dwFlags
 * 00000001801966D4: mov     rcx, rax; hHeap
 * 00000001801966D7: call    cs:__imp_HeapFree
 * 00000001801966DD: xor     r11d, r11d
 * 00000001801966E0: mov     [r15+18h], r11
 * 00000001801966E4: mov     rbx, [r15+28h]
 * 00000001801966E8: test    rbx, rbx
 * 00000001801966EB: jz      short loc_180196707
 * 00000001801966ED: call    cs:__imp_GetProcessHeap
 * 00000001801966F3: mov     r8, rbx; lpMem
 * 00000001801966F6: xor     edx, edx; dwFlags
 * 00000001801966F8: mov     rcx, rax; hHeap
 * 00000001801966FB: call    cs:__imp_HeapFree
 * 0000000180196701: xor     eax, eax
 * 0000000180196703: mov     [r15+28h], rax
 * 0000000180196707: call    cs:__imp_GetProcessHeap
 * 000000018019670D: mov     r8, r15; lpMem
 * 0000000180196710: xor     edx, edx; dwFlags
 * 0000000180196712: mov     rcx, rax; hHeap
 * 0000000180196715: call    cs:__imp_HeapFree
 * 000000018019671B: xor     r11d, r11d
 * 000000018019671E: mov     [rbp+960h+var_350], r11
 * 0000000180196725: mov     rbx, [rbp+960h+var_9D8]
 * 0000000180196729: test    rbx, rbx
 * 000000018019672C: jz      short loc_180196745
 * 000000018019672E: call    cs:__imp_GetProcessHeap
 * 0000000180196734: mov     r8, rbx; lpMem
 * 0000000180196737: xor     edx, edx; dwFlags
 * 0000000180196739: mov     rcx, rax; hHeap
 * 000000018019673C: call    cs:__imp_HeapFree
 * 0000000180196742: xor     r11d, r11d
 * 0000000180196745: mov     rbx, [rbp+960h+var_9A8]
 * 0000000180196749: test    rbx, rbx
 * 000000018019674C: jz      short loc_180196765
 * 000000018019674E: call    cs:__imp_GetProcessHeap
 * 0000000180196754: mov     r8, rbx; lpMem
 * 0000000180196757: xor     edx, edx; dwFlags
 * 0000000180196759: mov     rcx, rax; hHeap
 * 000000018019675C: call    cs:__imp_HeapFree
 * 0000000180196762: xor     r11d, r11d
 * 0000000180196765: mov     r15, [rbp+960h+var_9B0]
 * 0000000180196769: test    r15, r15
 * 000000018019676C: jz      loc_1801967F4
 * 0000000180196772: mov     rbx, [r15+8]
 * 0000000180196776: test    rbx, rbx
 * 0000000180196779: jz      short loc_180196796
 * 000000018019677B: call    cs:__imp_GetProcessHeap
 * 0000000180196781: mov     r8, rbx; lpMem
 * 0000000180196784: xor     edx, edx; dwFlags
 * 0000000180196786: mov     rcx, rax; hHeap
 * 0000000180196789: call    cs:__imp_HeapFree
 * 000000018019678F: xor     r11d, r11d
 * 0000000180196792: mov     [r15+8], r11
 * 0000000180196796: mov     rbx, [r15+18h]
 * 000000018019679A: test    rbx, rbx
 * 000000018019679D: jz      short loc_1801967BA
 * 000000018019679F: call    cs:__imp_GetProcessHeap
 * 00000001801967A5: mov     r8, rbx; lpMem
 * 00000001801967A8: xor     edx, edx; dwFlags
 * 00000001801967AA: mov     rcx, rax; hHeap
 * 00000001801967AD: call    cs:__imp_HeapFree
 * 00000001801967B3: xor     r11d, r11d
 * 00000001801967B6: mov     [r15+18h], r11
 * 00000001801967BA: mov     rbx, [r15+28h]
 * 00000001801967BE: test    rbx, rbx
 * 00000001801967C1: jz      short loc_1801967DD
 * 00000001801967C3: call    cs:__imp_GetProcessHeap
 * 00000001801967C9: mov     r8, rbx; lpMem
 * 00000001801967CC: xor     edx, edx; dwFlags
 * 00000001801967CE: mov     rcx, rax; hHeap
 * 00000001801967D1: call    cs:__imp_HeapFree
 * 00000001801967D7: xor     eax, eax
 * 00000001801967D9: mov     [r15+28h], rax
 * 00000001801967DD: call    cs:__imp_GetProcessHeap
 * 00000001801967E3: mov     r8, r15; lpMem
 * 00000001801967E6: xor     edx, edx; dwFlags
 * 00000001801967E8: mov     rcx, rax; hHeap
 * 00000001801967EB: call    cs:__imp_HeapFree
 * 00000001801967F1: xor     r11d, r11d
 * 00000001801967F4: mov     rbx, [rbp+960h+var_998]
 * 00000001801967F8: test    rbx, rbx
 * 00000001801967FB: jz      short loc_180196814
 * 00000001801967FD: call    cs:__imp_GetProcessHeap
 * 0000000180196803: mov     r8, rbx; lpMem
 * 0000000180196806: xor     edx, edx; dwFlags
 * 0000000180196808: mov     rcx, rax; hHeap
 * 000000018019680B: call    cs:__imp_HeapFree
 * 0000000180196811: xor     r11d, r11d
 * 0000000180196814: test    r14d, r14d
 * 0000000180196817: js      loc_18019693E
 * 000000018019681D: mov     r9d, [rbp+960h+var_178]
 * 0000000180196824: cmp     r9d, 1
 * 0000000180196828: jb      loc_18019693E
 * 000000018019682E: mov     rbx, [rbp+960h+var_174+4]
 * 0000000180196835: test    rbx, rbx
 * 0000000180196838: jz      loc_18019693E
 * 000000018019683E: test    r9d, r9d
 * 0000000180196841: jz      loc_18019693E
 * 0000000180196847: mov     r10d, [rbx]
 * 000000018019684A: lea     r8, [rbp+960h+dwBytes]
 * 0000000180196851: mov     rdx, rsi
 * 0000000180196854: mov     [rbp+960h+dwBytes], rbx
 * 000000018019685B: mov     rcx, rbx
 * 000000018019685E: call    RtlULongLongAdd
 * 0000000180196863: test    eax, eax
 * 0000000180196865: js      loc_18019693E
 * 000000018019686B: mov     rax, [rbp+960h+dwBytes]
 * 0000000180196872: test    r10d, r10d
 * 0000000180196875: mov     [rbp+960h+var_6F0], r10d
 * 000000018019687C: cmovz   rax, r11
 * 0000000180196880: mov     [rbp+960h+var_280], rax
 * 0000000180196887: cmp     r10d, esi
 * 000000018019688A: jnz     loc_18019693E
 * 0000000180196890: mov     eax, [rax]
 * 0000000180196892: mov     [rbp+960h+var_7A8], eax
 * 0000000180196898: test    eax, eax
 * 000000018019689A: js      loc_18019693E
 * 00000001801968A0: cmp     r9d, 1
 * 00000001801968A4: jbe     loc_18019693E
 * 00000001801968AA: mov     [rbp+960h+dwBytes], rbx
 * 00000001801968B1: mov     r9d, r11d
 * 00000001801968B4: lea     r8, [rbp+960h+dwBytes]
 * 00000001801968BB: mov     rdx, rsi
 * 00000001801968BE: mov     rcx, rbx
 * 00000001801968C1: call    RtlULongLongAdd
 * 00000001801968C6: test    eax, eax
 * 00000001801968C8: js      short loc_18019693E
 * 00000001801968CA: mov     edx, [rbx]
 * 00000001801968CC: lea     r8, [rbp+960h+dwBytes]
 * 00000001801968D3: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801968DA: call    RtlULongLongAdd
 * 00000001801968DF: test    eax, eax
 * 00000001801968E1: js      short loc_18019693E
 * 00000001801968E3: inc     r9d
 * 00000001801968E6: cmp     r9d, 1
 * 00000001801968EA: jnb     short loc_1801968F5
 * 00000001801968EC: mov     rbx, [rbp+960h+dwBytes]
 * 00000001801968F3: jmp     short loc_1801968B4
 * 00000001801968F5: mov     rcx, [rbp+960h+dwBytes]
 * 00000001801968FC: lea     r8, [rbp+960h+dwBytes]
 * 0000000180196903: mov     rdx, rsi
 * 0000000180196906: mov     r9d, [rcx]
 * 0000000180196909: call    RtlULongLongAdd
 * 000000018019690E: test    eax, eax
 * 0000000180196910: js      short loc_18019693E
 * 0000000180196912: mov     rax, [rbp+960h+dwBytes]
 * 0000000180196919: test    r9d, r9d
 * 000000018019691C: mov     [rbp+960h+var_6E8], r9d
 * 0000000180196923: cmovz   rax, r11
 * 0000000180196927: mov     [rbp+960h+var_270], rax
 * 000000018019692E: cmp     r9d, 8
 * 0000000180196932: jnz     short loc_18019693E
 * 0000000180196934: mov     rax, [rax]
 * 0000000180196937: mov     [rbp+960h+var_260], rax
 * 000000018019693E: mov     r15, [rbp+960h+var_9C8]
 * 0000000180196942: mov     r14, [rbp+960h+var_9C0]
 * 0000000180196946: mov     rbx, [rbp+960h+var_194+4]
 * 000000018019694D: mov     dword ptr [rbp+960h+var_194], r11d
 * 0000000180196954: mov     [rbp+960h+var_198], r11d
 * 000000018019695B: test    rbx, rbx
 * 000000018019695E: jz      short loc_18019697E
 * 0000000180196960: call    cs:__imp_GetProcessHeap
 * 0000000180196966: mov     r8, rbx; lpMem
 * 0000000180196969: xor     edx, edx; dwFlags
 * 000000018019696B: mov     rcx, rax; hHeap
 * 000000018019696E: call    cs:__imp_HeapFree
 * 0000000180196974: xor     r11d, r11d
 * 0000000180196977: mov     [rbp+960h+var_194+4], r11
 * 000000018019697E: mov     rbx, [rbp+960h+var_174+4]
 * 0000000180196985: mov     dword ptr [rbp+960h+var_174], r11d
 * 000000018019698C: mov     [rbp+960h+var_178], r11d
 * 0000000180196993: test    rbx, rbx
 * 0000000180196996: jz      short loc_1801969B6
 * 0000000180196998: call    cs:__imp_GetProcessHeap
 * 000000018019699E: mov     r8, rbx; lpMem
 * 00000001801969A1: xor     edx, edx; dwFlags
 * 00000001801969A3: mov     rcx, rax; hHeap
 * 00000001801969A6: call    cs:__imp_HeapFree
 * 00000001801969AC: xor     r11d, r11d
 * 00000001801969AF: mov     [rbp+960h+var_174+4], r11
 * 00000001801969B6: test    r15, r15
 * 00000001801969B9: jz      short loc_1801969D2
 * 00000001801969BB: call    cs:__imp_GetProcessHeap
 * 00000001801969C1: mov     r8, r15; lpMem
 * 00000001801969C4: xor     edx, edx; dwFlags
 * 00000001801969C6: mov     rcx, rax; hHeap
 * 00000001801969C9: call    cs:__imp_HeapFree
 * 00000001801969CF: xor     r11d, r11d
 * 00000001801969D2: test    r14, r14
 * 00000001801969D5: jz      loc_18005C8EC
 * 00000001801969DB: call    cs:__imp_GetProcessHeap
 * 00000001801969E1: mov     r8, r14; lpMem
 * 00000001801969E4: xor     edx, edx; dwFlags
 * 00000001801969E6: mov     rcx, rax; hHeap
 * 00000001801969E9: call    cs:__imp_HeapFree
 * 00000001801969EF: nop
 * 00000001801969F0: jmp     loc_18005C8E9
 * 00000001801969F5: xor     r14d, r14d
 * 00000001801969F8: mov     ebx, [rbp+960h+arg_0]
 * 00000001801969FE: jmp     loc_18005C910
 * 0000000180196A03: cmp     edi, 0D0000034h
 * 0000000180196A09: jnz     short loc_180196A1A
 * 0000000180196A0B: mov     [rbp+960h+arg_10], 0C004F012h
 * 0000000180196A15: jmp     loc_18005C95C
 * 0000000180196A1A: cmp     edi, 0D00000E5h
 * 0000000180196A20: jz      short loc_180196A45
 * 0000000180196A22: cmp     edi, 0C004D501h
 * 0000000180196A28: jz      short loc_180196A45
 * 0000000180196A2A: cmp     edi, 0D000003Eh
 * 0000000180196A30: jnz     short loc_180196A41
 * 0000000180196A32: mov     [rbp+960h+arg_10], 0C004F028h
 * 0000000180196A3C: jmp     loc_18005C95C
 * 0000000180196A41: mov     eax, edi
 * 0000000180196A43: jmp     short loc_180196A4A
 * 0000000180196A45: mov     eax, 0C004F027h
 * 0000000180196A4A: mov     [rbp+960h+arg_10], eax
 * 0000000180196A50: test    eax, eax
 * 0000000180196A52: js      loc_18005C95C
 * 0000000180196A58: jmp     loc_18005C921
 * 0000000180196A5D: sub     ebx, 2
 * 0000000180196A60: jz      short loc_180196A73
 * 0000000180196A62: cmp     ebx, 1
 * 0000000180196A65: jz      loc_18005C92D
 * 0000000180196A6B: mov     esi, r14d
 * 0000000180196A6E: jmp     loc_18005C92D
 * 0000000180196A73: mov     esi, 3
 * 0000000180196A78: jmp     loc_18005C92D
 * 0000000180196A7D: mov     [rbp+960h+Str], r14
 * 0000000180196A84: jmp     loc_18005C95C
 */
