/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800DB860
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800B2838 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800399B8 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800AFDC8 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x1800B23FC (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHExtTextOutW @ 0x180101E9C (SHExtTextOutW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800DB860
 * Reason: Hex-Rays returned no pseudocode for 0x1800DB860
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800DB860: mov     [rsp-8+arg_18], rbx
 * 00000001800DB865: push    rbp
 * 00000001800DB866: push    rsi
 * 00000001800DB867: push    rdi
 * 00000001800DB868: push    r12
 * 00000001800DB86A: push    r13
 * 00000001800DB86C: push    r14
 * 00000001800DB86E: push    r15
 * 00000001800DB870: lea     rbp, [rsp-1230h]
 * 00000001800DB878: mov     eax, 1330h
 * 00000001800DB87D: call    _alloca_probe
 * 00000001800DB882: sub     rsp, rax
 * 00000001800DB885: mov     rax, cs:__security_cookie
 * 00000001800DB88C: xor     rax, rsp
 * 00000001800DB88F: mov     [rbp+1260h+var_40], rax
 * 00000001800DB896: mov     [rsp+1360h+h], r8
 * 00000001800DB89B: mov     rbx, rcx
 * 00000001800DB89E: mov     [rbp+1260h+var_CA0], rdx
 * 00000001800DB8A5: mov     [rbp+1260h+hdc], rcx
 * 00000001800DB8AC: call    cs:__imp_GetTextAlign
 * 00000001800DB8B2: mov     edx, 1; mode
 * 00000001800DB8B7: mov     rcx, rbx; hdc
 * 00000001800DB8BA: mov     [rbp+1260h+align], eax
 * 00000001800DB8C0: call    cs:__imp_SetBkMode
 * 00000001800DB8C6: xor     edi, edi
 * 00000001800DB8C8: mov     [rbp+1260h+SystemInformation], 8
 * 00000001800DB8D2: lea     r9, [rbp+1260h+ReturnLength]; ReturnLength
 * 00000001800DB8D9: mov     [rbp+1260h+mode], eax
 * 00000001800DB8DC: lea     rdx, [rbp+1260h+SystemInformation]; SystemInformation
 * 00000001800DB8E3: mov     [rbp+1260h+Buffer], di
 * 00000001800DB8EA: lea     r8d, [rdi+8]; SystemInformationLength
 * 00000001800DB8EE: lea     ecx, [rdi+67h]; SystemInformationClass
 * 00000001800DB8F1: call    cs:__imp_NtQuerySystemInformation
 * 00000001800DB8F7: test    eax, eax
 * 00000001800DB8F9: js      short loc_1800DB928
 * 00000001800DB8FB: mov     eax, [rbp+1260h+var_8A4]
 * 00000001800DB901: test    al, 2
 * 00000001800DB903: jnz     short loc_1800DB909
 * 00000001800DB905: test    al, al
 * 00000001800DB907: jns     short loc_1800DB928
 * 00000001800DB909: mov     rcx, cs:g_hinst; hInstance
 * 00000001800DB910: lea     r8, [rbp+1260h+Buffer]; lpBuffer
 * 00000001800DB917: mov     r9d, 40h ; '@'; cchBufferMax
 * 00000001800DB91D: mov     edx, 8140h; uID
 * 00000001800DB922: call    cs:__imp_LoadStringW
 * 00000001800DB928: mov     r9d, 80h
 * 00000001800DB92E: lea     r8, [rbp+1260h+String]
 * 00000001800DB935: lea     rcx, aBasebrd; "Basebrd"
 * 00000001800DB93C: lea     edx, [r9-74h]
 * 00000001800DB940: call    cs:__imp_BrandingLoadString
 * 00000001800DB946: test    eax, eax
 * 00000001800DB948: jnz     short loc_1800DB951
 * 00000001800DB94A: mov     [rbp+1260h+String], di
 * 00000001800DB951: lea     rcx, [rbp+1260h+var_360]; unsigned __int16 *
 * 00000001800DB958: call    ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z; CDesktopWatermark::s_GetProductBuildString(ushort *,uint)
 * 00000001800DB95D: lea     rcx, [rbp+1260h+var_7B0]; unsigned __int16 *
 * 00000001800DB964: call    ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z; CDesktopWatermark::s_GetEvaluationString(ushort *,uint)
 * 00000001800DB969: xor     eax, eax
 * 00000001800DB96B: mov     [rbp+1260h+var_900], rdi
 * 00000001800DB972: mov     [rbp+1260h+var_A5C], rax
 * 00000001800DB979: mov     [rbp+1260h+var_A54], eax
 * 00000001800DB97F: mov     [rbp+1260h+var_9DC], rax
 * 00000001800DB986: mov     [rbp+1260h+var_9D4], eax
 * 00000001800DB98C: lea     rax, unk_180713620
 * 00000001800DB993: mov     [rbp+1260h+Src], rax
 * 00000001800DB99A: mov     [rbp+1260h+hMem], rdi
 * 00000001800DB9A1: mov     dword ptr [rbp+1260h+var_1280], edi
 * 00000001800DB9A4: mov     [rbp+1260h+var_1198], edi
 * 00000001800DB9AA: mov     dword ptr [rbp+1260h+uBytes], edi
 * 00000001800DB9B0: mov     [rbp+1260h+var_1044], edi
 * 00000001800DB9B6: mov     [rsp+1360h+var_1308], rdi
 * 00000001800DB9BB: mov     [rsp+1360h+var_1318], rdi
 * 00000001800DB9C0: mov     [rbp+1260h+var_A60], edi
 * 00000001800DB9C6: mov     [rbp+1260h+var_11C8], edi
 * 00000001800DB9CC: mov     [rbp+1260h+var_9E0], edi
 * 00000001800DB9D2: mov     [rbp+1260h+var_11C0], edi
 * 00000001800DB9D8: mov     [rbp+1260h+Size], 0A0h
 * 00000001800DB9E3: call    cs:__imp_GetProcessHeap
 * 00000001800DB9E9: mov     edx, 8; dwFlags
 * 00000001800DB9EE: mov     r8d, 0A0h; dwBytes
 * 00000001800DB9F4: mov     rcx, rax; hHeap
 * 00000001800DB9F7: call    cs:__imp_HeapAlloc
 * 00000001800DB9FD: lea     rbx, unk_1807136C0
 * 00000001800DBA04: mov     r12, rax
 * 00000001800DBA07: test    rax, rax
 * 00000001800DBA0A: jnz     short loc_1800DBA16
 * 00000001800DBA0C: mov     ebx, 0C0000017h
 * 00000001800DBA11: jmp     loc_1800DE5B0
 * 00000001800DBA16: mov     r8, [rbp+1260h+Size]; Size
 * 00000001800DBA1D: mov     rcx, rax; void *
 * 00000001800DBA20: mov     rdx, [rbp+1260h+Src]; Src
 * 00000001800DBA27: call    memcpy_0
 * 00000001800DBA2C: mov     r15d, dword ptr [rbp+1260h+Size]
 * 00000001800DBA33: mov     [rsp+1360h+var_1308], r12
 * 00000001800DBA38: mov     [rbp+1260h+var_AA8], rbx
 * 00000001800DBA3F: mov     [rbp+1260h+var_F20], 8
 * 00000001800DBA4A: call    cs:__imp_GetProcessHeap
 * 00000001800DBA50: mov     edx, 8; dwFlags
 * 00000001800DBA55: mov     rcx, rax; hHeap
 * 00000001800DBA58: mov     r8d, edx; dwBytes
 * 00000001800DBA5B: call    cs:__imp_HeapAlloc
 * 00000001800DBA61: mov     [rsp+1360h+var_1320], rax
 * 00000001800DBA66: mov     rbx, rax
 * 00000001800DBA69: test    rax, rax
 * 00000001800DBA6C: jnz     short loc_1800DBA78
 * 00000001800DBA6E: mov     ebx, 0C0000017h
 * 00000001800DBA73: jmp     loc_1800DE5B0
 * 00000001800DBA78: mov     r8, [rbp+1260h+var_F20]; Size
 * 00000001800DBA7F: mov     rcx, rax; void *
 * 00000001800DBA82: mov     rdx, [rbp+1260h+var_AA8]; Src
 * 00000001800DBA89: call    memcpy_0
 * 00000001800DBA8E: mov     r13, [rbp+1260h+var_F20]
 * 00000001800DBA95: mov     [rsp+1360h+var_1318], rbx
 * 00000001800DBA9A: rdtsc
 * 00000001800DBA9C: shl     rdx, 20h
 * 00000001800DBAA0: or      rax, rdx
 * 00000001800DBAA3: mov     [rbp+1260h+var_E38], rax
 * 00000001800DBAAA: mov     eax, 8
 * 00000001800DBAAF: mov     [rbp+1260h+var_115C], eax
 * 00000001800DBAB5: lea     esi, [r15+4]
 * 00000001800DBAB9: cmp     esi, 4
 * 00000001800DBABC: jb      short loc_1800DBACA
 * 00000001800DBABE: mov     eax, esi
 * 00000001800DBAC0: mov     ebx, edi
 * 00000001800DBAC2: mov     [rbp+1260h+var_115C], eax
 * 00000001800DBAC8: jmp     short loc_1800DBACF
 * 00000001800DBACA: mov     ebx, 0C0000095h
 * 00000001800DBACF: test    ebx, ebx
 * 00000001800DBAD1: js      loc_1800DE5B0
 * 00000001800DBAD7: lea     edx, [rax+8]
 * 00000001800DBADA: cmp     edx, 8
 * 00000001800DBADD: jb      short loc_1800DBAE3
 * 00000001800DBADF: mov     ebx, edi
 * 00000001800DBAE1: jmp     short loc_1800DBAEB
 * 00000001800DBAE3: or      edx, 0FFFFFFFFh; cchMax
 * 00000001800DBAE6: mov     ebx, 0C0000095h
 * 00000001800DBAEB: or      ebx, 10000000h
 * 00000001800DBAF1: jl      loc_1800DE5B0
 * 00000001800DBAF7: lea     r14d, [r13+4]
 * 00000001800DBAFB: cmp     r14d, 4
 * 00000001800DBAFF: jb      short loc_1800DBB0E
 * 00000001800DBB01: mov     eax, r14d
 * 00000001800DBB04: mov     ebx, edi
 * 00000001800DBB06: mov     [rbp+1260h+var_115C], eax
 * 00000001800DBB0C: jmp     short loc_1800DBB13
 * 00000001800DBB0E: mov     ebx, 0C0000095h
 * 00000001800DBB13: test    ebx, ebx
 * 00000001800DBB15: js      loc_1800DE5B0
 * 00000001800DBB1B: lea     ecx, [rax+rdx]
 * 00000001800DBB1E: cmp     ecx, edx
 * 00000001800DBB20: jb      short loc_1800DBB26
 * 00000001800DBB22: mov     ebx, edi
 * 00000001800DBB24: jmp     short loc_1800DBB2E
 * 00000001800DBB26: or      ecx, 0FFFFFFFFh
 * 00000001800DBB29: mov     ebx, 0C0000095h
 * 00000001800DBB2E: or      ebx, 10000000h
 * 00000001800DBB34: jl      loc_1800DE5B0
 * 00000001800DBB3A: mov     r11d, 0Ch
 * 00000001800DBB40: mov     [rbp+1260h+var_115C], r11d
 * 00000001800DBB47: lea     r10d, [rcx+0Ch]
 * 00000001800DBB4B: cmp     r10d, ecx
 * 00000001800DBB4E: jb      short loc_1800DBB54
 * 00000001800DBB50: mov     ebx, edi
 * 00000001800DBB52: jmp     short loc_1800DBB5D
 * 00000001800DBB54: or      r10d, 0FFFFFFFFh
 * 00000001800DBB58: mov     ebx, 0C0000095h
 * 00000001800DBB5D: or      ebx, 10000000h
 * 00000001800DBB63: jl      loc_1800DE5B0
 * 00000001800DBB69: lea     r8, [rsp+1360h+pcchLength]; pcchLength
 * 00000001800DBB6E: lea     rcx, aSecuritySppTok; "Security-SPP-TokenActivation-Additional"...
 * 00000001800DBB75: call    StringCchLengthW
 * 00000001800DBB7A: test    eax, eax
 * 00000001800DBB7C: jns     short loc_1800DBB88
 * 00000001800DBB7E: mov     ebx, 0C000003Eh
 * 00000001800DBB83: jmp     loc_1800DE5B0
 * 00000001800DBB88: mov     rax, [rsp+1360h+pcchLength]
 * 00000001800DBB8D: inc     rax
 * 00000001800DBB90: add     eax, eax
 * 00000001800DBB92: add     eax, 4
 * 00000001800DBB95: cmp     eax, 4
 * 00000001800DBB98: jb      short loc_1800DBBA7
 * 00000001800DBB9A: mov     r11d, eax
 * 00000001800DBB9D: mov     [rbp+1260h+var_115C], eax
 * 00000001800DBBA3: mov     ebx, edi
 * 00000001800DBBA5: jmp     short loc_1800DBBAC
 * 00000001800DBBA7: mov     ebx, 0C0000095h
 * 00000001800DBBAC: test    ebx, ebx
 * 00000001800DBBAE: js      loc_1800DE5B0
 * 00000001800DBBB4: lea     ecx, [r11+r10]
 * 00000001800DBBB8: cmp     ecx, r10d
 * 00000001800DBBBB: jb      short loc_1800DBBC1
 * 00000001800DBBBD: mov     ebx, edi
 * 00000001800DBBBF: jmp     short loc_1800DBBC9
 * 00000001800DBBC1: or      ecx, 0FFFFFFFFh
 * 00000001800DBBC4: mov     ebx, 0C0000095h
 * 00000001800DBBC9: or      ebx, 10000000h
 * 00000001800DBBCF: jl      loc_1800DE5B0
 * 00000001800DBBD5: mov     [rbp+1260h+var_115C], 8
 * 00000001800DBBDF: lea     eax, [rcx+8]
 * 00000001800DBBE2: cmp     eax, ecx
 * 00000001800DBBE4: jb      short loc_1800DBBEA
 * 00000001800DBBE6: mov     ebx, edi
 * 00000001800DBBE8: jmp     short loc_1800DBBF2
 * 00000001800DBBEA: or      eax, 0FFFFFFFFh
 * 00000001800DBBED: mov     ebx, 0C0000095h
 * 00000001800DBBF2: or      ebx, 10000000h
 * 00000001800DBBF8: jl      loc_1800DE5B0
 * 00000001800DBBFE: mov     [rbp+1260h+var_115C], 8
 * 00000001800DBC08: lea     ecx, [rax+8]
 * 00000001800DBC0B: cmp     ecx, eax
 * 00000001800DBC0D: jb      short loc_1800DBC13
 * 00000001800DBC0F: mov     ebx, edi
 * 00000001800DBC11: jmp     short loc_1800DBC1B
 * 00000001800DBC13: or      ecx, 0FFFFFFFFh
 * 00000001800DBC16: mov     ebx, 0C0000095h
 * 00000001800DBC1B: or      ebx, 10000000h
 * 00000001800DBC21: jl      loc_1800DE5B0
 * 00000001800DBC27: mov     dword ptr [rbp+1260h+var_A5C], ecx
 * 00000001800DBC2D: mov     ebx, ecx
 * 00000001800DBC2F: call    cs:__imp_GetProcessHeap
 * 00000001800DBC35: mov     r8d, ebx; dwBytes
 * 00000001800DBC38: mov     edx, 8; dwFlags
 * 00000001800DBC3D: mov     rcx, rax; hHeap
 * 00000001800DBC40: call    cs:__imp_HeapAlloc
 * 00000001800DBC46: xor     ecx, ecx
 * 00000001800DBC48: mov     rdi, rax
 * 00000001800DBC4B: test    rax, rax
 * 00000001800DBC4E: jnz     short loc_1800DBC5A
 * 00000001800DBC50: mov     ebx, 0C0000017h
 * 00000001800DBC55: jmp     loc_1800DE5B2
 * 00000001800DBC5A: mov     [rbp+1260h+var_A5C+4], rax
 * 00000001800DBC61: mov     r10d, ecx
 * 00000001800DBC64: mov     [rbp+1260h+var_A60], ecx
 * 00000001800DBC6A: lea     rax, [rbp+1260h+var_1138]
 * 00000001800DBC71: mov     [rbp+1260h+var_1138], ecx
 * 00000001800DBC77: test    rax, rax
 * 00000001800DBC7A: jz      short loc_1800DBCCA
 * 00000001800DBC7C: lea     rdx, [rdi+4]
 * 00000001800DBC80: cmp     rdx, rdi
 * 00000001800DBC83: jb      loc_1800DC3E3
 * 00000001800DBC89: mov     ebx, ecx
 * 00000001800DBC8B: lea     rax, [rdi+8]
 * 00000001800DBC8F: mov     ecx, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DBC95: add     rcx, rdi
 * 00000001800DBC98: cmp     rax, rcx
 * 00000001800DBC9B: jbe     short loc_1800DBCA7
 * 00000001800DBC9D: mov     ebx, 0C0000023h
 * 00000001800DBCA2: jmp     loc_1800DE5B0
 * 00000001800DBCA7: mov     dword ptr [rdi], 4
 * 00000001800DBCAD: mov     eax, [rbp+1260h+var_1138]
 * 00000001800DBCB3: mov     [rdx], eax
 * 00000001800DBCB5: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DBCBC: inc     r10d
 * 00000001800DBCBF: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DBCC6: xor     ecx, ecx
 * 00000001800DBCC8: jmp     short loc_1800DBCCF
 * 00000001800DBCCA: mov     ebx, 0C000000Dh
 * 00000001800DBCCF: test    ebx, ebx
 * 00000001800DBCD1: js      loc_1800DE5B2
 * 00000001800DBCD7: test    r15d, r15d
 * 00000001800DBCDA: jz      loc_1800DBDF6
 * 00000001800DBCE0: cmp     [rbp+1260h+var_A5C+4], 0
 * 00000001800DBCE8: jnz     short loc_1800DBD47
 * 00000001800DBCEA: cmp     esi, 4
 * 00000001800DBCED: jb      short loc_1800DBCF9
 * 00000001800DBCEF: mov     ebx, ecx
 * 00000001800DBCF1: mov     [rbp+1260h+var_111C], esi
 * 00000001800DBCF7: jmp     short loc_1800DBD04
 * 00000001800DBCF9: mov     esi, [rbp+1260h+var_111C]
 * 00000001800DBCFF: mov     ebx, 0C0000095h
 * 00000001800DBD04: test    ebx, ebx
 * 00000001800DBD06: js      loc_1800DE5B0
 * 00000001800DBD0C: mov     eax, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DBD12: lea     r11d, [rsi+rax]
 * 00000001800DBD16: cmp     r11d, eax
 * 00000001800DBD19: jb      short loc_1800DBD31
 * 00000001800DBD1B: inc     r10d
 * 00000001800DBD1E: mov     dword ptr [rbp+1260h+var_A5C], r11d
 * 00000001800DBD25: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DBD2C: jmp     loc_1800DBE0A
 * 00000001800DBD31: mov     ebx, 0C0000095h
 * 00000001800DBD36: mov     dword ptr [rbp+1260h+var_A5C], ecx
 * 00000001800DBD3C: mov     [rbp+1260h+var_A60], ecx
 * 00000001800DBD42: jmp     loc_1800DE5E7
 * 00000001800DBD47: mov     rdx, [rbp+1260h+var_A5C+4]
 * 00000001800DBD4E: mov     r9d, ecx
 * 00000001800DBD51: test    r10d, r10d
 * 00000001800DBD54: jz      short loc_1800DBDA0
 * 00000001800DBD56: mov     r8d, [rbp+1260h+var_111C]
 * 00000001800DBD5D: nop     dword ptr [rax]
 * 00000001800DBD60: mov     eax, [rdx]
 * 00000001800DBD62: add     eax, 4
 * 00000001800DBD65: cmp     eax, 4
 * 00000001800DBD68: jb      short loc_1800DBD77
 * 00000001800DBD6A: mov     r8d, eax
 * 00000001800DBD6D: mov     [rbp+1260h+var_111C], eax
 * 00000001800DBD73: mov     ebx, ecx
 * 00000001800DBD75: jmp     short loc_1800DBD7C
 * 00000001800DBD77: mov     ebx, 0C0000095h
 * 00000001800DBD7C: test    ebx, ebx
 * 00000001800DBD7E: js      loc_1800DE5B0
 * 00000001800DBD84: mov     ecx, r8d
 * 00000001800DBD87: add     rcx, rdx
 * 00000001800DBD8A: cmp     rcx, rdx
 * 00000001800DBD8D: jb      loc_1800DE5AB
 * 00000001800DBD93: mov     rdx, rcx
 * 00000001800DBD96: inc     r9d
 * 00000001800DBD99: xor     ecx, ecx
 * 00000001800DBD9B: cmp     r9d, r10d
 * 00000001800DBD9E: jb      short loc_1800DBD60
 * 00000001800DBDA0: lea     r9, [rdx+4]
 * 00000001800DBDA4: cmp     r9, rdx
 * 00000001800DBDA7: jb      loc_1800DC3E3
 * 00000001800DBDAD: mov     ebx, ecx
 * 00000001800DBDAF: lea     rax, [r15+4]
 * 00000001800DBDB3: mov     ecx, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DBDB9: add     rax, rdx
 * 00000001800DBDBC: add     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DBDC3: mov     r8, r15; Size
 * 00000001800DBDC6: cmp     rax, rcx
 * 00000001800DBDC9: jbe     short loc_1800DBDD5
 * 00000001800DBDCB: mov     ebx, 0C0000023h
 * 00000001800DBDD0: jmp     loc_1800DE5B0
 * 00000001800DBDD5: mov     [rdx], r15d
 * 00000001800DBDD8: mov     rcx, r9; void *
 * 00000001800DBDDB: mov     rdx, r12; Src
 * 00000001800DBDDE: call    memcpy_0
 * 00000001800DBDE3: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DBDEA: inc     r10d
 * 00000001800DBDED: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DBDF4: jmp     short loc_1800DBDFB
 * 00000001800DBDF6: mov     ebx, 0C000000Dh
 * 00000001800DBDFB: test    ebx, ebx
 * 00000001800DBDFD: js      loc_1800DE5B0
 * 00000001800DBE03: mov     r11d, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DBE0A: test    r13d, r13d
 * 00000001800DBE0D: jz      loc_1800DBF1C
 * 00000001800DBE13: xor     ecx, ecx
 * 00000001800DBE15: cmp     [rbp+1260h+var_A5C+4], rcx
 * 00000001800DBE1C: jnz     short loc_1800DBE68
 * 00000001800DBE1E: cmp     r14d, 4
 * 00000001800DBE22: jb      short loc_1800DBE2F
 * 00000001800DBE24: mov     ebx, ecx
 * 00000001800DBE26: mov     [rbp+1260h+var_FB0], r14d
 * 00000001800DBE2D: jmp     short loc_1800DBE3B
 * 00000001800DBE2F: mov     r14d, [rbp+1260h+var_FB0]
 * 00000001800DBE36: mov     ebx, 0C0000095h
 * 00000001800DBE3B: test    ebx, ebx
 * 00000001800DBE3D: js      loc_1800DE5B0
 * 00000001800DBE43: lea     eax, [r14+r11]
 * 00000001800DBE47: cmp     eax, r11d
 * 00000001800DBE4A: jb      loc_1800DBD31
 * 00000001800DBE50: inc     r10d
 * 00000001800DBE53: mov     dword ptr [rbp+1260h+var_A5C], eax
 * 00000001800DBE59: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DBE60: mov     r11d, eax
 * 00000001800DBE63: jmp     loc_1800DBF29
 * 00000001800DBE68: mov     rdx, [rbp+1260h+var_A5C+4]
 * 00000001800DBE6F: mov     r9d, ecx
 * 00000001800DBE72: test    r10d, r10d
 * 00000001800DBE75: jz      short loc_1800DBEC0
 * 00000001800DBE77: mov     r8d, [rbp+1260h+var_FB0]
 * 00000001800DBE7E: xchg    ax, ax
 * 00000001800DBE80: mov     eax, [rdx]
 * 00000001800DBE82: add     eax, 4
 * 00000001800DBE85: cmp     eax, 4
 * 00000001800DBE88: jb      short loc_1800DBE97
 * 00000001800DBE8A: mov     r8d, eax
 * 00000001800DBE8D: mov     [rbp+1260h+var_FB0], eax
 * 00000001800DBE93: mov     ebx, ecx
 * 00000001800DBE95: jmp     short loc_1800DBE9C
 * 00000001800DBE97: mov     ebx, 0C0000095h
 * 00000001800DBE9C: test    ebx, ebx
 * 00000001800DBE9E: js      loc_1800DE5B0
 * 00000001800DBEA4: mov     ecx, r8d
 * 00000001800DBEA7: add     rcx, rdx
 * 00000001800DBEAA: cmp     rcx, rdx
 * 00000001800DBEAD: jb      loc_1800DE5AB
 * 00000001800DBEB3: mov     rdx, rcx
 * 00000001800DBEB6: inc     r9d
 * 00000001800DBEB9: xor     ecx, ecx
 * 00000001800DBEBB: cmp     r9d, r10d
 * 00000001800DBEBE: jb      short loc_1800DBE80
 * 00000001800DBEC0: lea     r9, [rdx+4]
 * 00000001800DBEC4: cmp     r9, rdx
 * 00000001800DBEC7: jb      loc_1800DE5AB
 * 00000001800DBECD: mov     ebx, ecx
 * 00000001800DBECF: mov     r8d, r13d; Size
 * 00000001800DBED2: mov     ecx, r11d
 * 00000001800DBED5: add     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DBEDC: lea     rax, [r8+4]
 * 00000001800DBEE0: add     rax, rdx
 * 00000001800DBEE3: cmp     rax, rcx
 * 00000001800DBEE6: jbe     short loc_1800DBEF2
 * 00000001800DBEE8: mov     ebx, 0C0000023h
 * 00000001800DBEED: jmp     loc_1800DE5B0
 * 00000001800DBEF2: mov     [rdx], r13d
 * 00000001800DBEF5: mov     rcx, r9; void *
 * 00000001800DBEF8: mov     rdx, [rsp+1360h+var_1320]; Src
 * 00000001800DBEFD: call    memcpy_0
 * 00000001800DBF02: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DBF09: mov     r11d, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DBF10: inc     r10d
 * 00000001800DBF13: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DBF1A: jmp     short loc_1800DBF21
 * 00000001800DBF1C: mov     ebx, 0C000000Dh
 * 00000001800DBF21: test    ebx, ebx
 * 00000001800DBF23: js      loc_1800DE5B0
 * 00000001800DBF29: mov     rax, [rbp+1260h+var_E38]
 * 00000001800DBF30: mov     [rbp+1260h+var_E78], rax
 * 00000001800DBF37: lea     rax, [rbp+1260h+var_E78]
 * 00000001800DBF3E: test    rax, rax
 * 00000001800DBF41: jz      loc_1800DC049
 * 00000001800DBF47: cmp     [rbp+1260h+var_A5C+4], 0
 * 00000001800DBF4F: jnz     short loc_1800DBF94
 * 00000001800DBF51: mov     [rbp+1260h+var_F90], 0Ch
 * 00000001800DBF5B: lea     eax, [r11+0Ch]
 * 00000001800DBF5F: cmp     eax, r11d
 * 00000001800DBF62: jb      short loc_1800DBF7C
 * 00000001800DBF64: inc     r10d
 * 00000001800DBF67: mov     dword ptr [rbp+1260h+var_A5C], eax
 * 00000001800DBF6D: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DBF74: mov     r11d, eax
 * 00000001800DBF77: jmp     loc_1800DC056
 * 00000001800DBF7C: xor     ecx, ecx
 * 00000001800DBF7E: mov     ebx, 0C0000095h
 * 00000001800DBF83: mov     dword ptr [rbp+1260h+var_A5C], ecx
 * 00000001800DBF89: mov     [rbp+1260h+var_A60], ecx
 * 00000001800DBF8F: jmp     loc_1800DE5E7
 * 00000001800DBF94: mov     rdx, [rbp+1260h+var_A5C+4]
 * 00000001800DBF9B: xor     ecx, ecx
 * 00000001800DBF9D: mov     r9d, ecx
 * 00000001800DBFA0: test    r10d, r10d
 * 00000001800DBFA3: jz      short loc_1800DBFF0
 * 00000001800DBFA5: mov     r8d, [rbp+1260h+var_F90]
 * 00000001800DBFAC: nop     dword ptr [rax+00h]
 * 00000001800DBFB0: mov     eax, [rdx]
 * 00000001800DBFB2: add     eax, 4
 * 00000001800DBFB5: cmp     eax, 4
 * 00000001800DBFB8: jb      short loc_1800DBFC7
 * 00000001800DBFBA: mov     r8d, eax
 * 00000001800DBFBD: mov     [rbp+1260h+var_F90], eax
 * 00000001800DBFC3: mov     ebx, ecx
 * 00000001800DBFC5: jmp     short loc_1800DBFCC
 * 00000001800DBFC7: mov     ebx, 0C0000095h
 * 00000001800DBFCC: test    ebx, ebx
 * 00000001800DBFCE: js      loc_1800DE5B0
 * 00000001800DBFD4: mov     ecx, r8d
 * 00000001800DBFD7: add     rcx, rdx
 * 00000001800DBFDA: cmp     rcx, rdx
 * 00000001800DBFDD: jb      loc_1800DE5AB
 * 00000001800DBFE3: mov     rdx, rcx
 * 00000001800DBFE6: inc     r9d
 * 00000001800DBFE9: xor     ecx, ecx
 * 00000001800DBFEB: cmp     r9d, r10d
 * 00000001800DBFEE: jb      short loc_1800DBFB0
 * 00000001800DBFF0: lea     r8, [rdx+4]
 * 00000001800DBFF4: cmp     r8, rdx
 * 00000001800DBFF7: jb      loc_1800DE5AB
 * 00000001800DBFFD: mov     ebx, ecx
 * 00000001800DBFFF: lea     rax, [rdx+0Ch]
 * 00000001800DC003: mov     ecx, r11d
 * 00000001800DC006: add     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DC00D: cmp     rax, rcx
 * 00000001800DC010: jbe     short loc_1800DC01C
 * 00000001800DC012: mov     ebx, 0C0000023h
 * 00000001800DC017: jmp     loc_1800DE5B0
 * 00000001800DC01C: mov     dword ptr [rdx], 8
 * 00000001800DC022: movsd   xmm0, [rbp+1260h+var_E78]
 * 00000001800DC02A: movsd   qword ptr [r8], xmm0
 * 00000001800DC02F: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DC036: mov     r11d, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DC03D: inc     r10d
 * 00000001800DC040: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DC047: jmp     short loc_1800DC04E
 * 00000001800DC049: mov     ebx, 0C000000Dh
 * 00000001800DC04E: test    ebx, ebx
 * 00000001800DC050: js      loc_1800DE5B0
 * 00000001800DC056: lea     rsi, aSecuritySppTok; "Security-SPP-TokenActivation-Additional"...
 * 00000001800DC05D: mov     rcx, rsi; psz
 * 00000001800DC060: lea     r8, [rsp+1360h+var_1320]; pcchLength
 * 00000001800DC065: call    StringCchLengthW
 * 00000001800DC06A: test    eax, eax
 * 00000001800DC06C: jns     short loc_1800DC078
 * 00000001800DC06E: mov     ebx, 0C000003Eh
 * 00000001800DC073: jmp     loc_1800DE5B0
 * 00000001800DC078: mov     rax, [rsp+1360h+var_1320]
 * 00000001800DC07D: lea     rcx, [rax+1]
 * 00000001800DC081: cmp     rcx, rax
 * 00000001800DC084: jb      loc_1800DE5AB
 * 00000001800DC08A: lea     edi, [rcx+rcx]
 * 00000001800DC08D: test    rsi, rsi
 * 00000001800DC090: jnz     short loc_1800DC0FE
 * 00000001800DC092: test    edi, edi
 * 00000001800DC094: jz      short loc_1800DC102
 * 00000001800DC096: mov     ebx, 0C000000Dh
 * 00000001800DC09B: xor     ecx, ecx
 * 00000001800DC09D: test    ebx, ebx
 * 00000001800DC09F: js      loc_1800DE5B2
 * 00000001800DC0A5: mov     eax, [rbp+1260h+var_1044]
 * 00000001800DC0AB: mov     [rbp+1260h+var_F80], eax
 * 00000001800DC0B1: lea     rax, [rbp+1260h+var_F80]
 * 00000001800DC0B8: test    rax, rax
 * 00000001800DC0BB: jz      loc_1800DC2D5
 * 00000001800DC0C1: cmp     [rbp+1260h+var_A5C+4], 0
 * 00000001800DC0C9: jnz     loc_1800DC223
 * 00000001800DC0CF: mov     [rbp+1260h+var_F74], 8
 * 00000001800DC0D9: lea     eax, [r11+8]
 * 00000001800DC0DD: cmp     eax, r11d
 * 00000001800DC0E0: jb      loc_1800DBD31
 * 00000001800DC0E6: inc     r10d
 * 00000001800DC0E9: mov     dword ptr [rbp+1260h+var_A5C], eax
 * 00000001800DC0EF: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DC0F6: mov     r11d, eax
 * 00000001800DC0F9: jmp     loc_1800DC2E4
 * 00000001800DC0FE: test    edi, edi
 * 00000001800DC100: jz      short loc_1800DC096
 * 00000001800DC102: cmp     [rbp+1260h+var_A5C+4], 0
 * 00000001800DC10A: jnz     short loc_1800DC16D
 * 00000001800DC10C: lea     eax, [rdi+4]
 * 00000001800DC10F: cmp     eax, 4
 * 00000001800DC112: jb      short loc_1800DC120
 * 00000001800DC114: xor     ecx, ecx
 * 00000001800DC116: mov     [rbp+1260h+var_F88], eax
 * 00000001800DC11C: mov     ebx, ecx
 * 00000001800DC11E: jmp     short loc_1800DC12B
 * 00000001800DC120: mov     eax, [rbp+1260h+var_F88]
 * 00000001800DC126: mov     ebx, 0C0000095h
 * 00000001800DC12B: test    ebx, ebx
 * 00000001800DC12D: js      loc_1800DC09B
 * 00000001800DC133: lea     ecx, [rax+r11]
 * 00000001800DC137: cmp     ecx, r11d
 * 00000001800DC13A: jb      short loc_1800DC158
 * 00000001800DC13C: inc     r10d
 * 00000001800DC13F: mov     dword ptr [rbp+1260h+var_A5C], ecx
 * 00000001800DC145: mov     r11d, ecx
 * 00000001800DC148: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DC14F: xor     ecx, ecx
 * 00000001800DC151: mov     ebx, ecx
 * 00000001800DC153: jmp     loc_1800DC09D
 * 00000001800DC158: or      r11d, 0FFFFFFFFh
 * 00000001800DC15C: mov     dword ptr [rbp+1260h+var_A5C], r11d
 * 00000001800DC163: mov     ebx, 0C0000095h
 * 00000001800DC168: jmp     loc_1800DC09B
 * 00000001800DC16D: mov     rdx, [rbp+1260h+var_A5C+4]
 * 00000001800DC174: xor     ecx, ecx
 * 00000001800DC176: mov     r9d, ecx
 * 00000001800DC179: test    r10d, r10d
 * 00000001800DC17C: jz      short loc_1800DC1C1
 * 00000001800DC17E: mov     r8d, [rbp+1260h+var_F88]
 * 00000001800DC185: mov     eax, [rdx]
 * 00000001800DC187: add     eax, 4
 * 00000001800DC18A: cmp     eax, 4
 * 00000001800DC18D: jb      short loc_1800DC19C
 * 00000001800DC18F: mov     r8d, eax
 * 00000001800DC192: mov     [rbp+1260h+var_F88], eax
 * 00000001800DC198: mov     ebx, ecx
 * 00000001800DC19A: jmp     short loc_1800DC1A1
 * 00000001800DC19C: mov     ebx, 0C0000095h
 * 00000001800DC1A1: test    ebx, ebx
 * 00000001800DC1A3: js      loc_1800DE5B2
 * 00000001800DC1A9: mov     ecx, r8d
 * 00000001800DC1AC: add     rcx, rdx
 * 00000001800DC1AF: cmp     rcx, rdx
 * 00000001800DC1B2: jb      short loc_1800DC163
 * 00000001800DC1B4: mov     rdx, rcx
 * 00000001800DC1B7: inc     r9d
 * 00000001800DC1BA: xor     ecx, ecx
 * 00000001800DC1BC: cmp     r9d, r10d
 * 00000001800DC1BF: jb      short loc_1800DC185
 * 00000001800DC1C1: lea     r9, [rdx+4]
 * 00000001800DC1C5: cmp     r9, rdx
 * 00000001800DC1C8: jb      short loc_1800DC219
 * 00000001800DC1CA: mov     ebx, ecx
 * 00000001800DC1CC: mov     r8d, edi; Size
 * 00000001800DC1CF: mov     ecx, r11d
 * 00000001800DC1D2: lea     rax, [rdi+4]
 * 00000001800DC1D6: add     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DC1DD: add     rax, rdx
 * 00000001800DC1E0: cmp     rax, rcx
 * 00000001800DC1E3: jbe     short loc_1800DC1EF
 * 00000001800DC1E5: mov     ebx, 0C0000023h
 * 00000001800DC1EA: jmp     loc_1800DC09B
 * 00000001800DC1EF: mov     [rdx], edi
 * 00000001800DC1F1: mov     rcx, r9; void *
 * 00000001800DC1F4: mov     rdx, rsi; Src
 * 00000001800DC1F7: call    memcpy_0
 * 00000001800DC1FC: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DC203: mov     r11d, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DC20A: inc     r10d
 * 00000001800DC20D: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DC214: jmp     loc_1800DC09B
 * 00000001800DC219: mov     ebx, 0C0000095h
 * 00000001800DC21E: jmp     loc_1800DC09D
 * 00000001800DC223: mov     rdx, [rbp+1260h+var_A5C+4]
 * 00000001800DC22A: mov     r9d, ecx
 * 00000001800DC22D: test    r10d, r10d
 * 00000001800DC230: jz      short loc_1800DC280
 * 00000001800DC232: mov     r8d, [rbp+1260h+var_F74]
 * 00000001800DC239: nop     dword ptr [rax+00000000h]
 * 00000001800DC240: mov     eax, [rdx]
 * 00000001800DC242: add     eax, 4
 * 00000001800DC245: cmp     eax, 4
 * 00000001800DC248: jb      short loc_1800DC257
 * 00000001800DC24A: mov     r8d, eax
 * 00000001800DC24D: mov     [rbp+1260h+var_F74], eax
 * 00000001800DC253: mov     ebx, ecx
 * 00000001800DC255: jmp     short loc_1800DC25C
 * 00000001800DC257: mov     ebx, 0C0000095h
 * 00000001800DC25C: test    ebx, ebx
 * 00000001800DC25E: js      loc_1800DE5B0
 * 00000001800DC264: mov     ecx, r8d
 * 00000001800DC267: add     rcx, rdx
 * 00000001800DC26A: cmp     rcx, rdx
 * 00000001800DC26D: jb      loc_1800DE5AB
 * 00000001800DC273: mov     rdx, rcx
 * 00000001800DC276: inc     r9d
 * 00000001800DC279: xor     ecx, ecx
 * 00000001800DC27B: cmp     r9d, r10d
 * 00000001800DC27E: jb      short loc_1800DC240
 * 00000001800DC280: lea     r8, [rdx+4]
 * 00000001800DC284: cmp     r8, rdx
 * 00000001800DC287: jb      loc_1800DC3E3
 * 00000001800DC28D: mov     ebx, ecx
 * 00000001800DC28F: lea     rax, [rdx+8]
 * 00000001800DC293: mov     ecx, r11d
 * 00000001800DC296: add     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DC29D: cmp     rax, rcx
 * 00000001800DC2A0: jbe     short loc_1800DC2AC
 * 00000001800DC2A2: mov     ebx, 0C0000023h
 * 00000001800DC2A7: jmp     loc_1800DE5B0
 * 00000001800DC2AC: mov     dword ptr [rdx], 4
 * 00000001800DC2B2: mov     eax, [rbp+1260h+var_F80]
 * 00000001800DC2B8: mov     [r8], eax
 * 00000001800DC2BB: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DC2C2: mov     r11d, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DC2C9: inc     r10d
 * 00000001800DC2CC: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DC2D3: jmp     short loc_1800DC2DA
 * 00000001800DC2D5: mov     ebx, 0C000000Dh
 * 00000001800DC2DA: test    ebx, ebx
 * 00000001800DC2DC: js      loc_1800DE5B0
 * 00000001800DC2E2: xor     ecx, ecx
 * 00000001800DC2E4: lea     rax, [rbp+1260h+var_F68]
 * 00000001800DC2EB: mov     [rbp+1260h+var_F68], ecx
 * 00000001800DC2F1: test    rax, rax
 * 00000001800DC2F4: jz      loc_1800DC3ED
 * 00000001800DC2FA: cmp     [rbp+1260h+var_A5C+4], 0
 * 00000001800DC302: jnz     short loc_1800DC333
 * 00000001800DC304: mov     [rbp+1260h+var_F58], 8
 * 00000001800DC30E: lea     eax, [r11+8]
 * 00000001800DC312: cmp     eax, r11d
 * 00000001800DC315: jb      loc_1800DBD31
 * 00000001800DC31B: inc     r10d
 * 00000001800DC31E: mov     dword ptr [rbp+1260h+var_A5C], eax
 * 00000001800DC324: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DC32B: mov     r11d, eax
 * 00000001800DC32E: jmp     loc_1800DC3FA
 * 00000001800DC333: mov     rdx, [rbp+1260h+var_A5C+4]
 * 00000001800DC33A: mov     r9d, ecx
 * 00000001800DC33D: test    r10d, r10d
 * 00000001800DC340: jz      short loc_1800DC390
 * 00000001800DC342: mov     r8d, [rbp+1260h+var_F58]
 * 00000001800DC349: nop     dword ptr [rax+00000000h]
 * 00000001800DC350: mov     eax, [rdx]
 * 00000001800DC352: add     eax, 4
 * 00000001800DC355: cmp     eax, 4
 * 00000001800DC358: jb      short loc_1800DC367
 * 00000001800DC35A: mov     r8d, eax
 * 00000001800DC35D: mov     [rbp+1260h+var_F58], eax
 * 00000001800DC363: mov     ebx, ecx
 * 00000001800DC365: jmp     short loc_1800DC36C
 * 00000001800DC367: mov     ebx, 0C0000095h
 * 00000001800DC36C: test    ebx, ebx
 * 00000001800DC36E: js      loc_1800DE5B0
 * 00000001800DC374: mov     ecx, r8d
 * 00000001800DC377: add     rcx, rdx
 * 00000001800DC37A: cmp     rcx, rdx
 * 00000001800DC37D: jb      loc_1800DE5AB
 * 00000001800DC383: mov     rdx, rcx
 * 00000001800DC386: inc     r9d
 * 00000001800DC389: xor     ecx, ecx
 * 00000001800DC38B: cmp     r9d, r10d
 * 00000001800DC38E: jb      short loc_1800DC350
 * 00000001800DC390: lea     r8, [rdx+4]
 * 00000001800DC394: cmp     r8, rdx
 * 00000001800DC397: jb      short loc_1800DC3E3
 * 00000001800DC399: mov     ebx, ecx
 * 00000001800DC39B: lea     rax, [rdx+8]
 * 00000001800DC39F: mov     ecx, r11d
 * 00000001800DC3A2: add     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DC3A9: cmp     rax, rcx
 * 00000001800DC3AC: jbe     short loc_1800DC3B8
 * 00000001800DC3AE: mov     ebx, 0C0000023h
 * 00000001800DC3B3: jmp     loc_1800DE5B0
 * 00000001800DC3B8: mov     dword ptr [rdx], 4
 * 00000001800DC3BE: mov     eax, [rbp+1260h+var_F68]
 * 00000001800DC3C4: mov     [r8], eax
 * 00000001800DC3C7: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DC3CE: mov     r11d, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DC3D5: inc     r10d
 * 00000001800DC3D8: mov     [rbp+1260h+var_A60], r10d
 * 00000001800DC3DF: xor     ecx, ecx
 * 00000001800DC3E1: jmp     short loc_1800DC3F2
 * 00000001800DC3E3: mov     ebx, 0C0000095h
 * 00000001800DC3E8: jmp     loc_1800DE5B2
 * 00000001800DC3ED: mov     ebx, 0C000000Dh
 * 00000001800DC3F2: test    ebx, ebx
 * 00000001800DC3F4: js      loc_1800DE5B0
 * 00000001800DC3FA: mov     [rbp+1260h+var_F50], 8
 * 00000001800DC404: mov     r14, rcx
 * 00000001800DC407: mov     [rsp+1360h+var_1320], rcx
 * 00000001800DC40C: mov     esi, ecx
 * 00000001800DC40E: mov     r13, rcx
 * 00000001800DC411: mov     [rbp+1260h+var_EA8], rcx
 * 00000001800DC418: mov     r15d, ecx
 * 00000001800DC41B: mov     [rsp+1360h+pcchLength], rcx
 * 00000001800DC420: mov     r12, rcx
 * 00000001800DC423: mov     dword ptr [rsp+1360h+dwBytes], ecx
 * 00000001800DC427: mov     [rsp+1360h+var_12E8], rcx
 * 00000001800DC42C: mov     dword ptr [rbp+1260h+var_F48], ecx
 * 00000001800DC432: mov     [rbp+1260h+var_1290], rcx
 * 00000001800DC436: mov     [rbp+1260h+var_12D8], rcx
 * 00000001800DC43A: mov     [rbp+1260h+var_F40], ecx
 * 00000001800DC440: mov     [rbp+1260h+var_EF0], rcx
 * 00000001800DC447: rdtsc
 * 00000001800DC449: shl     rdx, 20h
 * 00000001800DC44D: or      rax, rdx
 * 00000001800DC450: mov     [rbp+1260h+var_EF0], rax
 * 00000001800DC457: add     r11d, 8
 * 00000001800DC45B: cmp     r11d, 8
 * 00000001800DC45F: jb      loc_1800DC544
 * 00000001800DC465: mov     eax, r11d
 * 00000001800DC468: add     rax, 7
 * 00000001800DC46C: mov     dword ptr [rbp+1260h+var_F3C+4], r11d
 * 00000001800DC473: and     eax, 0FFFFFFF8h
 * 00000001800DC476: cmp     eax, r11d
 * 00000001800DC479: jb      loc_1800DC54E
 * 00000001800DC47F: mov     dword ptr [rbp+1260h+var_F3C+4], eax
 * 00000001800DC485: mov     ebx, eax
 * 00000001800DC487: call    cs:__imp_GetProcessHeap
 * 00000001800DC48D: mov     r8d, ebx; dwBytes
 * 00000001800DC490: mov     edx, 8; dwFlags
 * 00000001800DC495: mov     rcx, rax; hHeap
 * 00000001800DC498: call    cs:__imp_HeapAlloc
 * 00000001800DC49E: mov     rdi, rax
 * 00000001800DC4A1: test    rax, rax
 * 00000001800DC4A4: jnz     short loc_1800DC4B9
 * 00000001800DC4A6: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DC4AD: mov     ebx, 0C0000017h
 * 00000001800DC4B2: xor     ecx, ecx
 * 00000001800DC4B4: jmp     loc_1800DC553
 * 00000001800DC4B9: mov     eax, [rbp+1260h+var_A60]
 * 00000001800DC4BF: lea     rcx, [rdi+4]
 * 00000001800DC4C3: mov     [rdi], eax
 * 00000001800DC4C5: cmp     rcx, rdi
 * 00000001800DC4C8: jb      short loc_1800DC520
 * 00000001800DC4CA: mov     eax, dword ptr [rbp+1260h+var_A5C]
 * 00000001800DC4D0: lea     r9, [rcx+4]
 * 00000001800DC4D4: mov     [rcx], eax
 * 00000001800DC4D6: cmp     r9, rcx
 * 00000001800DC4D9: jb      short loc_1800DC520
 * 00000001800DC4DB: mov     rax, [rbp+1260h+var_EF0]
 * 00000001800DC4E2: xor     ecx, ecx
 * 00000001800DC4E4: mov     ebx, ecx
 * 00000001800DC4E6: mov     ecx, dword ptr [rbp+1260h+var_F3C+4]
 * 00000001800DC4EC: mov     [rcx+rdi-8], rax
 * 00000001800DC4F1: mov     rcx, r9; void *
 * 00000001800DC4F4: mov     r8d, dword ptr [rbp+1260h+var_A5C]; Size
 * 00000001800DC4FB: mov     rdx, [rbp+1260h+var_A5C+4]; Src
 * 00000001800DC502: call    memcpy_0
 * 00000001800DC507: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DC50E: xor     ecx, ecx
 * 00000001800DC510: mov     esi, dword ptr [rbp+1260h+var_F3C+4]
 * 00000001800DC516: mov     r14, rdi
 * 00000001800DC519: mov     [rsp+1360h+var_1320], rdi
 * 00000001800DC51E: jmp     short loc_1800DC553
 * 00000001800DC520: mov     ebx, 0C0000095h
 * 00000001800DC525: call    cs:__imp_GetProcessHeap
 * 00000001800DC52B: mov     r8, rdi; lpMem
 * 00000001800DC52E: xor     edx, edx; dwFlags
 * 00000001800DC530: mov     rcx, rax; hHeap
 * 00000001800DC533: call    cs:__imp_HeapFree
 * 00000001800DC539: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DC540: xor     ecx, ecx
 * 00000001800DC542: jmp     short loc_1800DC553
 * 00000001800DC544: mov     dword ptr [rbp+1260h+var_F3C+4], 0FFFFFFFFh
 * 00000001800DC54E: mov     ebx, 0C0000095h
 * 00000001800DC553: or      ebx, 10000000h
 * 00000001800DC559: jl      loc_1800DDF46
 * 00000001800DC55F: mov     [rbp+1260h+var_BA0], rcx
 * 00000001800DC566: mov     rdi, rcx
 * 00000001800DC569: mov     [rbp+1260h+var_EE0], rcx
 * 00000001800DC570: mov     [rbp+1260h+var_CB0], rcx
 * 00000001800DC577: mov     [rbp+1260h+var_ED0], rcx
 * 00000001800DC57E: mov     [rbp+1260h+lpMem], rcx
 * 00000001800DC585: mov     [rbp+1260h+var_EC0], rcx
 * 00000001800DC58C: mov     [rbp+1260h+var_1288], rcx
 * 00000001800DC590: test    r14, r14
 * 00000001800DC593: jnz     short loc_1800DC59F
 * 00000001800DC595: mov     ebx, 0C000000Dh
 * 00000001800DC59A: jmp     loc_1800DCDDD
 * 00000001800DC59F: mov     [rbp+1260h+var_12E0], rsi
 * 00000001800DC5A3: test    rsi, rsi
 * 00000001800DC5A6: jz      loc_1800DCD1A
 * 00000001800DC5AC: call    cs:__imp_GetProcessHeap
 * 00000001800DC5B2: lea     r8, [rsi+8]; dwBytes
 * 00000001800DC5B6: xor     edx, edx; dwFlags
 * 00000001800DC5B8: mov     rcx, rax; hHeap
 * 00000001800DC5BB: call    cs:__imp_HeapAlloc
 * 00000001800DC5C1: mov     [rbp+1260h+var_12B0], rax
 * 00000001800DC5C5: mov     r13, rax
 * 00000001800DC5C8: test    rax, rax
 * 00000001800DC5CB: jz      loc_1800DCD13
 * 00000001800DC5D1: xor     ecx, ecx
 * 00000001800DC5D3: xor     r12b, r12b
 * 00000001800DC5D6: mov     edx, ecx
 * 00000001800DC5D8: test    rsi, rsi
 * 00000001800DC5DB: jz      loc_1800DC67C
 * 00000001800DC5E1: cmp     rsi, 20h ; ' '
 * 00000001800DC5E5: jb      short loc_1800DC666
 * 00000001800DC5E7: mov     rcx, rsi
 * 00000001800DC5EA: lea     rax, [r14+10h]
 * 00000001800DC5EE: and     ecx, 1Fh
 * 00000001800DC5F1: mov     r8, rsi
 * 00000001800DC5F4: xorps   xmm2, xmm2
 * 00000001800DC5F7: sub     r8, rcx
 * 00000001800DC5FA: movdqa  xmm1, xmm2
 * 00000001800DC5FE: xchg    ax, ax
 * 00000001800DC600: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800DC605: add     rdx, 20h ; ' '
 * 00000001800DC609: lea     rax, [rax+20h]
 * 00000001800DC60D: pxor    xmm0, xmm2
 * 00000001800DC611: movdqa  xmm2, xmm0
 * 00000001800DC615: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800DC61A: pxor    xmm0, xmm1
 * 00000001800DC61E: movdqa  xmm1, xmm0
 * 00000001800DC622: cmp     rdx, r8
 * 00000001800DC625: jb      short loc_1800DC600
 * 00000001800DC627: pxor    xmm1, xmm2
 * 00000001800DC62B: xor     ecx, ecx
 * 00000001800DC62D: movdqa  xmm0, xmm1
 * 00000001800DC631: psrldq  xmm0, 8
 * 00000001800DC636: pxor    xmm1, xmm0
 * 00000001800DC63A: movdqa  xmm0, xmm1
 * 00000001800DC63E: psrldq  xmm0, 4
 * 00000001800DC643: pxor    xmm1, xmm0
 * 00000001800DC647: movdqa  xmm0, xmm1
 * 00000001800DC64B: psrldq  xmm0, 2
 * 00000001800DC650: pxor    xmm1, xmm0
 * 00000001800DC654: movdqa  xmm0, xmm1
 * 00000001800DC658: psrldq  xmm0, 1
 * 00000001800DC65D: pxor    xmm1, xmm0
 * 00000001800DC661: movd    r12d, xmm1
 * 00000001800DC666: cmp     rdx, rsi
 * 00000001800DC669: jnb     short loc_1800DC67C
 * 00000001800DC66B: nop     dword ptr [rax+rax+00h]
 * 00000001800DC670: xor     r12b, [r14+rdx]
 * 00000001800DC674: inc     rdx
 * 00000001800DC677: cmp     rdx, rsi
 * 00000001800DC67A: jb      short loc_1800DC670
 * 00000001800DC67C: or      ebx, 0FFFFFFFFh
 * 00000001800DC67F: mov     [rbp+1260h+var_F30], ecx
 * 00000001800DC685: mov     rdi, rsi
 * 00000001800DC688: mov     [rbp+1260h+var_F28], ebx
 * 00000001800DC68E: mov     rdx, r14
 * 00000001800DC691: mov     r8, r13
 * 00000001800DC694: mov     r11d, ecx
 * 00000001800DC697: mov     r14d, ecx
 * 00000001800DC69A: mov     r15d, ecx
 * 00000001800DC69D: and     edi, 7
 * 00000001800DC6A0: jz      loc_1800DC76D
 * 00000001800DC6A6: mov     r10d, ecx
 * 00000001800DC6A9: test    edi, edi
 * 00000001800DC6AB: jle     short loc_1800DC6E0
 * 00000001800DC6AD: mov     r9d, 38h ; '8'
 * 00000001800DC6B3: movzx   eax, byte ptr [rdx]
 * 00000001800DC6B6: cmp     r10d, 4
 * 00000001800DC6BA: jge     short loc_1800DC6C7
 * 00000001800DC6BC: lea     ecx, [r9-20h]
 * 00000001800DC6C0: shl     eax, cl
 * 00000001800DC6C2: or      r15d, eax
 * 00000001800DC6C5: jmp     short loc_1800DC6CF
 * 00000001800DC6C7: mov     ecx, r9d
 * 00000001800DC6CA: shl     eax, cl
 * 00000001800DC6CC: or      r14d, eax
 * 00000001800DC6CF: inc     rdx
 * 00000001800DC6D2: inc     r10d
 * 00000001800DC6D5: sub     r9d, 8
 * 00000001800DC6D9: cmp     r10d, edi
 * 00000001800DC6DC: jl      short loc_1800DC6B3
 * 00000001800DC6DE: xor     ecx, ecx
 * 00000001800DC6E0: mov     r11d, r15d
 * 00000001800DC6E3: mov     ebx, r14d
 * 00000001800DC6E6: xor     r11d, 0E0E72D5Ch
 * 00000001800DC6ED: xor     ebx, 90DDC3B0h
 * 00000001800DC6F3: mov     [rbp+1260h+var_F30], r11d
 * 00000001800DC6FA: mov     eax, ecx
 * 00000001800DC6FC: mov     [rbp+1260h+var_F28], ebx
 * 00000001800DC702: test    edi, edi
 * 00000001800DC704: jle     short loc_1800DC730
 * 00000001800DC706: cmp     eax, 4
 * 00000001800DC709: jge     short loc_1800DC714
 * 00000001800DC70B: rol     r11d, 8
 * 00000001800DC70F: mov     [r8], r11b
 * 00000001800DC712: jmp     short loc_1800DC71A
 * 00000001800DC714: rol     ebx, 8
 * 00000001800DC717: mov     [r8], bl
 * 00000001800DC71A: inc     r8
 * 00000001800DC71D: inc     eax
 * 00000001800DC71F: cmp     eax, edi
 * 00000001800DC721: jl      short loc_1800DC706
 * 00000001800DC723: mov     r11d, [rbp+1260h+var_F30]
 * 00000001800DC72A: mov     ebx, [rbp+1260h+var_F28]
 * 00000001800DC730: lea     eax, [rdi-4]
 * 00000001800DC733: test    eax, eax
 * 00000001800DC735: jle     short loc_1800DC74D
 * 00000001800DC737: mov     ecx, 4
 * 00000001800DC73C: sub     ecx, eax
 * 00000001800DC73E: shl     ecx, 3
 * 00000001800DC741: shr     ebx, cl
 * 00000001800DC743: shl     ebx, cl
 * 00000001800DC745: mov     [rbp+1260h+var_F28], ebx
 * 00000001800DC74B: jmp     short loc_1800DC76D
 * 00000001800DC74D: mov     [rbp+1260h+var_F28], ecx
 * 00000001800DC753: mov     ebx, ecx
 * 00000001800DC755: test    eax, eax
 * 00000001800DC757: jns     short loc_1800DC76D
 * 00000001800DC759: neg     eax
 * 00000001800DC75B: shl     eax, 3
 * 00000001800DC75E: mov     ecx, eax
 * 00000001800DC760: shr     r11d, cl
 * 00000001800DC763: shl     r11d, cl
 * 00000001800DC766: mov     [rbp+1260h+var_F30], r11d
 * 00000001800DC76D: mov     rax, rsi
 * 00000001800DC770: shr     rax, 3
 * 00000001800DC774: test    rax, rax
 * 00000001800DC777: jz      loc_1800DCAF0
 * 00000001800DC77D: lea     rdi, [r8+7]
 * 00000001800DC781: mov     rsi, rax
 * 00000001800DC784: lea     r13, [rdx+2]
 * 00000001800DC788: nop     dword ptr [rax+rax+00000000h]
 * 00000001800DC790: movzx   eax, byte ptr [r13-1]
 * 00000001800DC795: movzx   r10d, byte ptr [r13-2]
 * 00000001800DC79A: movzx   r9d, byte ptr [r13+2]
 * 00000001800DC79F: lea     r13, [r13+8]
 * 00000001800DC7A3: shl     r10d, 8
 * 00000001800DC7A7: or      r10d, eax
 * 00000001800DC7AA: shl     r9d, 8
 * 00000001800DC7AE: movzx   eax, byte ptr [r13-8]
 * 00000001800DC7B3: shl     r10d, 8
 * 00000001800DC7B7: or      r10d, eax
 * 00000001800DC7BA: movzx   eax, byte ptr [r13-7]
 * 00000001800DC7BF: shl     r10d, 8
 * 00000001800DC7C3: or      r10d, eax
 * 00000001800DC7C6: movzx   eax, byte ptr [r13-5]
 * 00000001800DC7CB: or      r9d, eax
 * 00000001800DC7CE: movzx   eax, byte ptr [r13-4]
 * 00000001800DC7D3: shl     r9d, 8
 * 00000001800DC7D7: or      r9d, eax
 * 00000001800DC7DA: movzx   eax, byte ptr [r13-3]
 * 00000001800DC7DF: shl     r9d, 8
 * 00000001800DC7E3: or      r9d, eax
 * 00000001800DC7E6: mov     eax, 8A6A6C1Ch
 * 00000001800DC7EB: xor     ebx, r9d
 * 00000001800DC7EE: sub     eax, ebx
 * 00000001800DC7F0: rol     eax, 0Bh
 * 00000001800DC7F3: imul    ecx, eax, 479Dh
 * 00000001800DC7F9: mov     eax, ebx
 * 00000001800DC7FB: ror     eax, 5
 * 00000001800DC7FE: add     ecx, eax
 * 00000001800DC800: xor     ecx, r10d
 * 00000001800DC803: xor     r11d, ecx
 * 00000001800DC806: mov     eax, r11d
 * 00000001800DC809: mov     edx, r11d
 * 00000001800DC80C: xor     eax, 479Dh
 * 00000001800DC811: ror     edx, 1
 * 00000001800DC813: imul    ecx, eax, 0B7FAh
 * 00000001800DC819: xor     edx, ecx
 * 00000001800DC81B: xor     ebx, edx
 * 00000001800DC81D: mov     eax, ebx
 * 00000001800DC81F: xor     eax, 8A6Ah
 * 00000001800DC824: rol     eax, 2
 * 00000001800DC827: imul    ecx, eax, 6C1Ch
 * 00000001800DC82D: mov     eax, ebx
 * 00000001800DC82F: ror     eax, 1
 * 00000001800DC831: xor     ecx, eax
 * 00000001800DC833: xor     r11d, ecx
 * 00000001800DC836: mov     eax, r11d
 * 00000001800DC839: xor     eax, 0B7FA479Dh
 * 00000001800DC83E: rol     eax, 5
 * 00000001800DC841: imul    ecx, eax, 8A6Ah
 * 00000001800DC847: mov     eax, r11d
 * 00000001800DC84A: shr     eax, 8
 * 00000001800DC84D: sub     ecx, eax
 * 00000001800DC84F: xor     ebx, ecx
 * 00000001800DC851: mov     eax, ebx
 * 00000001800DC853: xor     eax, 8A6Ah
 * 00000001800DC858: imul    ecx, eax, 479Dh
 * 00000001800DC85E: mov     eax, ebx
 * 00000001800DC860: shr     eax, 1
 * 00000001800DC862: xor     ecx, eax
 * 00000001800DC864: xor     r11d, ecx
 * 00000001800DC867: lea     eax, [r11-479Dh]
 * 00000001800DC86E: rol     eax, 5
 * 00000001800DC871: imul    ecx, eax, 0B7FAh
 * 00000001800DC877: mov     eax, r11d
 * 00000001800DC87A: shr     eax, 2
 * 00000001800DC87D: xor     ecx, eax
 * 00000001800DC87F: xor     ebx, ecx
 * 00000001800DC881: mov     eax, ebx
 * 00000001800DC883: xor     eax, 0B7FAh
 * 00000001800DC888: rol     eax, 1
 * 00000001800DC88A: imul    ecx, eax, 6C1Ch
 * 00000001800DC890: mov     eax, ebx
 * 00000001800DC892: rol     eax, 0Eh
 * 00000001800DC895: add     ecx, eax
 * 00000001800DC897: xor     r11d, ecx
 * 00000001800DC89A: lea     r8d, [r11-8A6Ah]
 * 00000001800DC8A1: xor     r8d, ebx
 * 00000001800DC8A4: xor     r8d, 0B7FA479Dh
 * 00000001800DC8AB: mov     eax, r8d
 * 00000001800DC8AE: ror     eax, 8
 * 00000001800DC8B1: sub     eax, 479Dh
 * 00000001800DC8B6: imul    eax, 0B7FAh
 * 00000001800DC8BC: xor     r11d, eax
 * 00000001800DC8BF: mov     eax, 0B7FA479Dh
 * 00000001800DC8C4: xor     r8d, r11d
 * 00000001800DC8C7: xor     r8d, 3D902B81h
 * 00000001800DC8CE: sub     eax, r8d
 * 00000001800DC8D1: ror     eax, 4
 * 00000001800DC8D4: imul    ecx, eax, 6C1Ch
 * 00000001800DC8DA: mov     eax, r8d
 * 00000001800DC8DD: ror     eax, 9
 * 00000001800DC8E0: xor     ecx, eax
 * 00000001800DC8E2: xor     r11d, ecx
 * 00000001800DC8E5: mov     eax, r11d
 * 00000001800DC8E8: xor     eax, 479Dh
 * 00000001800DC8ED: rol     eax, 6
 * 00000001800DC8F0: imul    ecx, eax, 8A6Ah
 * 00000001800DC8F6: mov     eax, r11d
 * 00000001800DC8F9: shr     eax, 0Dh
 * 00000001800DC8FC: add     ecx, eax
 * 00000001800DC8FE: xor     r8d, ecx
 * 00000001800DC901: lea     eax, [r8+75954C47h]
 * 00000001800DC908: xor     r11d, eax
 * 00000001800DC90B: lea     eax, [r8-6C1Ch]
 * 00000001800DC912: rol     eax, 3
 * 00000001800DC915: imul    ecx, eax, 479Dh
 * 00000001800DC91B: mov     eax, r8d
 * 00000001800DC91E: shr     eax, 0Fh
 * 00000001800DC921: xor     ecx, eax
 * 00000001800DC923: xor     r11d, ecx
 * 00000001800DC926: lea     eax, [r11-6C1Ch]
 * 00000001800DC92D: imul    ecx, eax, 0B7FAh
 * 00000001800DC933: mov     eax, r11d
 * 00000001800DC936: shr     eax, 0Dh
 * 00000001800DC939: sub     ecx, eax
 * 00000001800DC93B: mov     eax, 0B7FA479Dh
 * 00000001800DC940: xor     r8d, ecx
 * 00000001800DC943: sub     eax, r8d
 * 00000001800DC946: ror     eax, 9
 * 00000001800DC949: imul    ecx, eax, 6C1Ch
 * 00000001800DC94F: mov     eax, r8d
 * 00000001800DC952: ror     eax, 0Bh
 * 00000001800DC955: xor     ecx, eax
 * 00000001800DC957: xor     r11d, ecx
 * 00000001800DC95A: lea     eax, [r11+48052DF9h]
 * 00000001800DC961: xor     r8d, eax
 * 00000001800DC964: mov     eax, r8d
 * 00000001800DC967: mov     edx, r8d
 * 00000001800DC96A: xor     eax, 0B7FAh
 * 00000001800DC96F: ror     edx, 7
 * 00000001800DC972: imul    ecx, eax, 479Dh
 * 00000001800DC978: sub     ecx, edx
 * 00000001800DC97A: xor     r11d, ecx
 * 00000001800DC97D: mov     eax, r11d
 * 00000001800DC980: xor     eax, 8A6Ah
 * 00000001800DC985: rol     eax, 4
 * 00000001800DC988: imul    ecx, eax, 0B7FAh
 * 00000001800DC98E: mov     eax, r11d
 * 00000001800DC991: ror     eax, 10h
 * 00000001800DC994: sub     ecx, eax
 * 00000001800DC996: mov     eax, 0B7FA479Dh
 * 00000001800DC99B: xor     r8d, ecx
 * 00000001800DC99E: sub     eax, r8d
 * 00000001800DC9A1: ror     eax, 0Ah
 * 00000001800DC9A4: imul    ecx, eax, 6C1Ch
 * 00000001800DC9AA: mov     eax, r8d
 * 00000001800DC9AD: ror     eax, 4
 * 00000001800DC9B0: add     ecx, eax
 * 00000001800DC9B2: xor     r11d, ecx
 * 00000001800DC9B5: lea     eax, [r11+4805B863h]
 * 00000001800DC9BC: ror     eax, 4
 * 00000001800DC9BF: imul    ecx, eax, 8A6Ah
 * 00000001800DC9C5: mov     eax, r11d
 * 00000001800DC9C8: ror     eax, 9
 * 00000001800DC9CB: xor     ecx, eax
 * 00000001800DC9CD: xor     r8d, ecx
 * 00000001800DC9D0: mov     eax, r8d
 * 00000001800DC9D3: xor     eax, 8A6A6C1Ch
 * 00000001800DC9D8: rol     eax, 8
 * 00000001800DC9DB: imul    ecx, eax, 479Dh
 * 00000001800DC9E1: mov     eax, r8d
 * 00000001800DC9E4: rol     eax, 2
 * 00000001800DC9E7: lea     rdi, [rdi+8]
 * 00000001800DC9EB: sub     ecx, eax
 * 00000001800DC9ED: mov     eax, 8A6A6C1Ch
 * 00000001800DC9F2: xor     r11d, ecx
 * 00000001800DC9F5: sub     eax, r11d
 * 00000001800DC9F8: ror     eax, 0Bh
 * 00000001800DC9FB: imul    ecx, eax, 0B7FAh
 * 00000001800DCA01: mov     eax, r11d
 * 00000001800DCA04: ror     eax, 0Ch
 * 00000001800DCA07: sub     ecx, eax
 * 00000001800DCA09: xor     r8d, ecx
 * 00000001800DCA0C: mov     eax, r8d
 * 00000001800DCA0F: xor     eax, 0B7FAh
 * 00000001800DCA14: imul    ecx, eax, 6C1Ch
 * 00000001800DCA1A: mov     eax, r8d
 * 00000001800DCA1D: shr     eax, 8
 * 00000001800DCA20: xor     ecx, eax
 * 00000001800DCA22: xor     r11d, ecx
 * 00000001800DCA25: xor     r8d, r11d
 * 00000001800DCA28: xor     r11d, r15d
 * 00000001800DCA2B: mov     [rbp+1260h+var_F30], r11d
 * 00000001800DCA32: xor     r8d, 3D902B81h
 * 00000001800DCA39: xor     r8d, r14d
 * 00000001800DCA3C: mov     r15d, r10d
 * 00000001800DCA3F: mov     [rbp+1260h+var_F28], r8d
 * 00000001800DCA46: mov     r14d, r9d
 * 00000001800DCA49: mov     [rdi-0Ch], r11b
 * 00000001800DCA4D: movzx   eax, byte ptr [rbp+1260h+var_F28]
 * 00000001800DCA54: ror     [rbp+1260h+var_F30], 8
 * 00000001800DCA5B: mov     [rdi-8], al
 * 00000001800DCA5E: ror     [rbp+1260h+var_F28], 8
 * 00000001800DCA65: movzx   eax, byte ptr [rbp+1260h+var_F30]
 * 00000001800DCA6C: mov     [rdi-0Dh], al
 * 00000001800DCA6F: movzx   eax, byte ptr [rbp+1260h+var_F28]
 * 00000001800DCA76: ror     [rbp+1260h+var_F30], 8
 * 00000001800DCA7D: mov     [rdi-9], al
 * 00000001800DCA80: ror     [rbp+1260h+var_F28], 8
 * 00000001800DCA87: movzx   eax, byte ptr [rbp+1260h+var_F30]
 * 00000001800DCA8E: mov     [rdi-0Eh], al
 * 00000001800DCA91: ror     [rbp+1260h+var_F30], 8
 * 00000001800DCA98: movzx   eax, byte ptr [rbp+1260h+var_F28]
 * 00000001800DCA9F: mov     [rdi-0Ah], al
 * 00000001800DCAA2: ror     [rbp+1260h+var_F28], 8
 * 00000001800DCAA9: movzx   eax, byte ptr [rbp+1260h+var_F30]
 * 00000001800DCAB0: mov     [rdi-0Fh], al
 * 00000001800DCAB3: movzx   eax, byte ptr [rbp+1260h+var_F28]
 * 00000001800DCABA: mov     [rdi-0Bh], al
 * 00000001800DCABD: mov     r11d, [rbp+1260h+var_F30]
 * 00000001800DCAC4: mov     ebx, [rbp+1260h+var_F28]
 * 00000001800DCACA: ror     r11d, 8
 * 00000001800DCACE: ror     ebx, 8
 * 00000001800DCAD1: mov     [rbp+1260h+var_F30], r11d
 * 00000001800DCAD8: mov     [rbp+1260h+var_F28], ebx
 * 00000001800DCADE: sub     rsi, 1
 * 00000001800DCAE2: jnz     loc_1800DC790
 * 00000001800DCAE8: mov     rsi, [rbp+1260h+var_12E0]
 * 00000001800DCAEC: mov     r13, [rbp+1260h+var_12B0]
 * 00000001800DCAF0: movzx   eax, r12b
 * 00000001800DCAF4: lea     rbx, [rsi+8]
 * 00000001800DCAF8: mov     [r13+rsi+0], rax
 * 00000001800DCAFD: lea     rax, qword_180713770
 * 00000001800DCB04: lea     rsi, xmmword_1807136D0
 * 00000001800DCB0B: mov     [rbp+1260h+var_BA0], rax
 * 00000001800DCB12: mov     [rbp+1260h+var_CB0], rsi
 * 00000001800DCB19: mov     [rbp+1260h+lpMem], r13
 * 00000001800DCB20: mov     [rbp+1260h+var_EC0], rbx
 * 00000001800DCB27: mov     [rbp+1260h+var_EE0], 8
 * 00000001800DCB32: mov     [rbp+1260h+var_ED0], 0A0h
 * 00000001800DCB3D: call    cs:__imp_GetProcessHeap
 * 00000001800DCB43: mov     edx, 8; dwFlags
 * 00000001800DCB48: mov     rcx, rax; hHeap
 * 00000001800DCB4B: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800DCB4F: call    cs:__imp_HeapAlloc
 * 00000001800DCB55: mov     rdi, rax
 * 00000001800DCB58: test    rax, rax
 * 00000001800DCB5B: jnz     short loc_1800DCB6D
 * 00000001800DCB5D: mov     rdi, [rbp+1260h+var_1288]
 * 00000001800DCB61: mov     ebx, 0C0000017h
 * 00000001800DCB66: xor     ecx, ecx
 * 00000001800DCB68: jmp     loc_1800DCCF2
 * 00000001800DCB6D: mov     [rax], ebx
 * 00000001800DCB6F: mov     ebx, ebx
 * 00000001800DCB71: call    cs:__imp_GetProcessHeap
 * 00000001800DCB77: mov     r8d, ebx; dwBytes
 * 00000001800DCB7A: mov     edx, 8; dwFlags
 * 00000001800DCB7F: mov     rcx, rax; hHeap
 * 00000001800DCB82: call    cs:__imp_HeapAlloc
 * 00000001800DCB88: test    rax, rax
 * 00000001800DCB8B: jz      loc_1800DCC52
 * 00000001800DCB91: mov     r8d, ebx; Size
 * 00000001800DCB94: mov     [rdi+8], rax
 * 00000001800DCB98: mov     rdx, r13; Src
 * 00000001800DCB9B: mov     rcx, rax; void *
 * 00000001800DCB9E: call    memcpy_0
 * 00000001800DCBA3: mov     dword ptr [rdi+10h], 0A0h
 * 00000001800DCBAA: call    cs:__imp_GetProcessHeap
 * 00000001800DCBB0: mov     edx, 8; dwFlags
 * 00000001800DCBB5: mov     r8d, 0A0h; dwBytes
 * 00000001800DCBBB: mov     rcx, rax; hHeap
 * 00000001800DCBBE: call    cs:__imp_HeapAlloc
 * 00000001800DCBC4: test    rax, rax
 * 00000001800DCBC7: jz      loc_1800DCC52
 * 00000001800DCBCD: mov     [rdi+18h], rax
 * 00000001800DCBD1: movups  xmm0, xmmword ptr [rsi]
 * 00000001800DCBD4: movups  xmmword ptr [rax], xmm0
 * 00000001800DCBD7: movups  xmm1, xmmword ptr [rsi+10h]
 * 00000001800DCBDB: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800DCBDF: movups  xmm0, xmmword ptr [rsi+20h]
 * 00000001800DCBE3: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800DCBE7: movups  xmm1, xmmword ptr [rsi+30h]
 * 00000001800DCBEB: movups  xmmword ptr [rax+30h], xmm1
 * 00000001800DCBEF: movups  xmm0, xmmword ptr [rsi+40h]
 * 00000001800DCBF3: movups  xmmword ptr [rax+40h], xmm0
 * 00000001800DCBF7: movups  xmm1, xmmword ptr [rsi+50h]
 * 00000001800DCBFB: movups  xmmword ptr [rax+50h], xmm1
 * 00000001800DCBFF: movups  xmm0, xmmword ptr [rsi+60h]
 * 00000001800DCC03: movups  xmmword ptr [rax+60h], xmm0
 * 00000001800DCC07: movups  xmm1, xmmword ptr [rsi+70h]
 * 00000001800DCC0B: movups  xmmword ptr [rax+70h], xmm1
 * 00000001800DCC0F: movups  xmm0, xmmword ptr [rsi+80h]
 * 00000001800DCC16: movups  xmmword ptr [rax+80h], xmm0
 * 00000001800DCC1D: movups  xmm1, xmmword ptr [rsi+90h]
 * 00000001800DCC24: movups  xmmword ptr [rax+90h], xmm1
 * 00000001800DCC2B: mov     dword ptr [rdi+20h], 8
 * 00000001800DCC32: call    cs:__imp_GetProcessHeap
 * 00000001800DCC38: mov     edx, 8; dwFlags
 * 00000001800DCC3D: mov     rcx, rax; hHeap
 * 00000001800DCC40: mov     r8d, edx; dwBytes
 * 00000001800DCC43: call    cs:__imp_HeapAlloc
 * 00000001800DCC49: test    rax, rax
 * 00000001800DCC4C: jnz     loc_1800DCCDE
 * 00000001800DCC52: mov     ebx, 0C0000017h
 * 00000001800DCC57: mov     rsi, [rdi+8]
 * 00000001800DCC5B: test    rsi, rsi
 * 00000001800DCC5E: jz      short loc_1800DCC7D
 * 00000001800DCC60: call    cs:__imp_GetProcessHeap
 * 00000001800DCC66: mov     r8, rsi; lpMem
 * 00000001800DCC69: xor     edx, edx; dwFlags
 * 00000001800DCC6B: mov     rcx, rax; hHeap
 * 00000001800DCC6E: call    cs:__imp_HeapFree
 * 00000001800DCC74: xor     r14d, r14d
 * 00000001800DCC77: mov     [rdi+8], r14
 * 00000001800DCC7B: jmp     short loc_1800DCC80
 * 00000001800DCC7D: xor     r14d, r14d
 * 00000001800DCC80: mov     rsi, [rdi+18h]
 * 00000001800DCC84: test    rsi, rsi
 * 00000001800DCC87: jz      short loc_1800DCCA1
 * 00000001800DCC89: call    cs:__imp_GetProcessHeap
 * 00000001800DCC8F: mov     r8, rsi; lpMem
 * 00000001800DCC92: xor     edx, edx; dwFlags
 * 00000001800DCC94: mov     rcx, rax; hHeap
 * 00000001800DCC97: call    cs:__imp_HeapFree
 * 00000001800DCC9D: mov     [rdi+18h], r14
 * 00000001800DCCA1: mov     rsi, [rdi+28h]
 * 00000001800DCCA5: test    rsi, rsi
 * 00000001800DCCA8: jz      short loc_1800DCCC2
 * 00000001800DCCAA: call    cs:__imp_GetProcessHeap
 * 00000001800DCCB0: mov     r8, rsi; lpMem
 * 00000001800DCCB3: xor     edx, edx; dwFlags
 * 00000001800DCCB5: mov     rcx, rax; hHeap
 * 00000001800DCCB8: call    cs:__imp_HeapFree
 * 00000001800DCCBE: mov     [rdi+28h], r14
 * 00000001800DCCC2: call    cs:__imp_GetProcessHeap
 * 00000001800DCCC8: mov     r8, rdi; lpMem
 * 00000001800DCCCB: xor     edx, edx; dwFlags
 * 00000001800DCCCD: mov     rcx, rax; hHeap
 * 00000001800DCCD0: call    cs:__imp_HeapFree
 * 00000001800DCCD6: mov     rdi, [rbp+1260h+var_1288]
 * 00000001800DCCDA: xor     ecx, ecx
 * 00000001800DCCDC: jmp     short loc_1800DCCF2
 * 00000001800DCCDE: mov     [rdi+28h], rax
 * 00000001800DCCE2: xor     ecx, ecx
 * 00000001800DCCE4: movsd   xmm0, cs:qword_180713770
 * 00000001800DCCEC: mov     ebx, ecx
 * 00000001800DCCEE: movsd   qword ptr [rax], xmm0
 * 00000001800DCCF2: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DCCF9: mov     r15d, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DCCFE: mov     r12, [rsp+1360h+var_12E8]
 * 00000001800DCD03: test    ebx, ebx
 * 00000001800DCD05: js      short loc_1800DCD1F
 * 00000001800DCD07: mov     [rbp+1260h+var_EA8], rdi
 * 00000001800DCD0E: mov     rdi, rcx
 * 00000001800DCD11: jmp     short loc_1800DCD1F
 * 00000001800DCD13: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DCD1A: mov     ebx, 0C0000001h
 * 00000001800DCD1F: mov     rsi, [rbp+1260h+lpMem]
 * 00000001800DCD26: test    rsi, rsi
 * 00000001800DCD29: jz      short loc_1800DCD52
 * 00000001800DCD2B: call    cs:__imp_GetProcessHeap
 * 00000001800DCD31: mov     r8, rsi; lpMem
 * 00000001800DCD34: xor     edx, edx; dwFlags
 * 00000001800DCD36: mov     rcx, rax; hHeap
 * 00000001800DCD39: call    cs:__imp_HeapFree
 * 00000001800DCD3F: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DCD46: xor     r14d, r14d
 * 00000001800DCD49: mov     [rbp+1260h+lpMem], r14
 * 00000001800DCD50: jmp     short loc_1800DCD55
 * 00000001800DCD52: xor     r14d, r14d
 * 00000001800DCD55: test    rdi, rdi
 * 00000001800DCD58: jz      short loc_1800DCDD8
 * 00000001800DCD5A: mov     rsi, [rdi+8]
 * 00000001800DCD5E: test    rsi, rsi
 * 00000001800DCD61: jz      short loc_1800DCD7B
 * 00000001800DCD63: call    cs:__imp_GetProcessHeap
 * 00000001800DCD69: mov     r8, rsi; lpMem
 * 00000001800DCD6C: xor     edx, edx; dwFlags
 * 00000001800DCD6E: mov     rcx, rax; hHeap
 * 00000001800DCD71: call    cs:__imp_HeapFree
 * 00000001800DCD77: mov     [rdi+8], r14
 * 00000001800DCD7B: mov     rsi, [rdi+18h]
 * 00000001800DCD7F: test    rsi, rsi
 * 00000001800DCD82: jz      short loc_1800DCD9C
 * 00000001800DCD84: call    cs:__imp_GetProcessHeap
 * 00000001800DCD8A: mov     r8, rsi; lpMem
 * 00000001800DCD8D: xor     edx, edx; dwFlags
 * 00000001800DCD8F: mov     rcx, rax; hHeap
 * 00000001800DCD92: call    cs:__imp_HeapFree
 * 00000001800DCD98: mov     [rdi+18h], r14
 * 00000001800DCD9C: mov     rsi, [rdi+28h]
 * 00000001800DCDA0: test    rsi, rsi
 * 00000001800DCDA3: jz      short loc_1800DCDBD
 * 00000001800DCDA5: call    cs:__imp_GetProcessHeap
 * 00000001800DCDAB: mov     r8, rsi; lpMem
 * 00000001800DCDAE: xor     edx, edx; dwFlags
 * 00000001800DCDB0: mov     rcx, rax; hHeap
 * 00000001800DCDB3: call    cs:__imp_HeapFree
 * 00000001800DCDB9: mov     [rdi+28h], r14
 * 00000001800DCDBD: call    cs:__imp_GetProcessHeap
 * 00000001800DCDC3: mov     r8, rdi; lpMem
 * 00000001800DCDC6: xor     edx, edx; dwFlags
 * 00000001800DCDC8: mov     rcx, rax; hHeap
 * 00000001800DCDCB: call    cs:__imp_HeapFree
 * 00000001800DCDD1: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DCDD8: mov     r13, [rsp+1360h+pcchLength]
 * 00000001800DCDDD: or      ebx, 10000000h
 * 00000001800DCDE3: jl      loc_1800DDF46
 * 00000001800DCDE9: mov     rdi, [rbp+1260h+var_EA8]
 * 00000001800DCDF0: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DCDF5: mov     ecx, 4
 * 00000001800DCDFA: mov     dword ptr [rsp+1360h+dwBytes], 4
 * 00000001800DCE02: mov     edx, [rdi]
 * 00000001800DCE04: call    RtlUIntAdd
 * 00000001800DCE09: mov     ebx, eax
 * 00000001800DCE0B: test    eax, eax
 * 00000001800DCE0D: js      short loc_1800DCE77
 * 00000001800DCE0F: mov     edx, ecx
 * 00000001800DCE11: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DCE16: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DCE1A: call    RtlUIntAdd
 * 00000001800DCE1F: mov     ebx, eax
 * 00000001800DCE21: test    eax, eax
 * 00000001800DCE23: js      short loc_1800DCE77
 * 00000001800DCE25: mov     edx, [rdi+10h]
 * 00000001800DCE28: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DCE2D: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DCE31: call    RtlUIntAdd
 * 00000001800DCE36: mov     ebx, eax
 * 00000001800DCE38: test    eax, eax
 * 00000001800DCE3A: js      short loc_1800DCE77
 * 00000001800DCE3C: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DCE40: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DCE45: mov     edx, 4
 * 00000001800DCE4A: call    RtlUIntAdd
 * 00000001800DCE4F: mov     ebx, eax
 * 00000001800DCE51: test    eax, eax
 * 00000001800DCE53: js      short loc_1800DCE77
 * 00000001800DCE55: mov     edx, [rdi+20h]
 * 00000001800DCE58: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DCE5D: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DCE61: call    RtlUIntAdd
 * 00000001800DCE66: mov     ebx, eax
 * 00000001800DCE68: mov     eax, [rbp+1260h+var_1250]
 * 00000001800DCE6B: test    ebx, ebx
 * 00000001800DCE6D: cmovns  eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DCE72: mov     [rbp+1260h+var_1250], eax
 * 00000001800DCE75: jmp     short loc_1800DCE7A
 * 00000001800DCE77: mov     eax, [rbp+1260h+var_1250]
 * 00000001800DCE7A: test    ebx, ebx
 * 00000001800DCE7C: js      loc_1800DCFBD
 * 00000001800DCE82: mov     ebx, eax
 * 00000001800DCE84: call    cs:__imp_GetProcessHeap
 * 00000001800DCE8A: mov     r8d, ebx; dwBytes
 * 00000001800DCE8D: mov     edx, 8; dwFlags
 * 00000001800DCE92: mov     rcx, rax; hHeap
 * 00000001800DCE95: call    cs:__imp_HeapAlloc
 * 00000001800DCE9B: mov     rsi, rax
 * 00000001800DCE9E: test    rax, rax
 * 00000001800DCEA1: jnz     short loc_1800DCEAD
 * 00000001800DCEA3: mov     ebx, 0C0000017h
 * 00000001800DCEA8: jmp     loc_1800DCFB6
 * 00000001800DCEAD: mov     [rsp+1360h+var_12F8], rax
 * 00000001800DCEB2: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DCEB7: mov     eax, [rdi]
 * 00000001800DCEB9: mov     edx, 4
 * 00000001800DCEBE: mov     rcx, rsi
 * 00000001800DCEC1: mov     [rsi], eax
 * 00000001800DCEC3: call    RtlULongLongAdd
 * 00000001800DCEC8: mov     ebx, eax
 * 00000001800DCECA: test    eax, eax
 * 00000001800DCECC: js      loc_1800DCFA2
 * 00000001800DCED2: mov     r8d, [rdi]; Size
 * 00000001800DCED5: mov     rdx, [rdi+8]; Src
 * 00000001800DCED9: mov     rcx, [rsp+1360h+var_12F8]; void *
 * 00000001800DCEDE: call    memcpy_0
 * 00000001800DCEE3: mov     edx, [rdi]
 * 00000001800DCEE5: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DCEEA: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DCEEF: call    RtlULongLongAdd
 * 00000001800DCEF4: mov     ebx, eax
 * 00000001800DCEF6: test    eax, eax
 * 00000001800DCEF8: js      loc_1800DCFA2
 * 00000001800DCEFE: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DCF03: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DCF08: mov     eax, [rdi+10h]
 * 00000001800DCF0B: mov     edx, 4
 * 00000001800DCF10: mov     [rcx], eax
 * 00000001800DCF12: call    RtlULongLongAdd
 * 00000001800DCF17: mov     ebx, eax
 * 00000001800DCF19: test    eax, eax
 * 00000001800DCF1B: js      loc_1800DCFA2
 * 00000001800DCF21: mov     r8d, [rdi+10h]; Size
 * 00000001800DCF25: mov     rdx, [rdi+18h]; Src
 * 00000001800DCF29: mov     rcx, [rsp+1360h+var_12F8]; void *
 * 00000001800DCF2E: call    memcpy_0
 * 00000001800DCF33: mov     edx, [rdi+10h]
 * 00000001800DCF36: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DCF3B: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DCF40: call    RtlULongLongAdd
 * 00000001800DCF45: mov     ebx, eax
 * 00000001800DCF47: test    eax, eax
 * 00000001800DCF49: js      short loc_1800DCFA2
 * 00000001800DCF4B: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DCF50: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DCF55: mov     eax, [rdi+20h]
 * 00000001800DCF58: mov     edx, 4
 * 00000001800DCF5D: mov     [rcx], eax
 * 00000001800DCF5F: call    RtlULongLongAdd
 * 00000001800DCF64: mov     ebx, eax
 * 00000001800DCF66: test    eax, eax
 * 00000001800DCF68: js      short loc_1800DCFA2
 * 00000001800DCF6A: mov     r8d, [rdi+20h]; Size
 * 00000001800DCF6E: mov     rdx, [rdi+28h]; Src
 * 00000001800DCF72: mov     rcx, [rsp+1360h+var_12F8]; void *
 * 00000001800DCF77: call    memcpy_0
 * 00000001800DCF7C: mov     edx, [rdi+20h]
 * 00000001800DCF7F: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DCF84: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DCF89: call    RtlULongLongAdd
 * 00000001800DCF8E: mov     ebx, eax
 * 00000001800DCF90: test    eax, eax
 * 00000001800DCF92: js      short loc_1800DCFA2
 * 00000001800DCF94: mov     r15d, [rbp+1260h+var_1250]
 * 00000001800DCF98: mov     r13, rsi
 * 00000001800DCF9B: mov     [rsp+1360h+pcchLength], rsi
 * 00000001800DCFA0: jmp     short loc_1800DCFB6
 * 00000001800DCFA2: call    cs:__imp_GetProcessHeap
 * 00000001800DCFA8: mov     r8, rsi; lpMem
 * 00000001800DCFAB: xor     edx, edx; dwFlags
 * 00000001800DCFAD: mov     rcx, rax; hHeap
 * 00000001800DCFB0: call    cs:__imp_HeapFree
 * 00000001800DCFB6: mov     r10d, [rbp+1260h+var_A60]
 * 00000001800DCFBD: or      ebx, 10000000h
 * 00000001800DCFC3: jl      loc_1800DDF46
 * 00000001800DCFC9: xor     r11d, r11d
 * 00000001800DCFCC: mov     [rbp+1260h+var_1248], 8
 * 00000001800DCFD3: mov     [rbp+1260h+var_B90], r11
 * 00000001800DCFDA: mov     esi, r11d
 * 00000001800DCFDD: mov     [rbp+1260h+var_F98], r11d
 * 00000001800DCFE4: mov     r14d, r11d
 * 00000001800DCFE7: mov     [rbp+1260h+var_EA0], r11
 * 00000001800DCFEE: mov     [rbp+1260h+var_F94], r11d
 * 00000001800DCFF5: lea     edx, [r11+30h]
 * 00000001800DCFF9: lea     ecx, [rdx-28h]
 * 00000001800DCFFC: lea     r8, [rbp+1260h+var_1248]
 * 00000001800DD000: call    RtlUIntAdd
 * 00000001800DD005: mov     ebx, eax
 * 00000001800DD007: or      ebx, 10000000h
 * 00000001800DD00D: jl      loc_1800DD25E
 * 00000001800DD013: mov     eax, [rbp+1260h+var_1248]
 * 00000001800DD016: lea     rcx, [rax+7]
 * 00000001800DD01A: and     ecx, 0FFFFFFF8h
 * 00000001800DD01D: cmp     ecx, eax
 * 00000001800DD01F: jnb     short loc_1800DD02E
 * 00000001800DD021: mov     edi, [rbp+1260h+var_10B8]
 * 00000001800DD027: mov     ebx, 0C0000095h
 * 00000001800DD02C: jmp     short loc_1800DD053
 * 00000001800DD02E: mov     [rbp+1260h+var_1240], ecx
 * 00000001800DD031: lea     r8, [rbp+1260h+var_1240]
 * 00000001800DD035: mov     edx, 8
 * 00000001800DD03A: call    RtlUIntAdd
 * 00000001800DD03F: mov     edi, [rbp+1260h+var_10B8]
 * 00000001800DD045: test    eax, eax
 * 00000001800DD047: mov     ebx, eax
 * 00000001800DD049: cmovns  edi, [rbp+1260h+var_1240]
 * 00000001800DD04D: mov     [rbp+1260h+var_10B8], edi
 * 00000001800DD053: test    ebx, ebx
 * 00000001800DD055: js      loc_1800DDF46
 * 00000001800DD05B: cmp     [rbp+1260h+var_A5C+4], rsi
 * 00000001800DD062: jnz     short loc_1800DD06E
 * 00000001800DD064: mov     ebx, 0C000000Dh
 * 00000001800DD069: jmp     loc_1800DD25E
 * 00000001800DD06E: cmp     r10d, 1
 * 00000001800DD072: ja      short loc_1800DD07E
 * 00000001800DD074: mov     ebx, 0C000000Dh
 * 00000001800DD079: jmp     loc_1800DD25E
 * 00000001800DD07E: mov     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DD085: mov     r9d, r11d
 * 00000001800DD088: mov     [rsp+1360h+var_12F8], rcx
 * 00000001800DD08D: nop     dword ptr [rax]
 * 00000001800DD090: mov     r11d, [rcx]
 * 00000001800DD093: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DD098: mov     edx, 4
 * 00000001800DD09D: call    RtlULongLongAdd
 * 00000001800DD0A2: mov     ebx, eax
 * 00000001800DD0A4: test    eax, eax
 * 00000001800DD0A6: js      short loc_1800DD108
 * 00000001800DD0A8: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DD0AD: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DD0B2: mov     edx, r11d
 * 00000001800DD0B5: call    RtlULongLongAdd
 * 00000001800DD0BA: mov     ebx, eax
 * 00000001800DD0BC: test    eax, eax
 * 00000001800DD0BE: js      short loc_1800DD108
 * 00000001800DD0C0: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DD0C5: inc     r9d
 * 00000001800DD0C8: cmp     r9d, 1
 * 00000001800DD0CC: jb      short loc_1800DD090
 * 00000001800DD0CE: mov     r9d, [rcx]
 * 00000001800DD0D1: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DD0D6: mov     edx, 4
 * 00000001800DD0DB: call    RtlULongLongAdd
 * 00000001800DD0E0: mov     ebx, eax
 * 00000001800DD0E2: test    eax, eax
 * 00000001800DD0E4: js      short loc_1800DD108
 * 00000001800DD0E6: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DD0EB: test    r9d, r9d
 * 00000001800DD0EE: mov     esi, r9d
 * 00000001800DD0F1: mov     [rbp+1260h+var_F98], r9d
 * 00000001800DD0F8: cmovz   rax, r14
 * 00000001800DD0FC: mov     r11, r14
 * 00000001800DD0FF: mov     [rbp+1260h+var_B90], rax
 * 00000001800DD106: jmp     short loc_1800DD10B
 * 00000001800DD108: xor     r11d, r11d
 * 00000001800DD10B: test    ebx, ebx
 * 00000001800DD10D: js      loc_1800DDF46
 * 00000001800DD113: cmp     r10d, 2
 * 00000001800DD117: ja      short loc_1800DD123
 * 00000001800DD119: mov     ebx, 0C000000Dh
 * 00000001800DD11E: jmp     loc_1800DD25E
 * 00000001800DD123: mov     rcx, [rbp+1260h+var_A5C+4]
 * 00000001800DD12A: mov     r9d, r11d
 * 00000001800DD12D: mov     [rsp+1360h+var_12F8], rcx
 * 00000001800DD132: mov     r10d, [rcx]
 * 00000001800DD135: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DD13A: mov     edx, 4
 * 00000001800DD13F: call    RtlULongLongAdd
 * 00000001800DD144: mov     ebx, eax
 * 00000001800DD146: test    eax, eax
 * 00000001800DD148: js      short loc_1800DD1A5
 * 00000001800DD14A: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DD14F: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DD154: mov     edx, r10d
 * 00000001800DD157: call    RtlULongLongAdd
 * 00000001800DD15C: mov     ebx, eax
 * 00000001800DD15E: test    eax, eax
 * 00000001800DD160: js      short loc_1800DD1A5
 * 00000001800DD162: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DD167: inc     r9d
 * 00000001800DD16A: cmp     r9d, 2
 * 00000001800DD16E: jb      short loc_1800DD132
 * 00000001800DD170: mov     r9d, [rcx]
 * 00000001800DD173: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DD178: mov     edx, 4
 * 00000001800DD17D: call    RtlULongLongAdd
 * 00000001800DD182: mov     ebx, eax
 * 00000001800DD184: test    eax, eax
 * 00000001800DD186: js      short loc_1800DD1A5
 * 00000001800DD188: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DD18D: test    r9d, r9d
 * 00000001800DD190: mov     r14d, r9d
 * 00000001800DD193: mov     [rbp+1260h+var_F94], r9d
 * 00000001800DD19A: cmovz   rax, r11
 * 00000001800DD19E: mov     [rbp+1260h+var_EA0], rax
 * 00000001800DD1A5: test    ebx, ebx
 * 00000001800DD1A7: js      loc_1800DDF46
 * 00000001800DD1AD: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DD1B2: mov     dword ptr [rsp+1360h+dwBytes], 4
 * 00000001800DD1BA: mov     edx, edi
 * 00000001800DD1BC: mov     ecx, 4
 * 00000001800DD1C1: call    RtlUIntAdd
 * 00000001800DD1C6: mov     ebx, eax
 * 00000001800DD1C8: test    eax, eax
 * 00000001800DD1CA: js      short loc_1800DD239
 * 00000001800DD1CC: mov     edx, ecx
 * 00000001800DD1CE: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DD1D3: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DD1D7: call    RtlUIntAdd
 * 00000001800DD1DC: mov     ebx, eax
 * 00000001800DD1DE: test    eax, eax
 * 00000001800DD1E0: js      short loc_1800DD239
 * 00000001800DD1E2: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DD1E6: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DD1EB: mov     edx, esi
 * 00000001800DD1ED: call    RtlUIntAdd
 * 00000001800DD1F2: mov     ebx, eax
 * 00000001800DD1F4: test    eax, eax
 * 00000001800DD1F6: js      short loc_1800DD239
 * 00000001800DD1F8: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DD1FC: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DD201: mov     edx, 4
 * 00000001800DD206: call    RtlUIntAdd
 * 00000001800DD20B: mov     ebx, eax
 * 00000001800DD20D: test    eax, eax
 * 00000001800DD20F: js      short loc_1800DD239
 * 00000001800DD211: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DD215: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DD21A: mov     edx, r14d
 * 00000001800DD21D: call    RtlUIntAdd
 * 00000001800DD222: mov     ebx, eax
 * 00000001800DD224: mov     eax, [rbp+1260h+var_FF4]
 * 00000001800DD22A: test    ebx, ebx
 * 00000001800DD22C: cmovns  eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DD231: mov     [rbp+1260h+var_FF4], eax
 * 00000001800DD237: jmp     short loc_1800DD23F
 * 00000001800DD239: mov     eax, [rbp+1260h+var_FF4]
 * 00000001800DD23F: test    ebx, ebx
 * 00000001800DD241: js      loc_1800DDF46
 * 00000001800DD247: cmp     eax, 400000h
 * 00000001800DD24C: jbe     short loc_1800DD258
 * 00000001800DD24E: mov     ebx, 8000FFFFh
 * 00000001800DD253: jmp     loc_1800DDF46
 * 00000001800DD258: mov     dword ptr [rbp+1260h+var_F48], eax
 * 00000001800DD25E: test    ebx, ebx
 * 00000001800DD260: js      loc_1800DDF46
 * 00000001800DD266: mov     edi, dword ptr [rbp+1260h+var_F48]
 * 00000001800DD26C: mov     ebx, r11d
 * 00000001800DD26F: call    cs:__imp_GetProcessHeap
 * 00000001800DD275: mov     r8d, edi; dwBytes
 * 00000001800DD278: mov     edx, 8; dwFlags
 * 00000001800DD27D: mov     rcx, rax; hHeap
 * 00000001800DD280: call    cs:__imp_HeapAlloc
 * 00000001800DD286: test    rax, rax
 * 00000001800DD289: jnz     short loc_1800DD292
 * 00000001800DD28B: mov     ebx, 0C0000017h
 * 00000001800DD290: jmp     short loc_1800DD29A
 * 00000001800DD292: mov     r12, rax
 * 00000001800DD295: mov     [rsp+1360h+var_12E8], rax
 * 00000001800DD29A: or      ebx, 10000000h
 * 00000001800DD2A0: jl      loc_1800DDF46
 * 00000001800DD2A6: test    r13, r13
 * 00000001800DD2A9: jnz     short loc_1800DD2B5
 * 00000001800DD2AB: mov     ebx, 80070057h
 * 00000001800DD2B0: jmp     loc_1800DDF46
 * 00000001800DD2B5: test    r12, r12
 * 00000001800DD2B8: jnz     short loc_1800DD2C4
 * 00000001800DD2BA: mov     ebx, 80070057h
 * 00000001800DD2BF: jmp     loc_1800DDF46
 * 00000001800DD2C4: lea     r8, [rbp+1260h+phModule]; phModule
 * 00000001800DD2CB: mov     ecx, 1; dwFlags
 * 00000001800DD2D0: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001800DD2D7: call    cs:__imp_GetModuleHandleExW
 * 00000001800DD2DD: test    eax, eax
 * 00000001800DD2DF: jnz     short loc_1800DD32A
 * 00000001800DD2E1: call    cs:__imp_GetLastError
 * 00000001800DD2E7: mov     ebx, eax
 * 00000001800DD2E9: test    eax, eax
 * 00000001800DD2EB: jle     short loc_1800DD2F6
 * 00000001800DD2ED: movzx   ebx, ax
 * 00000001800DD2F0: or      ebx, 80070000h
 * 00000001800DD2F6: mov     edx, dword ptr [rbp+1260h+var_F48]
 * 00000001800DD2FC: test    ebx, ebx
 * 00000001800DD2FE: js      loc_1800DD3A7
 * 00000001800DD304: mov     ebx, 80004005h
 * 00000001800DD309: test    ebx, ebx
 * 00000001800DD30B: js      loc_1800DDF46
 * 00000001800DD311: xor     r13d, r13d
 * 00000001800DD314: mov     esi, r13d
 * 00000001800DD317: cmp     edx, 4
 * 00000001800DD31A: jnb     loc_1800DD3BD
 * 00000001800DD320: mov     ebx, 0C000003Eh
 * 00000001800DD325: jmp     loc_1800DD719
 * 00000001800DD32A: mov     rcx, [rbp+1260h+phModule]; hModule
 * 00000001800DD331: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001800DD338: call    cs:__imp_GetProcAddress
 * 00000001800DD33E: mov     rbx, rax
 * 00000001800DD341: test    rax, rax
 * 00000001800DD344: jz      short loc_1800DD2E1
 * 00000001800DD346: mov     eax, dword ptr [rbp+1260h+var_F48]
 * 00000001800DD34C: xor     ecx, ecx
 * 00000001800DD34E: mov     [rbp+1260h+var_948], ecx
 * 00000001800DD354: mov     rcx, rbx; pObjectName
 * 00000001800DD357: mov     [rbp+1260h+var_960], r13
 * 00000001800DD35E: mov     [rbp+1260h+var_950], r15d
 * 00000001800DD365: mov     [rbp+1260h+var_958], r12
 * 00000001800DD36C: mov     [rbp+1260h+var_94C], eax
 * 00000001800DD372: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001800DD378: xor     r9d, r9d
 * 00000001800DD37B: lea     rdx, [rbp+1260h+var_960]
 * 00000001800DD382: lea     r8d, [r9+20h]
 * 00000001800DD386: lea     ecx, [r8+66h]
 * 00000001800DD38A: call    rbx
 * 00000001800DD38C: mov     edx, dword ptr [rbp+1260h+var_F48]
 * 00000001800DD392: mov     ebx, eax
 * 00000001800DD394: or      ebx, 10000000h
 * 00000001800DD39A: cmovns  edx, [rbp+1260h+var_94C]
 * 00000001800DD3A1: mov     dword ptr [rbp+1260h+var_F48], edx
 * 00000001800DD3A7: cmp     ebx, 0D0000023h
 * 00000001800DD3AD: jnz     loc_1800DD309
 * 00000001800DD3B3: mov     ebx, 8007007Ah
 * 00000001800DD3B8: jmp     loc_1800DDF46
 * 00000001800DD3BD: mov     r15d, [r12]
 * 00000001800DD3C1: lea     r13, [r12+4]
 * 00000001800DD3C6: cmp     r13, r12
 * 00000001800DD3C9: jb      loc_1800DD711
 * 00000001800DD3CF: lea     eax, [rdx-4]
 * 00000001800DD3D2: cmp     eax, r15d
 * 00000001800DD3D5: jnb     short loc_1800DD3E1
 * 00000001800DD3D7: mov     ebx, 0C000003Eh
 * 00000001800DD3DC: jmp     loc_1800DD716
 * 00000001800DD3E1: lea     r9, [r15+r13]
 * 00000001800DD3E5: mov     [rsp+1360h+var_12F8], r15
 * 00000001800DD3EA: cmp     r9, r13
 * 00000001800DD3ED: jb      loc_1800DD711
 * 00000001800DD3F3: lea     ecx, [r15+4]
 * 00000001800DD3F7: cmp     ecx, 4
 * 00000001800DD3FA: jb      loc_1800DD711
 * 00000001800DD400: mov     eax, edx
 * 00000001800DD402: sub     eax, ecx
 * 00000001800DD404: cmp     eax, 4
 * 00000001800DD407: jnb     short loc_1800DD413
 * 00000001800DD409: mov     ebx, 0C000003Eh
 * 00000001800DD40E: jmp     loc_1800DD716
 * 00000001800DD413: mov     r12d, [r9]
 * 00000001800DD416: lea     r8, [r9+4]
 * 00000001800DD41A: cmp     r8, r9
 * 00000001800DD41D: jb      loc_1800DD711
 * 00000001800DD423: lea     r9d, [rcx+4]
 * 00000001800DD427: cmp     r9d, ecx
 * 00000001800DD42A: jb      loc_1800DD711
 * 00000001800DD430: mov     eax, edx
 * 00000001800DD432: sub     eax, r9d
 * 00000001800DD435: cmp     eax, r12d
 * 00000001800DD438: jnb     short loc_1800DD444
 * 00000001800DD43A: mov     ebx, 0C000003Eh
 * 00000001800DD43F: jmp     loc_1800DD716
 * 00000001800DD444: lea     rcx, [r12+r8]
 * 00000001800DD448: cmp     rcx, r8
 * 00000001800DD44B: jb      loc_1800DD711
 * 00000001800DD451: lea     r8d, [r12+r9]
 * 00000001800DD455: cmp     r8d, r9d
 * 00000001800DD458: jb      loc_1800DD711
 * 00000001800DD45E: mov     eax, edx
 * 00000001800DD460: sub     eax, r8d
 * 00000001800DD463: cmp     eax, 4
 * 00000001800DD466: jnb     short loc_1800DD472
 * 00000001800DD468: mov     ebx, 0C000003Eh
 * 00000001800DD46D: jmp     loc_1800DD716
 * 00000001800DD472: mov     r14d, [rcx]
 * 00000001800DD475: lea     rax, [rcx+4]
 * 00000001800DD479: mov     [rbp+1260h+var_12E0], rax
 * 00000001800DD47D: cmp     rax, rcx
 * 00000001800DD480: jb      loc_1800DD711
 * 00000001800DD486: lea     ecx, [r8+4]
 * 00000001800DD48A: cmp     ecx, r8d
 * 00000001800DD48D: jb      loc_1800DD711
 * 00000001800DD493: mov     eax, edx
 * 00000001800DD495: sub     eax, ecx
 * 00000001800DD497: cmp     eax, r14d
 * 00000001800DD49A: jnb     short loc_1800DD4A6
 * 00000001800DD49C: mov     ebx, 0C000003Eh
 * 00000001800DD4A1: jmp     loc_1800DD716
 * 00000001800DD4A6: lea     r8d, [r14+rcx]
 * 00000001800DD4AA: cmp     r8d, ecx
 * 00000001800DD4AD: jb      loc_1800DD711
 * 00000001800DD4B3: cmp     edx, r8d
 * 00000001800DD4B6: jz      short loc_1800DD4C2
 * 00000001800DD4B8: mov     ebx, 0C000003Eh
 * 00000001800DD4BD: jmp     loc_1800DD716
 * 00000001800DD4C2: lea     ecx, [r14+r12]
 * 00000001800DD4C6: mov     eax, edx
 * 00000001800DD4C8: add     ecx, r15d
 * 00000001800DD4CB: add     rcx, 0Ch
 * 00000001800DD4CF: cmp     rcx, rax
 * 00000001800DD4D2: jz      short loc_1800DD4DE
 * 00000001800DD4D4: mov     ebx, 0C000003Eh
 * 00000001800DD4D9: jmp     loc_1800DD716
 * 00000001800DD4DE: call    cs:__imp_GetProcessHeap
 * 00000001800DD4E4: mov     edx, 8; dwFlags
 * 00000001800DD4E9: mov     rcx, rax; hHeap
 * 00000001800DD4EC: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800DD4F0: call    cs:__imp_HeapAlloc
 * 00000001800DD4F6: mov     rdi, rax
 * 00000001800DD4F9: test    rax, rax
 * 00000001800DD4FC: jnz     short loc_1800DD50B
 * 00000001800DD4FE: mov     ebx, 0C0000017h
 * 00000001800DD503: xor     r13d, r13d
 * 00000001800DD506: jmp     loc_1800DD67F
 * 00000001800DD50B: xor     eax, eax
 * 00000001800DD50D: mov     ebx, eax
 * 00000001800DD50F: test    r13, r13
 * 00000001800DD512: jz      short loc_1800DD54D
 * 00000001800DD514: mov     [rdi], r15d
 * 00000001800DD517: call    cs:__imp_GetProcessHeap
 * 00000001800DD51D: mov     edx, 8; dwFlags
 * 00000001800DD522: mov     rcx, rax; hHeap
 * 00000001800DD525: mov     r8, r15; dwBytes
 * 00000001800DD528: call    cs:__imp_HeapAlloc
 * 00000001800DD52E: test    rax, rax
 * 00000001800DD531: jz      loc_1800DD5D7
 * 00000001800DD537: xor     ecx, ecx
 * 00000001800DD539: mov     [rdi+8], rax
 * 00000001800DD53D: mov     rcx, rax; void *
 * 00000001800DD540: mov     r8, r15; Size
 * 00000001800DD543: mov     rdx, r13; Src
 * 00000001800DD546: call    memcpy_0
 * 00000001800DD54B: jmp     short loc_1800DD553
 * 00000001800DD54D: mov     [rdi], eax
 * 00000001800DD54F: mov     [rdi+8], rax
 * 00000001800DD553: mov     r15, [rsp+1360h+var_12F8]
 * 00000001800DD558: add     r15, 4
 * 00000001800DD55C: add     r15, r13
 * 00000001800DD55F: jz      short loc_1800DD59B
 * 00000001800DD561: mov     [rdi+10h], r12d
 * 00000001800DD565: call    cs:__imp_GetProcessHeap
 * 00000001800DD56B: mov     edx, 8; dwFlags
 * 00000001800DD570: mov     rcx, rax; hHeap
 * 00000001800DD573: mov     r8, r12; dwBytes
 * 00000001800DD576: call    cs:__imp_HeapAlloc
 * 00000001800DD57C: test    rax, rax
 * 00000001800DD57F: jz      short loc_1800DD5D7
 * 00000001800DD581: xor     r13d, r13d
 * 00000001800DD584: mov     [rdi+18h], rax
 * 00000001800DD588: mov     r8, r12; Size
 * 00000001800DD58B: mov     rdx, r15; Src
 * 00000001800DD58E: mov     rcx, rax; void *
 * 00000001800DD591: mov     ebx, r13d
 * 00000001800DD594: call    memcpy_0
 * 00000001800DD599: jmp     short loc_1800DD5A6
 * 00000001800DD59B: xor     r13d, r13d
 * 00000001800DD59E: mov     [rdi+10h], r13d
 * 00000001800DD5A2: mov     [rdi+18h], r13
 * 00000001800DD5A6: mov     r15, [rbp+1260h+var_12E0]
 * 00000001800DD5AA: test    r15, r15
 * 00000001800DD5AD: jz      loc_1800DD674
 * 00000001800DD5B3: mov     [rdi+20h], r14d
 * 00000001800DD5B7: call    cs:__imp_GetProcessHeap
 * 00000001800DD5BD: mov     r8, r14; dwBytes
 * 00000001800DD5C0: mov     edx, 8; dwFlags
 * 00000001800DD5C5: mov     rcx, rax; hHeap
 * 00000001800DD5C8: call    cs:__imp_HeapAlloc
 * 00000001800DD5CE: test    rax, rax
 * 00000001800DD5D1: jnz     loc_1800DD65D
 * 00000001800DD5D7: mov     ebx, 0C0000017h
 * 00000001800DD5DC: mov     r14, [rdi+8]
 * 00000001800DD5E0: test    r14, r14
 * 00000001800DD5E3: jz      short loc_1800DD602
 * 00000001800DD5E5: call    cs:__imp_GetProcessHeap
 * 00000001800DD5EB: mov     r8, r14; lpMem
 * 00000001800DD5EE: xor     edx, edx; dwFlags
 * 00000001800DD5F0: mov     rcx, rax; hHeap
 * 00000001800DD5F3: call    cs:__imp_HeapFree
 * 00000001800DD5F9: xor     r13d, r13d
 * 00000001800DD5FC: mov     [rdi+8], r13
 * 00000001800DD600: jmp     short loc_1800DD605
 * 00000001800DD602: xor     r13d, r13d
 * 00000001800DD605: mov     r14, [rdi+18h]
 * 00000001800DD609: test    r14, r14
 * 00000001800DD60C: jz      short loc_1800DD626
 * 00000001800DD60E: call    cs:__imp_GetProcessHeap
 * 00000001800DD614: mov     r8, r14; lpMem
 * 00000001800DD617: xor     edx, edx; dwFlags
 * 00000001800DD619: mov     rcx, rax; hHeap
 * 00000001800DD61C: call    cs:__imp_HeapFree
 * 00000001800DD622: mov     [rdi+18h], r13
 * 00000001800DD626: mov     r14, [rdi+28h]
 * 00000001800DD62A: test    r14, r14
 * 00000001800DD62D: jz      short loc_1800DD647
 * 00000001800DD62F: call    cs:__imp_GetProcessHeap
 * 00000001800DD635: mov     r8, r14; lpMem
 * 00000001800DD638: xor     edx, edx; dwFlags
 * 00000001800DD63A: mov     rcx, rax; hHeap
 * 00000001800DD63D: call    cs:__imp_HeapFree
 * 00000001800DD643: mov     [rdi+28h], r13
 * 00000001800DD647: call    cs:__imp_GetProcessHeap
 * 00000001800DD64D: mov     r8, rdi; lpMem
 * 00000001800DD650: xor     edx, edx; dwFlags
 * 00000001800DD652: mov     rcx, rax; hHeap
 * 00000001800DD655: call    cs:__imp_HeapFree
 * 00000001800DD65B: jmp     short loc_1800DD67F
 * 00000001800DD65D: mov     r8, r14; Size
 * 00000001800DD660: mov     [rdi+28h], rax
 * 00000001800DD664: mov     rdx, r15; Src
 * 00000001800DD667: mov     rcx, rax; void *
 * 00000001800DD66A: mov     ebx, r13d
 * 00000001800DD66D: call    memcpy_0
 * 00000001800DD672: jmp     short loc_1800DD67C
 * 00000001800DD674: mov     [rdi+20h], r13d
 * 00000001800DD678: mov     [rdi+28h], r13
 * 00000001800DD67C: mov     rsi, rdi
 * 00000001800DD67F: test    ebx, ebx
 * 00000001800DD681: js      short loc_1800DD68F
 * 00000001800DD683: mov     rax, rsi
 * 00000001800DD686: mov     [rbp+1260h+var_1290], rax
 * 00000001800DD68A: jmp     loc_1800DD71D
 * 00000001800DD68F: test    rsi, rsi
 * 00000001800DD692: jz      loc_1800DD719
 * 00000001800DD698: mov     rdi, [rsi+8]
 * 00000001800DD69C: test    rdi, rdi
 * 00000001800DD69F: jz      short loc_1800DD6B9
 * 00000001800DD6A1: call    cs:__imp_GetProcessHeap
 * 00000001800DD6A7: mov     r8, rdi; lpMem
 * 00000001800DD6AA: xor     edx, edx; dwFlags
 * 00000001800DD6AC: mov     rcx, rax; hHeap
 * 00000001800DD6AF: call    cs:__imp_HeapFree
 * 00000001800DD6B5: mov     [rsi+8], r13
 * 00000001800DD6B9: mov     rdi, [rsi+18h]
 * 00000001800DD6BD: test    rdi, rdi
 * 00000001800DD6C0: jz      short loc_1800DD6DA
 * 00000001800DD6C2: call    cs:__imp_GetProcessHeap
 * 00000001800DD6C8: mov     r8, rdi; lpMem
 * 00000001800DD6CB: xor     edx, edx; dwFlags
 * 00000001800DD6CD: mov     rcx, rax; hHeap
 * 00000001800DD6D0: call    cs:__imp_HeapFree
 * 00000001800DD6D6: mov     [rsi+18h], r13
 * 00000001800DD6DA: mov     rdi, [rsi+28h]
 * 00000001800DD6DE: test    rdi, rdi
 * 00000001800DD6E1: jz      short loc_1800DD6FB
 * 00000001800DD6E3: call    cs:__imp_GetProcessHeap
 * 00000001800DD6E9: mov     r8, rdi; lpMem
 * 00000001800DD6EC: xor     edx, edx; dwFlags
 * 00000001800DD6EE: mov     rcx, rax; hHeap
 * 00000001800DD6F1: call    cs:__imp_HeapFree
 * 00000001800DD6F7: mov     [rsi+28h], r13
 * 00000001800DD6FB: call    cs:__imp_GetProcessHeap
 * 00000001800DD701: mov     r8, rsi; lpMem
 * 00000001800DD704: xor     edx, edx; dwFlags
 * 00000001800DD706: mov     rcx, rax; hHeap
 * 00000001800DD709: call    cs:__imp_HeapFree
 * 00000001800DD70F: jmp     short loc_1800DD719
 * 00000001800DD711: mov     ebx, 0C0000095h
 * 00000001800DD716: xor     r13d, r13d
 * 00000001800DD719: mov     rax, [rbp+1260h+var_1290]
 * 00000001800DD71D: or      ebx, 10000000h
 * 00000001800DD723: jl      loc_1800DDF46
 * 00000001800DD729: mov     [rbp+1260h+var_E90], r13
 * 00000001800DD730: mov     rdi, r13
 * 00000001800DD733: mov     [rbp+1260h+var_A90], r13
 * 00000001800DD73A: mov     ebx, r13d
 * 00000001800DD73D: test    rax, rax
 * 00000001800DD740: jnz     short loc_1800DD74C
 * 00000001800DD742: mov     ebx, 0C000000Dh
 * 00000001800DD747: jmp     loc_1800DDD15
 * 00000001800DD74C: mov     rsi, [rax+8]
 * 00000001800DD750: mov     [rsp+1360h+var_12F8], rsi
 * 00000001800DD755: test    rsi, rsi
 * 00000001800DD758: jnz     short loc_1800DD764
 * 00000001800DD75A: mov     ebx, 0C000000Dh
 * 00000001800DD75F: jmp     loc_1800DDD15
 * 00000001800DD764: mov     eax, [rax]
 * 00000001800DD766: test    eax, eax
 * 00000001800DD768: jnz     short loc_1800DD774
 * 00000001800DD76A: mov     ebx, 0C000000Dh
 * 00000001800DD76F: jmp     loc_1800DDD15
 * 00000001800DD774: mov     r14, rax
 * 00000001800DD777: test    eax, eax
 * 00000001800DD779: jz      loc_1800DDCF0
 * 00000001800DD77F: add     r14, 0FFFFFFFFFFFFFFF8h
 * 00000001800DD783: mov     [rbp+1260h+var_12B0], r14
 * 00000001800DD787: call    cs:__imp_GetProcessHeap
 * 00000001800DD78D: mov     r8, r14; dwBytes
 * 00000001800DD790: xor     edx, edx; dwFlags
 * 00000001800DD792: mov     rcx, rax; hHeap
 * 00000001800DD795: call    cs:__imp_HeapAlloc
 * 00000001800DD79B: mov     [rbp+1260h+var_12E0], rax
 * 00000001800DD79F: test    rax, rax
 * 00000001800DD7A2: jz      loc_1800DDCE9
 * 00000001800DD7A8: mov     rdx, rsi
 * 00000001800DD7AB: xor     r13b, r13b
 * 00000001800DD7AE: mov     rsi, r14
 * 00000001800DD7B1: mov     dword ptr [rsp+1360h+dwBytes], r13d
 * 00000001800DD7B6: mov     r8, rax
 * 00000001800DD7B9: and     esi, 7
 * 00000001800DD7BC: jz      loc_1800DD896
 * 00000001800DD7C2: xor     ecx, ecx
 * 00000001800DD7C4: mov     [rbp+1260h+var_10B0], 0FFFFFFFFh
 * 00000001800DD7CE: mov     [rbp+1260h+var_1238], ecx
 * 00000001800DD7D1: mov     r15d, ecx
 * 00000001800DD7D4: mov     r12d, ecx
 * 00000001800DD7D7: mov     r10d, ecx
 * 00000001800DD7DA: test    esi, esi
 * 00000001800DD7DC: jle     short loc_1800DD80F
 * 00000001800DD7DE: lea     r9d, [rcx+38h]
 * 00000001800DD7E2: movzx   eax, byte ptr [rdx]
 * 00000001800DD7E5: cmp     r10d, 4
 * 00000001800DD7E9: jge     short loc_1800DD7F6
 * 00000001800DD7EB: lea     ecx, [r9-20h]
 * 00000001800DD7EF: shl     eax, cl
 * 00000001800DD7F1: or      r12d, eax
 * 00000001800DD7F4: jmp     short loc_1800DD7FE
 * 00000001800DD7F6: mov     ecx, r9d
 * 00000001800DD7F9: shl     eax, cl
 * 00000001800DD7FB: or      r15d, eax
 * 00000001800DD7FE: inc     rdx
 * 00000001800DD801: inc     r10d
 * 00000001800DD804: sub     r9d, 8
 * 00000001800DD808: cmp     r10d, esi
 * 00000001800DD80B: jl      short loc_1800DD7E2
 * 00000001800DD80D: xor     ecx, ecx
 * 00000001800DD80F: mov     edi, r12d
 * 00000001800DD812: mov     r11d, r15d
 * 00000001800DD815: xor     edi, 9612A092h
 * 00000001800DD81B: xor     r11d, 0EDC2E29Bh
 * 00000001800DD822: mov     [rbp+1260h+var_1238], edi
 * 00000001800DD825: mov     eax, ecx
 * 00000001800DD827: mov     [rbp+1260h+var_10B0], r11d
 * 00000001800DD82E: test    esi, esi
 * 00000001800DD830: jle     short loc_1800DD859
 * 00000001800DD832: cmp     eax, 4
 * 00000001800DD835: jge     short loc_1800DD83F
 * 00000001800DD837: rol     edi, 8
 * 00000001800DD83A: mov     [r8], dil
 * 00000001800DD83D: jmp     short loc_1800DD846
 * 00000001800DD83F: rol     r11d, 8
 * 00000001800DD843: mov     [r8], r11b
 * 00000001800DD846: inc     r8
 * 00000001800DD849: inc     eax
 * 00000001800DD84B: cmp     eax, esi
 * 00000001800DD84D: jl      short loc_1800DD832
 * 00000001800DD84F: mov     edi, [rbp+1260h+var_1238]
 * 00000001800DD852: mov     r11d, [rbp+1260h+var_10B0]
 * 00000001800DD859: lea     eax, [rsi-4]
 * 00000001800DD85C: test    eax, eax
 * 00000001800DD85E: jle     short loc_1800DD879
 * 00000001800DD860: mov     ecx, 4
 * 00000001800DD865: sub     ecx, eax
 * 00000001800DD867: shl     ecx, 3
 * 00000001800DD86A: shr     r11d, cl
 * 00000001800DD86D: shl     r11d, cl
 * 00000001800DD870: mov     [rbp+1260h+var_10B0], r11d
 * 00000001800DD877: jmp     short loc_1800DD8AD
 * 00000001800DD879: mov     [rbp+1260h+var_10B0], ecx
 * 00000001800DD87F: mov     r11d, ecx
 * 00000001800DD882: test    eax, eax
 * 00000001800DD884: jns     short loc_1800DD8AD
 * 00000001800DD886: neg     eax
 * 00000001800DD888: shl     eax, 3
 * 00000001800DD88B: mov     ecx, eax
 * 00000001800DD88D: shr     edi, cl
 * 00000001800DD88F: shl     edi, cl
 * 00000001800DD891: mov     [rbp+1260h+var_1238], edi
 * 00000001800DD894: jmp     short loc_1800DD8AD
 * 00000001800DD896: xor     eax, eax
 * 00000001800DD898: mov     r12d, eax
 * 00000001800DD89B: mov     [rbp+1260h+var_10B0], eax
 * 00000001800DD8A1: or      r15d, 0FFFFFFFFh
 * 00000001800DD8A5: mov     [rbp+1260h+var_1238], eax
 * 00000001800DD8A8: mov     r11d, eax
 * 00000001800DD8AB: mov     edi, eax
 * 00000001800DD8AD: mov     rax, r14
 * 00000001800DD8B0: shr     rax, 3
 * 00000001800DD8B4: test    rax, rax
 * 00000001800DD8B7: jz      loc_1800DDC03
 * 00000001800DD8BD: lea     rsi, [r8+7]
 * 00000001800DD8C1: mov     r14, rax
 * 00000001800DD8C4: lea     r13, [rdx+2]
 * 00000001800DD8C8: nop     dword ptr [rax+rax+00000000h]
 * 00000001800DD8D0: movzx   eax, byte ptr [r13-1]
 * 00000001800DD8D5: movzx   r10d, byte ptr [r13-2]
 * 00000001800DD8DA: movzx   r9d, byte ptr [r13+2]
 * 00000001800DD8DF: lea     r13, [r13+8]
 * 00000001800DD8E3: shl     r10d, 8
 * 00000001800DD8E7: or      r10d, eax
 * 00000001800DD8EA: shl     r9d, 8
 * 00000001800DD8EE: movzx   eax, byte ptr [r13-8]
 * 00000001800DD8F3: shl     r10d, 8
 * 00000001800DD8F7: or      r10d, eax
 * 00000001800DD8FA: movzx   eax, byte ptr [r13-7]
 * 00000001800DD8FF: shl     r10d, 8
 * 00000001800DD903: or      r10d, eax
 * 00000001800DD906: movzx   eax, byte ptr [r13-5]
 * 00000001800DD90B: or      r9d, eax
 * 00000001800DD90E: xor     edi, r10d
 * 00000001800DD911: movzx   eax, byte ptr [r13-4]
 * 00000001800DD916: shl     r9d, 8
 * 00000001800DD91A: or      r9d, eax
 * 00000001800DD91D: movzx   eax, byte ptr [r13-3]
 * 00000001800DD922: shl     r9d, 8
 * 00000001800DD926: or      r9d, eax
 * 00000001800DD929: xor     r11d, r9d
 * 00000001800DD92C: xor     r11d, edi
 * 00000001800DD92F: xor     r11d, 0A1FA10AFh
 * 00000001800DD936: lea     eax, [r11+5A00E04Eh]
 * 00000001800DD93D: rol     eax, 5
 * 00000001800DD940: imul    ecx, eax, 0F1Dh
 * 00000001800DD946: mov     eax, r11d
 * 00000001800DD949: rol     eax, 0Ah
 * 00000001800DD94C: add     ecx, eax
 * 00000001800DD94E: xor     edi, ecx
 * 00000001800DD950: lea     eax, [rdi+4050F1Dh]
 * 00000001800DD956: ror     eax, 9
 * 00000001800DD959: imul    ecx, eax, 0A5FFh
 * 00000001800DD95F: mov     eax, edi
 * 00000001800DD961: rol     eax, 2
 * 00000001800DD964: sub     ecx, eax
 * 00000001800DD966: xor     r11d, ecx
 * 00000001800DD969: lea     eax, [r11-0F1Dh]
 * 00000001800DD970: imul    ecx, eax, 1FB2h
 * 00000001800DD976: mov     eax, r11d
 * 00000001800DD979: shr     eax, 0Dh
 * 00000001800DD97C: sub     ecx, eax
 * 00000001800DD97E: xor     edi, ecx
 * 00000001800DD980: mov     eax, edi
 * 00000001800DD982: xor     eax, 0A5FFh
 * 00000001800DD987: rol     eax, 6
 * 00000001800DD98A: imul    ecx, eax, 405h
 * 00000001800DD990: mov     eax, edi
 * 00000001800DD992: rol     eax, 2
 * 00000001800DD995: sub     ecx, eax
 * 00000001800DD997: mov     eax, 4050F1Dh
 * 00000001800DD99C: xor     r11d, ecx
 * 00000001800DD99F: mov     ecx, r11d
 * 00000001800DD9A2: xor     ecx, 0A5FF1FB2h
 * 00000001800DD9A8: sub     eax, ecx
 * 00000001800DD9AA: xor     edi, eax
 * 00000001800DD9AC: mov     eax, edi
 * 00000001800DD9AE: mov     edx, edi
 * 00000001800DD9B0: xor     eax, 0F1Dh
 * 00000001800DD9B5: ror     edx, 6
 * 00000001800DD9B8: imul    ecx, eax, 0A5FFh
 * 00000001800DD9BE: xor     edx, ecx
 * 00000001800DD9C0: xor     r11d, edx
 * 00000001800DD9C3: lea     eax, [r11+4050F1Dh]
 * 00000001800DD9CA: ror     eax, 0Fh
 * 00000001800DD9CD: imul    ecx, eax, 1FB2h
 * 00000001800DD9D3: mov     eax, r11d
 * 00000001800DD9D6: rol     eax, 2
 * 00000001800DD9D9: add     ecx, eax
 * 00000001800DD9DB: xor     edi, ecx
 * 00000001800DD9DD: lea     eax, [rdi+5A00E04Eh]
 * 00000001800DD9E3: ror     eax, 0Eh
 * 00000001800DD9E6: imul    ecx, eax, 405h
 * 00000001800DD9EC: mov     eax, edi
 * 00000001800DD9EE: rol     eax, 8
 * 00000001800DD9F1: sub     ecx, eax
 * 00000001800DD9F3: xor     r11d, ecx
 * 00000001800DD9F6: mov     eax, r11d
 * 00000001800DD9F9: xor     eax, 0A5FF1FB2h
 * 00000001800DD9FE: ror     eax, 0Ch
 * 00000001800DDA01: imul    ecx, eax, 0F1Dh
 * 00000001800DDA07: mov     eax, r11d
 * 00000001800DDA0A: ror     eax, 0Ah
 * 00000001800DDA0D: xor     ecx, eax
 * 00000001800DDA0F: xor     edi, ecx
 * 00000001800DDA11: mov     eax, edi
 * 00000001800DDA13: xor     eax, 405h
 * 00000001800DDA18: imul    ecx, eax, 0A5FFh
 * 00000001800DDA1E: mov     eax, edi
 * 00000001800DDA20: shr     eax, 0Ah
 * 00000001800DDA23: xor     ecx, eax
 * 00000001800DDA25: xor     r11d, ecx
 * 00000001800DDA28: mov     eax, r11d
 * 00000001800DDA2B: not     eax
 * 00000001800DDA2D: ror     eax, 5
 * 00000001800DDA30: add     eax, 1FB2h
 * 00000001800DDA35: imul    eax, 405h
 * 00000001800DDA3B: xor     edi, eax
 * 00000001800DDA3D: xor     r11d, edi
 * 00000001800DDA40: xor     r11d, 0A1FA10AFh
 * 00000001800DDA47: lea     eax, [r11-5A00E04Eh]
 * 00000001800DDA4E: rol     eax, 0Dh
 * 00000001800DDA51: imul    ecx, eax, 0F1Dh
 * 00000001800DDA57: mov     eax, r11d
 * 00000001800DDA5A: ror     eax, 10h
 * 00000001800DDA5D: add     ecx, eax
 * 00000001800DDA5F: xor     edi, ecx
 * 00000001800DDA61: lea     eax, [rdi-4050F1Dh]
 * 00000001800DDA67: ror     eax, 6
 * 00000001800DDA6A: imul    ecx, eax, 0A5FFh
 * 00000001800DDA70: mov     eax, edi
 * 00000001800DDA72: ror     eax, 4
 * 00000001800DDA75: sub     ecx, eax
 * 00000001800DDA77: mov     eax, 4050F1Dh
 * 00000001800DDA7C: xor     r11d, ecx
 * 00000001800DDA7F: sub     eax, r11d
 * 00000001800DDA82: ror     eax, 8
 * 00000001800DDA85: imul    ecx, eax, 1FB2h
 * 00000001800DDA8B: mov     eax, r11d
 * 00000001800DDA8E: ror     eax, 0Ah
 * 00000001800DDA91: sub     ecx, eax
 * 00000001800DDA93: xor     edi, ecx
 * 00000001800DDA95: mov     eax, edi
 * 00000001800DDA97: mov     edx, edi
 * 00000001800DDA99: xor     eax, 1FB2h
 * 00000001800DDA9E: ror     edx, 0Bh
 * 00000001800DDAA1: imul    ecx, eax, 405h
 * 00000001800DDAA7: add     edx, ecx
 * 00000001800DDAA9: xor     r11d, edx
 * 00000001800DDAAC: lea     r8d, [r11-0F1Dh]
 * 00000001800DDAB3: xor     r8d, edi
 * 00000001800DDAB6: xor     r8d, 0A5FF1FB2h
 * 00000001800DDABD: mov     eax, r8d
 * 00000001800DDAC0: mov     edx, r8d
 * 00000001800DDAC3: xor     eax, 405h
 * 00000001800DDAC8: ror     edx, 7
 * 00000001800DDACB: imul    ecx, eax, 0A5FFh
 * 00000001800DDAD1: xor     edx, ecx
 * 00000001800DDAD3: xor     r11d, edx
 * 00000001800DDAD6: mov     eax, r11d
 * 00000001800DDAD9: xor     eax, 0A5FFh
 * 00000001800DDADE: imul    ecx, eax, 1FB2h
 * 00000001800DDAE4: mov     eax, r11d
 * 00000001800DDAE7: shr     eax, 5
 * 00000001800DDAEA: add     ecx, eax
 * 00000001800DDAEC: xor     r8d, ecx
 * 00000001800DDAEF: mov     eax, r8d
 * 00000001800DDAF2: mov     edx, r8d
 * 00000001800DDAF5: xor     eax, 0F1Dh
 * 00000001800DDAFA: ror     edx, 0Bh
 * 00000001800DDAFD: imul    ecx, eax, 405h
 * 00000001800DDB03: sub     ecx, edx
 * 00000001800DDB05: xor     r11d, ecx
 * 00000001800DDB08: lea     eax, [r11+5A00E04Eh]
 * 00000001800DDB0F: ror     eax, 9
 * 00000001800DDB12: imul    ecx, eax, 0F1Dh
 * 00000001800DDB18: mov     eax, r11d
 * 00000001800DDB1B: rol     eax, 2
 * 00000001800DDB1E: add     ecx, eax
 * 00000001800DDB20: xor     r8d, ecx
 * 00000001800DDB23: mov     eax, r8d
 * 00000001800DDB26: lea     rsi, [rsi+8]
 * 00000001800DDB2A: xor     eax, 0F1Dh
 * 00000001800DDB2F: imul    ecx, eax, 0A5FFh
 * 00000001800DDB35: mov     eax, r8d
 * 00000001800DDB38: shr     eax, 0Eh
 * 00000001800DDB3B: xor     ecx, eax
 * 00000001800DDB3D: xor     r11d, ecx
 * 00000001800DDB40: mov     eax, r11d
 * 00000001800DDB43: xor     eax, 4050F1Dh
 * 00000001800DDB48: rol     eax, 5
 * 00000001800DDB4B: imul    ecx, eax, 1FB2h
 * 00000001800DDB51: mov     eax, r11d
 * 00000001800DDB54: shr     eax, 2
 * 00000001800DDB57: xor     r11d, r15d
 * 00000001800DDB5A: mov     [rbp+1260h+var_10B0], r11d
 * 00000001800DDB61: mov     r15d, r9d
 * 00000001800DDB64: sub     ecx, eax
 * 00000001800DDB66: xor     ecx, r12d
 * 00000001800DDB69: mov     r12d, r10d
 * 00000001800DDB6C: xor     r8d, ecx
 * 00000001800DDB6F: mov     [rbp+1260h+var_1238], r8d
 * 00000001800DDB73: mov     [rsi-0Ch], r8b
 * 00000001800DDB77: movzx   eax, byte ptr [rbp+1260h+var_10B0]
 * 00000001800DDB7E: ror     [rbp+1260h+var_1238], 8
 * 00000001800DDB82: mov     [rsi-8], al
 * 00000001800DDB85: ror     [rbp+1260h+var_10B0], 8
 * 00000001800DDB8C: movzx   eax, byte ptr [rbp+1260h+var_1238]
 * 00000001800DDB90: mov     [rsi-0Dh], al
 * 00000001800DDB93: movzx   eax, byte ptr [rbp+1260h+var_10B0]
 * 00000001800DDB9A: ror     [rbp+1260h+var_1238], 8
 * 00000001800DDB9E: mov     [rsi-9], al
 * 00000001800DDBA1: ror     [rbp+1260h+var_10B0], 8
 * 00000001800DDBA8: movzx   eax, byte ptr [rbp+1260h+var_1238]
 * 00000001800DDBAC: mov     [rsi-0Eh], al
 * 00000001800DDBAF: ror     [rbp+1260h+var_1238], 8
 * 00000001800DDBB3: movzx   eax, byte ptr [rbp+1260h+var_10B0]
 * 00000001800DDBBA: mov     [rsi-0Ah], al
 * 00000001800DDBBD: ror     [rbp+1260h+var_10B0], 8
 * 00000001800DDBC4: movzx   eax, byte ptr [rbp+1260h+var_1238]
 * 00000001800DDBC8: mov     [rsi-0Fh], al
 * 00000001800DDBCB: movzx   eax, byte ptr [rbp+1260h+var_10B0]
 * 00000001800DDBD2: mov     [rsi-0Bh], al
 * 00000001800DDBD5: mov     edi, [rbp+1260h+var_1238]
 * 00000001800DDBD8: mov     r11d, [rbp+1260h+var_10B0]
 * 00000001800DDBDF: ror     edi, 8
 * 00000001800DDBE2: ror     r11d, 8
 * 00000001800DDBE6: mov     [rbp+1260h+var_1238], edi
 * 00000001800DDBE9: mov     [rbp+1260h+var_10B0], r11d
 * 00000001800DDBF0: sub     r14, 1
 * 00000001800DDBF4: jnz     loc_1800DD8D0
 * 00000001800DDBFA: mov     r14, [rbp+1260h+var_12B0]
 * 00000001800DDBFE: mov     r13d, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DDC03: xor     eax, eax
 * 00000001800DDC05: mov     ecx, eax
 * 00000001800DDC07: test    r14, r14
 * 00000001800DDC0A: jz      loc_1800DDCAC
 * 00000001800DDC10: mov     r8, [rbp+1260h+var_12E0]
 * 00000001800DDC14: cmp     r14, 20h ; ' '
 * 00000001800DDC18: jb      short loc_1800DDC95
 * 00000001800DDC1A: mov     rax, r14
 * 00000001800DDC1D: mov     rdx, r14
 * 00000001800DDC20: and     eax, 1Fh
 * 00000001800DDC23: xorps   xmm1, xmm1
 * 00000001800DDC26: sub     rdx, rax; void *
 * 00000001800DDC29: movdqa  xmm2, xmm1
 * 00000001800DDC2D: lea     rax, [r8+10h]
 * 00000001800DDC31: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800DDC36: add     rcx, 20h ; ' '
 * 00000001800DDC3A: lea     rax, [rax+20h]
 * 00000001800DDC3E: pxor    xmm0, xmm1
 * 00000001800DDC42: movdqa  xmm1, xmm0
 * 00000001800DDC46: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800DDC4B: pxor    xmm0, xmm2
 * 00000001800DDC4F: movdqa  xmm2, xmm0
 * 00000001800DDC53: cmp     rcx, rdx
 * 00000001800DDC56: jb      short loc_1800DDC31
 * 00000001800DDC58: pxor    xmm1, xmm0
 * 00000001800DDC5C: movdqa  xmm0, xmm1
 * 00000001800DDC60: psrldq  xmm0, 8
 * 00000001800DDC65: pxor    xmm1, xmm0
 * 00000001800DDC69: movdqa  xmm0, xmm1
 * 00000001800DDC6D: psrldq  xmm0, 4
 * 00000001800DDC72: pxor    xmm1, xmm0
 * 00000001800DDC76: movdqa  xmm0, xmm1
 * 00000001800DDC7A: psrldq  xmm0, 2
 * 00000001800DDC7F: pxor    xmm1, xmm0
 * 00000001800DDC83: movdqa  xmm0, xmm1
 * 00000001800DDC87: psrldq  xmm0, 1
 * 00000001800DDC8C: pxor    xmm1, xmm0
 * 00000001800DDC90: movd    r13d, xmm1
 * 00000001800DDC95: cmp     rcx, r14
 * 00000001800DDC98: jnb     short loc_1800DDCAC
 * 00000001800DDC9A: nop     word ptr [rax+rax+00h]
 * 00000001800DDCA0: xor     r13b, [rcx+r8]
 * 00000001800DDCA4: inc     rcx
 * 00000001800DDCA7: cmp     rcx, r14
 * 00000001800DDCAA: jb      short loc_1800DDCA0
 * 00000001800DDCAC: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DDCB1: movzx   eax, r13b
 * 00000001800DDCB5: cmp     rax, [r14+rcx]
 * 00000001800DDCB9: jnz     short loc_1800DDCDD
 * 00000001800DDCBB: mov     r10, [rbp+1260h+var_12E0]
 * 00000001800DDCBF: xor     r13d, r13d
 * 00000001800DDCC2: mov     [rbp+1260h+var_12D8], r10
 * 00000001800DDCC6: mov     [rbp+1260h+var_E90], r13
 * 00000001800DDCCD: mov     [rbp+1260h+var_A90], r14
 * 00000001800DDCD4: mov     [rbp+1260h+var_F40], r14d
 * 00000001800DDCDB: jmp     short loc_1800DDD19
 * 00000001800DDCDD: mov     rcx, [rbp+1260h+var_12E0]; this
 * 00000001800DDCE1: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001800DDCE6: xor     r13d, r13d
 * 00000001800DDCE9: mov     rdi, [rbp+1260h+var_E90]
 * 00000001800DDCF0: mov     ebx, 0C0000001h
 * 00000001800DDCF5: test    rdi, rdi
 * 00000001800DDCF8: jz      short loc_1800DDD15
 * 00000001800DDCFA: call    cs:__imp_GetProcessHeap
 * 00000001800DDD00: mov     r8, rdi; lpMem
 * 00000001800DDD03: xor     edx, edx; dwFlags
 * 00000001800DDD05: mov     rcx, rax; hHeap
 * 00000001800DDD08: call    cs:__imp_HeapFree
 * 00000001800DDD0E: mov     [rbp+1260h+var_E90], r13
 * 00000001800DDD15: mov     r10, [rbp+1260h+var_12D8]
 * 00000001800DDD19: or      ebx, 10000000h
 * 00000001800DDD1F: jl      loc_1800DDF46
 * 00000001800DDD25: cmp     [rbp+1260h+var_F40], 4
 * 00000001800DDD2C: mov     dword ptr [rsp+1360h+dwBytes], r13d
 * 00000001800DDD31: mov     [rsp+1360h+var_12F8], r10
 * 00000001800DDD36: jb      loc_1800DDF3D
 * 00000001800DDD3C: mov     r13d, [r10]
 * 00000001800DDD3F: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DDD44: mov     edx, 4
 * 00000001800DDD49: mov     rcx, r10
 * 00000001800DDD4C: call    RtlULongLongAdd
 * 00000001800DDD51: mov     ebx, eax
 * 00000001800DDD53: test    eax, eax
 * 00000001800DDD55: js      loc_1800DDF42
 * 00000001800DDD5B: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DDD60: xor     ecx, ecx
 * 00000001800DDD62: call    RtlUIntAdd
 * 00000001800DDD67: mov     ebx, eax
 * 00000001800DDD69: test    eax, eax
 * 00000001800DDD6B: js      loc_1800DDF42
 * 00000001800DDD71: mov     eax, [rbp+1260h+var_F40]
 * 00000001800DDD77: mov     r9d, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DDD7C: sub     eax, r9d
 * 00000001800DDD7F: cmp     eax, edx
 * 00000001800DDD81: jb      loc_1800DDF3D
 * 00000001800DDD87: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DDD8C: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DDD91: mov     r15d, [rcx]
 * 00000001800DDD94: call    RtlULongLongAdd
 * 00000001800DDD99: mov     ebx, eax
 * 00000001800DDD9B: test    eax, eax
 * 00000001800DDD9D: js      loc_1800DDF42
 * 00000001800DDDA3: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DDDA8: mov     ecx, r9d
 * 00000001800DDDAB: call    RtlUIntAdd
 * 00000001800DDDB0: mov     ebx, eax
 * 00000001800DDDB2: test    eax, eax
 * 00000001800DDDB4: js      loc_1800DDF42
 * 00000001800DDDBA: mov     eax, [rbp+1260h+var_F40]
 * 00000001800DDDC0: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DDDC4: sub     eax, ecx
 * 00000001800DDDC6: cmp     eax, r15d
 * 00000001800DDDC9: jb      loc_1800DDF3D
 * 00000001800DDDCF: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DDDD4: mov     edx, r15d
 * 00000001800DDDD7: call    RtlUIntAdd
 * 00000001800DDDDC: mov     ebx, eax
 * 00000001800DDDDE: test    eax, eax
 * 00000001800DDDE0: js      loc_1800DDF42
 * 00000001800DDDE6: mov     edx, [rbp+1260h+var_F40]
 * 00000001800DDDEC: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800DDDF1: lea     rcx, [r10+rdx]
 * 00000001800DDDF5: lea     rax, [rsi+r15]
 * 00000001800DDDF9: cmp     rcx, rax
 * 00000001800DDDFC: jb      loc_1800DDF3D
 * 00000001800DDE02: mov     rax, r10
 * 00000001800DDE05: sub     rax, rsi
 * 00000001800DDE08: sub     rax, r15
 * 00000001800DDE0B: add     rax, rdx
 * 00000001800DDE0E: cmp     rax, 8
 * 00000001800DDE12: jnb     loc_1800DDF3D
 * 00000001800DDE18: xor     eax, eax
 * 00000001800DDE1A: mov     r12d, eax
 * 00000001800DDE1D: mov     ebx, eax
 * 00000001800DDE1F: mov     edi, eax
 * 00000001800DDE21: test    rsi, rsi
 * 00000001800DDE24: jz      loc_1800DDEDA
 * 00000001800DDE2A: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DDE2F: mov     edx, r15d
 * 00000001800DDE32: mov     rcx, rsi
 * 00000001800DDE35: mov     r9, rsi
 * 00000001800DDE38: call    RtlULongLongAdd
 * 00000001800DDE3D: mov     ebx, eax
 * 00000001800DDE3F: test    eax, eax
 * 00000001800DDE41: js      loc_1800DDF30
 * 00000001800DDE47: mov     r11, [rsp+1360h+var_12F8]
 * 00000001800DDE4C: cmp     rsi, r11
 * 00000001800DDE4F: jnb     short loc_1800DDECE
 * 00000001800DDE51: mov     r10d, [rbp+1260h+var_1230]
 * 00000001800DDE55: nop     word ptr [rax+rax+00000000h]
 * 00000001800DDE60: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DDE65: mov     edx, 4
 * 00000001800DDE6A: mov     rcx, r9
 * 00000001800DDE6D: call    RtlULongLongAdd
 * 00000001800DDE72: mov     ebx, eax
 * 00000001800DDE74: test    eax, eax
 * 00000001800DDE76: js      loc_1800DDF30
 * 00000001800DDE7C: cmp     [rsp+1360h+var_12F8], r11
 * 00000001800DDE81: ja      short loc_1800DDED3
 * 00000001800DDE83: mov     edx, [r9]
 * 00000001800DDE86: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DDE8B: mov     ecx, 4
 * 00000001800DDE90: call    RtlUIntAdd
 * 00000001800DDE95: test    eax, eax
 * 00000001800DDE97: mov     ebx, eax
 * 00000001800DDE99: cmovns  r10d, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DDE9F: mov     [rbp+1260h+var_1230], r10d
 * 00000001800DDEA3: js      loc_1800DDF30
 * 00000001800DDEA9: mov     edx, r10d
 * 00000001800DDEAC: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800DDEB0: mov     rcx, r9
 * 00000001800DDEB3: call    RtlULongLongAdd
 * 00000001800DDEB8: mov     ebx, eax
 * 00000001800DDEBA: test    eax, eax
 * 00000001800DDEBC: js      short loc_1800DDF30
 * 00000001800DDEBE: mov     r9, [rbp+1260h+var_12B0]
 * 00000001800DDEC2: cmp     r9, r11
 * 00000001800DDEC5: ja      short loc_1800DDED3
 * 00000001800DDEC7: inc     edi
 * 00000001800DDEC9: cmp     r9, r11
 * 00000001800DDECC: jb      short loc_1800DDE60
 * 00000001800DDECE: cmp     r9, r11
 * 00000001800DDED1: jz      short loc_1800DDEDA
 * 00000001800DDED3: mov     ebx, 0C000000Dh
 * 00000001800DDED8: jmp     short loc_1800DDF42
 * 00000001800DDEDA: test    r15d, r15d
 * 00000001800DDEDD: jz      short loc_1800DDF09
 * 00000001800DDEDF: call    cs:__imp_GetProcessHeap
 * 00000001800DDEE5: mov     r8, r15; dwBytes
 * 00000001800DDEE8: mov     edx, 8; dwFlags
 * 00000001800DDEED: mov     rcx, rax; hHeap
 * 00000001800DDEF0: call    cs:__imp_HeapAlloc
 * 00000001800DDEF6: mov     r12, rax
 * 00000001800DDEF9: test    rax, rax
 * 00000001800DDEFC: jnz     short loc_1800DDF05
 * 00000001800DDEFE: mov     ebx, 0C0000017h
 * 00000001800DDF03: jmp     short loc_1800DDF30
 * 00000001800DDF05: xor     ecx, ecx
 * 00000001800DDF07: mov     ebx, ecx
 * 00000001800DDF09: test    rsi, rsi
 * 00000001800DDF0C: jz      short loc_1800DDF1C
 * 00000001800DDF0E: mov     r8, r15; Size
 * 00000001800DDF11: mov     rdx, rsi; Src
 * 00000001800DDF14: mov     rcx, r12; void *
 * 00000001800DDF17: call    memcpy_0
 * 00000001800DDF1C: mov     [rbp+1260h+var_9DC+4], r12
 * 00000001800DDF23: mov     dword ptr [rbp+1260h+var_9DC], r15d
 * 00000001800DDF2A: mov     [rbp+1260h+var_9E0], edi
 * 00000001800DDF30: test    ebx, ebx
 * 00000001800DDF32: js      short loc_1800DDF42
 * 00000001800DDF34: cmp     r13d, [rbp+1260h+var_9E0]
 * 00000001800DDF3B: jz      short loc_1800DDF42
 * 00000001800DDF3D: mov     ebx, 0C000003Eh
 * 00000001800DDF42: bts     ebx, 1Ch
 * 00000001800DDF46: mov     rdi, [rsp+1360h+var_1320]
 * 00000001800DDF4B: test    rdi, rdi
 * 00000001800DDF4E: jz      short loc_1800DDF64
 * 00000001800DDF50: call    cs:__imp_GetProcessHeap
 * 00000001800DDF56: mov     r8, rdi; lpMem
 * 00000001800DDF59: xor     edx, edx; dwFlags
 * 00000001800DDF5B: mov     rcx, rax; hHeap
 * 00000001800DDF5E: call    cs:__imp_HeapFree
 * 00000001800DDF64: mov     rdi, [rbp+1260h+var_EA8]
 * 00000001800DDF6B: test    rdi, rdi
 * 00000001800DDF6E: jz      loc_1800DDFFC
 * 00000001800DDF74: mov     rsi, [rdi+8]
 * 00000001800DDF78: test    rsi, rsi
 * 00000001800DDF7B: jz      short loc_1800DDF9A
 * 00000001800DDF7D: call    cs:__imp_GetProcessHeap
 * 00000001800DDF83: mov     r8, rsi; lpMem
 * 00000001800DDF86: xor     edx, edx; dwFlags
 * 00000001800DDF88: mov     rcx, rax; hHeap
 * 00000001800DDF8B: call    cs:__imp_HeapFree
 * 00000001800DDF91: xor     r14d, r14d
 * 00000001800DDF94: mov     [rdi+8], r14
 * 00000001800DDF98: jmp     short loc_1800DDF9D
 * 00000001800DDF9A: xor     r14d, r14d
 * 00000001800DDF9D: mov     rsi, [rdi+18h]
 * 00000001800DDFA1: test    rsi, rsi
 * 00000001800DDFA4: jz      short loc_1800DDFBE
 * 00000001800DDFA6: call    cs:__imp_GetProcessHeap
 * 00000001800DDFAC: mov     r8, rsi; lpMem
 * 00000001800DDFAF: xor     edx, edx; dwFlags
 * 00000001800DDFB1: mov     rcx, rax; hHeap
 * 00000001800DDFB4: call    cs:__imp_HeapFree
 * 00000001800DDFBA: mov     [rdi+18h], r14
 * 00000001800DDFBE: mov     rsi, [rdi+28h]
 * 00000001800DDFC2: test    rsi, rsi
 * 00000001800DDFC5: jz      short loc_1800DDFDF
 * 00000001800DDFC7: call    cs:__imp_GetProcessHeap
 * 00000001800DDFCD: mov     r8, rsi; lpMem
 * 00000001800DDFD0: xor     edx, edx; dwFlags
 * 00000001800DDFD2: mov     rcx, rax; hHeap
 * 00000001800DDFD5: call    cs:__imp_HeapFree
 * 00000001800DDFDB: mov     [rdi+28h], r14
 * 00000001800DDFDF: call    cs:__imp_GetProcessHeap
 * 00000001800DDFE5: mov     r8, rdi; lpMem
 * 00000001800DDFE8: xor     edx, edx; dwFlags
 * 00000001800DDFEA: mov     rcx, rax; hHeap
 * 00000001800DDFED: call    cs:__imp_HeapFree
 * 00000001800DDFF3: mov     [rbp+1260h+var_EA8], r14
 * 00000001800DDFFA: jmp     short loc_1800DDFFF
 * 00000001800DDFFC: xor     r14d, r14d
 * 00000001800DDFFF: mov     rdi, [rsp+1360h+pcchLength]
 * 00000001800DE004: test    rdi, rdi
 * 00000001800DE007: jz      short loc_1800DE01D
 * 00000001800DE009: call    cs:__imp_GetProcessHeap
 * 00000001800DE00F: mov     r8, rdi; lpMem
 * 00000001800DE012: xor     edx, edx; dwFlags
 * 00000001800DE014: mov     rcx, rax; hHeap
 * 00000001800DE017: call    cs:__imp_HeapFree
 * 00000001800DE01D: mov     rdi, [rsp+1360h+var_12E8]
 * 00000001800DE022: test    rdi, rdi
 * 00000001800DE025: jz      short loc_1800DE03B
 * 00000001800DE027: call    cs:__imp_GetProcessHeap
 * 00000001800DE02D: mov     r8, rdi; lpMem
 * 00000001800DE030: xor     edx, edx; dwFlags
 * 00000001800DE032: mov     rcx, rax; hHeap
 * 00000001800DE035: call    cs:__imp_HeapFree
 * 00000001800DE03B: mov     rsi, [rbp+1260h+var_1290]
 * 00000001800DE03F: test    rsi, rsi
 * 00000001800DE042: jz      short loc_1800DE0BB
 * 00000001800DE044: mov     rdi, [rsi+8]
 * 00000001800DE048: test    rdi, rdi
 * 00000001800DE04B: jz      short loc_1800DE065
 * 00000001800DE04D: call    cs:__imp_GetProcessHeap
 * 00000001800DE053: mov     r8, rdi; lpMem
 * 00000001800DE056: xor     edx, edx; dwFlags
 * 00000001800DE058: mov     rcx, rax; hHeap
 * 00000001800DE05B: call    cs:__imp_HeapFree
 * 00000001800DE061: mov     [rsi+8], r14
 * 00000001800DE065: mov     rdi, [rsi+18h]
 * 00000001800DE069: test    rdi, rdi
 * 00000001800DE06C: jz      short loc_1800DE086
 * 00000001800DE06E: call    cs:__imp_GetProcessHeap
 * 00000001800DE074: mov     r8, rdi; lpMem
 * 00000001800DE077: xor     edx, edx; dwFlags
 * 00000001800DE079: mov     rcx, rax; hHeap
 * 00000001800DE07C: call    cs:__imp_HeapFree
 * 00000001800DE082: mov     [rsi+18h], r14
 * 00000001800DE086: mov     rdi, [rsi+28h]
 * 00000001800DE08A: test    rdi, rdi
 * 00000001800DE08D: jz      short loc_1800DE0A7
 * 00000001800DE08F: call    cs:__imp_GetProcessHeap
 * 00000001800DE095: mov     r8, rdi; lpMem
 * 00000001800DE098: xor     edx, edx; dwFlags
 * 00000001800DE09A: mov     rcx, rax; hHeap
 * 00000001800DE09D: call    cs:__imp_HeapFree
 * 00000001800DE0A3: mov     [rsi+28h], r14
 * 00000001800DE0A7: call    cs:__imp_GetProcessHeap
 * 00000001800DE0AD: mov     r8, rsi; lpMem
 * 00000001800DE0B0: xor     edx, edx; dwFlags
 * 00000001800DE0B2: mov     rcx, rax; hHeap
 * 00000001800DE0B5: call    cs:__imp_HeapFree
 * 00000001800DE0BB: mov     rdi, [rbp+1260h+var_12D8]
 * 00000001800DE0BF: test    rdi, rdi
 * 00000001800DE0C2: jz      short loc_1800DE0D8
 * 00000001800DE0C4: call    cs:__imp_GetProcessHeap
 * 00000001800DE0CA: mov     r8, rdi; lpMem
 * 00000001800DE0CD: xor     edx, edx; dwFlags
 * 00000001800DE0CF: mov     rcx, rax; hHeap
 * 00000001800DE0D2: call    cs:__imp_HeapFree
 * 00000001800DE0D8: test    ebx, ebx
 * 00000001800DE0DA: js      loc_1800DE5B0
 * 00000001800DE0E0: cmp     [rbp+1260h+var_9E0], 1
 * 00000001800DE0E7: jnb     short loc_1800DE0F3
 * 00000001800DE0E9: mov     ebx, 0C004D501h
 * 00000001800DE0EE: jmp     loc_1800DE5B0
 * 00000001800DE0F3: cmp     [rbp+1260h+var_9DC+4], 0
 * 00000001800DE0FB: jz      short loc_1800DE176
 * 00000001800DE0FD: cmp     [rbp+1260h+var_9E0], 0
 * 00000001800DE104: jbe     short loc_1800DE176
 * 00000001800DE106: mov     rdi, [rbp+1260h+var_9DC+4]
 * 00000001800DE10D: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE112: mov     edx, 4
 * 00000001800DE117: mov     [rsp+1360h+var_12F8], rdi
 * 00000001800DE11C: mov     rcx, rdi
 * 00000001800DE11F: mov     r9d, [rdi]
 * 00000001800DE122: call    RtlULongLongAdd
 * 00000001800DE127: mov     ebx, eax
 * 00000001800DE129: test    eax, eax
 * 00000001800DE12B: js      short loc_1800DE149
 * 00000001800DE12D: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DE132: test    r9d, r9d
 * 00000001800DE135: mov     [rbp+1260h+var_F54], r9d
 * 00000001800DE13C: cmovz   rax, r14
 * 00000001800DE140: mov     [rbp+1260h+var_E80], rax
 * 00000001800DE147: jmp     short loc_1800DE157
 * 00000001800DE149: mov     r9d, [rbp+1260h+var_F54]
 * 00000001800DE150: mov     rax, [rbp+1260h+var_E80]
 * 00000001800DE157: test    ebx, ebx
 * 00000001800DE159: js      short loc_1800DE17B
 * 00000001800DE15B: cmp     r9d, edx
 * 00000001800DE15E: jz      short loc_1800DE16A
 * 00000001800DE160: mov     ebx, 0C0000023h
 * 00000001800DE165: jmp     loc_1800DE5B0
 * 00000001800DE16A: mov     r11d, [rax]
 * 00000001800DE16D: mov     [rbp+1260h+var_11C0], r11d
 * 00000001800DE174: jmp     short loc_1800DE182
 * 00000001800DE176: mov     ebx, 0C000000Dh
 * 00000001800DE17B: mov     r11d, [rbp+1260h+var_11C0]
 * 00000001800DE182: test    ebx, ebx
 * 00000001800DE184: js      loc_1800DE5B0
 * 00000001800DE18A: cmp     r11d, 0D0000023h
 * 00000001800DE191: jnz     short loc_1800DE1A2
 * 00000001800DE193: mov     r11d, 8007007Ah
 * 00000001800DE199: mov     [rbp+1260h+var_11C0], r11d
 * 00000001800DE1A0: jmp     short loc_1800DE1B7
 * 00000001800DE1A2: cmp     r11d, 8007007Ah
 * 00000001800DE1A9: jz      short loc_1800DE1B7
 * 00000001800DE1AB: mov     ebx, r11d
 * 00000001800DE1AE: test    r11d, r11d
 * 00000001800DE1B1: js      loc_1800DE5B0
 * 00000001800DE1B7: cmp     [rbp+1260h+var_9E0], 6
 * 00000001800DE1BE: jz      short loc_1800DE1CA
 * 00000001800DE1C0: mov     ebx, 0C004D501h
 * 00000001800DE1C5: jmp     loc_1800DE5B0
 * 00000001800DE1CA: cmp     [rbp+1260h+var_9DC+4], 0
 * 00000001800DE1D2: jnz     short loc_1800DE1DE
 * 00000001800DE1D4: mov     ebx, 0C000000Dh
 * 00000001800DE1D9: jmp     loc_1800DE28C
 * 00000001800DE1DE: mov     rcx, [rbp+1260h+var_9DC+4]
 * 00000001800DE1E5: mov     r9d, r14d
 * 00000001800DE1E8: mov     [rsp+1360h+var_12F8], rcx
 * 00000001800DE1ED: nop     dword ptr [rax]
 * 00000001800DE1F0: mov     r10d, [rcx]
 * 00000001800DE1F3: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE1F8: mov     edx, 4
 * 00000001800DE1FD: call    RtlULongLongAdd
 * 00000001800DE202: mov     ebx, eax
 * 00000001800DE204: test    eax, eax
 * 00000001800DE206: js      short loc_1800DE25F
 * 00000001800DE208: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE20D: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE212: mov     edx, r10d
 * 00000001800DE215: call    RtlULongLongAdd
 * 00000001800DE21A: mov     ebx, eax
 * 00000001800DE21C: test    eax, eax
 * 00000001800DE21E: js      short loc_1800DE25F
 * 00000001800DE220: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE225: inc     r9d
 * 00000001800DE228: cmp     r9d, 1
 * 00000001800DE22C: jb      short loc_1800DE1F0
 * 00000001800DE22E: mov     r9d, [rcx]
 * 00000001800DE231: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE236: mov     edx, 4
 * 00000001800DE23B: call    RtlULongLongAdd
 * 00000001800DE240: mov     ebx, eax
 * 00000001800DE242: test    eax, eax
 * 00000001800DE244: js      short loc_1800DE25F
 * 00000001800DE246: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DE24B: test    r9d, r9d
 * 00000001800DE24E: mov     [rbp+1260h+var_1228], r9d
 * 00000001800DE252: cmovz   rax, r14
 * 00000001800DE256: mov     [rbp+1260h+var_C80], rax
 * 00000001800DE25D: jmp     short loc_1800DE26A
 * 00000001800DE25F: mov     r9d, [rbp+1260h+var_1228]
 * 00000001800DE263: mov     rax, [rbp+1260h+var_C80]
 * 00000001800DE26A: test    ebx, ebx
 * 00000001800DE26C: js      loc_1800DE5B0
 * 00000001800DE272: cmp     r9d, 8
 * 00000001800DE276: jz      short loc_1800DE282
 * 00000001800DE278: mov     ebx, 0C0000023h
 * 00000001800DE27D: jmp     loc_1800DE5B0
 * 00000001800DE282: mov     rax, [rax]
 * 00000001800DE285: mov     [rbp+1260h+var_E70], rax
 * 00000001800DE28C: test    ebx, ebx
 * 00000001800DE28E: js      loc_1800DE5B0
 * 00000001800DE294: cmp     [rbp+1260h+var_9DC+4], 0
 * 00000001800DE29C: jnz     short loc_1800DE2A8
 * 00000001800DE29E: mov     ebx, 0C000000Dh
 * 00000001800DE2A3: jmp     loc_1800DE35D
 * 00000001800DE2A8: mov     rcx, [rbp+1260h+var_9DC+4]
 * 00000001800DE2AF: mov     r9d, r14d
 * 00000001800DE2B2: mov     [rsp+1360h+var_12F8], rcx
 * 00000001800DE2B7: nop     word ptr [rax+rax+00000000h]
 * 00000001800DE2C0: mov     r10d, [rcx]
 * 00000001800DE2C3: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE2C8: mov     edx, 4
 * 00000001800DE2CD: call    RtlULongLongAdd
 * 00000001800DE2D2: mov     ebx, eax
 * 00000001800DE2D4: test    eax, eax
 * 00000001800DE2D6: js      short loc_1800DE332
 * 00000001800DE2D8: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE2DD: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE2E2: mov     edx, r10d
 * 00000001800DE2E5: call    RtlULongLongAdd
 * 00000001800DE2EA: mov     ebx, eax
 * 00000001800DE2EC: test    eax, eax
 * 00000001800DE2EE: js      short loc_1800DE332
 * 00000001800DE2F0: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE2F5: inc     r9d
 * 00000001800DE2F8: cmp     r9d, 2
 * 00000001800DE2FC: jb      short loc_1800DE2C0
 * 00000001800DE2FE: mov     r9d, [rcx]
 * 00000001800DE301: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE306: mov     edx, 4
 * 00000001800DE30B: call    RtlULongLongAdd
 * 00000001800DE310: mov     ebx, eax
 * 00000001800DE312: test    eax, eax
 * 00000001800DE314: js      short loc_1800DE332
 * 00000001800DE316: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DE31B: test    r9d, r9d
 * 00000001800DE31E: mov     [rbp+1260h+var_10A8], r9d
 * 00000001800DE325: cmovz   rax, r14
 * 00000001800DE329: mov     [rbp+1260h+var_B80], rax
 * 00000001800DE330: jmp     short loc_1800DE340
 * 00000001800DE332: mov     r9d, [rbp+1260h+var_10A8]
 * 00000001800DE339: mov     rax, [rbp+1260h+var_B80]
 * 00000001800DE340: test    ebx, ebx
 * 00000001800DE342: js      loc_1800DE5B0
 * 00000001800DE348: cmp     r9d, 4
 * 00000001800DE34C: jz      short loc_1800DE358
 * 00000001800DE34E: mov     ebx, 0C0000023h
 * 00000001800DE353: jmp     loc_1800DE5B0
 * 00000001800DE358: mov     eax, [rax]
 * 00000001800DE35A: mov     [rbp+1260h+var_1220], eax
 * 00000001800DE35D: test    ebx, ebx
 * 00000001800DE35F: js      loc_1800DE5B0
 * 00000001800DE365: cmp     [rbp+1260h+var_9DC+4], 0
 * 00000001800DE36D: jnz     short loc_1800DE379
 * 00000001800DE36F: mov     ebx, 0C000000Dh
 * 00000001800DE374: jmp     loc_1800DE5B0
 * 00000001800DE379: mov     rcx, [rbp+1260h+var_9DC+4]
 * 00000001800DE380: mov     r9d, r14d
 * 00000001800DE383: mov     [rsp+1360h+var_12F8], rcx
 * 00000001800DE388: nop     dword ptr [rax+rax+00000000h]
 * 00000001800DE390: mov     r10d, [rcx]
 * 00000001800DE393: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE398: mov     edx, 4
 * 00000001800DE39D: call    RtlULongLongAdd
 * 00000001800DE3A2: mov     ebx, eax
 * 00000001800DE3A4: test    eax, eax
 * 00000001800DE3A6: js      short loc_1800DE400
 * 00000001800DE3A8: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE3AD: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE3B2: mov     edx, r10d
 * 00000001800DE3B5: call    RtlULongLongAdd
 * 00000001800DE3BA: mov     ebx, eax
 * 00000001800DE3BC: test    eax, eax
 * 00000001800DE3BE: js      short loc_1800DE400
 * 00000001800DE3C0: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE3C5: inc     r9d
 * 00000001800DE3C8: cmp     r9d, 3
 * 00000001800DE3CC: jb      short loc_1800DE390
 * 00000001800DE3CE: mov     r9d, [rcx]
 * 00000001800DE3D1: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE3D6: mov     edx, 4
 * 00000001800DE3DB: call    RtlULongLongAdd
 * 00000001800DE3E0: mov     ebx, eax
 * 00000001800DE3E2: test    eax, eax
 * 00000001800DE3E4: js      short loc_1800DE400
 * 00000001800DE3E6: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DE3EB: test    r9d, r9d
 * 00000001800DE3EE: mov     [rbp+1260h+var_FEC], r9d
 * 00000001800DE3F5: cmovz   rax, r14
 * 00000001800DE3F9: mov     [rbp+1260h+var_E60], rax
 * 00000001800DE400: test    ebx, ebx
 * 00000001800DE402: js      loc_1800DE5B0
 * 00000001800DE408: mov     rcx, [rbp+1260h+var_9DC+4]
 * 00000001800DE40F: mov     r9d, r14d
 * 00000001800DE412: mov     [rsp+1360h+var_12F8], rcx
 * 00000001800DE417: nop     word ptr [rax+rax+00000000h]
 * 00000001800DE420: mov     r10d, [rcx]
 * 00000001800DE423: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE428: mov     edx, 4
 * 00000001800DE42D: call    RtlULongLongAdd
 * 00000001800DE432: mov     ebx, eax
 * 00000001800DE434: test    eax, eax
 * 00000001800DE436: js      short loc_1800DE48F
 * 00000001800DE438: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE43D: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE442: mov     edx, r10d
 * 00000001800DE445: call    RtlULongLongAdd
 * 00000001800DE44A: mov     ebx, eax
 * 00000001800DE44C: test    eax, eax
 * 00000001800DE44E: js      short loc_1800DE48F
 * 00000001800DE450: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE455: inc     r9d
 * 00000001800DE458: cmp     r9d, 4
 * 00000001800DE45C: jb      short loc_1800DE420
 * 00000001800DE45E: mov     r9d, [rcx]
 * 00000001800DE461: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE466: mov     edx, 4
 * 00000001800DE46B: call    RtlULongLongAdd
 * 00000001800DE470: mov     ebx, eax
 * 00000001800DE472: test    eax, eax
 * 00000001800DE474: js      short loc_1800DE48F
 * 00000001800DE476: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DE47B: test    r9d, r9d
 * 00000001800DE47E: mov     [rbp+1260h+var_1218], r9d
 * 00000001800DE482: cmovz   rax, r14
 * 00000001800DE486: mov     [rbp+1260h+var_C70], rax
 * 00000001800DE48D: jmp     short loc_1800DE49A
 * 00000001800DE48F: mov     r9d, [rbp+1260h+var_1218]
 * 00000001800DE493: mov     rax, [rbp+1260h+var_C70]
 * 00000001800DE49A: test    ebx, ebx
 * 00000001800DE49C: js      short loc_1800DE4B8
 * 00000001800DE49E: cmp     r9d, 4
 * 00000001800DE4A2: jz      short loc_1800DE4AE
 * 00000001800DE4A4: mov     ebx, 0C0000023h
 * 00000001800DE4A9: jmp     loc_1800DE5B0
 * 00000001800DE4AE: mov     edi, [rax]
 * 00000001800DE4B0: mov     [rbp+1260h+var_10A0], edi
 * 00000001800DE4B6: jmp     short loc_1800DE4BE
 * 00000001800DE4B8: mov     edi, [rbp+1260h+var_10A0]
 * 00000001800DE4BE: test    ebx, ebx
 * 00000001800DE4C0: js      loc_1800DE5B0
 * 00000001800DE4C6: mov     rcx, [rbp+1260h+var_9DC+4]
 * 00000001800DE4CD: mov     r9d, r14d
 * 00000001800DE4D0: mov     [rsp+1360h+var_12F8], rcx
 * 00000001800DE4D5: nop     word ptr [rax+rax+00000000h]
 * 00000001800DE4E0: mov     r10d, [rcx]
 * 00000001800DE4E3: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE4E8: mov     edx, 4
 * 00000001800DE4ED: call    RtlULongLongAdd
 * 00000001800DE4F2: mov     ebx, eax
 * 00000001800DE4F4: test    eax, eax
 * 00000001800DE4F6: js      short loc_1800DE54F
 * 00000001800DE4F8: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE4FD: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE502: mov     edx, r10d
 * 00000001800DE505: call    RtlULongLongAdd
 * 00000001800DE50A: mov     ebx, eax
 * 00000001800DE50C: test    eax, eax
 * 00000001800DE50E: js      short loc_1800DE54F
 * 00000001800DE510: mov     rcx, [rsp+1360h+var_12F8]
 * 00000001800DE515: inc     r9d
 * 00000001800DE518: cmp     r9d, 5
 * 00000001800DE51C: jb      short loc_1800DE4E0
 * 00000001800DE51E: mov     r9d, [rcx]
 * 00000001800DE521: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800DE526: mov     edx, 4
 * 00000001800DE52B: call    RtlULongLongAdd
 * 00000001800DE530: mov     ebx, eax
 * 00000001800DE532: test    eax, eax
 * 00000001800DE534: js      short loc_1800DE54F
 * 00000001800DE536: mov     rax, [rsp+1360h+var_12F8]
 * 00000001800DE53B: test    r9d, r9d
 * 00000001800DE53E: mov     [rbp+1260h+var_1210], r9d
 * 00000001800DE542: cmovz   rax, r14
 * 00000001800DE546: mov     [rbp+1260h+var_E50], rax
 * 00000001800DE54D: jmp     short loc_1800DE55A
 * 00000001800DE54F: mov     r9d, [rbp+1260h+var_1210]
 * 00000001800DE553: mov     rax, [rbp+1260h+var_E50]
 * 00000001800DE55A: test    ebx, ebx
 * 00000001800DE55C: js      short loc_1800DE575
 * 00000001800DE55E: cmp     r9d, 4
 * 00000001800DE562: jz      short loc_1800DE56B
 * 00000001800DE564: mov     ebx, 0C0000023h
 * 00000001800DE569: jmp     short loc_1800DE5B0
 * 00000001800DE56B: mov     ecx, [rax]
 * 00000001800DE56D: mov     [rbp+1260h+var_11C8], ecx
 * 00000001800DE573: jmp     short loc_1800DE57B
 * 00000001800DE575: mov     ecx, [rbp+1260h+var_11C8]
 * 00000001800DE57B: test    ebx, ebx
 * 00000001800DE57D: js      short loc_1800DE5B0
 * 00000001800DE57F: mov     rax, [rbp+1260h+var_E70]
 * 00000001800DE586: cmp     [rbp+1260h+var_E38], rax
 * 00000001800DE58D: jz      short loc_1800DE596
 * 00000001800DE58F: mov     ebx, 0C004D501h
 * 00000001800DE594: jmp     short loc_1800DE5B0
 * 00000001800DE596: mov     dword ptr [rbp+1260h+uBytes], edi
 * 00000001800DE59C: mov     [rbp+1260h+var_1044], ecx
 * 00000001800DE5A2: test    r11d, r11d
 * 00000001800DE5A5: cmovnz  ebx, r11d
 * 00000001800DE5A9: jmp     short loc_1800DE5B0
 * 00000001800DE5AB: mov     ebx, 0C0000095h
 * 00000001800DE5B0: xor     ecx, ecx
 * 00000001800DE5B2: mov     rdi, [rbp+1260h+var_A5C+4]
 * 00000001800DE5B9: mov     dword ptr [rbp+1260h+var_A5C], ecx
 * 00000001800DE5BF: mov     [rbp+1260h+var_A60], ecx
 * 00000001800DE5C5: test    rdi, rdi
 * 00000001800DE5C8: jz      short loc_1800DE5E7
 * 00000001800DE5CA: call    cs:__imp_GetProcessHeap
 * 00000001800DE5D0: mov     r8, rdi; lpMem
 * 00000001800DE5D3: xor     edx, edx; dwFlags
 * 00000001800DE5D5: mov     rcx, rax; hHeap
 * 00000001800DE5D8: call    cs:__imp_HeapFree
 * 00000001800DE5DE: xor     ecx, ecx
 * 00000001800DE5E0: mov     [rbp+1260h+var_A5C+4], rcx
 * 00000001800DE5E7: mov     rdi, [rbp+1260h+var_9DC+4]
 * 00000001800DE5EE: mov     dword ptr [rbp+1260h+var_9DC], ecx
 * 00000001800DE5F4: mov     [rbp+1260h+var_9E0], ecx
 * 00000001800DE5FA: test    rdi, rdi
 * 00000001800DE5FD: jz      short loc_1800DE61E
 * 00000001800DE5FF: call    cs:__imp_GetProcessHeap
 * 00000001800DE605: mov     r8, rdi; lpMem
 * 00000001800DE608: xor     edx, edx; dwFlags
 * 00000001800DE60A: mov     rcx, rax; hHeap
 * 00000001800DE60D: call    cs:__imp_HeapFree
 * 00000001800DE613: xor     esi, esi
 * 00000001800DE615: mov     [rbp+1260h+var_9DC+4], rsi
 * 00000001800DE61C: jmp     short loc_1800DE620
 * 00000001800DE61E: xor     esi, esi
 * 00000001800DE620: mov     rdi, [rsp+1360h+var_1308]
 * 00000001800DE625: test    rdi, rdi
 * 00000001800DE628: jz      short loc_1800DE63E
 * 00000001800DE62A: call    cs:__imp_GetProcessHeap
 * 00000001800DE630: mov     r8, rdi; lpMem
 * 00000001800DE633: xor     edx, edx; dwFlags
 * 00000001800DE635: mov     rcx, rax; hHeap
 * 00000001800DE638: call    cs:__imp_HeapFree
 * 00000001800DE63E: mov     rdi, [rsp+1360h+var_1318]
 * 00000001800DE643: test    rdi, rdi
 * 00000001800DE646: jz      short loc_1800DE65C
 * 00000001800DE648: call    cs:__imp_GetProcessHeap
 * 00000001800DE64E: mov     r8, rdi; lpMem
 * 00000001800DE651: xor     edx, edx; dwFlags
 * 00000001800DE653: mov     rcx, rax; hHeap
 * 00000001800DE656: call    cs:__imp_HeapFree
 * 00000001800DE65C: mov     eax, 0C004F012h
 * 00000001800DE661: mov     r15d, 8007000Eh
 * 00000001800DE667: test    ebx, ebx
 * 00000001800DE669: js      loc_1800E61FB
 * 00000001800DE66F: cmp     [rbp+1260h+var_1044], 0
 * 00000001800DE676: jz      loc_1800DEB08
 * 00000001800DE67C: xor     eax, eax
 * 00000001800DE67E: mov     [rbp+1260h+var_A40], esi
 * 00000001800DE684: mov     [rbp+1260h+var_A3C], rax
 * 00000001800DE68B: mov     r14, rsi
 * 00000001800DE68E: mov     [rbp+1260h+var_A34], eax
 * 00000001800DE694: mov     r13, rsi
 * 00000001800DE697: mov     [rbp+1260h+var_9FC], rax
 * 00000001800DE69E: mov     [rbp+1260h+var_9F4], eax
 * 00000001800DE6A4: lea     rax, unk_180713620
 * 00000001800DE6AB: mov     [rbp+1260h+var_B00], rax
 * 00000001800DE6B2: mov     [rbp+1260h+var_A00], esi
 * 00000001800DE6B8: mov     [rbp+1260h+var_F8C], esi
 * 00000001800DE6BE: mov     [rbp+1260h+var_E40], 0A0h
 * 00000001800DE6C9: call    cs:__imp_GetProcessHeap
 * 00000001800DE6CF: mov     edx, 8; dwFlags
 * 00000001800DE6D4: mov     r8d, 0A0h; dwBytes
 * 00000001800DE6DA: mov     rcx, rax; hHeap
 * 00000001800DE6DD: call    cs:__imp_HeapAlloc
 * 00000001800DE6E3: mov     rsi, rax
 * 00000001800DE6E6: test    rax, rax
 * 00000001800DE6E9: jz      loc_1800DEA6E
 * 00000001800DE6EF: mov     r8, [rbp+1260h+var_E40]; Size
 * 00000001800DE6F6: mov     rcx, rax; void *
 * 00000001800DE6F9: mov     rdx, [rbp+1260h+var_B00]; Src
 * 00000001800DE700: call    memcpy_0
 * 00000001800DE705: mov     edi, dword ptr [rbp+1260h+var_E40]
 * 00000001800DE70B: lea     rax, unk_1807136C0
 * 00000001800DE712: mov     [rbp+1260h+var_C60], rax
 * 00000001800DE719: mov     r14, rsi
 * 00000001800DE71C: mov     [rsp+1360h+var_12F8], rsi
 * 00000001800DE721: mov     [rbp+1260h+var_E30], 8
 * 00000001800DE72C: call    cs:__imp_GetProcessHeap
 * 00000001800DE732: mov     edx, 8; dwFlags
 * 00000001800DE737: mov     rcx, rax; hHeap
 * 00000001800DE73A: mov     r8d, edx; dwBytes
 * 00000001800DE73D: call    cs:__imp_HeapAlloc
 * 00000001800DE743: mov     r12, rax
 * 00000001800DE746: test    rax, rax
 * 00000001800DE749: jz      loc_1800DEA6E
 * 00000001800DE74F: mov     r8, [rbp+1260h+var_E30]; Size
 * 00000001800DE756: mov     rcx, rax; void *
 * 00000001800DE759: mov     rdx, [rbp+1260h+var_C60]; Src
 * 00000001800DE760: call    memcpy_0
 * 00000001800DE765: mov     r14, [rbp+1260h+var_E30]
 * 00000001800DE76C: mov     r13, r12
 * 00000001800DE76F: mov     [rbp+1260h+var_12B0], r12
 * 00000001800DE773: rdtsc
 * 00000001800DE775: shl     rdx, 20h
 * 00000001800DE779: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DE77E: or      rax, rdx
 * 00000001800DE781: xor     ecx, ecx
 * 00000001800DE783: mov     edx, 4
 * 00000001800DE788: mov     dword ptr [rsp+1360h+dwBytes], ecx
 * 00000001800DE78C: mov     ecx, edx
 * 00000001800DE78E: mov     [rbp+1260h+var_B70], rax
 * 00000001800DE795: call    RtlUIntAdd
 * 00000001800DE79A: test    eax, eax
 * 00000001800DE79C: js      loc_1800DEA6B
 * 00000001800DE7A2: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DE7A6: mov     [rbp+1260h+var_1098], edx
 * 00000001800DE7AC: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DE7B1: xor     ecx, ecx
 * 00000001800DE7B3: call    RtlUIntAdd
 * 00000001800DE7B8: or      eax, 10000000h
 * 00000001800DE7BD: jl      loc_1800DEA6B
 * 00000001800DE7C3: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DE7C8: mov     edx, edi
 * 00000001800DE7CA: mov     ecx, 4
 * 00000001800DE7CF: call    RtlUIntAdd
 * 00000001800DE7D4: test    eax, eax
 * 00000001800DE7D6: js      loc_1800DEA6B
 * 00000001800DE7DC: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DE7E0: mov     [rbp+1260h+var_1098], edx
 * 00000001800DE7E6: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DE7EA: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DE7EF: call    RtlUIntAdd
 * 00000001800DE7F4: or      eax, 10000000h
 * 00000001800DE7F9: jl      loc_1800DEA6B
 * 00000001800DE7FF: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DE804: mov     edx, r14d
 * 00000001800DE807: mov     ecx, 4
 * 00000001800DE80C: call    RtlUIntAdd
 * 00000001800DE811: test    eax, eax
 * 00000001800DE813: js      loc_1800DEA6B
 * 00000001800DE819: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DE81D: mov     [rbp+1260h+var_1098], edx
 * 00000001800DE823: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DE827: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DE82C: call    RtlUIntAdd
 * 00000001800DE831: or      eax, 10000000h
 * 00000001800DE836: jl      loc_1800DEA6B
 * 00000001800DE83C: mov     edx, 8
 * 00000001800DE841: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DE846: lea     ecx, [rdx-4]
 * 00000001800DE849: call    RtlUIntAdd
 * 00000001800DE84E: test    eax, eax
 * 00000001800DE850: js      loc_1800DEA6B
 * 00000001800DE856: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DE85A: mov     [rbp+1260h+var_1098], edx
 * 00000001800DE860: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DE864: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DE869: call    RtlUIntAdd
 * 00000001800DE86E: or      eax, 10000000h
 * 00000001800DE873: jl      loc_1800DEA6B
 * 00000001800DE879: mov     eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DE87D: mov     dword ptr [rbp+1260h+var_A3C], eax
 * 00000001800DE883: mov     ebx, eax
 * 00000001800DE885: call    cs:__imp_GetProcessHeap
 * 00000001800DE88B: mov     r8d, ebx; dwBytes
 * 00000001800DE88E: mov     edx, 8; dwFlags
 * 00000001800DE893: mov     rcx, rax; hHeap
 * 00000001800DE896: call    cs:__imp_HeapAlloc
 * 00000001800DE89C: mov     rbx, rax
 * 00000001800DE89F: test    rax, rax
 * 00000001800DE8A2: jz      loc_1800DEA6B
 * 00000001800DE8A8: xor     r10d, r10d
 * 00000001800DE8AB: mov     [rbp+1260h+var_A3C+4], rax
 * 00000001800DE8B2: lea     rax, [rbp+1260h+var_1200]
 * 00000001800DE8B6: mov     [rbp+1260h+var_A40], r10d
 * 00000001800DE8BD: mov     [rbp+1260h+var_1200], 4
 * 00000001800DE8C4: test    rax, rax
 * 00000001800DE8C7: jz      loc_1800DEA6B
 * 00000001800DE8CD: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800DE8D1: mov     rcx, rbx
 * 00000001800DE8D4: lea     edx, [r10+4]
 * 00000001800DE8D8: call    RtlULongLongAdd
 * 00000001800DE8DD: test    eax, eax
 * 00000001800DE8DF: js      loc_1800DEA6B
 * 00000001800DE8E5: mov     ecx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DE8EB: lea     rax, [rbx+8]
 * 00000001800DE8EF: add     rcx, rbx
 * 00000001800DE8F2: cmp     rax, rcx
 * 00000001800DE8F5: ja      loc_1800DEA6B
 * 00000001800DE8FB: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800DE8FF: mov     [rbx], edx
 * 00000001800DE901: mov     eax, [rbp+1260h+var_1200]
 * 00000001800DE904: mov     [rcx], eax
 * 00000001800DE906: mov     r11d, [rbp+1260h+var_A40]
 * 00000001800DE90D: inc     r11d
 * 00000001800DE910: mov     [rbp+1260h+var_A40], r11d
 * 00000001800DE917: test    edi, edi
 * 00000001800DE919: jz      loc_1800DEA6B
 * 00000001800DE91F: cmp     [rbp+1260h+var_A3C+4], r10
 * 00000001800DE926: jnz     short loc_1800DE973
 * 00000001800DE928: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DE92D: mov     edx, edi
 * 00000001800DE92F: lea     ecx, [r10+4]
 * 00000001800DE933: call    RtlUIntAdd
 * 00000001800DE938: test    eax, eax
 * 00000001800DE93A: js      loc_1800DEA6B
 * 00000001800DE940: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DE944: mov     [rbp+1260h+var_FE4], edx
 * 00000001800DE94A: mov     ecx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DE950: lea     r8, [rbp+1260h+var_A3C]
 * 00000001800DE957: call    RtlUIntAdd
 * 00000001800DE95C: test    eax, eax
 * 00000001800DE95E: js      loc_1800DEA6B
 * 00000001800DE964: mov     r11d, [rbp+1260h+var_A40]
 * 00000001800DE96B: inc     r11d
 * 00000001800DE96E: jmp     loc_1800DEA1A
 * 00000001800DE973: mov     r9, [rbp+1260h+var_A3C+4]
 * 00000001800DE97A: mov     [rbp+1260h+var_12E0], r9
 * 00000001800DE97E: test    r11d, r11d
 * 00000001800DE981: jz      short loc_1800DE9C9
 * 00000001800DE983: mov     edx, [r9]
 * 00000001800DE986: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DE98B: mov     ecx, 4
 * 00000001800DE990: call    RtlUIntAdd
 * 00000001800DE995: test    eax, eax
 * 00000001800DE997: js      loc_1800DEA6B
 * 00000001800DE99D: mov     eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DE9A1: mov     [rbp+1260h+var_FE4], eax
 * 00000001800DE9A7: mov     edx, eax
 * 00000001800DE9A9: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800DE9AD: mov     rcx, r9
 * 00000001800DE9B0: call    RtlULongLongAdd
 * 00000001800DE9B5: test    eax, eax
 * 00000001800DE9B7: js      loc_1800DEA6B
 * 00000001800DE9BD: mov     r9, [rbp+1260h+var_12E0]
 * 00000001800DE9C1: inc     r10d
 * 00000001800DE9C4: cmp     r10d, r11d
 * 00000001800DE9C7: jb      short loc_1800DE983
 * 00000001800DE9C9: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800DE9CD: mov     edx, 4
 * 00000001800DE9D2: mov     rcx, r9
 * 00000001800DE9D5: call    RtlULongLongAdd
 * 00000001800DE9DA: test    eax, eax
 * 00000001800DE9DC: js      loc_1800DEA6B
 * 00000001800DE9E2: mov     ecx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DE9E8: lea     rax, [rdi+4]
 * 00000001800DE9EC: add     rcx, [rbp+1260h+var_A3C+4]
 * 00000001800DE9F3: add     rax, r9
 * 00000001800DE9F6: mov     r8, rdi; Size
 * 00000001800DE9F9: cmp     rax, rcx
 * 00000001800DE9FC: ja      short loc_1800DEA6B
 * 00000001800DE9FE: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800DEA02: mov     rdx, rsi; Src
 * 00000001800DEA05: mov     [r9], edi
 * 00000001800DEA08: call    memcpy_0
 * 00000001800DEA0D: mov     r11d, [rbp+1260h+var_A40]
 * 00000001800DEA14: inc     r11d
 * 00000001800DEA17: xor     r10d, r10d
 * 00000001800DEA1A: mov     [rbp+1260h+var_A40], r11d
 * 00000001800DEA21: test    r14d, r14d
 * 00000001800DEA24: jz      short loc_1800DEA6B
 * 00000001800DEA26: cmp     [rbp+1260h+var_A3C+4], 0
 * 00000001800DEA2E: jnz     loc_1800DEB51
 * 00000001800DEA34: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DEA39: mov     edx, r14d
 * 00000001800DEA3C: mov     ecx, 4
 * 00000001800DEA41: call    RtlUIntAdd
 * 00000001800DEA46: test    eax, eax
 * 00000001800DEA48: js      short loc_1800DEA6B
 * 00000001800DEA4A: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DEA4E: mov     [rbp+1260h+var_11F4], edx
 * 00000001800DEA51: mov     ecx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DEA57: lea     r8, [rbp+1260h+var_A3C]
 * 00000001800DEA5E: call    RtlUIntAdd
 * 00000001800DEA63: test    eax, eax
 * 00000001800DEA65: jns     loc_1800DEBEC
 * 00000001800DEA6B: mov     r14, rsi
 * 00000001800DEA6E: mov     rbx, [rbp+1260h+var_A3C+4]
 * 00000001800DEA75: xor     esi, esi
 * 00000001800DEA77: mov     dword ptr [rbp+1260h+var_A3C], esi
 * 00000001800DEA7D: mov     [rbp+1260h+var_A40], esi
 * 00000001800DEA83: test    rbx, rbx
 * 00000001800DEA86: jz      short loc_1800DEAA3
 * 00000001800DEA88: call    cs:__imp_GetProcessHeap
 * 00000001800DEA8E: mov     r8, rbx; lpMem
 * 00000001800DEA91: xor     edx, edx; dwFlags
 * 00000001800DEA93: mov     rcx, rax; hHeap
 * 00000001800DEA96: call    cs:__imp_HeapFree
 * 00000001800DEA9C: mov     [rbp+1260h+var_A3C+4], rsi
 * 00000001800DEAA3: mov     rbx, [rbp+1260h+var_9FC+4]
 * 00000001800DEAAA: mov     dword ptr [rbp+1260h+var_9FC], esi
 * 00000001800DEAB0: mov     [rbp+1260h+var_A00], esi
 * 00000001800DEAB6: test    rbx, rbx
 * 00000001800DEAB9: jz      short loc_1800DEAD6
 * 00000001800DEABB: call    cs:__imp_GetProcessHeap
 * 00000001800DEAC1: mov     r8, rbx; lpMem
 * 00000001800DEAC4: xor     edx, edx; dwFlags
 * 00000001800DEAC6: mov     rcx, rax; hHeap
 * 00000001800DEAC9: call    cs:__imp_HeapFree
 * 00000001800DEACF: mov     [rbp+1260h+var_9FC+4], rsi
 * 00000001800DEAD6: test    r14, r14
 * 00000001800DEAD9: jz      short loc_1800DEAEF
 * 00000001800DEADB: call    cs:__imp_GetProcessHeap
 * 00000001800DEAE1: mov     r8, r14; lpMem
 * 00000001800DEAE4: xor     edx, edx; dwFlags
 * 00000001800DEAE6: mov     rcx, rax; hHeap
 * 00000001800DEAE9: call    cs:__imp_HeapFree
 * 00000001800DEAEF: test    r13, r13
 * 00000001800DEAF2: jz      short loc_1800DEB08
 * 00000001800DEAF4: call    cs:__imp_GetProcessHeap
 * 00000001800DEAFA: mov     r8, r13; lpMem
 * 00000001800DEAFD: xor     edx, edx; dwFlags
 * 00000001800DEAFF: mov     rcx, rax; hHeap
 * 00000001800DEB02: call    cs:__imp_HeapFree
 * 00000001800DEB08: mov     eax, dword ptr [rbp+1260h+uBytes]
 * 00000001800DEB0E: mov     ecx, 40h ; '@'; uFlags
 * 00000001800DEB13: mov     edx, eax; uBytes
 * 00000001800DEB15: mov     dword ptr [rsp+1360h+pcchLength], eax
 * 00000001800DEB19: mov     dword ptr [rbp+1260h+uBytes], esi
 * 00000001800DEB1F: call    cs:__imp_LocalAlloc
 * 00000001800DEB25: mov     [rbp+1260h+var_12B8], rax
 * 00000001800DEB29: mov     r13, rax
 * 00000001800DEB2C: test    rax, rax
 * 00000001800DEB2F: jnz     loc_1800E0BAB
 * 00000001800DEB35: mov     rax, [rbp+1260h+hMem]
 * 00000001800DEB3C: mov     ebx, r15d
 * 00000001800DEB3F: mov     rcx, rax
 * 00000001800DEB42: mov     edi, ebx
 * 00000001800DEB44: test    ebx, ebx
 * 00000001800DEB46: js      loc_1800E628F
 * 00000001800DEB4C: jmp     loc_1800E6237
 * 00000001800DEB51: mov     r9, [rbp+1260h+var_A3C+4]
 * 00000001800DEB58: mov     [rbp+1260h+var_12E0], r9
 * 00000001800DEB5C: test    r11d, r11d
 * 00000001800DEB5F: jz      short loc_1800DEBA4
 * 00000001800DEB61: mov     edx, [r9]
 * 00000001800DEB64: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DEB69: mov     ecx, 4
 * 00000001800DEB6E: call    RtlUIntAdd
 * 00000001800DEB73: test    eax, eax
 * 00000001800DEB75: js      loc_1800DEA6B
 * 00000001800DEB7B: mov     eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DEB7F: mov     [rbp+1260h+var_11F4], eax
 * 00000001800DEB82: mov     edx, eax
 * 00000001800DEB84: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800DEB88: mov     rcx, r9
 * 00000001800DEB8B: call    RtlULongLongAdd
 * 00000001800DEB90: test    eax, eax
 * 00000001800DEB92: js      loc_1800DEA6B
 * 00000001800DEB98: mov     r9, [rbp+1260h+var_12E0]
 * 00000001800DEB9C: inc     r10d
 * 00000001800DEB9F: cmp     r10d, r11d
 * 00000001800DEBA2: jb      short loc_1800DEB61
 * 00000001800DEBA4: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800DEBA8: mov     edx, 4
 * 00000001800DEBAD: mov     rcx, r9
 * 00000001800DEBB0: call    RtlULongLongAdd
 * 00000001800DEBB5: test    eax, eax
 * 00000001800DEBB7: js      loc_1800DEA6B
 * 00000001800DEBBD: mov     ecx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DEBC3: add     rcx, [rbp+1260h+var_A3C+4]
 * 00000001800DEBCA: mov     r8d, r14d; Size
 * 00000001800DEBCD: lea     rax, [r8+4]
 * 00000001800DEBD1: add     rax, r9
 * 00000001800DEBD4: cmp     rax, rcx
 * 00000001800DEBD7: ja      loc_1800DEA6B
 * 00000001800DEBDD: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800DEBE1: mov     rdx, r12; Src
 * 00000001800DEBE4: mov     [r9], r14d
 * 00000001800DEBE7: call    memcpy_0
 * 00000001800DEBEC: mov     r11d, [rbp+1260h+var_A40]
 * 00000001800DEBF3: inc     r11d
 * 00000001800DEBF6: mov     [rbp+1260h+var_A40], r11d
 * 00000001800DEBFD: mov     rax, [rbp+1260h+var_B70]
 * 00000001800DEC04: mov     [rbp+1260h+var_E20], rax
 * 00000001800DEC0B: lea     rax, [rbp+1260h+var_E20]
 * 00000001800DEC12: test    rax, rax
 * 00000001800DEC15: jz      loc_1800DEA6B
 * 00000001800DEC1B: cmp     [rbp+1260h+var_A3C+4], 0
 * 00000001800DEC23: jnz     short loc_1800DEC68
 * 00000001800DEC25: mov     edx, 8
 * 00000001800DEC2A: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DEC2F: lea     ecx, [rdx-4]
 * 00000001800DEC32: call    RtlUIntAdd
 * 00000001800DEC37: test    eax, eax
 * 00000001800DEC39: js      loc_1800DEA6B
 * 00000001800DEC3F: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DEC43: mov     [rbp+1260h+var_1090], edx
 * 00000001800DEC49: mov     ecx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DEC4F: lea     r8, [rbp+1260h+var_A3C]
 * 00000001800DEC56: call    RtlUIntAdd
 * 00000001800DEC5B: test    eax, eax
 * 00000001800DEC5D: jns     loc_1800DED10
 * 00000001800DEC63: jmp     loc_1800DEA6B
 * 00000001800DEC68: mov     r9, [rbp+1260h+var_A3C+4]
 * 00000001800DEC6F: xor     ecx, ecx
 * 00000001800DEC71: mov     [rbp+1260h+var_12E0], r9
 * 00000001800DEC75: mov     r10d, ecx
 * 00000001800DEC78: test    r11d, r11d
 * 00000001800DEC7B: jz      short loc_1800DECC6
 * 00000001800DEC7D: nop     dword ptr [rax]
 * 00000001800DEC80: mov     edx, [r9]
 * 00000001800DEC83: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DEC88: mov     ecx, 4
 * 00000001800DEC8D: call    RtlUIntAdd
 * 00000001800DEC92: test    eax, eax
 * 00000001800DEC94: js      loc_1800DEA6B
 * 00000001800DEC9A: mov     eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DEC9E: mov     [rbp+1260h+var_1090], eax
 * 00000001800DECA4: mov     edx, eax
 * 00000001800DECA6: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800DECAA: mov     rcx, r9
 * 00000001800DECAD: call    RtlULongLongAdd
 * 00000001800DECB2: test    eax, eax
 * 00000001800DECB4: js      loc_1800DEA6B
 * 00000001800DECBA: mov     r9, [rbp+1260h+var_12E0]
 * 00000001800DECBE: inc     r10d
 * 00000001800DECC1: cmp     r10d, r11d
 * 00000001800DECC4: jb      short loc_1800DEC80
 * 00000001800DECC6: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800DECCA: mov     edx, 4
 * 00000001800DECCF: mov     rcx, r9
 * 00000001800DECD2: call    RtlULongLongAdd
 * 00000001800DECD7: test    eax, eax
 * 00000001800DECD9: js      loc_1800DEA6B
 * 00000001800DECDF: mov     ecx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DECE5: lea     rax, [r9+0Ch]
 * 00000001800DECE9: add     rcx, [rbp+1260h+var_A3C+4]
 * 00000001800DECF0: cmp     rax, rcx
 * 00000001800DECF3: ja      loc_1800DEA6B
 * 00000001800DECF9: mov     rax, [rbp+1260h+var_12C0]
 * 00000001800DECFD: mov     dword ptr [r9], 8
 * 00000001800DED04: movsd   xmm0, [rbp+1260h+var_E20]
 * 00000001800DED0C: movsd   qword ptr [rax], xmm0
 * 00000001800DED10: inc     [rbp+1260h+var_A40]
 * 00000001800DED16: mov     edx, 4
 * 00000001800DED1B: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DED20: mov     ecx, edx
 * 00000001800DED22: call    RtlUIntAdd
 * 00000001800DED27: test    eax, eax
 * 00000001800DED29: js      loc_1800DEA6B
 * 00000001800DED2F: mov     r9d, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DED34: mov     [rbp+1260h+var_11EC], r9d
 * 00000001800DED38: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DED3D: mov     dword ptr [rsp+1360h+pcchLength], r9d
 * 00000001800DED42: mov     edx, 8
 * 00000001800DED47: call    RtlUIntAdd
 * 00000001800DED4C: test    eax, eax
 * 00000001800DED4E: js      loc_1800DEA6B
 * 00000001800DED54: mov     edx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DED58: mov     [rbp+1260h+var_11EC], edx
 * 00000001800DED5B: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DED60: mov     ecx, r9d
 * 00000001800DED63: call    RtlUIntAdd
 * 00000001800DED68: test    eax, eax
 * 00000001800DED6A: js      loc_1800DEA6B
 * 00000001800DED70: xor     r9d, r9d
 * 00000001800DED73: mov     r14d, r9d
 * 00000001800DED76: mov     [rbp+1260h+var_12E0], r9
 * 00000001800DED7A: mov     esi, r9d
 * 00000001800DED7D: mov     r13d, r9d
 * 00000001800DED80: mov     [rbp+1260h+var_C50], r9
 * 00000001800DED87: mov     r12d, r9d
 * 00000001800DED8A: mov     [rbp+1260h+var_1288], r9
 * 00000001800DED8E: mov     dword ptr [rsp+1360h+dwBytes], r9d
 * 00000001800DED93: mov     [rbp+1260h+var_12D8], r9
 * 00000001800DED97: mov     dword ptr [rbp+1260h+var_F3C], r9d
 * 00000001800DED9E: mov     [rbp+1260h+var_1290], r9
 * 00000001800DEDA2: mov     [rsp+1360h+var_12E8], r9
 * 00000001800DEDA7: mov     [rbp+1260h+var_11E4], r9d
 * 00000001800DEDAB: mov     [rbp+1260h+var_E10], r9
 * 00000001800DEDB2: rdtsc
 * 00000001800DEDB4: shl     rdx, 20h
 * 00000001800DEDB8: or      rax, rdx
 * 00000001800DEDBB: mov     [rbp+1260h+var_E10], rax
 * 00000001800DEDC2: mov     [rbp+1260h+var_1088], 8
 * 00000001800DEDCC: mov     edx, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DEDD2: lea     r8, [rbp+1260h+var_1088]
 * 00000001800DEDD9: lea     ecx, [r9+8]
 * 00000001800DEDDD: call    RtlUIntAdd
 * 00000001800DEDE2: mov     edi, eax
 * 00000001800DEDE4: test    eax, eax
 * 00000001800DEDE6: js      loc_1800DEECA
 * 00000001800DEDEC: mov     eax, [rbp+1260h+var_1088]
 * 00000001800DEDF2: lea     rcx, [rax+7]
 * 00000001800DEDF6: and     ecx, 0FFFFFFF8h
 * 00000001800DEDF9: cmp     ecx, eax
 * 00000001800DEDFB: jnb     short loc_1800DEE07
 * 00000001800DEDFD: mov     edi, 0C0000095h
 * 00000001800DEE02: jmp     loc_1800DEECA
 * 00000001800DEE07: mov     [rbp+1260h+var_1088], ecx
 * 00000001800DEE0D: mov     ebx, ecx
 * 00000001800DEE0F: call    cs:__imp_GetProcessHeap
 * 00000001800DEE15: mov     r8d, ebx; dwBytes
 * 00000001800DEE18: mov     edx, 8; dwFlags
 * 00000001800DEE1D: mov     rcx, rax; hHeap
 * 00000001800DEE20: call    cs:__imp_HeapAlloc
 * 00000001800DEE26: mov     rbx, rax
 * 00000001800DEE29: test    rax, rax
 * 00000001800DEE2C: jnz     short loc_1800DEE38
 * 00000001800DEE2E: mov     edi, 0C0000017h
 * 00000001800DEE33: jmp     loc_1800DEEC7
 * 00000001800DEE38: mov     [rsp+1360h+var_1308], rax
 * 00000001800DEE3D: lea     r8, [rsp+1360h+var_1308]
 * 00000001800DEE42: mov     eax, [rbp+1260h+var_A40]
 * 00000001800DEE48: mov     edx, 4
 * 00000001800DEE4D: mov     rcx, rbx
 * 00000001800DEE50: mov     [rbx], eax
 * 00000001800DEE52: call    RtlULongLongAdd
 * 00000001800DEE57: mov     edi, eax
 * 00000001800DEE59: test    eax, eax
 * 00000001800DEE5B: js      short loc_1800DEEB3
 * 00000001800DEE5D: mov     rcx, [rsp+1360h+var_1308]
 * 00000001800DEE62: lea     r8, [rsp+1360h+var_1308]
 * 00000001800DEE67: mov     eax, dword ptr [rbp+1260h+var_A3C]
 * 00000001800DEE6D: mov     [rcx], eax
 * 00000001800DEE6F: call    RtlULongLongAdd
 * 00000001800DEE74: mov     edi, eax
 * 00000001800DEE76: test    eax, eax
 * 00000001800DEE78: js      short loc_1800DEEB3
 * 00000001800DEE7A: mov     ecx, [rbp+1260h+var_1088]
 * 00000001800DEE80: mov     rax, [rbp+1260h+var_E10]
 * 00000001800DEE87: mov     [rcx+rbx-8], rax
 * 00000001800DEE8C: mov     r8d, dword ptr [rbp+1260h+var_A3C]; Size
 * 00000001800DEE93: mov     rdx, [rbp+1260h+var_A3C+4]; Src
 * 00000001800DEE9A: mov     rcx, [rsp+1360h+var_1308]; void *
 * 00000001800DEE9F: call    memcpy_0
 * 00000001800DEEA4: mov     esi, [rbp+1260h+var_1088]
 * 00000001800DEEAA: mov     r14, rbx
 * 00000001800DEEAD: mov     [rbp+1260h+var_12E0], rbx
 * 00000001800DEEB1: jmp     short loc_1800DEEC7
 * 00000001800DEEB3: call    cs:__imp_GetProcessHeap
 * 00000001800DEEB9: mov     r8, rbx; lpMem
 * 00000001800DEEBC: xor     edx, edx; dwFlags
 * 00000001800DEEBE: mov     rcx, rax; hHeap
 * 00000001800DEEC1: call    cs:__imp_HeapFree
 * 00000001800DEEC7: xor     r9d, r9d
 * 00000001800DEECA: or      edi, 10000000h
 * 00000001800DEED0: jl      loc_1800E090D
 * 00000001800DEED6: mov     [rbp+1260h+var_AC0], r9
 * 00000001800DEEDD: mov     rbx, r9
 * 00000001800DEEE0: mov     [rsp+1360h+var_1308], rbx
 * 00000001800DEEE5: mov     [rbp+1260h+var_E00], r9
 * 00000001800DEEEC: mov     [rbp+1260h+var_C40], r9
 * 00000001800DEEF3: mov     [rbp+1260h+var_DF0], r9
 * 00000001800DEEFA: mov     [rbp+1260h+var_B60], r9
 * 00000001800DEF01: mov     [rbp+1260h+var_DE0], r9
 * 00000001800DEF08: test    r14, r14
 * 00000001800DEF0B: jnz     short loc_1800DEF17
 * 00000001800DEF0D: mov     edi, 0C000000Dh
 * 00000001800DEF12: jmp     loc_1800DF733
 * 00000001800DEF17: mov     [rsp+1360h+var_1318], rsi
 * 00000001800DEF1C: test    rsi, rsi
 * 00000001800DEF1F: jz      loc_1800DF683
 * 00000001800DEF25: lea     rcx, [rsi+8]; this
 * 00000001800DEF29: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800DEF2E: mov     [rsp+1360h+var_1320], rax
 * 00000001800DEF33: test    rax, rax
 * 00000001800DEF36: jz      loc_1800DF683
 * 00000001800DEF3C: xor     ecx, ecx
 * 00000001800DEF3E: mov     edx, ecx
 * 00000001800DEF40: test    rsi, rsi
 * 00000001800DEF43: jz      loc_1800DEFEC
 * 00000001800DEF49: cmp     rsi, 20h ; ' '
 * 00000001800DEF4D: jb      loc_1800DEFDB
 * 00000001800DEF53: mov     rcx, rsi
 * 00000001800DEF56: lea     rax, [r14+10h]
 * 00000001800DEF5A: and     ecx, 1Fh
 * 00000001800DEF5D: mov     r8, rsi
 * 00000001800DEF60: xorps   xmm2, xmm2
 * 00000001800DEF63: sub     r8, rcx
 * 00000001800DEF66: movdqa  xmm1, xmm2
 * 00000001800DEF6A: nop     word ptr [rax+rax+00h]
 * 00000001800DEF70: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800DEF75: add     rdx, 20h ; ' '
 * 00000001800DEF79: lea     rax, [rax+20h]
 * 00000001800DEF7D: pxor    xmm0, xmm2
 * 00000001800DEF81: movdqa  xmm2, xmm0
 * 00000001800DEF85: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800DEF8A: pxor    xmm0, xmm1
 * 00000001800DEF8E: movdqa  xmm1, xmm0
 * 00000001800DEF92: cmp     rdx, r8
 * 00000001800DEF95: jb      short loc_1800DEF70
 * 00000001800DEF97: mov     rax, [rsp+1360h+var_1320]
 * 00000001800DEF9C: pxor    xmm1, xmm2
 * 00000001800DEFA0: movdqa  xmm0, xmm1
 * 00000001800DEFA4: xor     ecx, ecx
 * 00000001800DEFA6: psrldq  xmm0, 8
 * 00000001800DEFAB: pxor    xmm1, xmm0
 * 00000001800DEFAF: movdqa  xmm0, xmm1
 * 00000001800DEFB3: psrldq  xmm0, 4
 * 00000001800DEFB8: pxor    xmm1, xmm0
 * 00000001800DEFBC: movdqa  xmm0, xmm1
 * 00000001800DEFC0: psrldq  xmm0, 2
 * 00000001800DEFC5: pxor    xmm1, xmm0
 * 00000001800DEFC9: movdqa  xmm0, xmm1
 * 00000001800DEFCD: psrldq  xmm0, 1
 * 00000001800DEFD2: pxor    xmm1, xmm0
 * 00000001800DEFD6: movd    r13d, xmm1
 * 00000001800DEFDB: cmp     rdx, rsi
 * 00000001800DEFDE: jnb     short loc_1800DEFEC
 * 00000001800DEFE0: xor     r13b, [rdx+r14]
 * 00000001800DEFE4: inc     rdx
 * 00000001800DEFE7: cmp     rdx, rsi
 * 00000001800DEFEA: jb      short loc_1800DEFE0
 * 00000001800DEFEC: or      ebx, 0FFFFFFFFh
 * 00000001800DEFEF: mov     [rbp+1260h+var_11DC], ecx
 * 00000001800DEFF5: mov     rdi, rsi
 * 00000001800DEFF8: mov     [rbp+1260h+var_FDC], ebx
 * 00000001800DEFFE: mov     rdx, r14
 * 00000001800DF001: mov     r8, rax
 * 00000001800DF004: mov     r11d, ecx
 * 00000001800DF007: mov     r14d, ecx
 * 00000001800DF00A: mov     r12d, ecx
 * 00000001800DF00D: and     edi, 7
 * 00000001800DF010: jz      loc_1800DF0DD
 * 00000001800DF016: mov     r10d, ecx
 * 00000001800DF019: test    edi, edi
 * 00000001800DF01B: jle     short loc_1800DF050
 * 00000001800DF01D: mov     r9d, 38h ; '8'
 * 00000001800DF023: movzx   eax, byte ptr [rdx]
 * 00000001800DF026: cmp     r10d, 4
 * 00000001800DF02A: jge     short loc_1800DF037
 * 00000001800DF02C: lea     ecx, [r9-20h]
 * 00000001800DF030: shl     eax, cl
 * 00000001800DF032: or      r12d, eax
 * 00000001800DF035: jmp     short loc_1800DF03F
 * 00000001800DF037: mov     ecx, r9d
 * 00000001800DF03A: shl     eax, cl
 * 00000001800DF03C: or      r14d, eax
 * 00000001800DF03F: inc     rdx
 * 00000001800DF042: inc     r10d
 * 00000001800DF045: sub     r9d, 8
 * 00000001800DF049: cmp     r10d, edi
 * 00000001800DF04C: jl      short loc_1800DF023
 * 00000001800DF04E: xor     ecx, ecx
 * 00000001800DF050: mov     r11d, r12d
 * 00000001800DF053: mov     ebx, r14d
 * 00000001800DF056: xor     r11d, 0E0E72D5Ch
 * 00000001800DF05D: xor     ebx, 90DDC3B0h
 * 00000001800DF063: mov     [rbp+1260h+var_11DC], r11d
 * 00000001800DF06A: mov     eax, ecx
 * 00000001800DF06C: mov     [rbp+1260h+var_FDC], ebx
 * 00000001800DF072: test    edi, edi
 * 00000001800DF074: jle     short loc_1800DF0A0
 * 00000001800DF076: cmp     eax, 4
 * 00000001800DF079: jge     short loc_1800DF084
 * 00000001800DF07B: rol     r11d, 8
 * 00000001800DF07F: mov     [r8], r11b
 * 00000001800DF082: jmp     short loc_1800DF08A
 * 00000001800DF084: rol     ebx, 8
 * 00000001800DF087: mov     [r8], bl
 * 00000001800DF08A: inc     r8
 * 00000001800DF08D: inc     eax
 * 00000001800DF08F: cmp     eax, edi
 * 00000001800DF091: jl      short loc_1800DF076
 * 00000001800DF093: mov     r11d, [rbp+1260h+var_11DC]
 * 00000001800DF09A: mov     ebx, [rbp+1260h+var_FDC]
 * 00000001800DF0A0: lea     eax, [rdi-4]
 * 00000001800DF0A3: test    eax, eax
 * 00000001800DF0A5: jle     short loc_1800DF0BD
 * 00000001800DF0A7: mov     ecx, 4
 * 00000001800DF0AC: sub     ecx, eax
 * 00000001800DF0AE: shl     ecx, 3
 * 00000001800DF0B1: shr     ebx, cl
 * 00000001800DF0B3: shl     ebx, cl
 * 00000001800DF0B5: mov     [rbp+1260h+var_FDC], ebx
 * 00000001800DF0BB: jmp     short loc_1800DF0DD
 * 00000001800DF0BD: mov     [rbp+1260h+var_FDC], ecx
 * 00000001800DF0C3: mov     ebx, ecx
 * 00000001800DF0C5: test    eax, eax
 * 00000001800DF0C7: jns     short loc_1800DF0DD
 * 00000001800DF0C9: neg     eax
 * 00000001800DF0CB: shl     eax, 3
 * 00000001800DF0CE: mov     ecx, eax
 * 00000001800DF0D0: shr     r11d, cl
 * 00000001800DF0D3: shl     r11d, cl
 * 00000001800DF0D6: mov     [rbp+1260h+var_11DC], r11d
 * 00000001800DF0DD: mov     rax, rsi
 * 00000001800DF0E0: shr     rax, 3
 * 00000001800DF0E4: test    rax, rax
 * 00000001800DF0E7: jz      loc_1800DF463
 * 00000001800DF0ED: lea     rdi, [r8+7]
 * 00000001800DF0F1: mov     rsi, rax
 * 00000001800DF0F4: lea     r15, [rdx+2]
 * 00000001800DF0F8: nop     dword ptr [rax+rax+00000000h]
 * 00000001800DF100: movzx   eax, byte ptr [r15-1]
 * 00000001800DF105: movzx   r10d, byte ptr [r15-2]
 * 00000001800DF10A: movzx   r9d, byte ptr [r15+2]
 * 00000001800DF10F: lea     r15, [r15+8]
 * 00000001800DF113: shl     r10d, 8
 * 00000001800DF117: or      r10d, eax
 * 00000001800DF11A: shl     r9d, 8
 * 00000001800DF11E: movzx   eax, byte ptr [r15-8]
 * 00000001800DF123: shl     r10d, 8
 * 00000001800DF127: or      r10d, eax
 * 00000001800DF12A: movzx   eax, byte ptr [r15-7]
 * 00000001800DF12F: shl     r10d, 8
 * 00000001800DF133: or      r10d, eax
 * 00000001800DF136: movzx   eax, byte ptr [r15-5]
 * 00000001800DF13B: or      r9d, eax
 * 00000001800DF13E: movzx   eax, byte ptr [r15-4]
 * 00000001800DF143: shl     r9d, 8
 * 00000001800DF147: or      r9d, eax
 * 00000001800DF14A: movzx   eax, byte ptr [r15-3]
 * 00000001800DF14F: shl     r9d, 8
 * 00000001800DF153: or      r9d, eax
 * 00000001800DF156: mov     eax, 8A6A6C1Ch
 * 00000001800DF15B: xor     ebx, r9d
 * 00000001800DF15E: sub     eax, ebx
 * 00000001800DF160: rol     eax, 0Bh
 * 00000001800DF163: imul    ecx, eax, 479Dh
 * 00000001800DF169: mov     eax, ebx
 * 00000001800DF16B: ror     eax, 5
 * 00000001800DF16E: add     ecx, eax
 * 00000001800DF170: xor     ecx, r10d
 * 00000001800DF173: xor     r11d, ecx
 * 00000001800DF176: mov     eax, r11d
 * 00000001800DF179: mov     edx, r11d
 * 00000001800DF17C: xor     eax, 479Dh
 * 00000001800DF181: ror     edx, 1
 * 00000001800DF183: imul    ecx, eax, 0B7FAh
 * 00000001800DF189: xor     edx, ecx
 * 00000001800DF18B: xor     ebx, edx
 * 00000001800DF18D: mov     eax, ebx
 * 00000001800DF18F: xor     eax, 8A6Ah
 * 00000001800DF194: rol     eax, 2
 * 00000001800DF197: imul    ecx, eax, 6C1Ch
 * 00000001800DF19D: mov     eax, ebx
 * 00000001800DF19F: ror     eax, 1
 * 00000001800DF1A1: xor     ecx, eax
 * 00000001800DF1A3: xor     r11d, ecx
 * 00000001800DF1A6: mov     eax, r11d
 * 00000001800DF1A9: xor     eax, 0B7FA479Dh
 * 00000001800DF1AE: rol     eax, 5
 * 00000001800DF1B1: imul    ecx, eax, 8A6Ah
 * 00000001800DF1B7: mov     eax, r11d
 * 00000001800DF1BA: shr     eax, 8
 * 00000001800DF1BD: sub     ecx, eax
 * 00000001800DF1BF: xor     ebx, ecx
 * 00000001800DF1C1: mov     eax, ebx
 * 00000001800DF1C3: xor     eax, 8A6Ah
 * 00000001800DF1C8: imul    ecx, eax, 479Dh
 * 00000001800DF1CE: mov     eax, ebx
 * 00000001800DF1D0: shr     eax, 1
 * 00000001800DF1D2: xor     ecx, eax
 * 00000001800DF1D4: xor     r11d, ecx
 * 00000001800DF1D7: lea     eax, [r11-479Dh]
 * 00000001800DF1DE: rol     eax, 5
 * 00000001800DF1E1: imul    ecx, eax, 0B7FAh
 * 00000001800DF1E7: mov     eax, r11d
 * 00000001800DF1EA: shr     eax, 2
 * 00000001800DF1ED: xor     ecx, eax
 * 00000001800DF1EF: xor     ebx, ecx
 * 00000001800DF1F1: mov     eax, ebx
 * 00000001800DF1F3: xor     eax, 0B7FAh
 * 00000001800DF1F8: rol     eax, 1
 * 00000001800DF1FA: imul    ecx, eax, 6C1Ch
 * 00000001800DF200: mov     eax, ebx
 * 00000001800DF202: rol     eax, 0Eh
 * 00000001800DF205: add     ecx, eax
 * 00000001800DF207: xor     r11d, ecx
 * 00000001800DF20A: lea     r8d, [r11-8A6Ah]
 * 00000001800DF211: xor     r8d, ebx
 * 00000001800DF214: xor     r8d, 0B7FA479Dh
 * 00000001800DF21B: mov     eax, r8d
 * 00000001800DF21E: ror     eax, 8
 * 00000001800DF221: sub     eax, 479Dh
 * 00000001800DF226: imul    eax, 0B7FAh
 * 00000001800DF22C: xor     r11d, eax
 * 00000001800DF22F: mov     eax, 0B7FA479Dh
 * 00000001800DF234: xor     r8d, r11d
 * 00000001800DF237: xor     r8d, 3D902B81h
 * 00000001800DF23E: sub     eax, r8d
 * 00000001800DF241: ror     eax, 4
 * 00000001800DF244: imul    ecx, eax, 6C1Ch
 * 00000001800DF24A: mov     eax, r8d
 * 00000001800DF24D: ror     eax, 9
 * 00000001800DF250: xor     ecx, eax
 * 00000001800DF252: xor     r11d, ecx
 * 00000001800DF255: mov     eax, r11d
 * 00000001800DF258: xor     eax, 479Dh
 * 00000001800DF25D: rol     eax, 6
 * 00000001800DF260: imul    ecx, eax, 8A6Ah
 * 00000001800DF266: mov     eax, r11d
 * 00000001800DF269: shr     eax, 0Dh
 * 00000001800DF26C: add     ecx, eax
 * 00000001800DF26E: xor     r8d, ecx
 * 00000001800DF271: lea     eax, [r8+75954C47h]
 * 00000001800DF278: xor     r11d, eax
 * 00000001800DF27B: lea     eax, [r8-6C1Ch]
 * 00000001800DF282: rol     eax, 3
 * 00000001800DF285: imul    ecx, eax, 479Dh
 * 00000001800DF28B: mov     eax, r8d
 * 00000001800DF28E: shr     eax, 0Fh
 * 00000001800DF291: xor     ecx, eax
 * 00000001800DF293: xor     r11d, ecx
 * 00000001800DF296: lea     eax, [r11-6C1Ch]
 * 00000001800DF29D: imul    ecx, eax, 0B7FAh
 * 00000001800DF2A3: mov     eax, r11d
 * 00000001800DF2A6: shr     eax, 0Dh
 * 00000001800DF2A9: sub     ecx, eax
 * 00000001800DF2AB: mov     eax, 0B7FA479Dh
 * 00000001800DF2B0: xor     r8d, ecx
 * 00000001800DF2B3: sub     eax, r8d
 * 00000001800DF2B6: ror     eax, 9
 * 00000001800DF2B9: imul    ecx, eax, 6C1Ch
 * 00000001800DF2BF: mov     eax, r8d
 * 00000001800DF2C2: ror     eax, 0Bh
 * 00000001800DF2C5: xor     ecx, eax
 * 00000001800DF2C7: xor     r11d, ecx
 * 00000001800DF2CA: lea     eax, [r11+48052DF9h]
 * 00000001800DF2D1: xor     r8d, eax
 * 00000001800DF2D4: mov     eax, r8d
 * 00000001800DF2D7: mov     edx, r8d
 * 00000001800DF2DA: xor     eax, 0B7FAh
 * 00000001800DF2DF: ror     edx, 7
 * 00000001800DF2E2: imul    ecx, eax, 479Dh
 * 00000001800DF2E8: sub     ecx, edx
 * 00000001800DF2EA: xor     r11d, ecx
 * 00000001800DF2ED: mov     eax, r11d
 * 00000001800DF2F0: xor     eax, 8A6Ah
 * 00000001800DF2F5: rol     eax, 4
 * 00000001800DF2F8: imul    ecx, eax, 0B7FAh
 * 00000001800DF2FE: mov     eax, r11d
 * 00000001800DF301: ror     eax, 10h
 * 00000001800DF304: sub     ecx, eax
 * 00000001800DF306: mov     eax, 0B7FA479Dh
 * 00000001800DF30B: xor     r8d, ecx
 * 00000001800DF30E: sub     eax, r8d
 * 00000001800DF311: ror     eax, 0Ah
 * 00000001800DF314: imul    ecx, eax, 6C1Ch
 * 00000001800DF31A: mov     eax, r8d
 * 00000001800DF31D: ror     eax, 4
 * 00000001800DF320: add     ecx, eax
 * 00000001800DF322: xor     r11d, ecx
 * 00000001800DF325: lea     eax, [r11+4805B863h]
 * 00000001800DF32C: ror     eax, 4
 * 00000001800DF32F: imul    ecx, eax, 8A6Ah
 * 00000001800DF335: mov     eax, r11d
 * 00000001800DF338: ror     eax, 9
 * 00000001800DF33B: xor     ecx, eax
 * 00000001800DF33D: xor     r8d, ecx
 * 00000001800DF340: mov     eax, r8d
 * 00000001800DF343: xor     eax, 8A6A6C1Ch
 * 00000001800DF348: rol     eax, 8
 * 00000001800DF34B: imul    ecx, eax, 479Dh
 * 00000001800DF351: mov     eax, r8d
 * 00000001800DF354: rol     eax, 2
 * 00000001800DF357: lea     rdi, [rdi+8]
 * 00000001800DF35B: sub     ecx, eax
 * 00000001800DF35D: mov     eax, 8A6A6C1Ch
 * 00000001800DF362: xor     r11d, ecx
 * 00000001800DF365: sub     eax, r11d
 * 00000001800DF368: ror     eax, 0Bh
 * 00000001800DF36B: imul    ecx, eax, 0B7FAh
 * 00000001800DF371: mov     eax, r11d
 * 00000001800DF374: ror     eax, 0Ch
 * 00000001800DF377: sub     ecx, eax
 * 00000001800DF379: xor     r8d, ecx
 * 00000001800DF37C: mov     eax, r8d
 * 00000001800DF37F: xor     eax, 0B7FAh
 * 00000001800DF384: imul    ecx, eax, 6C1Ch
 * 00000001800DF38A: mov     eax, r8d
 * 00000001800DF38D: shr     eax, 8
 * 00000001800DF390: xor     ecx, eax
 * 00000001800DF392: xor     r11d, ecx
 * 00000001800DF395: xor     r8d, r11d
 * 00000001800DF398: xor     r11d, r12d
 * 00000001800DF39B: mov     [rbp+1260h+var_11DC], r11d
 * 00000001800DF3A2: xor     r8d, 3D902B81h
 * 00000001800DF3A9: xor     r8d, r14d
 * 00000001800DF3AC: mov     r12d, r10d
 * 00000001800DF3AF: mov     [rbp+1260h+var_FDC], r8d
 * 00000001800DF3B6: mov     r14d, r9d
 * 00000001800DF3B9: mov     [rdi-0Ch], r11b
 * 00000001800DF3BD: movzx   eax, byte ptr [rbp+1260h+var_FDC]
 * 00000001800DF3C4: ror     [rbp+1260h+var_11DC], 8
 * 00000001800DF3CB: mov     [rdi-8], al
 * 00000001800DF3CE: ror     [rbp+1260h+var_FDC], 8
 * 00000001800DF3D5: movzx   eax, byte ptr [rbp+1260h+var_11DC]
 * 00000001800DF3DC: mov     [rdi-0Dh], al
 * 00000001800DF3DF: movzx   eax, byte ptr [rbp+1260h+var_FDC]
 * 00000001800DF3E6: ror     [rbp+1260h+var_11DC], 8
 * 00000001800DF3ED: mov     [rdi-9], al
 * 00000001800DF3F0: ror     [rbp+1260h+var_FDC], 8
 * 00000001800DF3F7: movzx   eax, byte ptr [rbp+1260h+var_11DC]
 * 00000001800DF3FE: mov     [rdi-0Eh], al
 * 00000001800DF401: ror     [rbp+1260h+var_11DC], 8
 * 00000001800DF408: movzx   eax, byte ptr [rbp+1260h+var_FDC]
 * 00000001800DF40F: mov     [rdi-0Ah], al
 * 00000001800DF412: ror     [rbp+1260h+var_FDC], 8
 * 00000001800DF419: movzx   eax, byte ptr [rbp+1260h+var_11DC]
 * 00000001800DF420: mov     [rdi-0Fh], al
 * 00000001800DF423: movzx   eax, byte ptr [rbp+1260h+var_FDC]
 * 00000001800DF42A: mov     [rdi-0Bh], al
 * 00000001800DF42D: mov     r11d, [rbp+1260h+var_11DC]
 * 00000001800DF434: mov     ebx, [rbp+1260h+var_FDC]
 * 00000001800DF43A: ror     r11d, 8
 * 00000001800DF43E: ror     ebx, 8
 * 00000001800DF441: mov     [rbp+1260h+var_11DC], r11d
 * 00000001800DF448: mov     [rbp+1260h+var_FDC], ebx
 * 00000001800DF44E: sub     rsi, 1
 * 00000001800DF452: jnz     loc_1800DF100
 * 00000001800DF458: mov     rsi, [rsp+1360h+var_1318]
 * 00000001800DF45D: mov     r15d, 8007000Eh
 * 00000001800DF463: mov     r14, [rsp+1360h+var_1320]
 * 00000001800DF468: lea     rdi, [rsi+8]
 * 00000001800DF46C: movzx   eax, r13b
 * 00000001800DF470: mov     [r14+rsi], rax
 * 00000001800DF474: lea     rax, qword_180713770
 * 00000001800DF47B: lea     rsi, xmmword_1807136D0
 * 00000001800DF482: mov     [rbp+1260h+var_AC0], rax
 * 00000001800DF489: mov     [rbp+1260h+var_C40], rsi
 * 00000001800DF490: mov     [rbp+1260h+var_B60], r14
 * 00000001800DF497: mov     [rbp+1260h+var_DE0], rdi
 * 00000001800DF49E: mov     [rbp+1260h+var_E00], 8
 * 00000001800DF4A9: mov     [rbp+1260h+var_DF0], 0A0h
 * 00000001800DF4B4: call    cs:__imp_GetProcessHeap
 * 00000001800DF4BA: mov     edx, 8; dwFlags
 * 00000001800DF4BF: mov     rcx, rax; hHeap
 * 00000001800DF4C2: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800DF4C6: call    cs:__imp_HeapAlloc
 * 00000001800DF4CC: mov     rbx, rax
 * 00000001800DF4CF: test    rax, rax
 * 00000001800DF4D2: jnz     short loc_1800DF4E5
 * 00000001800DF4D4: mov     rbx, [rsp+1360h+var_1308]
 * 00000001800DF4D9: mov     edi, 0C0000017h
 * 00000001800DF4DE: xor     ecx, ecx
 * 00000001800DF4E0: jmp     loc_1800DF66B
 * 00000001800DF4E5: mov     [rax], edi
 * 00000001800DF4E7: mov     edi, edi
 * 00000001800DF4E9: call    cs:__imp_GetProcessHeap
 * 00000001800DF4EF: mov     r8d, edi; dwBytes
 * 00000001800DF4F2: mov     edx, 8; dwFlags
 * 00000001800DF4F7: mov     rcx, rax; hHeap
 * 00000001800DF4FA: call    cs:__imp_HeapAlloc
 * 00000001800DF500: test    rax, rax
 * 00000001800DF503: jz      loc_1800DF5CA
 * 00000001800DF509: mov     r8d, edi; Size
 * 00000001800DF50C: mov     [rbx+8], rax
 * 00000001800DF510: mov     rdx, r14; Src
 * 00000001800DF513: mov     rcx, rax; void *
 * 00000001800DF516: call    memcpy_0
 * 00000001800DF51B: mov     dword ptr [rbx+10h], 0A0h
 * 00000001800DF522: call    cs:__imp_GetProcessHeap
 * 00000001800DF528: mov     edx, 8; dwFlags
 * 00000001800DF52D: mov     r8d, 0A0h; dwBytes
 * 00000001800DF533: mov     rcx, rax; hHeap
 * 00000001800DF536: call    cs:__imp_HeapAlloc
 * 00000001800DF53C: test    rax, rax
 * 00000001800DF53F: jz      loc_1800DF5CA
 * 00000001800DF545: mov     [rbx+18h], rax
 * 00000001800DF549: movups  xmm0, xmmword ptr [rsi]
 * 00000001800DF54C: movups  xmmword ptr [rax], xmm0
 * 00000001800DF54F: movups  xmm1, xmmword ptr [rsi+10h]
 * 00000001800DF553: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800DF557: movups  xmm0, xmmword ptr [rsi+20h]
 * 00000001800DF55B: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800DF55F: movups  xmm1, xmmword ptr [rsi+30h]
 * 00000001800DF563: movups  xmmword ptr [rax+30h], xmm1
 * 00000001800DF567: movups  xmm0, xmmword ptr [rsi+40h]
 * 00000001800DF56B: movups  xmmword ptr [rax+40h], xmm0
 * 00000001800DF56F: movups  xmm1, xmmword ptr [rsi+50h]
 * 00000001800DF573: movups  xmmword ptr [rax+50h], xmm1
 * 00000001800DF577: movups  xmm0, xmmword ptr [rsi+60h]
 * 00000001800DF57B: movups  xmmword ptr [rax+60h], xmm0
 * 00000001800DF57F: movups  xmm1, xmmword ptr [rsi+70h]
 * 00000001800DF583: movups  xmmword ptr [rax+70h], xmm1
 * 00000001800DF587: movups  xmm0, xmmword ptr [rsi+80h]
 * 00000001800DF58E: movups  xmmword ptr [rax+80h], xmm0
 * 00000001800DF595: movups  xmm1, xmmword ptr [rsi+90h]
 * 00000001800DF59C: movups  xmmword ptr [rax+90h], xmm1
 * 00000001800DF5A3: mov     dword ptr [rbx+20h], 8
 * 00000001800DF5AA: call    cs:__imp_GetProcessHeap
 * 00000001800DF5B0: mov     edx, 8; dwFlags
 * 00000001800DF5B5: mov     rcx, rax; hHeap
 * 00000001800DF5B8: mov     r8d, edx; dwBytes
 * 00000001800DF5BB: call    cs:__imp_HeapAlloc
 * 00000001800DF5C1: test    rax, rax
 * 00000001800DF5C4: jnz     loc_1800DF657
 * 00000001800DF5CA: mov     edi, 0C0000017h
 * 00000001800DF5CF: mov     rsi, [rbx+8]
 * 00000001800DF5D3: test    rsi, rsi
 * 00000001800DF5D6: jz      short loc_1800DF5F5
 * 00000001800DF5D8: call    cs:__imp_GetProcessHeap
 * 00000001800DF5DE: mov     r8, rsi; lpMem
 * 00000001800DF5E1: xor     edx, edx; dwFlags
 * 00000001800DF5E3: mov     rcx, rax; hHeap
 * 00000001800DF5E6: call    cs:__imp_HeapFree
 * 00000001800DF5EC: xor     r14d, r14d
 * 00000001800DF5EF: mov     [rbx+8], r14
 * 00000001800DF5F3: jmp     short loc_1800DF5F8
 * 00000001800DF5F5: xor     r14d, r14d
 * 00000001800DF5F8: mov     rsi, [rbx+18h]
 * 00000001800DF5FC: test    rsi, rsi
 * 00000001800DF5FF: jz      short loc_1800DF619
 * 00000001800DF601: call    cs:__imp_GetProcessHeap
 * 00000001800DF607: mov     r8, rsi; lpMem
 * 00000001800DF60A: xor     edx, edx; dwFlags
 * 00000001800DF60C: mov     rcx, rax; hHeap
 * 00000001800DF60F: call    cs:__imp_HeapFree
 * 00000001800DF615: mov     [rbx+18h], r14
 * 00000001800DF619: mov     rsi, [rbx+28h]
 * 00000001800DF61D: test    rsi, rsi
 * 00000001800DF620: jz      short loc_1800DF63A
 * 00000001800DF622: call    cs:__imp_GetProcessHeap
 * 00000001800DF628: mov     r8, rsi; lpMem
 * 00000001800DF62B: xor     edx, edx; dwFlags
 * 00000001800DF62D: mov     rcx, rax; hHeap
 * 00000001800DF630: call    cs:__imp_HeapFree
 * 00000001800DF636: mov     [rbx+28h], r14
 * 00000001800DF63A: call    cs:__imp_GetProcessHeap
 * 00000001800DF640: mov     r8, rbx; lpMem
 * 00000001800DF643: xor     edx, edx; dwFlags
 * 00000001800DF645: mov     rcx, rax; hHeap
 * 00000001800DF648: call    cs:__imp_HeapFree
 * 00000001800DF64E: mov     rbx, [rsp+1360h+var_1308]
 * 00000001800DF653: xor     ecx, ecx
 * 00000001800DF655: jmp     short loc_1800DF66B
 * 00000001800DF657: mov     [rbx+28h], rax
 * 00000001800DF65B: xor     ecx, ecx
 * 00000001800DF65D: movsd   xmm0, cs:qword_180713770
 * 00000001800DF665: mov     edi, ecx
 * 00000001800DF667: movsd   qword ptr [rax], xmm0
 * 00000001800DF66B: mov     r12d, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DF670: mov     r13d, r12d
 * 00000001800DF673: test    edi, edi
 * 00000001800DF675: js      short loc_1800DF688
 * 00000001800DF677: mov     [rbp+1260h+var_C50], rbx
 * 00000001800DF67E: mov     rbx, rcx
 * 00000001800DF681: jmp     short loc_1800DF688
 * 00000001800DF683: mov     edi, 0C0000001h
 * 00000001800DF688: mov     rsi, [rbp+1260h+var_B60]
 * 00000001800DF68F: test    rsi, rsi
 * 00000001800DF692: jz      short loc_1800DF6B4
 * 00000001800DF694: call    cs:__imp_GetProcessHeap
 * 00000001800DF69A: mov     r8, rsi; lpMem
 * 00000001800DF69D: xor     edx, edx; dwFlags
 * 00000001800DF69F: mov     rcx, rax; hHeap
 * 00000001800DF6A2: call    cs:__imp_HeapFree
 * 00000001800DF6A8: xor     r14d, r14d
 * 00000001800DF6AB: mov     [rbp+1260h+var_B60], r14
 * 00000001800DF6B2: jmp     short loc_1800DF6B7
 * 00000001800DF6B4: xor     r14d, r14d
 * 00000001800DF6B7: test    rbx, rbx
 * 00000001800DF6BA: jz      short loc_1800DF733
 * 00000001800DF6BC: mov     rsi, [rbx+8]
 * 00000001800DF6C0: test    rsi, rsi
 * 00000001800DF6C3: jz      short loc_1800DF6DD
 * 00000001800DF6C5: call    cs:__imp_GetProcessHeap
 * 00000001800DF6CB: mov     r8, rsi; lpMem
 * 00000001800DF6CE: xor     edx, edx; dwFlags
 * 00000001800DF6D0: mov     rcx, rax; hHeap
 * 00000001800DF6D3: call    cs:__imp_HeapFree
 * 00000001800DF6D9: mov     [rbx+8], r14
 * 00000001800DF6DD: mov     rsi, [rbx+18h]
 * 00000001800DF6E1: test    rsi, rsi
 * 00000001800DF6E4: jz      short loc_1800DF6FE
 * 00000001800DF6E6: call    cs:__imp_GetProcessHeap
 * 00000001800DF6EC: mov     r8, rsi; lpMem
 * 00000001800DF6EF: xor     edx, edx; dwFlags
 * 00000001800DF6F1: mov     rcx, rax; hHeap
 * 00000001800DF6F4: call    cs:__imp_HeapFree
 * 00000001800DF6FA: mov     [rbx+18h], r14
 * 00000001800DF6FE: mov     rsi, [rbx+28h]
 * 00000001800DF702: test    rsi, rsi
 * 00000001800DF705: jz      short loc_1800DF71F
 * 00000001800DF707: call    cs:__imp_GetProcessHeap
 * 00000001800DF70D: mov     r8, rsi; lpMem
 * 00000001800DF710: xor     edx, edx; dwFlags
 * 00000001800DF712: mov     rcx, rax; hHeap
 * 00000001800DF715: call    cs:__imp_HeapFree
 * 00000001800DF71B: mov     [rbx+28h], r14
 * 00000001800DF71F: call    cs:__imp_GetProcessHeap
 * 00000001800DF725: mov     r8, rbx; lpMem
 * 00000001800DF728: xor     edx, edx; dwFlags
 * 00000001800DF72A: mov     rcx, rax; hHeap
 * 00000001800DF72D: call    cs:__imp_HeapFree
 * 00000001800DF733: or      edi, 10000000h
 * 00000001800DF739: jl      loc_1800E090D
 * 00000001800DF73F: mov     rsi, [rbp+1260h+var_C50]
 * 00000001800DF746: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DF74B: mov     ecx, 4
 * 00000001800DF750: mov     dword ptr [rsp+1360h+dwBytes], 4
 * 00000001800DF758: mov     edx, [rsi]
 * 00000001800DF75A: call    RtlUIntAdd
 * 00000001800DF75F: mov     edi, eax
 * 00000001800DF761: test    eax, eax
 * 00000001800DF763: js      short loc_1800DF7D3
 * 00000001800DF765: mov     edx, ecx
 * 00000001800DF767: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DF76C: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DF770: call    RtlUIntAdd
 * 00000001800DF775: mov     edi, eax
 * 00000001800DF777: test    eax, eax
 * 00000001800DF779: js      short loc_1800DF7D3
 * 00000001800DF77B: mov     edx, [rsi+10h]
 * 00000001800DF77E: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DF783: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DF787: call    RtlUIntAdd
 * 00000001800DF78C: mov     edi, eax
 * 00000001800DF78E: test    eax, eax
 * 00000001800DF790: js      short loc_1800DF7D3
 * 00000001800DF792: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DF796: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DF79B: mov     edx, 4
 * 00000001800DF7A0: call    RtlUIntAdd
 * 00000001800DF7A5: mov     edi, eax
 * 00000001800DF7A7: test    eax, eax
 * 00000001800DF7A9: js      short loc_1800DF7D3
 * 00000001800DF7AB: mov     edx, [rsi+20h]
 * 00000001800DF7AE: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800DF7B3: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DF7B7: call    RtlUIntAdd
 * 00000001800DF7BC: mov     edi, eax
 * 00000001800DF7BE: mov     eax, [rbp+1260h+var_11D4]
 * 00000001800DF7C4: test    edi, edi
 * 00000001800DF7C6: cmovns  eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800DF7CB: mov     [rbp+1260h+var_11D4], eax
 * 00000001800DF7D1: jmp     short loc_1800DF7D9
 * 00000001800DF7D3: mov     eax, [rbp+1260h+var_11D4]
 * 00000001800DF7D9: test    edi, edi
 * 00000001800DF7DB: js      loc_1800DF905
 * 00000001800DF7E1: mov     ebx, eax
 * 00000001800DF7E3: call    cs:__imp_GetProcessHeap
 * 00000001800DF7E9: mov     r8d, ebx; dwBytes
 * 00000001800DF7EC: mov     edx, 8; dwFlags
 * 00000001800DF7F1: mov     rcx, rax; hHeap
 * 00000001800DF7F4: call    cs:__imp_HeapAlloc
 * 00000001800DF7FA: mov     r14, rax
 * 00000001800DF7FD: test    rax, rax
 * 00000001800DF800: jnz     short loc_1800DF80C
 * 00000001800DF802: mov     edi, 0C0000017h
 * 00000001800DF807: jmp     loc_1800DF905
 * 00000001800DF80C: mov     [rbp+1260h+var_12B8], rax
 * 00000001800DF810: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DF814: mov     eax, [rsi]
 * 00000001800DF816: mov     edx, 4
 * 00000001800DF81B: mov     rcx, r14
 * 00000001800DF81E: mov     [r14], eax
 * 00000001800DF821: call    RtlULongLongAdd
 * 00000001800DF826: mov     edi, eax
 * 00000001800DF828: test    eax, eax
 * 00000001800DF82A: js      loc_1800DF8F1
 * 00000001800DF830: mov     r8d, [rsi]; Size
 * 00000001800DF833: mov     rdx, [rsi+8]; Src
 * 00000001800DF837: mov     rcx, [rbp+1260h+var_12B8]; void *
 * 00000001800DF83B: call    memcpy_0
 * 00000001800DF840: mov     edx, [rsi]
 * 00000001800DF842: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DF846: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DF84A: call    RtlULongLongAdd
 * 00000001800DF84F: mov     edi, eax
 * 00000001800DF851: test    eax, eax
 * 00000001800DF853: js      loc_1800DF8F1
 * 00000001800DF859: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DF85D: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DF861: mov     eax, [rsi+10h]
 * 00000001800DF864: mov     edx, 4
 * 00000001800DF869: mov     [rcx], eax
 * 00000001800DF86B: call    RtlULongLongAdd
 * 00000001800DF870: mov     edi, eax
 * 00000001800DF872: test    eax, eax
 * 00000001800DF874: js      short loc_1800DF8F1
 * 00000001800DF876: mov     r8d, [rsi+10h]; Size
 * 00000001800DF87A: mov     rdx, [rsi+18h]; Src
 * 00000001800DF87E: mov     rcx, [rbp+1260h+var_12B8]; void *
 * 00000001800DF882: call    memcpy_0
 * 00000001800DF887: mov     edx, [rsi+10h]
 * 00000001800DF88A: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DF88E: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DF892: call    RtlULongLongAdd
 * 00000001800DF897: mov     edi, eax
 * 00000001800DF899: test    eax, eax
 * 00000001800DF89B: js      short loc_1800DF8F1
 * 00000001800DF89D: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DF8A1: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DF8A5: mov     eax, [rsi+20h]
 * 00000001800DF8A8: mov     edx, 4
 * 00000001800DF8AD: mov     [rcx], eax
 * 00000001800DF8AF: call    RtlULongLongAdd
 * 00000001800DF8B4: mov     edi, eax
 * 00000001800DF8B6: test    eax, eax
 * 00000001800DF8B8: js      short loc_1800DF8F1
 * 00000001800DF8BA: mov     r8d, [rsi+20h]; Size
 * 00000001800DF8BE: mov     rdx, [rsi+28h]; Src
 * 00000001800DF8C2: mov     rcx, [rbp+1260h+var_12B8]; void *
 * 00000001800DF8C6: call    memcpy_0
 * 00000001800DF8CB: mov     edx, [rsi+20h]
 * 00000001800DF8CE: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DF8D2: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DF8D6: call    RtlULongLongAdd
 * 00000001800DF8DB: mov     edi, eax
 * 00000001800DF8DD: test    eax, eax
 * 00000001800DF8DF: js      short loc_1800DF8F1
 * 00000001800DF8E1: mov     r12d, [rbp+1260h+var_11D4]
 * 00000001800DF8E8: mov     r13, r14
 * 00000001800DF8EB: mov     [rbp+1260h+var_1288], r14
 * 00000001800DF8EF: jmp     short loc_1800DF905
 * 00000001800DF8F1: call    cs:__imp_GetProcessHeap
 * 00000001800DF8F7: mov     r8, r14; lpMem
 * 00000001800DF8FA: xor     edx, edx; dwFlags
 * 00000001800DF8FC: mov     rcx, rax; hHeap
 * 00000001800DF8FF: call    cs:__imp_HeapFree
 * 00000001800DF905: xor     r14d, r14d
 * 00000001800DF908: or      edi, 10000000h
 * 00000001800DF90E: jl      loc_1800E0910
 * 00000001800DF914: mov     ebx, r14d
 * 00000001800DF917: mov     [rbp+1260h+var_C30], r14
 * 00000001800DF91E: mov     [rbp+1260h+var_1080], ebx
 * 00000001800DF924: mov     esi, r14d
 * 00000001800DF927: mov     [rbp+1260h+var_DD0], r14
 * 00000001800DF92E: mov     [rbp+1260h+var_11CC], r14d
 * 00000001800DF935: mov     [rbp+1260h+var_F84], 8
 * 00000001800DF93F: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DF943: lea     r8, [rbp+1260h+var_F84]
 * 00000001800DF94A: lea     ecx, [r14+8]
 * 00000001800DF94E: call    RtlUIntAdd
 * 00000001800DF953: mov     edi, eax
 * 00000001800DF955: or      edi, 10000000h
 * 00000001800DF95B: jl      loc_1800DFBB6
 * 00000001800DF961: mov     eax, [rbp+1260h+var_F84]
 * 00000001800DF967: lea     rcx, [rax+7]
 * 00000001800DF96B: and     ecx, 0FFFFFFF8h
 * 00000001800DF96E: cmp     ecx, eax
 * 00000001800DF970: jnb     short loc_1800DF980
 * 00000001800DF972: mov     r11d, [rbp+1260h+var_11C4]
 * 00000001800DF979: mov     edi, 0C0000095h
 * 00000001800DF97E: jmp     short loc_1800DF9B1
 * 00000001800DF980: mov     [rbp+1260h+var_1078], ecx
 * 00000001800DF986: lea     r8, [rbp+1260h+var_1078]
 * 00000001800DF98D: mov     edx, 8
 * 00000001800DF992: call    RtlUIntAdd
 * 00000001800DF997: mov     r11d, [rbp+1260h+var_11C4]
 * 00000001800DF99E: test    eax, eax
 * 00000001800DF9A0: mov     edi, eax
 * 00000001800DF9A2: cmovns  r11d, [rbp+1260h+var_1078]
 * 00000001800DF9AA: mov     [rbp+1260h+var_11C4], r11d
 * 00000001800DF9B1: test    edi, edi
 * 00000001800DF9B3: js      loc_1800E0910
 * 00000001800DF9B9: cmp     [rbp+1260h+var_A3C+4], rbx
 * 00000001800DF9C0: jnz     short loc_1800DF9CC
 * 00000001800DF9C2: mov     edi, 0C000000Dh
 * 00000001800DF9C7: jmp     loc_1800DFBB6
 * 00000001800DF9CC: cmp     [rbp+1260h+var_A40], 1
 * 00000001800DF9D3: ja      short loc_1800DF9DF
 * 00000001800DF9D5: mov     edi, 0C000000Dh
 * 00000001800DF9DA: jmp     loc_1800DFBB6
 * 00000001800DF9DF: mov     rcx, [rbp+1260h+var_A3C+4]
 * 00000001800DF9E6: mov     r9d, r14d
 * 00000001800DF9E9: mov     [rbp+1260h+var_12B8], rcx
 * 00000001800DF9ED: nop     dword ptr [rax]
 * 00000001800DF9F0: mov     r10d, [rcx]
 * 00000001800DF9F3: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DF9F7: mov     edx, 4
 * 00000001800DF9FC: call    RtlULongLongAdd
 * 00000001800DFA01: mov     edi, eax
 * 00000001800DFA03: test    eax, eax
 * 00000001800DFA05: js      short loc_1800DFA5C
 * 00000001800DFA07: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DFA0B: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DFA0F: mov     edx, r10d
 * 00000001800DFA12: call    RtlULongLongAdd
 * 00000001800DFA17: mov     edi, eax
 * 00000001800DFA19: test    eax, eax
 * 00000001800DFA1B: js      short loc_1800DFA5C
 * 00000001800DFA1D: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DFA21: inc     r9d
 * 00000001800DFA24: cmp     r9d, 1
 * 00000001800DFA28: jb      short loc_1800DF9F0
 * 00000001800DFA2A: mov     r9d, [rcx]
 * 00000001800DFA2D: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DFA31: mov     edx, 4
 * 00000001800DFA36: call    RtlULongLongAdd
 * 00000001800DFA3B: mov     edi, eax
 * 00000001800DFA3D: test    eax, eax
 * 00000001800DFA3F: js      short loc_1800DFA5C
 * 00000001800DFA41: mov     rax, [rbp+1260h+var_12B8]
 * 00000001800DFA45: test    r9d, r9d
 * 00000001800DFA48: mov     ebx, r9d
 * 00000001800DFA4B: cmovz   rax, r14
 * 00000001800DFA4F: mov     [rbp+1260h+var_1080], ebx
 * 00000001800DFA55: mov     [rbp+1260h+var_C30], rax
 * 00000001800DFA5C: test    edi, edi
 * 00000001800DFA5E: js      loc_1800E0910
 * 00000001800DFA64: cmp     [rbp+1260h+var_A40], 2
 * 00000001800DFA6B: ja      short loc_1800DFA77
 * 00000001800DFA6D: mov     edi, 0C000000Dh
 * 00000001800DFA72: jmp     loc_1800DFBB6
 * 00000001800DFA77: mov     rcx, [rbp+1260h+var_A3C+4]
 * 00000001800DFA7E: mov     r9d, r14d
 * 00000001800DFA81: mov     [rbp+1260h+var_12B8], rcx
 * 00000001800DFA85: nop     word ptr [rax+rax+00000000h]
 * 00000001800DFA90: mov     r10d, [rcx]
 * 00000001800DFA93: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DFA97: mov     edx, 4
 * 00000001800DFA9C: call    RtlULongLongAdd
 * 00000001800DFAA1: mov     edi, eax
 * 00000001800DFAA3: test    eax, eax
 * 00000001800DFAA5: js      short loc_1800DFAFD
 * 00000001800DFAA7: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DFAAB: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DFAAF: mov     edx, r10d
 * 00000001800DFAB2: call    RtlULongLongAdd
 * 00000001800DFAB7: mov     edi, eax
 * 00000001800DFAB9: test    eax, eax
 * 00000001800DFABB: js      short loc_1800DFAFD
 * 00000001800DFABD: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800DFAC1: inc     r9d
 * 00000001800DFAC4: cmp     r9d, 2
 * 00000001800DFAC8: jb      short loc_1800DFA90
 * 00000001800DFACA: mov     r9d, [rcx]
 * 00000001800DFACD: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800DFAD1: mov     edx, 4
 * 00000001800DFAD6: call    RtlULongLongAdd
 * 00000001800DFADB: mov     edi, eax
 * 00000001800DFADD: test    eax, eax
 * 00000001800DFADF: js      short loc_1800DFAFD
 * 00000001800DFAE1: mov     rax, [rbp+1260h+var_12B8]
 * 00000001800DFAE5: test    r9d, r9d
 * 00000001800DFAE8: mov     esi, r9d
 * 00000001800DFAEB: mov     [rbp+1260h+var_11CC], r9d
 * 00000001800DFAF2: cmovz   rax, r14
 * 00000001800DFAF6: mov     [rbp+1260h+var_DD0], rax
 * 00000001800DFAFD: test    edi, edi
 * 00000001800DFAFF: js      loc_1800E0910
 * 00000001800DFB05: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DFB0A: mov     dword ptr [rsp+1360h+pcchLength], 4
 * 00000001800DFB12: mov     edx, r11d
 * 00000001800DFB15: mov     ecx, 4
 * 00000001800DFB1A: call    RtlUIntAdd
 * 00000001800DFB1F: mov     edi, eax
 * 00000001800DFB21: test    eax, eax
 * 00000001800DFB23: js      short loc_1800DFB91
 * 00000001800DFB25: mov     edx, ecx
 * 00000001800DFB27: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DFB2C: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DFB30: call    RtlUIntAdd
 * 00000001800DFB35: mov     edi, eax
 * 00000001800DFB37: test    eax, eax
 * 00000001800DFB39: js      short loc_1800DFB91
 * 00000001800DFB3B: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DFB3F: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DFB44: mov     edx, ebx
 * 00000001800DFB46: call    RtlUIntAdd
 * 00000001800DFB4B: mov     edi, eax
 * 00000001800DFB4D: test    eax, eax
 * 00000001800DFB4F: js      short loc_1800DFB91
 * 00000001800DFB51: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DFB55: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DFB5A: mov     edx, 4
 * 00000001800DFB5F: call    RtlUIntAdd
 * 00000001800DFB64: mov     edi, eax
 * 00000001800DFB66: test    eax, eax
 * 00000001800DFB68: js      short loc_1800DFB91
 * 00000001800DFB6A: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DFB6E: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800DFB73: mov     edx, esi
 * 00000001800DFB75: call    RtlUIntAdd
 * 00000001800DFB7A: mov     edi, eax
 * 00000001800DFB7C: mov     eax, [rbp+1260h+var_11BC]
 * 00000001800DFB82: test    edi, edi
 * 00000001800DFB84: cmovns  eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800DFB89: mov     [rbp+1260h+var_11BC], eax
 * 00000001800DFB8F: jmp     short loc_1800DFB97
 * 00000001800DFB91: mov     eax, [rbp+1260h+var_11BC]
 * 00000001800DFB97: test    edi, edi
 * 00000001800DFB99: js      loc_1800E0910
 * 00000001800DFB9F: cmp     eax, 400000h
 * 00000001800DFBA4: jbe     short loc_1800DFBB0
 * 00000001800DFBA6: mov     edi, 8000FFFFh
 * 00000001800DFBAB: jmp     loc_1800E0910
 * 00000001800DFBB0: mov     dword ptr [rbp+1260h+var_F3C], eax
 * 00000001800DFBB6: test    edi, edi
 * 00000001800DFBB8: js      loc_1800E0910
 * 00000001800DFBBE: mov     ebx, dword ptr [rbp+1260h+var_F3C]
 * 00000001800DFBC4: mov     edi, r14d
 * 00000001800DFBC7: call    cs:__imp_GetProcessHeap
 * 00000001800DFBCD: mov     r8d, ebx; dwBytes
 * 00000001800DFBD0: mov     edx, 8; dwFlags
 * 00000001800DFBD5: mov     rcx, rax; hHeap
 * 00000001800DFBD8: call    cs:__imp_HeapAlloc
 * 00000001800DFBDE: test    rax, rax
 * 00000001800DFBE1: jnz     short loc_1800DFBEA
 * 00000001800DFBE3: mov     edi, 0C0000017h
 * 00000001800DFBE8: jmp     short loc_1800DFBF1
 * 00000001800DFBEA: mov     r14, rax
 * 00000001800DFBED: mov     [rbp+1260h+var_12D8], rax
 * 00000001800DFBF1: or      edi, 10000000h
 * 00000001800DFBF7: jl      loc_1800E090D
 * 00000001800DFBFD: test    r13, r13
 * 00000001800DFC00: jz      loc_1800E0908
 * 00000001800DFC06: test    r14, r14
 * 00000001800DFC09: jz      loc_1800E0908
 * 00000001800DFC0F: lea     r8, [rbp+1260h+hModule]; phModule
 * 00000001800DFC16: mov     ecx, 1; dwFlags
 * 00000001800DFC1B: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001800DFC22: call    cs:__imp_GetModuleHandleExW
 * 00000001800DFC28: test    eax, eax
 * 00000001800DFC2A: jnz     short loc_1800DFC73
 * 00000001800DFC2C: call    cs:__imp_GetLastError
 * 00000001800DFC32: mov     edi, eax
 * 00000001800DFC34: test    eax, eax
 * 00000001800DFC36: jle     short loc_1800DFC41
 * 00000001800DFC38: movzx   edi, ax
 * 00000001800DFC3B: or      edi, 80070000h
 * 00000001800DFC41: mov     edx, dword ptr [rbp+1260h+var_F3C]
 * 00000001800DFC47: test    edi, edi
 * 00000001800DFC49: js      loc_1800DFCF0
 * 00000001800DFC4F: mov     edi, 80004005h
 * 00000001800DFC54: test    edi, edi
 * 00000001800DFC56: js      loc_1800E090D
 * 00000001800DFC5C: xor     eax, eax
 * 00000001800DFC5E: mov     esi, eax
 * 00000001800DFC60: cmp     edx, 4
 * 00000001800DFC63: jnb     loc_1800DFD06
 * 00000001800DFC69: mov     edi, 0C000003Eh
 * 00000001800DFC6E: jmp     loc_1800E0071
 * 00000001800DFC73: mov     rcx, [rbp+1260h+hModule]; hModule
 * 00000001800DFC7A: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001800DFC81: call    cs:__imp_GetProcAddress
 * 00000001800DFC87: mov     rbx, rax
 * 00000001800DFC8A: test    rax, rax
 * 00000001800DFC8D: jz      short loc_1800DFC2C
 * 00000001800DFC8F: mov     eax, dword ptr [rbp+1260h+var_F3C]
 * 00000001800DFC95: xor     ecx, ecx
 * 00000001800DFC97: mov     [rbp+1260h+var_988], ecx
 * 00000001800DFC9D: mov     rcx, rbx; pObjectName
 * 00000001800DFCA0: mov     [rbp+1260h+var_9A0], r13
 * 00000001800DFCA7: mov     [rbp+1260h+var_990], r12d
 * 00000001800DFCAE: mov     [rbp+1260h+var_998], r14
 * 00000001800DFCB5: mov     [rbp+1260h+var_98C], eax
 * 00000001800DFCBB: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001800DFCC1: xor     r9d, r9d
 * 00000001800DFCC4: lea     rdx, [rbp+1260h+var_9A0]
 * 00000001800DFCCB: lea     r8d, [r9+20h]
 * 00000001800DFCCF: lea     ecx, [r8+66h]
 * 00000001800DFCD3: call    rbx
 * 00000001800DFCD5: mov     edx, dword ptr [rbp+1260h+var_F3C]
 * 00000001800DFCDB: mov     edi, eax
 * 00000001800DFCDD: or      edi, 10000000h
 * 00000001800DFCE3: cmovns  edx, [rbp+1260h+var_98C]
 * 00000001800DFCEA: mov     dword ptr [rbp+1260h+var_F3C], edx
 * 00000001800DFCF0: cmp     edi, 0D0000023h
 * 00000001800DFCF6: jnz     loc_1800DFC54
 * 00000001800DFCFC: mov     edi, 8007007Ah
 * 00000001800DFD01: jmp     loc_1800E090D
 * 00000001800DFD06: mov     r13d, [r14]
 * 00000001800DFD09: lea     rcx, [r14+4]
 * 00000001800DFD0D: cmp     rcx, r14
 * 00000001800DFD10: jb      loc_1800E00B0
 * 00000001800DFD16: lea     eax, [rdx-4]
 * 00000001800DFD19: cmp     eax, r13d
 * 00000001800DFD1C: jnb     short loc_1800DFD2B
 * 00000001800DFD1E: mov     edi, 0C000003Eh
 * 00000001800DFD23: mov     rax, rsi
 * 00000001800DFD26: jmp     loc_1800E0071
 * 00000001800DFD2B: lea     r8, [rcx+r13]
 * 00000001800DFD2F: cmp     r8, rcx
 * 00000001800DFD32: jb      loc_1800E00A6
 * 00000001800DFD38: lea     ecx, [r13+4]
 * 00000001800DFD3C: cmp     ecx, 4
 * 00000001800DFD3F: jb      loc_1800E00A6
 * 00000001800DFD45: mov     eax, edx
 * 00000001800DFD47: sub     eax, ecx
 * 00000001800DFD49: cmp     eax, 4
 * 00000001800DFD4C: jnb     short loc_1800DFD5B
 * 00000001800DFD4E: mov     edi, 0C000003Eh
 * 00000001800DFD53: mov     rax, rsi
 * 00000001800DFD56: jmp     loc_1800E0071
 * 00000001800DFD5B: mov     r12d, [r8]
 * 00000001800DFD5E: lea     r9, [r8+4]
 * 00000001800DFD62: mov     [rsp+1360h+var_1308], r9
 * 00000001800DFD67: cmp     r9, r8
 * 00000001800DFD6A: jb      loc_1800E00A6
 * 00000001800DFD70: lea     r8d, [rcx+4]
 * 00000001800DFD74: cmp     r8d, ecx
 * 00000001800DFD77: jb      loc_1800E00A6
 * 00000001800DFD7D: mov     eax, edx
 * 00000001800DFD7F: sub     eax, r8d
 * 00000001800DFD82: cmp     eax, r12d
 * 00000001800DFD85: jnb     short loc_1800DFD94
 * 00000001800DFD87: mov     edi, 0C000003Eh
 * 00000001800DFD8C: mov     rax, rsi
 * 00000001800DFD8F: jmp     loc_1800E0071
 * 00000001800DFD94: lea     rcx, [r12+r9]
 * 00000001800DFD98: cmp     rcx, r9
 * 00000001800DFD9B: jb      loc_1800E00A6
 * 00000001800DFDA1: lea     r9d, [r12+r8]
 * 00000001800DFDA5: cmp     r9d, r8d
 * 00000001800DFDA8: jb      loc_1800E00A6
 * 00000001800DFDAE: mov     eax, edx
 * 00000001800DFDB0: sub     eax, r9d
 * 00000001800DFDB3: cmp     eax, 4
 * 00000001800DFDB6: jnb     short loc_1800DFDC5
 * 00000001800DFDB8: mov     edi, 0C000003Eh
 * 00000001800DFDBD: mov     rax, rsi
 * 00000001800DFDC0: jmp     loc_1800E0071
 * 00000001800DFDC5: mov     r14d, [rcx]
 * 00000001800DFDC8: lea     rax, [rcx+4]
 * 00000001800DFDCC: mov     [rsp+1360h+var_1320], rax
 * 00000001800DFDD1: cmp     rax, rcx
 * 00000001800DFDD4: jb      loc_1800E00A6
 * 00000001800DFDDA: lea     ecx, [r9+4]
 * 00000001800DFDDE: cmp     ecx, r9d
 * 00000001800DFDE1: jb      loc_1800E00A6
 * 00000001800DFDE7: mov     eax, edx
 * 00000001800DFDE9: sub     eax, ecx
 * 00000001800DFDEB: cmp     eax, r14d
 * 00000001800DFDEE: jnb     short loc_1800DFDFD
 * 00000001800DFDF0: mov     edi, 0C000003Eh
 * 00000001800DFDF5: mov     rax, rsi
 * 00000001800DFDF8: jmp     loc_1800E0071
 * 00000001800DFDFD: lea     r8d, [r14+rcx]
 * 00000001800DFE01: cmp     r8d, ecx
 * 00000001800DFE04: jb      loc_1800E00A6
 * 00000001800DFE0A: cmp     edx, r8d
 * 00000001800DFE0D: jz      short loc_1800DFE1C
 * 00000001800DFE0F: mov     edi, 0C000003Eh
 * 00000001800DFE14: mov     rax, rsi
 * 00000001800DFE17: jmp     loc_1800E0071
 * 00000001800DFE1C: lea     ecx, [r14+r12]
 * 00000001800DFE20: mov     eax, edx
 * 00000001800DFE22: add     ecx, r13d
 * 00000001800DFE25: add     rcx, 0Ch
 * 00000001800DFE29: cmp     rcx, rax
 * 00000001800DFE2C: jz      short loc_1800DFE3B
 * 00000001800DFE2E: mov     edi, 0C000003Eh
 * 00000001800DFE33: mov     rax, rsi
 * 00000001800DFE36: jmp     loc_1800E0071
 * 00000001800DFE3B: call    cs:__imp_GetProcessHeap
 * 00000001800DFE41: mov     edx, 8; dwFlags
 * 00000001800DFE46: mov     rcx, rax; hHeap
 * 00000001800DFE49: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800DFE4D: call    cs:__imp_HeapAlloc
 * 00000001800DFE53: mov     rbx, rax
 * 00000001800DFE56: test    rax, rax
 * 00000001800DFE59: jnz     short loc_1800DFE68
 * 00000001800DFE5B: mov     edi, 0C0000017h
 * 00000001800DFE60: xor     r13d, r13d
 * 00000001800DFE63: jmp     loc_1800DFFE1
 * 00000001800DFE68: mov     rax, [rbp+1260h+var_12D8]
 * 00000001800DFE6C: xor     edx, edx
 * 00000001800DFE6E: mov     edi, edx
 * 00000001800DFE70: add     rax, 4
 * 00000001800DFE74: jz      short loc_1800DFEB4
 * 00000001800DFE76: mov     [rbx], r13d
 * 00000001800DFE79: call    cs:__imp_GetProcessHeap
 * 00000001800DFE7F: mov     edx, 8; dwFlags
 * 00000001800DFE84: mov     rcx, rax; hHeap
 * 00000001800DFE87: mov     r8, r13; dwBytes
 * 00000001800DFE8A: call    cs:__imp_HeapAlloc
 * 00000001800DFE90: mov     rcx, rax; void *
 * 00000001800DFE93: test    rax, rax
 * 00000001800DFE96: jz      loc_1800DFF39
 * 00000001800DFE9C: mov     rdx, [rbp+1260h+var_12D8]
 * 00000001800DFEA0: mov     r8, r13; Size
 * 00000001800DFEA3: mov     [rbx+8], rax
 * 00000001800DFEA7: add     rdx, 4; Src
 * 00000001800DFEAB: xor     eax, eax
 * 00000001800DFEAD: call    memcpy_0
 * 00000001800DFEB2: jmp     short loc_1800DFEBA
 * 00000001800DFEB4: mov     [rbx], edx
 * 00000001800DFEB6: mov     [rbx+8], rdx
 * 00000001800DFEBA: mov     r13, [rsp+1360h+var_1308]
 * 00000001800DFEBF: test    r13, r13
 * 00000001800DFEC2: jz      short loc_1800DFEFF
 * 00000001800DFEC4: mov     [rbx+10h], r12d
 * 00000001800DFEC8: call    cs:__imp_GetProcessHeap
 * 00000001800DFECE: mov     edx, 8; dwFlags
 * 00000001800DFED3: mov     rcx, rax; hHeap
 * 00000001800DFED6: mov     r8, r12; dwBytes
 * 00000001800DFED9: call    cs:__imp_HeapAlloc
 * 00000001800DFEDF: test    rax, rax
 * 00000001800DFEE2: jz      short loc_1800DFF39
 * 00000001800DFEE4: xor     ecx, ecx
 * 00000001800DFEE6: mov     [rbx+18h], rax
 * 00000001800DFEEA: mov     edi, ecx
 * 00000001800DFEEC: mov     r8, r12; Size
 * 00000001800DFEEF: mov     rcx, rax; void *
 * 00000001800DFEF2: mov     rdx, r13; Src
 * 00000001800DFEF5: call    memcpy_0
 * 00000001800DFEFA: xor     r13d, r13d
 * 00000001800DFEFD: jmp     short loc_1800DFF07
 * 00000001800DFEFF: mov     [rbx+10h], r13d
 * 00000001800DFF03: mov     [rbx+18h], r13
 * 00000001800DFF07: mov     r12, [rsp+1360h+var_1320]
 * 00000001800DFF0C: test    r12, r12
 * 00000001800DFF0F: jz      loc_1800DFFD6
 * 00000001800DFF15: mov     [rbx+20h], r14d
 * 00000001800DFF19: call    cs:__imp_GetProcessHeap
 * 00000001800DFF1F: mov     r8, r14; dwBytes
 * 00000001800DFF22: mov     edx, 8; dwFlags
 * 00000001800DFF27: mov     rcx, rax; hHeap
 * 00000001800DFF2A: call    cs:__imp_HeapAlloc
 * 00000001800DFF30: test    rax, rax
 * 00000001800DFF33: jnz     loc_1800DFFBF
 * 00000001800DFF39: mov     edi, 0C0000017h
 * 00000001800DFF3E: mov     r14, [rbx+8]
 * 00000001800DFF42: test    r14, r14
 * 00000001800DFF45: jz      short loc_1800DFF64
 * 00000001800DFF47: call    cs:__imp_GetProcessHeap
 * 00000001800DFF4D: mov     r8, r14; lpMem
 * 00000001800DFF50: xor     edx, edx; dwFlags
 * 00000001800DFF52: mov     rcx, rax; hHeap
 * 00000001800DFF55: call    cs:__imp_HeapFree
 * 00000001800DFF5B: xor     r13d, r13d
 * 00000001800DFF5E: mov     [rbx+8], r13
 * 00000001800DFF62: jmp     short loc_1800DFF67
 * 00000001800DFF64: xor     r13d, r13d
 * 00000001800DFF67: mov     r14, [rbx+18h]
 * 00000001800DFF6B: test    r14, r14
 * 00000001800DFF6E: jz      short loc_1800DFF88
 * 00000001800DFF70: call    cs:__imp_GetProcessHeap
 * 00000001800DFF76: mov     r8, r14; lpMem
 * 00000001800DFF79: xor     edx, edx; dwFlags
 * 00000001800DFF7B: mov     rcx, rax; hHeap
 * 00000001800DFF7E: call    cs:__imp_HeapFree
 * 00000001800DFF84: mov     [rbx+18h], r13
 * 00000001800DFF88: mov     r14, [rbx+28h]
 * 00000001800DFF8C: test    r14, r14
 * 00000001800DFF8F: jz      short loc_1800DFFA9
 * 00000001800DFF91: call    cs:__imp_GetProcessHeap
 * 00000001800DFF97: mov     r8, r14; lpMem
 * 00000001800DFF9A: xor     edx, edx; dwFlags
 * 00000001800DFF9C: mov     rcx, rax; hHeap
 * 00000001800DFF9F: call    cs:__imp_HeapFree
 * 00000001800DFFA5: mov     [rbx+28h], r13
 * 00000001800DFFA9: call    cs:__imp_GetProcessHeap
 * 00000001800DFFAF: mov     r8, rbx; lpMem
 * 00000001800DFFB2: xor     edx, edx; dwFlags
 * 00000001800DFFB4: mov     rcx, rax; hHeap
 * 00000001800DFFB7: call    cs:__imp_HeapFree
 * 00000001800DFFBD: jmp     short loc_1800DFFE1
 * 00000001800DFFBF: mov     r8, r14; Size
 * 00000001800DFFC2: mov     [rbx+28h], rax
 * 00000001800DFFC6: mov     rdx, r12; Src
 * 00000001800DFFC9: mov     rcx, rax; void *
 * 00000001800DFFCC: mov     edi, r13d
 * 00000001800DFFCF: call    memcpy_0
 * 00000001800DFFD4: jmp     short loc_1800DFFDE
 * 00000001800DFFD6: mov     [rbx+20h], r13d
 * 00000001800DFFDA: mov     [rbx+28h], r13
 * 00000001800DFFDE: mov     rsi, rbx
 * 00000001800DFFE1: test    edi, edi
 * 00000001800DFFE3: js      short loc_1800DFFF1
 * 00000001800DFFE5: mov     rax, rsi
 * 00000001800DFFE8: mov     [rbp+1260h+var_1290], rax
 * 00000001800DFFEC: jmp     loc_1800E0071
 * 00000001800DFFF1: test    rsi, rsi
 * 00000001800DFFF4: jz      short loc_1800E006D
 * 00000001800DFFF6: mov     rbx, [rsi+8]
 * 00000001800DFFFA: test    rbx, rbx
 * 00000001800DFFFD: jz      short loc_1800E0017
 * 00000001800DFFFF: call    cs:__imp_GetProcessHeap
 * 00000001800E0005: mov     r8, rbx; lpMem
 * 00000001800E0008: xor     edx, edx; dwFlags
 * 00000001800E000A: mov     rcx, rax; hHeap
 * 00000001800E000D: call    cs:__imp_HeapFree
 * 00000001800E0013: mov     [rsi+8], r13
 * 00000001800E0017: mov     rbx, [rsi+18h]
 * 00000001800E001B: test    rbx, rbx
 * 00000001800E001E: jz      short loc_1800E0038
 * 00000001800E0020: call    cs:__imp_GetProcessHeap
 * 00000001800E0026: mov     r8, rbx; lpMem
 * 00000001800E0029: xor     edx, edx; dwFlags
 * 00000001800E002B: mov     rcx, rax; hHeap
 * 00000001800E002E: call    cs:__imp_HeapFree
 * 00000001800E0034: mov     [rsi+18h], r13
 * 00000001800E0038: mov     rbx, [rsi+28h]
 * 00000001800E003C: test    rbx, rbx
 * 00000001800E003F: jz      short loc_1800E0059
 * 00000001800E0041: call    cs:__imp_GetProcessHeap
 * 00000001800E0047: mov     r8, rbx; lpMem
 * 00000001800E004A: xor     edx, edx; dwFlags
 * 00000001800E004C: mov     rcx, rax; hHeap
 * 00000001800E004F: call    cs:__imp_HeapFree
 * 00000001800E0055: mov     [rsi+28h], r13
 * 00000001800E0059: call    cs:__imp_GetProcessHeap
 * 00000001800E005F: mov     r8, rsi; lpMem
 * 00000001800E0062: xor     edx, edx; dwFlags
 * 00000001800E0064: mov     rcx, rax; hHeap
 * 00000001800E0067: call    cs:__imp_HeapFree
 * 00000001800E006D: mov     rax, [rbp+1260h+var_1290]
 * 00000001800E0071: or      edi, 10000000h
 * 00000001800E0077: jl      loc_1800E090D
 * 00000001800E007D: xor     r14d, r14d
 * 00000001800E0080: mov     [rbp+1260h+var_C20], r14
 * 00000001800E0087: mov     ebx, r14d
 * 00000001800E008A: mov     [rbp+1260h+var_DC0], rbx
 * 00000001800E0091: mov     edi, r14d
 * 00000001800E0094: test    rax, rax
 * 00000001800E0097: jnz     short loc_1800E00B7
 * 00000001800E0099: mov     edi, 0C000000Dh
 * 00000001800E009E: mov     r10d, ebx
 * 00000001800E00A1: jmp     loc_1800E06C3
 * 00000001800E00A6: mov     edi, 0C0000095h
 * 00000001800E00AB: mov     rax, rsi
 * 00000001800E00AE: jmp     short loc_1800E0071
 * 00000001800E00B0: mov     edi, 0C0000095h
 * 00000001800E00B5: jmp     short loc_1800E0071
 * 00000001800E00B7: mov     rsi, [rax+8]
 * 00000001800E00BB: mov     [rbp+1260h+var_12B8], rsi
 * 00000001800E00BF: test    rsi, rsi
 * 00000001800E00C2: jnz     short loc_1800E00D1
 * 00000001800E00C4: mov     edi, 0C000000Dh
 * 00000001800E00C9: mov     r10, rbx
 * 00000001800E00CC: jmp     loc_1800E06C3
 * 00000001800E00D1: mov     eax, [rax]
 * 00000001800E00D3: test    eax, eax
 * 00000001800E00D5: jnz     short loc_1800E00E4
 * 00000001800E00D7: mov     edi, 0C000000Dh
 * 00000001800E00DC: mov     r10, rbx
 * 00000001800E00DF: jmp     loc_1800E06C3
 * 00000001800E00E4: mov     r14, rax
 * 00000001800E00E7: test    eax, eax
 * 00000001800E00E9: jz      loc_1800E068E
 * 00000001800E00EF: add     r14, 0FFFFFFFFFFFFFFF8h
 * 00000001800E00F3: mov     rcx, r14; this
 * 00000001800E00F6: mov     [rsp+1360h+var_1308], r14
 * 00000001800E00FB: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800E0100: mov     [rsp+1360h+var_1318], rax
 * 00000001800E0105: test    rax, rax
 * 00000001800E0108: jz      loc_1800E0687
 * 00000001800E010E: mov     rdx, rsi
 * 00000001800E0111: mov     byte ptr [rsp+1360h+pcchLength], bl
 * 00000001800E0115: mov     rsi, r14
 * 00000001800E0118: mov     r8, rax
 * 00000001800E011B: and     esi, 7
 * 00000001800E011E: jz      loc_1800E020A
 * 00000001800E0124: xor     ecx, ecx
 * 00000001800E0126: mov     [rbp+1260h+var_11B0], 0FFFFFFFFh
 * 00000001800E0130: mov     [rbp+1260h+var_FD4], ecx
 * 00000001800E0136: mov     r12d, ecx
 * 00000001800E0139: mov     r13d, ecx
 * 00000001800E013C: mov     r10d, ecx
 * 00000001800E013F: test    esi, esi
 * 00000001800E0141: jle     short loc_1800E0174
 * 00000001800E0143: lea     r9d, [rcx+38h]
 * 00000001800E0147: movzx   eax, byte ptr [rdx]
 * 00000001800E014A: cmp     r10d, 4
 * 00000001800E014E: jge     short loc_1800E015B
 * 00000001800E0150: lea     ecx, [r9-20h]
 * 00000001800E0154: shl     eax, cl
 * 00000001800E0156: or      r13d, eax
 * 00000001800E0159: jmp     short loc_1800E0163
 * 00000001800E015B: mov     ecx, r9d
 * 00000001800E015E: shl     eax, cl
 * 00000001800E0160: or      r12d, eax
 * 00000001800E0163: inc     rdx
 * 00000001800E0166: inc     r10d
 * 00000001800E0169: sub     r9d, 8
 * 00000001800E016D: cmp     r10d, esi
 * 00000001800E0170: jl      short loc_1800E0147
 * 00000001800E0172: xor     ecx, ecx
 * 00000001800E0174: mov     ebx, r13d
 * 00000001800E0177: mov     r11d, r12d
 * 00000001800E017A: xor     ebx, 9612A092h
 * 00000001800E0180: xor     r11d, 0EDC2E29Bh
 * 00000001800E0187: mov     [rbp+1260h+var_FD4], ebx
 * 00000001800E018D: mov     eax, ecx
 * 00000001800E018F: mov     [rbp+1260h+var_11B0], r11d
 * 00000001800E0196: test    esi, esi
 * 00000001800E0198: jle     short loc_1800E01CA
 * 00000001800E019A: nop     word ptr [rax+rax+00h]
 * 00000001800E01A0: cmp     eax, 4
 * 00000001800E01A3: jge     short loc_1800E01AD
 * 00000001800E01A5: rol     ebx, 8
 * 00000001800E01A8: mov     [r8], bl
 * 00000001800E01AB: jmp     short loc_1800E01B4
 * 00000001800E01AD: rol     r11d, 8
 * 00000001800E01B1: mov     [r8], r11b
 * 00000001800E01B4: inc     r8
 * 00000001800E01B7: inc     eax
 * 00000001800E01B9: cmp     eax, esi
 * 00000001800E01BB: jl      short loc_1800E01A0
 * 00000001800E01BD: mov     ebx, [rbp+1260h+var_FD4]
 * 00000001800E01C3: mov     r11d, [rbp+1260h+var_11B0]
 * 00000001800E01CA: lea     eax, [rsi-4]
 * 00000001800E01CD: test    eax, eax
 * 00000001800E01CF: jle     short loc_1800E01EA
 * 00000001800E01D1: mov     ecx, 4
 * 00000001800E01D6: sub     ecx, eax
 * 00000001800E01D8: shl     ecx, 3
 * 00000001800E01DB: shr     r11d, cl
 * 00000001800E01DE: shl     r11d, cl
 * 00000001800E01E1: mov     [rbp+1260h+var_11B0], r11d
 * 00000001800E01E8: jmp     short loc_1800E0222
 * 00000001800E01EA: mov     [rbp+1260h+var_11B0], ecx
 * 00000001800E01F0: mov     r11d, ecx
 * 00000001800E01F3: test    eax, eax
 * 00000001800E01F5: jns     short loc_1800E0222
 * 00000001800E01F7: neg     eax
 * 00000001800E01F9: shl     eax, 3
 * 00000001800E01FC: mov     ecx, eax
 * 00000001800E01FE: shr     ebx, cl
 * 00000001800E0200: shl     ebx, cl
 * 00000001800E0202: mov     [rbp+1260h+var_FD4], ebx
 * 00000001800E0208: jmp     short loc_1800E0222
 * 00000001800E020A: xor     eax, eax
 * 00000001800E020C: mov     r13d, eax
 * 00000001800E020F: mov     [rbp+1260h+var_11B0], eax
 * 00000001800E0215: or      r12d, 0FFFFFFFFh
 * 00000001800E0219: mov     [rbp+1260h+var_FD4], eax
 * 00000001800E021F: mov     r11d, eax
 * 00000001800E0222: mov     rax, r14
 * 00000001800E0225: shr     rax, 3
 * 00000001800E0229: test    rax, rax
 * 00000001800E022C: jz      loc_1800E0590
 * 00000001800E0232: lea     rsi, [r8+7]
 * 00000001800E0236: mov     r14, rax
 * 00000001800E0239: lea     r15, [rdx+2]
 * 00000001800E023D: nop     dword ptr [rax]
 * 00000001800E0240: movzx   eax, byte ptr [r15-1]
 * 00000001800E0245: movzx   r10d, byte ptr [r15-2]
 * 00000001800E024A: movzx   r9d, byte ptr [r15+2]
 * 00000001800E024F: lea     r15, [r15+8]
 * 00000001800E0253: shl     r10d, 8
 * 00000001800E0257: or      r10d, eax
 * 00000001800E025A: shl     r9d, 8
 * 00000001800E025E: movzx   eax, byte ptr [r15-8]
 * 00000001800E0263: shl     r10d, 8
 * 00000001800E0267: or      r10d, eax
 * 00000001800E026A: movzx   eax, byte ptr [r15-7]
 * 00000001800E026F: shl     r10d, 8
 * 00000001800E0273: or      r10d, eax
 * 00000001800E0276: movzx   eax, byte ptr [r15-5]
 * 00000001800E027B: or      r9d, eax
 * 00000001800E027E: xor     ebx, r10d
 * 00000001800E0281: movzx   eax, byte ptr [r15-4]
 * 00000001800E0286: shl     r9d, 8
 * 00000001800E028A: or      r9d, eax
 * 00000001800E028D: movzx   eax, byte ptr [r15-3]
 * 00000001800E0292: shl     r9d, 8
 * 00000001800E0296: or      r9d, eax
 * 00000001800E0299: xor     r11d, r9d
 * 00000001800E029C: xor     r11d, ebx
 * 00000001800E029F: xor     r11d, 0A1FA10AFh
 * 00000001800E02A6: lea     eax, [r11+5A00E04Eh]
 * 00000001800E02AD: rol     eax, 5
 * 00000001800E02B0: imul    ecx, eax, 0F1Dh
 * 00000001800E02B6: mov     eax, r11d
 * 00000001800E02B9: rol     eax, 0Ah
 * 00000001800E02BC: add     ecx, eax
 * 00000001800E02BE: xor     ebx, ecx
 * 00000001800E02C0: lea     eax, [rbx+4050F1Dh]
 * 00000001800E02C6: ror     eax, 9
 * 00000001800E02C9: imul    ecx, eax, 0A5FFh
 * 00000001800E02CF: mov     eax, ebx
 * 00000001800E02D1: rol     eax, 2
 * 00000001800E02D4: sub     ecx, eax
 * 00000001800E02D6: xor     r11d, ecx
 * 00000001800E02D9: lea     eax, [r11-0F1Dh]
 * 00000001800E02E0: imul    ecx, eax, 1FB2h
 * 00000001800E02E6: mov     eax, r11d
 * 00000001800E02E9: shr     eax, 0Dh
 * 00000001800E02EC: sub     ecx, eax
 * 00000001800E02EE: xor     ebx, ecx
 * 00000001800E02F0: mov     eax, ebx
 * 00000001800E02F2: xor     eax, 0A5FFh
 * 00000001800E02F7: rol     eax, 6
 * 00000001800E02FA: imul    ecx, eax, 405h
 * 00000001800E0300: mov     eax, ebx
 * 00000001800E0302: rol     eax, 2
 * 00000001800E0305: sub     ecx, eax
 * 00000001800E0307: mov     eax, 4050F1Dh
 * 00000001800E030C: xor     r11d, ecx
 * 00000001800E030F: mov     ecx, r11d
 * 00000001800E0312: xor     ecx, 0A5FF1FB2h
 * 00000001800E0318: sub     eax, ecx
 * 00000001800E031A: xor     ebx, eax
 * 00000001800E031C: mov     eax, ebx
 * 00000001800E031E: mov     edx, ebx
 * 00000001800E0320: xor     eax, 0F1Dh
 * 00000001800E0325: ror     edx, 6
 * 00000001800E0328: imul    ecx, eax, 0A5FFh
 * 00000001800E032E: xor     edx, ecx
 * 00000001800E0330: xor     r11d, edx
 * 00000001800E0333: lea     eax, [r11+4050F1Dh]
 * 00000001800E033A: ror     eax, 0Fh
 * 00000001800E033D: imul    ecx, eax, 1FB2h
 * 00000001800E0343: mov     eax, r11d
 * 00000001800E0346: rol     eax, 2
 * 00000001800E0349: add     ecx, eax
 * 00000001800E034B: xor     ebx, ecx
 * 00000001800E034D: lea     eax, [rbx+5A00E04Eh]
 * 00000001800E0353: ror     eax, 0Eh
 * 00000001800E0356: imul    ecx, eax, 405h
 * 00000001800E035C: mov     eax, ebx
 * 00000001800E035E: rol     eax, 8
 * 00000001800E0361: sub     ecx, eax
 * 00000001800E0363: xor     r11d, ecx
 * 00000001800E0366: mov     eax, r11d
 * 00000001800E0369: xor     eax, 0A5FF1FB2h
 * 00000001800E036E: ror     eax, 0Ch
 * 00000001800E0371: imul    ecx, eax, 0F1Dh
 * 00000001800E0377: mov     eax, r11d
 * 00000001800E037A: ror     eax, 0Ah
 * 00000001800E037D: xor     ecx, eax
 * 00000001800E037F: xor     ebx, ecx
 * 00000001800E0381: mov     eax, ebx
 * 00000001800E0383: xor     eax, 405h
 * 00000001800E0388: imul    ecx, eax, 0A5FFh
 * 00000001800E038E: mov     eax, ebx
 * 00000001800E0390: shr     eax, 0Ah
 * 00000001800E0393: xor     ecx, eax
 * 00000001800E0395: xor     r11d, ecx
 * 00000001800E0398: mov     eax, r11d
 * 00000001800E039B: not     eax
 * 00000001800E039D: ror     eax, 5
 * 00000001800E03A0: add     eax, 1FB2h
 * 00000001800E03A5: imul    eax, 405h
 * 00000001800E03AB: xor     ebx, eax
 * 00000001800E03AD: xor     r11d, ebx
 * 00000001800E03B0: xor     r11d, 0A1FA10AFh
 * 00000001800E03B7: lea     eax, [r11-5A00E04Eh]
 * 00000001800E03BE: rol     eax, 0Dh
 * 00000001800E03C1: imul    ecx, eax, 0F1Dh
 * 00000001800E03C7: mov     eax, r11d
 * 00000001800E03CA: ror     eax, 10h
 * 00000001800E03CD: add     ecx, eax
 * 00000001800E03CF: xor     ebx, ecx
 * 00000001800E03D1: lea     eax, [rbx-4050F1Dh]
 * 00000001800E03D7: ror     eax, 6
 * 00000001800E03DA: imul    ecx, eax, 0A5FFh
 * 00000001800E03E0: mov     eax, ebx
 * 00000001800E03E2: ror     eax, 4
 * 00000001800E03E5: sub     ecx, eax
 * 00000001800E03E7: mov     eax, 4050F1Dh
 * 00000001800E03EC: xor     r11d, ecx
 * 00000001800E03EF: sub     eax, r11d
 * 00000001800E03F2: ror     eax, 8
 * 00000001800E03F5: imul    ecx, eax, 1FB2h
 * 00000001800E03FB: mov     eax, r11d
 * 00000001800E03FE: ror     eax, 0Ah
 * 00000001800E0401: sub     ecx, eax
 * 00000001800E0403: xor     ebx, ecx
 * 00000001800E0405: mov     eax, ebx
 * 00000001800E0407: mov     edx, ebx
 * 00000001800E0409: xor     eax, 1FB2h
 * 00000001800E040E: ror     edx, 0Bh
 * 00000001800E0411: imul    ecx, eax, 405h
 * 00000001800E0417: add     edx, ecx
 * 00000001800E0419: xor     r11d, edx
 * 00000001800E041C: lea     r8d, [r11-0F1Dh]
 * 00000001800E0423: xor     r8d, ebx
 * 00000001800E0426: xor     r8d, 0A5FF1FB2h
 * 00000001800E042D: mov     eax, r8d
 * 00000001800E0430: mov     edx, r8d
 * 00000001800E0433: xor     eax, 405h
 * 00000001800E0438: ror     edx, 7
 * 00000001800E043B: imul    ecx, eax, 0A5FFh
 * 00000001800E0441: xor     edx, ecx
 * 00000001800E0443: xor     r11d, edx
 * 00000001800E0446: mov     eax, r11d
 * 00000001800E0449: xor     eax, 0A5FFh
 * 00000001800E044E: imul    ecx, eax, 1FB2h
 * 00000001800E0454: mov     eax, r11d
 * 00000001800E0457: shr     eax, 5
 * 00000001800E045A: add     ecx, eax
 * 00000001800E045C: xor     r8d, ecx
 * 00000001800E045F: mov     eax, r8d
 * 00000001800E0462: mov     edx, r8d
 * 00000001800E0465: xor     eax, 0F1Dh
 * 00000001800E046A: ror     edx, 0Bh
 * 00000001800E046D: imul    ecx, eax, 405h
 * 00000001800E0473: sub     ecx, edx
 * 00000001800E0475: xor     r11d, ecx
 * 00000001800E0478: lea     eax, [r11+5A00E04Eh]
 * 00000001800E047F: ror     eax, 9
 * 00000001800E0482: imul    ecx, eax, 0F1Dh
 * 00000001800E0488: mov     eax, r11d
 * 00000001800E048B: rol     eax, 2
 * 00000001800E048E: add     ecx, eax
 * 00000001800E0490: xor     r8d, ecx
 * 00000001800E0493: mov     eax, r8d
 * 00000001800E0496: lea     rsi, [rsi+8]
 * 00000001800E049A: xor     eax, 0F1Dh
 * 00000001800E049F: imul    ecx, eax, 0A5FFh
 * 00000001800E04A5: mov     eax, r8d
 * 00000001800E04A8: shr     eax, 0Eh
 * 00000001800E04AB: xor     ecx, eax
 * 00000001800E04AD: xor     r11d, ecx
 * 00000001800E04B0: mov     eax, r11d
 * 00000001800E04B3: xor     eax, 4050F1Dh
 * 00000001800E04B8: rol     eax, 5
 * 00000001800E04BB: imul    ecx, eax, 1FB2h
 * 00000001800E04C1: mov     eax, r11d
 * 00000001800E04C4: shr     eax, 2
 * 00000001800E04C7: xor     r11d, r12d
 * 00000001800E04CA: mov     [rbp+1260h+var_11B0], r11d
 * 00000001800E04D1: mov     r12d, r9d
 * 00000001800E04D4: sub     ecx, eax
 * 00000001800E04D6: xor     ecx, r13d
 * 00000001800E04D9: mov     r13d, r10d
 * 00000001800E04DC: xor     r8d, ecx
 * 00000001800E04DF: mov     [rbp+1260h+var_FD4], r8d
 * 00000001800E04E6: mov     [rsi-0Ch], r8b
 * 00000001800E04EA: movzx   eax, byte ptr [rbp+1260h+var_11B0]
 * 00000001800E04F1: ror     [rbp+1260h+var_FD4], 8
 * 00000001800E04F8: mov     [rsi-8], al
 * 00000001800E04FB: ror     [rbp+1260h+var_11B0], 8
 * 00000001800E0502: movzx   eax, byte ptr [rbp+1260h+var_FD4]
 * 00000001800E0509: mov     [rsi-0Dh], al
 * 00000001800E050C: movzx   eax, byte ptr [rbp+1260h+var_11B0]
 * 00000001800E0513: ror     [rbp+1260h+var_FD4], 8
 * 00000001800E051A: mov     [rsi-9], al
 * 00000001800E051D: ror     [rbp+1260h+var_11B0], 8
 * 00000001800E0524: movzx   eax, byte ptr [rbp+1260h+var_FD4]
 * 00000001800E052B: mov     [rsi-0Eh], al
 * 00000001800E052E: ror     [rbp+1260h+var_FD4], 8
 * 00000001800E0535: movzx   eax, byte ptr [rbp+1260h+var_11B0]
 * 00000001800E053C: mov     [rsi-0Ah], al
 * 00000001800E053F: ror     [rbp+1260h+var_11B0], 8
 * 00000001800E0546: movzx   eax, byte ptr [rbp+1260h+var_FD4]
 * 00000001800E054D: mov     [rsi-0Fh], al
 * 00000001800E0550: movzx   eax, byte ptr [rbp+1260h+var_11B0]
 * 00000001800E0557: mov     [rsi-0Bh], al
 * 00000001800E055A: mov     ebx, [rbp+1260h+var_FD4]
 * 00000001800E0560: mov     r11d, [rbp+1260h+var_11B0]
 * 00000001800E0567: ror     ebx, 8
 * 00000001800E056A: ror     r11d, 8
 * 00000001800E056E: mov     [rbp+1260h+var_FD4], ebx
 * 00000001800E0574: mov     [rbp+1260h+var_11B0], r11d
 * 00000001800E057B: sub     r14, 1
 * 00000001800E057F: jnz     loc_1800E0240
 * 00000001800E0585: mov     r14, [rsp+1360h+var_1308]
 * 00000001800E058A: mov     r15d, 8007000Eh
 * 00000001800E0590: xor     edx, edx; void *
 * 00000001800E0592: mov     ecx, edx
 * 00000001800E0594: test    r14, r14
 * 00000001800E0597: jz      loc_1800E0650
 * 00000001800E059D: mov     r8, [rsp+1360h+var_1318]
 * 00000001800E05A2: cmp     r14, 20h ; ' '
 * 00000001800E05A6: jb      loc_1800E062E
 * 00000001800E05AC: mov     rax, r14
 * 00000001800E05AF: mov     rdx, r14
 * 00000001800E05B2: and     eax, 1Fh
 * 00000001800E05B5: xorps   xmm1, xmm1
 * 00000001800E05B8: sub     rdx, rax
 * 00000001800E05BB: movdqa  xmm2, xmm1
 * 00000001800E05BF: lea     rax, [r8+10h]
 * 00000001800E05C3: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800E05C8: add     rcx, 20h ; ' '
 * 00000001800E05CC: lea     rax, [rax+20h]
 * 00000001800E05D0: pxor    xmm0, xmm1
 * 00000001800E05D4: movdqa  xmm1, xmm0
 * 00000001800E05D8: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800E05DD: pxor    xmm0, xmm2
 * 00000001800E05E1: movdqa  xmm2, xmm0
 * 00000001800E05E5: cmp     rcx, rdx
 * 00000001800E05E8: jb      short loc_1800E05C3
 * 00000001800E05EA: pxor    xmm1, xmm0
 * 00000001800E05EE: xor     edx, edx
 * 00000001800E05F0: movdqa  xmm0, xmm1
 * 00000001800E05F4: psrldq  xmm0, 8
 * 00000001800E05F9: pxor    xmm1, xmm0
 * 00000001800E05FD: movdqa  xmm0, xmm1
 * 00000001800E0601: psrldq  xmm0, 4
 * 00000001800E0606: pxor    xmm1, xmm0
 * 00000001800E060A: movdqa  xmm0, xmm1
 * 00000001800E060E: psrldq  xmm0, 2
 * 00000001800E0613: pxor    xmm1, xmm0
 * 00000001800E0617: movdqa  xmm0, xmm1
 * 00000001800E061B: psrldq  xmm0, 1
 * 00000001800E0620: pxor    xmm1, xmm0
 * 00000001800E0624: movd    eax, xmm1
 * 00000001800E0628: mov     dword ptr [rsp+1360h+pcchLength], eax
 * 00000001800E062C: jmp     short loc_1800E0632
 * 00000001800E062E: mov     eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E0632: cmp     rcx, r14
 * 00000001800E0635: jnb     short loc_1800E0650
 * 00000001800E0637: nop     word ptr [rax+rax+00000000h]
 * 00000001800E0640: xor     al, [rcx+r8]
 * 00000001800E0644: inc     rcx
 * 00000001800E0647: cmp     rcx, r14
 * 00000001800E064A: jb      short loc_1800E0640
 * 00000001800E064C: mov     dword ptr [rsp+1360h+pcchLength], eax
 * 00000001800E0650: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800E0654: movzx   eax, byte ptr [rsp+1360h+pcchLength]
 * 00000001800E0659: cmp     rax, [r14+rcx]
 * 00000001800E065D: jnz     short loc_1800E067D
 * 00000001800E065F: mov     r10, [rsp+1360h+var_1318]
 * 00000001800E0664: mov     [rsp+1360h+var_12E8], r10
 * 00000001800E0669: mov     [rbp+1260h+var_C20], r14
 * 00000001800E0670: mov     [rbp+1260h+var_DC0], rdx
 * 00000001800E0677: mov     [rbp+1260h+var_11E4], r14d
 * 00000001800E067B: jmp     short loc_1800E06C0
 * 00000001800E067D: mov     rcx, [rsp+1360h+var_1318]; this
 * 00000001800E0682: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001800E0687: mov     rbx, [rbp+1260h+var_DC0]
 * 00000001800E068E: mov     edi, 0C0000001h
 * 00000001800E0693: test    rbx, rbx
 * 00000001800E0696: jz      short loc_1800E06BB
 * 00000001800E0698: call    cs:__imp_GetProcessHeap
 * 00000001800E069E: mov     r8, rbx; lpMem
 * 00000001800E06A1: xor     edx, edx; dwFlags
 * 00000001800E06A3: mov     rcx, rax; hHeap
 * 00000001800E06A6: call    cs:__imp_HeapFree
 * 00000001800E06AC: xor     r14d, r14d
 * 00000001800E06AF: mov     [rbp+1260h+var_DC0], r14
 * 00000001800E06B6: mov     r10d, r14d
 * 00000001800E06B9: jmp     short loc_1800E06C3
 * 00000001800E06BB: mov     r10, [rsp+1360h+var_12E8]
 * 00000001800E06C0: xor     r14d, r14d
 * 00000001800E06C3: or      edi, 10000000h
 * 00000001800E06C9: jl      loc_1800E0910
 * 00000001800E06CF: cmp     [rbp+1260h+var_11E4], 4
 * 00000001800E06D3: mov     dword ptr [rsp+1360h+pcchLength], r14d
 * 00000001800E06D8: mov     [rbp+1260h+var_12B8], r10
 * 00000001800E06DC: jnb     short loc_1800E06EC
 * 00000001800E06DE: mov     edi, 0C000003Eh
 * 00000001800E06E3: bts     edi, 1Ch
 * 00000001800E06E7: jmp     loc_1800E0910
 * 00000001800E06EC: mov     eax, [r10]
 * 00000001800E06EF: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E06F3: mov     edx, 4
 * 00000001800E06F8: mov     dword ptr [rsp+1360h+dwBytes], eax
 * 00000001800E06FC: mov     rcx, r10
 * 00000001800E06FF: call    RtlULongLongAdd
 * 00000001800E0704: mov     edi, eax
 * 00000001800E0706: test    eax, eax
 * 00000001800E0708: js      loc_1800E0902
 * 00000001800E070E: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E0713: xor     ecx, ecx
 * 00000001800E0715: call    RtlUIntAdd
 * 00000001800E071A: mov     edi, eax
 * 00000001800E071C: test    eax, eax
 * 00000001800E071E: js      loc_1800E0902
 * 00000001800E0724: mov     eax, [rbp+1260h+var_11E4]
 * 00000001800E0727: mov     r9d, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E072C: sub     eax, r9d
 * 00000001800E072F: cmp     eax, edx
 * 00000001800E0731: jnb     short loc_1800E0741
 * 00000001800E0733: mov     edi, 0C000003Eh
 * 00000001800E0738: bts     edi, 1Ch
 * 00000001800E073C: jmp     loc_1800E0910
 * 00000001800E0741: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800E0745: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E0749: mov     r12d, [rcx]
 * 00000001800E074C: call    RtlULongLongAdd
 * 00000001800E0751: mov     edi, eax
 * 00000001800E0753: test    eax, eax
 * 00000001800E0755: js      loc_1800E0902
 * 00000001800E075B: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E0760: mov     ecx, r9d
 * 00000001800E0763: call    RtlUIntAdd
 * 00000001800E0768: mov     edi, eax
 * 00000001800E076A: test    eax, eax
 * 00000001800E076C: js      loc_1800E0902
 * 00000001800E0772: mov     eax, [rbp+1260h+var_11E4]
 * 00000001800E0775: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E0779: sub     eax, ecx
 * 00000001800E077B: cmp     eax, r12d
 * 00000001800E077E: jnb     short loc_1800E078E
 * 00000001800E0780: mov     edi, 0C000003Eh
 * 00000001800E0785: bts     edi, 1Ch
 * 00000001800E0789: jmp     loc_1800E0910
 * 00000001800E078E: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E0793: mov     edx, r12d
 * 00000001800E0796: call    RtlUIntAdd
 * 00000001800E079B: mov     edi, eax
 * 00000001800E079D: test    eax, eax
 * 00000001800E079F: js      loc_1800E0902
 * 00000001800E07A5: mov     edx, [rbp+1260h+var_11E4]
 * 00000001800E07A8: mov     rsi, [rbp+1260h+var_12B8]
 * 00000001800E07AC: lea     rax, [rdx+r10]
 * 00000001800E07B0: lea     rcx, [r12+rsi]
 * 00000001800E07B4: cmp     rax, rcx
 * 00000001800E07B7: jb      loc_1800E08FA
 * 00000001800E07BD: sub     rdx, r12
 * 00000001800E07C0: sub     rdx, rsi
 * 00000001800E07C3: add     rdx, r10
 * 00000001800E07C6: cmp     rdx, 8
 * 00000001800E07CA: jnb     loc_1800E08FA
 * 00000001800E07D0: xor     eax, eax
 * 00000001800E07D2: mov     r13d, eax
 * 00000001800E07D5: mov     edi, eax
 * 00000001800E07D7: mov     ebx, eax
 * 00000001800E07D9: test    rsi, rsi
 * 00000001800E07DC: jz      loc_1800E0894
 * 00000001800E07E2: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E07E6: mov     rdx, r12
 * 00000001800E07E9: mov     rcx, rsi
 * 00000001800E07EC: mov     r9, rsi
 * 00000001800E07EF: call    RtlULongLongAdd
 * 00000001800E07F4: mov     edi, eax
 * 00000001800E07F6: test    eax, eax
 * 00000001800E07F8: js      loc_1800E08EA
 * 00000001800E07FE: mov     r11, [rbp+1260h+var_12B8]
 * 00000001800E0802: cmp     rsi, r11
 * 00000001800E0805: jnb     short loc_1800E0881
 * 00000001800E0807: mov     r10d, [rbp+1260h+var_1068]
 * 00000001800E080E: xchg    ax, ax
 * 00000001800E0810: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E0814: mov     edx, 4
 * 00000001800E0819: mov     rcx, r9
 * 00000001800E081C: call    RtlULongLongAdd
 * 00000001800E0821: mov     edi, eax
 * 00000001800E0823: test    eax, eax
 * 00000001800E0825: js      loc_1800E08EA
 * 00000001800E082B: cmp     [rbp+1260h+var_12B8], r11
 * 00000001800E082F: ja      short loc_1800E0886
 * 00000001800E0831: mov     edx, [r9]
 * 00000001800E0834: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E0839: mov     ecx, 4
 * 00000001800E083E: call    RtlUIntAdd
 * 00000001800E0843: test    eax, eax
 * 00000001800E0845: mov     edi, eax
 * 00000001800E0847: cmovns  r10d, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E084D: mov     [rbp+1260h+var_1068], r10d
 * 00000001800E0854: js      loc_1800E08EA
 * 00000001800E085A: mov     edx, r10d
 * 00000001800E085D: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E0862: mov     rcx, r9
 * 00000001800E0865: call    RtlULongLongAdd
 * 00000001800E086A: mov     edi, eax
 * 00000001800E086C: test    eax, eax
 * 00000001800E086E: js      short loc_1800E08EA
 * 00000001800E0870: mov     r9, [rsp+1360h+var_1308]
 * 00000001800E0875: cmp     r9, r11
 * 00000001800E0878: ja      short loc_1800E0886
 * 00000001800E087A: inc     ebx
 * 00000001800E087C: cmp     r9, r11
 * 00000001800E087F: jb      short loc_1800E0810
 * 00000001800E0881: cmp     r9, r11
 * 00000001800E0884: jz      short loc_1800E0894
 * 00000001800E0886: mov     edi, 0C000000Dh
 * 00000001800E088B: xor     r14d, r14d
 * 00000001800E088E: bts     edi, 1Ch
 * 00000001800E0892: jmp     short loc_1800E0910
 * 00000001800E0894: test    r12d, r12d
 * 00000001800E0897: jz      short loc_1800E08C3
 * 00000001800E0899: call    cs:__imp_GetProcessHeap
 * 00000001800E089F: mov     r8, r12; dwBytes
 * 00000001800E08A2: mov     edx, 8; dwFlags
 * 00000001800E08A7: mov     rcx, rax; hHeap
 * 00000001800E08AA: call    cs:__imp_HeapAlloc
 * 00000001800E08B0: mov     r13, rax
 * 00000001800E08B3: test    rax, rax
 * 00000001800E08B6: jnz     short loc_1800E08BF
 * 00000001800E08B8: mov     edi, 0C0000017h
 * 00000001800E08BD: jmp     short loc_1800E08EA
 * 00000001800E08BF: xor     eax, eax
 * 00000001800E08C1: mov     edi, eax
 * 00000001800E08C3: test    rsi, rsi
 * 00000001800E08C6: jz      short loc_1800E08D6
 * 00000001800E08C8: mov     r8, r12; Size
 * 00000001800E08CB: mov     rdx, rsi; Src
 * 00000001800E08CE: mov     rcx, r13; void *
 * 00000001800E08D1: call    memcpy_0
 * 00000001800E08D6: mov     [rbp+1260h+var_9FC+4], r13
 * 00000001800E08DD: mov     dword ptr [rbp+1260h+var_9FC], r12d
 * 00000001800E08E4: mov     [rbp+1260h+var_A00], ebx
 * 00000001800E08EA: test    edi, edi
 * 00000001800E08EC: js      short loc_1800E08FF
 * 00000001800E08EE: mov     eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E08F2: cmp     eax, [rbp+1260h+var_A00]
 * 00000001800E08F8: jz      short loc_1800E08FF
 * 00000001800E08FA: mov     edi, 0C000003Eh
 * 00000001800E08FF: xor     r14d, r14d
 * 00000001800E0902: bts     edi, 1Ch
 * 00000001800E0906: jmp     short loc_1800E0910
 * 00000001800E0908: mov     edi, 80070057h
 * 00000001800E090D: xor     r14d, r14d
 * 00000001800E0910: mov     rbx, [rbp+1260h+var_12E0]
 * 00000001800E0914: test    rbx, rbx
 * 00000001800E0917: jz      short loc_1800E092D
 * 00000001800E0919: call    cs:__imp_GetProcessHeap
 * 00000001800E091F: mov     r8, rbx; lpMem
 * 00000001800E0922: xor     edx, edx; dwFlags
 * 00000001800E0924: mov     rcx, rax; hHeap
 * 00000001800E0927: call    cs:__imp_HeapFree
 * 00000001800E092D: mov     rsi, [rbp+1260h+var_C50]
 * 00000001800E0934: test    rsi, rsi
 * 00000001800E0937: jz      short loc_1800E09B7
 * 00000001800E0939: mov     rbx, [rsi+8]
 * 00000001800E093D: test    rbx, rbx
 * 00000001800E0940: jz      short loc_1800E095A
 * 00000001800E0942: call    cs:__imp_GetProcessHeap
 * 00000001800E0948: mov     r8, rbx; lpMem
 * 00000001800E094B: xor     edx, edx; dwFlags
 * 00000001800E094D: mov     rcx, rax; hHeap
 * 00000001800E0950: call    cs:__imp_HeapFree
 * 00000001800E0956: mov     [rsi+8], r14
 * 00000001800E095A: mov     rbx, [rsi+18h]
 * 00000001800E095E: test    rbx, rbx
 * 00000001800E0961: jz      short loc_1800E097B
 * 00000001800E0963: call    cs:__imp_GetProcessHeap
 * 00000001800E0969: mov     r8, rbx; lpMem
 * 00000001800E096C: xor     edx, edx; dwFlags
 * 00000001800E096E: mov     rcx, rax; hHeap
 * 00000001800E0971: call    cs:__imp_HeapFree
 * 00000001800E0977: mov     [rsi+18h], r14
 * 00000001800E097B: mov     rbx, [rsi+28h]
 * 00000001800E097F: test    rbx, rbx
 * 00000001800E0982: jz      short loc_1800E099C
 * 00000001800E0984: call    cs:__imp_GetProcessHeap
 * 00000001800E098A: mov     r8, rbx; lpMem
 * 00000001800E098D: xor     edx, edx; dwFlags
 * 00000001800E098F: mov     rcx, rax; hHeap
 * 00000001800E0992: call    cs:__imp_HeapFree
 * 00000001800E0998: mov     [rsi+28h], r14
 * 00000001800E099C: call    cs:__imp_GetProcessHeap
 * 00000001800E09A2: mov     r8, rsi; lpMem
 * 00000001800E09A5: xor     edx, edx; dwFlags
 * 00000001800E09A7: mov     rcx, rax; hHeap
 * 00000001800E09AA: call    cs:__imp_HeapFree
 * 00000001800E09B0: mov     [rbp+1260h+var_C50], r14
 * 00000001800E09B7: mov     rbx, [rbp+1260h+var_1288]
 * 00000001800E09BB: test    rbx, rbx
 * 00000001800E09BE: jz      short loc_1800E09D4
 * 00000001800E09C0: call    cs:__imp_GetProcessHeap
 * 00000001800E09C6: mov     r8, rbx; lpMem
 * 00000001800E09C9: xor     edx, edx; dwFlags
 * 00000001800E09CB: mov     rcx, rax; hHeap
 * 00000001800E09CE: call    cs:__imp_HeapFree
 * 00000001800E09D4: mov     rbx, [rbp+1260h+var_12D8]
 * 00000001800E09D8: test    rbx, rbx
 * 00000001800E09DB: jz      short loc_1800E09F1
 * 00000001800E09DD: call    cs:__imp_GetProcessHeap
 * 00000001800E09E3: mov     r8, rbx; lpMem
 * 00000001800E09E6: xor     edx, edx; dwFlags
 * 00000001800E09E8: mov     rcx, rax; hHeap
 * 00000001800E09EB: call    cs:__imp_HeapFree
 * 00000001800E09F1: mov     rsi, [rbp+1260h+var_1290]
 * 00000001800E09F5: test    rsi, rsi
 * 00000001800E09F8: jz      short loc_1800E0A71
 * 00000001800E09FA: mov     rbx, [rsi+8]
 * 00000001800E09FE: test    rbx, rbx
 * 00000001800E0A01: jz      short loc_1800E0A1B
 * 00000001800E0A03: call    cs:__imp_GetProcessHeap
 * 00000001800E0A09: mov     r8, rbx; lpMem
 * 00000001800E0A0C: xor     edx, edx; dwFlags
 * 00000001800E0A0E: mov     rcx, rax; hHeap
 * 00000001800E0A11: call    cs:__imp_HeapFree
 * 00000001800E0A17: mov     [rsi+8], r14
 * 00000001800E0A1B: mov     rbx, [rsi+18h]
 * 00000001800E0A1F: test    rbx, rbx
 * 00000001800E0A22: jz      short loc_1800E0A3C
 * 00000001800E0A24: call    cs:__imp_GetProcessHeap
 * 00000001800E0A2A: mov     r8, rbx; lpMem
 * 00000001800E0A2D: xor     edx, edx; dwFlags
 * 00000001800E0A2F: mov     rcx, rax; hHeap
 * 00000001800E0A32: call    cs:__imp_HeapFree
 * 00000001800E0A38: mov     [rsi+18h], r14
 * 00000001800E0A3C: mov     rbx, [rsi+28h]
 * 00000001800E0A40: test    rbx, rbx
 * 00000001800E0A43: jz      short loc_1800E0A5D
 * 00000001800E0A45: call    cs:__imp_GetProcessHeap
 * 00000001800E0A4B: mov     r8, rbx; lpMem
 * 00000001800E0A4E: xor     edx, edx; dwFlags
 * 00000001800E0A50: mov     rcx, rax; hHeap
 * 00000001800E0A53: call    cs:__imp_HeapFree
 * 00000001800E0A59: mov     [rsi+28h], r14
 * 00000001800E0A5D: call    cs:__imp_GetProcessHeap
 * 00000001800E0A63: mov     r8, rsi; lpMem
 * 00000001800E0A66: xor     edx, edx; dwFlags
 * 00000001800E0A68: mov     rcx, rax; hHeap
 * 00000001800E0A6B: call    cs:__imp_HeapFree
 * 00000001800E0A71: mov     rbx, [rsp+1360h+var_12E8]
 * 00000001800E0A76: test    rbx, rbx
 * 00000001800E0A79: jz      short loc_1800E0A8F
 * 00000001800E0A7B: call    cs:__imp_GetProcessHeap
 * 00000001800E0A81: mov     r8, rbx; lpMem
 * 00000001800E0A84: xor     edx, edx; dwFlags
 * 00000001800E0A86: mov     rcx, rax; hHeap
 * 00000001800E0A89: call    cs:__imp_HeapFree
 * 00000001800E0A8F: test    edi, edi
 * 00000001800E0A91: js      loc_1800E0B9D
 * 00000001800E0A97: mov     r10d, [rbp+1260h+var_A00]
 * 00000001800E0A9E: cmp     r10d, 1
 * 00000001800E0AA2: jb      loc_1800E0B9D
 * 00000001800E0AA8: mov     rbx, [rbp+1260h+var_9FC+4]
 * 00000001800E0AAF: test    rbx, rbx
 * 00000001800E0AB2: jz      loc_1800E0B9D
 * 00000001800E0AB8: test    r10d, r10d
 * 00000001800E0ABB: jz      loc_1800E0B9D
 * 00000001800E0AC1: mov     r9d, [rbx]
 * 00000001800E0AC4: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E0AC8: mov     edx, 4
 * 00000001800E0ACD: mov     [rbp+1260h+var_12B8], rbx
 * 00000001800E0AD1: mov     rcx, rbx
 * 00000001800E0AD4: call    RtlULongLongAdd
 * 00000001800E0AD9: test    eax, eax
 * 00000001800E0ADB: js      loc_1800E0B9D
 * 00000001800E0AE1: mov     rax, [rbp+1260h+var_12B8]
 * 00000001800E0AE5: test    r9d, r9d
 * 00000001800E0AE8: mov     [rbp+1260h+var_11A8], r9d
 * 00000001800E0AEF: cmovz   rax, r14
 * 00000001800E0AF3: mov     [rbp+1260h+var_DB0], rax
 * 00000001800E0AFA: cmp     r9d, edx
 * 00000001800E0AFD: jnz     loc_1800E0B9D
 * 00000001800E0B03: mov     eax, [rax]
 * 00000001800E0B05: mov     [rbp+1260h+var_F8C], eax
 * 00000001800E0B0B: test    eax, eax
 * 00000001800E0B0D: js      loc_1800E0B9D
 * 00000001800E0B13: cmp     r10d, 1
 * 00000001800E0B17: jbe     loc_1800E0B9D
 * 00000001800E0B1D: mov     [rbp+1260h+var_12B8], rbx
 * 00000001800E0B21: mov     r9d, r14d
 * 00000001800E0B24: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E0B28: mov     edx, 4
 * 00000001800E0B2D: mov     rcx, rbx
 * 00000001800E0B30: call    RtlULongLongAdd
 * 00000001800E0B35: test    eax, eax
 * 00000001800E0B37: js      short loc_1800E0B9D
 * 00000001800E0B39: mov     edx, [rbx]
 * 00000001800E0B3B: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E0B3F: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800E0B43: call    RtlULongLongAdd
 * 00000001800E0B48: test    eax, eax
 * 00000001800E0B4A: js      short loc_1800E0B9D
 * 00000001800E0B4C: inc     r9d
 * 00000001800E0B4F: cmp     r9d, 1
 * 00000001800E0B53: jnb     short loc_1800E0B5B
 * 00000001800E0B55: mov     rbx, [rbp+1260h+var_12B8]
 * 00000001800E0B59: jmp     short loc_1800E0B24
 * 00000001800E0B5B: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800E0B5F: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800E0B63: mov     edx, 4
 * 00000001800E0B68: mov     r9d, [rcx]
 * 00000001800E0B6B: call    RtlULongLongAdd
 * 00000001800E0B70: test    eax, eax
 * 00000001800E0B72: js      short loc_1800E0B9D
 * 00000001800E0B74: mov     rax, [rbp+1260h+var_12B8]
 * 00000001800E0B78: test    r9d, r9d
 * 00000001800E0B7B: mov     [rbp+1260h+var_F4C], r9d
 * 00000001800E0B82: cmovz   rax, r14
 * 00000001800E0B86: mov     [rbp+1260h+var_B50], rax
 * 00000001800E0B8D: cmp     r9d, 8
 * 00000001800E0B91: jnz     short loc_1800E0B9D
 * 00000001800E0B93: mov     rax, [rax]
 * 00000001800E0B96: mov     [rbp+1260h+var_DA0], rax
 * 00000001800E0B9D: mov     r14, [rsp+1360h+var_12F8]
 * 00000001800E0BA2: mov     r13, [rbp+1260h+var_12B0]
 * 00000001800E0BA6: jmp     loc_1800DEA6E
 * 00000001800E0BAB: xor     eax, eax
 * 00000001800E0BAD: mov     [rsp+1360h+var_12F8], rsi
 * 00000001800E0BB2: xor     ebx, ebx
 * 00000001800E0BB4: mov     [rbp+1260h+var_A1C], rax
 * 00000001800E0BBB: mov     [rbp+1260h+var_A14], eax
 * 00000001800E0BC1: mov     r12, rsi
 * 00000001800E0BC4: mov     [rbp+1260h+var_A6C], rax
 * 00000001800E0BCB: mov     [rbp+1260h+var_A64], eax
 * 00000001800E0BD1: lea     rax, unk_180713620
 * 00000001800E0BD8: mov     [rbp+1260h+var_C10], rax
 * 00000001800E0BDF: mov     [rbp+1260h+var_A20], ebx
 * 00000001800E0BE5: mov     [rbp+1260h+var_11A0], ebx
 * 00000001800E0BEB: mov     [rbp+1260h+var_A70], ebx
 * 00000001800E0BF1: mov     [rbp+1260h+var_1060], ebx
 * 00000001800E0BF7: mov     [rbp+1260h+var_D90], 0A0h
 * 00000001800E0C02: call    cs:__imp_GetProcessHeap
 * 00000001800E0C08: lea     edx, [rbx+8]; dwFlags
 * 00000001800E0C0B: mov     r8d, 0A0h; dwBytes
 * 00000001800E0C11: mov     rcx, rax; hHeap
 * 00000001800E0C14: call    cs:__imp_HeapAlloc
 * 00000001800E0C1A: mov     r14, rax
 * 00000001800E0C1D: test    rax, rax
 * 00000001800E0C20: jnz     short loc_1800E0C2C
 * 00000001800E0C22: mov     ebx, 0C0000017h
 * 00000001800E0C27: jmp     loc_1800E3BCB
 * 00000001800E0C2C: mov     r8, [rbp+1260h+var_D90]; Size
 * 00000001800E0C33: mov     rcx, rax; void *
 * 00000001800E0C36: mov     rdx, [rbp+1260h+var_C10]; Src
 * 00000001800E0C3D: call    memcpy_0
 * 00000001800E0C42: mov     esi, dword ptr [rbp+1260h+var_D90]
 * 00000001800E0C48: mov     r12, r14
 * 00000001800E0C4B: mov     [rbp+1260h+var_12B0], r14
 * 00000001800E0C4F: lea     rax, unk_1807136C0
 * 00000001800E0C56: mov     [rbp+1260h+var_D80], 8
 * 00000001800E0C61: mov     [rbp+1260h+var_AA0], rax
 * 00000001800E0C68: call    cs:__imp_GetProcessHeap
 * 00000001800E0C6E: mov     edx, 8; dwFlags
 * 00000001800E0C73: mov     rcx, rax; hHeap
 * 00000001800E0C76: mov     r8d, edx; dwBytes
 * 00000001800E0C79: call    cs:__imp_HeapAlloc
 * 00000001800E0C7F: mov     r13, rax
 * 00000001800E0C82: test    rax, rax
 * 00000001800E0C85: jnz     short loc_1800E0C96
 * 00000001800E0C87: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E0C8C: mov     ebx, 0C0000017h
 * 00000001800E0C91: jmp     loc_1800E3BC7
 * 00000001800E0C96: mov     r8, [rbp+1260h+var_D80]; Size
 * 00000001800E0C9D: mov     rcx, rax; void *
 * 00000001800E0CA0: mov     rdx, [rbp+1260h+var_AA0]; Src
 * 00000001800E0CA7: call    memcpy_0
 * 00000001800E0CAC: mov     r12, [rbp+1260h+var_D80]
 * 00000001800E0CB3: mov     [rsp+1360h+var_12F8], r13
 * 00000001800E0CB8: rdtsc
 * 00000001800E0CBA: shl     rdx, 20h
 * 00000001800E0CBE: or      rax, rdx
 * 00000001800E0CC1: mov     [rbp+1260h+var_C00], rax
 * 00000001800E0CC8: mov     edx, 4
 * 00000001800E0CCD: mov     dword ptr [rsp+1360h+dwBytes], ebx
 * 00000001800E0CD1: mov     ecx, edx
 * 00000001800E0CD3: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E0CD8: call    RtlUIntAdd
 * 00000001800E0CDD: mov     r10d, [rbp+1260h+var_1294]
 * 00000001800E0CE1: test    eax, eax
 * 00000001800E0CE3: mov     ebx, eax
 * 00000001800E0CE5: cmovns  r10d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E0CEB: mov     [rbp+1260h+var_1294], r10d
 * 00000001800E0CEF: js      loc_1800E0DE3
 * 00000001800E0CF5: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E0CFA: mov     edx, r10d
 * 00000001800E0CFD: xor     ecx, ecx
 * 00000001800E0CFF: call    RtlUIntAdd
 * 00000001800E0D04: mov     ebx, eax
 * 00000001800E0D06: or      ebx, 10000000h
 * 00000001800E0D0C: jl      loc_1800E0DE3
 * 00000001800E0D12: lea     r8, [rbp+1260h+var_1294]
 * 00000001800E0D16: mov     edx, esi
 * 00000001800E0D18: mov     ecx, 4
 * 00000001800E0D1D: call    RtlUIntAdd
 * 00000001800E0D22: test    eax, eax
 * 00000001800E0D24: mov     ebx, eax
 * 00000001800E0D26: cmovns  r10d, [rbp+1260h+var_1294]
 * 00000001800E0D2B: mov     [rbp+1260h+var_1294], r10d
 * 00000001800E0D2F: js      loc_1800E0DE3
 * 00000001800E0D35: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E0D39: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E0D3E: mov     edx, r10d
 * 00000001800E0D41: call    RtlUIntAdd
 * 00000001800E0D46: mov     ebx, eax
 * 00000001800E0D48: or      ebx, 10000000h
 * 00000001800E0D4E: jl      loc_1800E0DE3
 * 00000001800E0D54: lea     r8, [rbp+1260h+var_1294]
 * 00000001800E0D58: mov     edx, r12d
 * 00000001800E0D5B: mov     ecx, 4
 * 00000001800E0D60: call    RtlUIntAdd
 * 00000001800E0D65: test    eax, eax
 * 00000001800E0D67: mov     ebx, eax
 * 00000001800E0D69: cmovns  r10d, [rbp+1260h+var_1294]
 * 00000001800E0D6E: mov     [rbp+1260h+var_1294], r10d
 * 00000001800E0D72: js      short loc_1800E0DE3
 * 00000001800E0D74: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E0D78: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E0D7D: mov     edx, r10d
 * 00000001800E0D80: call    RtlUIntAdd
 * 00000001800E0D85: mov     ebx, eax
 * 00000001800E0D87: or      ebx, 10000000h
 * 00000001800E0D8D: jl      short loc_1800E0DE3
 * 00000001800E0D8F: mov     edx, 8
 * 00000001800E0D94: lea     r8, [rbp+1260h+var_1294]
 * 00000001800E0D98: lea     ecx, [rdx-4]
 * 00000001800E0D9B: call    RtlUIntAdd
 * 00000001800E0DA0: test    eax, eax
 * 00000001800E0DA2: mov     ebx, eax
 * 00000001800E0DA4: cmovns  r10d, [rbp+1260h+var_1294]
 * 00000001800E0DA9: mov     [rbp+1260h+var_1294], r10d
 * 00000001800E0DAD: js      short loc_1800E0DE3
 * 00000001800E0DAF: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E0DB3: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E0DB8: mov     edx, r10d
 * 00000001800E0DBB: call    RtlUIntAdd
 * 00000001800E0DC0: mov     ebx, eax
 * 00000001800E0DC2: or      ebx, 10000000h
 * 00000001800E0DC8: jl      short loc_1800E0DE3
 * 00000001800E0DCA: lea     r8, [rbp+1260h+var_12E0]; pcchLength
 * 00000001800E0DCE: lea     rcx, aSecuritySppTok; "Security-SPP-TokenActivation-Additional"...
 * 00000001800E0DD5: call    StringCchLengthW
 * 00000001800E0DDA: test    eax, eax
 * 00000001800E0DDC: jns     short loc_1800E0DEB
 * 00000001800E0DDE: mov     ebx, 0C000003Eh
 * 00000001800E0DE3: mov     r12, r14
 * 00000001800E0DE6: jmp     loc_1800E3BC4
 * 00000001800E0DEB: mov     rax, [rbp+1260h+var_12E0]
 * 00000001800E0DEF: lea     r8, [rbp+1260h+var_1294]
 * 00000001800E0DF3: inc     rax
 * 00000001800E0DF6: mov     ecx, 4
 * 00000001800E0DFB: lea     edx, [rax+rax]
 * 00000001800E0DFE: call    RtlUIntAdd
 * 00000001800E0E03: test    eax, eax
 * 00000001800E0E05: mov     ebx, eax
 * 00000001800E0E07: cmovns  r10d, [rbp+1260h+var_1294]
 * 00000001800E0E0C: mov     [rbp+1260h+var_1294], r10d
 * 00000001800E0E10: js      short loc_1800E0DE3
 * 00000001800E0E12: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E0E16: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E0E1B: mov     edx, r10d
 * 00000001800E0E1E: call    RtlUIntAdd
 * 00000001800E0E23: mov     ebx, eax
 * 00000001800E0E25: or      ebx, 10000000h
 * 00000001800E0E2B: jl      short loc_1800E0DE3
 * 00000001800E0E2D: mov     edx, 4
 * 00000001800E0E32: lea     r8, [rbp+1260h+var_1294]
 * 00000001800E0E36: mov     ecx, edx
 * 00000001800E0E38: call    RtlUIntAdd
 * 00000001800E0E3D: test    eax, eax
 * 00000001800E0E3F: mov     ebx, eax
 * 00000001800E0E41: cmovns  r10d, [rbp+1260h+var_1294]
 * 00000001800E0E46: mov     [rbp+1260h+var_1294], r10d
 * 00000001800E0E4A: js      short loc_1800E0DE3
 * 00000001800E0E4C: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E0E50: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E0E55: mov     edx, r10d
 * 00000001800E0E58: call    RtlUIntAdd
 * 00000001800E0E5D: mov     ebx, eax
 * 00000001800E0E5F: or      ebx, 10000000h
 * 00000001800E0E65: jl      loc_1800E0DE3
 * 00000001800E0E6B: mov     edx, 4
 * 00000001800E0E70: lea     r8, [rbp+1260h+var_1294]
 * 00000001800E0E74: mov     ecx, edx
 * 00000001800E0E76: call    RtlUIntAdd
 * 00000001800E0E7B: test    eax, eax
 * 00000001800E0E7D: mov     ebx, eax
 * 00000001800E0E7F: cmovns  r10d, [rbp+1260h+var_1294]
 * 00000001800E0E84: mov     [rbp+1260h+var_1294], r10d
 * 00000001800E0E88: js      loc_1800E0DE3
 * 00000001800E0E8E: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E0E92: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E0E97: mov     edx, r10d
 * 00000001800E0E9A: call    RtlUIntAdd
 * 00000001800E0E9F: mov     ebx, eax
 * 00000001800E0EA1: or      ebx, 10000000h
 * 00000001800E0EA7: jl      loc_1800E0DE3
 * 00000001800E0EAD: mov     eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E0EB1: mov     dword ptr [rbp+1260h+var_A1C], eax
 * 00000001800E0EB7: mov     ebx, eax
 * 00000001800E0EB9: call    cs:__imp_GetProcessHeap
 * 00000001800E0EBF: mov     r8d, ebx; dwBytes
 * 00000001800E0EC2: mov     edx, 8; dwFlags
 * 00000001800E0EC7: mov     rcx, rax; hHeap
 * 00000001800E0ECA: call    cs:__imp_HeapAlloc
 * 00000001800E0ED0: mov     rdi, rax
 * 00000001800E0ED3: test    rax, rax
 * 00000001800E0ED6: jnz     short loc_1800E0EE5
 * 00000001800E0ED8: mov     ebx, 0C0000017h
 * 00000001800E0EDD: mov     r12, r14
 * 00000001800E0EE0: jmp     loc_1800E3BC4
 * 00000001800E0EE5: xor     r9d, r9d
 * 00000001800E0EE8: mov     [rbp+1260h+var_A1C+4], rax
 * 00000001800E0EEF: mov     r10d, r9d
 * 00000001800E0EF2: mov     [rbp+1260h+var_A20], r9d
 * 00000001800E0EF9: lea     rax, [rbp+1260h+var_1190]
 * 00000001800E0F00: mov     [rbp+1260h+var_1190], r9d
 * 00000001800E0F07: test    rax, rax
 * 00000001800E0F0A: jz      short loc_1800E0F62
 * 00000001800E0F0C: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E0F10: mov     rcx, rdi
 * 00000001800E0F13: lea     edx, [r9+4]
 * 00000001800E0F17: call    RtlULongLongAdd
 * 00000001800E0F1C: mov     ebx, eax
 * 00000001800E0F1E: test    eax, eax
 * 00000001800E0F20: js      short loc_1800E0F67
 * 00000001800E0F22: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E0F28: lea     rax, [rdi+8]
 * 00000001800E0F2C: add     rcx, rdi
 * 00000001800E0F2F: cmp     rax, rcx
 * 00000001800E0F32: jbe     short loc_1800E0F41
 * 00000001800E0F34: mov     ebx, 0C0000023h
 * 00000001800E0F39: mov     r12, r14
 * 00000001800E0F3C: jmp     loc_1800E3BC4
 * 00000001800E0F41: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E0F45: mov     [rdi], edx
 * 00000001800E0F47: mov     eax, [rbp+1260h+var_1190]
 * 00000001800E0F4D: mov     [rcx], eax
 * 00000001800E0F4F: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E0F56: inc     r10d
 * 00000001800E0F59: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E0F60: jmp     short loc_1800E0F67
 * 00000001800E0F62: mov     ebx, 0C000000Dh
 * 00000001800E0F67: test    ebx, ebx
 * 00000001800E0F69: js      loc_1800E0DE3
 * 00000001800E0F6F: test    esi, esi
 * 00000001800E0F71: jz      loc_1800E10AB
 * 00000001800E0F77: cmp     [rbp+1260h+var_A1C+4], r9
 * 00000001800E0F7E: jnz     short loc_1800E0FDE
 * 00000001800E0F80: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E0F85: mov     edx, esi
 * 00000001800E0F87: mov     ecx, 4
 * 00000001800E0F8C: call    RtlUIntAdd
 * 00000001800E0F91: mov     edx, [rbp+1260h+var_1058]
 * 00000001800E0F97: test    eax, eax
 * 00000001800E0F99: mov     ebx, eax
 * 00000001800E0F9B: cmovns  edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E0FA0: mov     [rbp+1260h+var_1058], edx
 * 00000001800E0FA6: js      loc_1800E10B0
 * 00000001800E0FAC: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E0FB2: lea     r8, [rbp+1260h+var_A1C]
 * 00000001800E0FB9: call    RtlUIntAdd
 * 00000001800E0FBE: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E0FC5: mov     ebx, eax
 * 00000001800E0FC7: test    eax, eax
 * 00000001800E0FC9: js      loc_1800E10B0
 * 00000001800E0FCF: inc     r10d
 * 00000001800E0FD2: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E0FD9: jmp     loc_1800E10BB
 * 00000001800E0FDE: mov     r11, [rbp+1260h+var_A1C+4]
 * 00000001800E0FE5: mov     edi, r9d
 * 00000001800E0FE8: mov     [rbp+1260h+var_12E0], r11
 * 00000001800E0FEC: test    r10d, r10d
 * 00000001800E0FEF: jz      short loc_1800E1049
 * 00000001800E0FF1: mov     r9d, [rbp+1260h+var_1058]
 * 00000001800E0FF8: nop     dword ptr [rax+rax+00000000h]
 * 00000001800E1000: mov     edx, [r11]
 * 00000001800E1003: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E1008: mov     ecx, 4
 * 00000001800E100D: call    RtlUIntAdd
 * 00000001800E1012: test    eax, eax
 * 00000001800E1014: mov     ebx, eax
 * 00000001800E1016: cmovns  r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E101C: mov     [rbp+1260h+var_1058], r9d
 * 00000001800E1023: js      loc_1800E10B0
 * 00000001800E1029: mov     edx, r9d
 * 00000001800E102C: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800E1030: mov     rcx, r11
 * 00000001800E1033: call    RtlULongLongAdd
 * 00000001800E1038: mov     ebx, eax
 * 00000001800E103A: test    eax, eax
 * 00000001800E103C: js      short loc_1800E10B0
 * 00000001800E103E: mov     r11, [rbp+1260h+var_12E0]
 * 00000001800E1042: inc     edi
 * 00000001800E1044: cmp     edi, r10d
 * 00000001800E1047: jb      short loc_1800E1000
 * 00000001800E1049: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E104D: mov     edx, 4
 * 00000001800E1052: mov     rcx, r11
 * 00000001800E1055: call    RtlULongLongAdd
 * 00000001800E105A: mov     ebx, eax
 * 00000001800E105C: test    eax, eax
 * 00000001800E105E: js      short loc_1800E10B0
 * 00000001800E1060: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1066: lea     rax, [rsi+4]
 * 00000001800E106A: add     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E1071: add     rax, r11
 * 00000001800E1074: mov     r8, rsi; Size
 * 00000001800E1077: cmp     rax, rcx
 * 00000001800E107A: jbe     short loc_1800E1089
 * 00000001800E107C: mov     ebx, 0C0000023h
 * 00000001800E1081: mov     r12, r14
 * 00000001800E1084: jmp     loc_1800E3BC4
 * 00000001800E1089: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E108D: mov     rdx, r14; Src
 * 00000001800E1090: mov     [r11], esi
 * 00000001800E1093: call    memcpy_0
 * 00000001800E1098: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E109F: inc     r10d
 * 00000001800E10A2: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E10A9: jmp     short loc_1800E10B0
 * 00000001800E10AB: mov     ebx, 0C000000Dh
 * 00000001800E10B0: test    ebx, ebx
 * 00000001800E10B2: js      loc_1800E0DE3
 * 00000001800E10B8: xor     r9d, r9d
 * 00000001800E10BB: test    r12d, r12d
 * 00000001800E10BE: jz      loc_1800E11FB
 * 00000001800E10C4: cmp     [rbp+1260h+var_A1C+4], 0
 * 00000001800E10CC: jnz     short loc_1800E112D
 * 00000001800E10CE: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E10D3: mov     edx, r12d
 * 00000001800E10D6: mov     ecx, 4
 * 00000001800E10DB: call    RtlUIntAdd
 * 00000001800E10E0: mov     edx, [rbp+1260h+var_1180]
 * 00000001800E10E6: test    eax, eax
 * 00000001800E10E8: mov     ebx, eax
 * 00000001800E10EA: cmovns  edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E10EF: mov     [rbp+1260h+var_1180], edx
 * 00000001800E10F5: js      loc_1800E1200
 * 00000001800E10FB: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1101: lea     r8, [rbp+1260h+var_A1C]
 * 00000001800E1108: call    RtlUIntAdd
 * 00000001800E110D: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E1114: mov     ebx, eax
 * 00000001800E1116: test    eax, eax
 * 00000001800E1118: js      loc_1800E1200
 * 00000001800E111E: inc     r10d
 * 00000001800E1121: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E1128: jmp     loc_1800E1208
 * 00000001800E112D: mov     r11, [rbp+1260h+var_A1C+4]
 * 00000001800E1134: mov     edi, r9d
 * 00000001800E1137: mov     [rbp+1260h+var_12E0], r11
 * 00000001800E113B: test    r10d, r10d
 * 00000001800E113E: jz      short loc_1800E1199
 * 00000001800E1140: mov     r9d, [rbp+1260h+var_1180]
 * 00000001800E1147: nop     word ptr [rax+rax+00000000h]
 * 00000001800E1150: mov     edx, [r11]
 * 00000001800E1153: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E1158: mov     ecx, 4
 * 00000001800E115D: call    RtlUIntAdd
 * 00000001800E1162: test    eax, eax
 * 00000001800E1164: mov     ebx, eax
 * 00000001800E1166: cmovns  r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E116C: mov     [rbp+1260h+var_1180], r9d
 * 00000001800E1173: js      loc_1800E1200
 * 00000001800E1179: mov     edx, r9d
 * 00000001800E117C: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800E1180: mov     rcx, r11
 * 00000001800E1183: call    RtlULongLongAdd
 * 00000001800E1188: mov     ebx, eax
 * 00000001800E118A: test    eax, eax
 * 00000001800E118C: js      short loc_1800E1200
 * 00000001800E118E: mov     r11, [rbp+1260h+var_12E0]
 * 00000001800E1192: inc     edi
 * 00000001800E1194: cmp     edi, r10d
 * 00000001800E1197: jb      short loc_1800E1150
 * 00000001800E1199: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E119D: mov     edx, 4
 * 00000001800E11A2: mov     rcx, r11
 * 00000001800E11A5: call    RtlULongLongAdd
 * 00000001800E11AA: mov     ebx, eax
 * 00000001800E11AC: test    eax, eax
 * 00000001800E11AE: js      short loc_1800E1200
 * 00000001800E11B0: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E11B6: add     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E11BD: mov     r8d, r12d; Size
 * 00000001800E11C0: lea     rax, [r8+4]
 * 00000001800E11C4: add     rax, r11
 * 00000001800E11C7: cmp     rax, rcx
 * 00000001800E11CA: jbe     short loc_1800E11D9
 * 00000001800E11CC: mov     ebx, 0C0000023h
 * 00000001800E11D1: mov     r12, r14
 * 00000001800E11D4: jmp     loc_1800E3BC4
 * 00000001800E11D9: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E11DD: mov     rdx, r13; Src
 * 00000001800E11E0: mov     [r11], r12d
 * 00000001800E11E3: call    memcpy_0
 * 00000001800E11E8: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E11EF: inc     r10d
 * 00000001800E11F2: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E11F9: jmp     short loc_1800E1200
 * 00000001800E11FB: mov     ebx, 0C000000Dh
 * 00000001800E1200: test    ebx, ebx
 * 00000001800E1202: js      loc_1800E0DE3
 * 00000001800E1208: mov     rax, [rbp+1260h+var_C00]
 * 00000001800E120F: mov     [rbp+1260h+var_D70], rax
 * 00000001800E1216: lea     rax, [rbp+1260h+var_D70]
 * 00000001800E121D: test    rax, rax
 * 00000001800E1220: jz      loc_1800E135D
 * 00000001800E1226: cmp     [rbp+1260h+var_A1C+4], 0
 * 00000001800E122E: jnz     short loc_1800E128F
 * 00000001800E1230: mov     edx, 8
 * 00000001800E1235: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E123A: lea     ecx, [rdx-4]
 * 00000001800E123D: call    RtlUIntAdd
 * 00000001800E1242: mov     edx, [rbp+1260h+var_F78]
 * 00000001800E1248: test    eax, eax
 * 00000001800E124A: mov     ebx, eax
 * 00000001800E124C: cmovns  edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E1251: mov     [rbp+1260h+var_F78], edx
 * 00000001800E1257: js      loc_1800E1362
 * 00000001800E125D: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1263: lea     r8, [rbp+1260h+var_A1C]
 * 00000001800E126A: call    RtlUIntAdd
 * 00000001800E126F: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E1276: mov     ebx, eax
 * 00000001800E1278: test    eax, eax
 * 00000001800E127A: js      loc_1800E1362
 * 00000001800E1280: inc     r10d
 * 00000001800E1283: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E128A: jmp     loc_1800E136A
 * 00000001800E128F: mov     r11, [rbp+1260h+var_A1C+4]
 * 00000001800E1296: xor     eax, eax
 * 00000001800E1298: mov     [rbp+1260h+var_12E0], r11
 * 00000001800E129C: mov     edi, eax
 * 00000001800E129E: test    r10d, r10d
 * 00000001800E12A1: jz      short loc_1800E12F9
 * 00000001800E12A3: mov     r9d, [rbp+1260h+var_F78]
 * 00000001800E12AA: nop     word ptr [rax+rax+00h]
 * 00000001800E12B0: mov     edx, [r11]
 * 00000001800E12B3: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E12B8: mov     ecx, 4
 * 00000001800E12BD: call    RtlUIntAdd
 * 00000001800E12C2: test    eax, eax
 * 00000001800E12C4: mov     ebx, eax
 * 00000001800E12C6: cmovns  r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E12CC: mov     [rbp+1260h+var_F78], r9d
 * 00000001800E12D3: js      loc_1800E1362
 * 00000001800E12D9: mov     edx, r9d
 * 00000001800E12DC: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800E12E0: mov     rcx, r11
 * 00000001800E12E3: call    RtlULongLongAdd
 * 00000001800E12E8: mov     ebx, eax
 * 00000001800E12EA: test    eax, eax
 * 00000001800E12EC: js      short loc_1800E1362
 * 00000001800E12EE: mov     r11, [rbp+1260h+var_12E0]
 * 00000001800E12F2: inc     edi
 * 00000001800E12F4: cmp     edi, r10d
 * 00000001800E12F7: jb      short loc_1800E12B0
 * 00000001800E12F9: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E12FD: mov     edx, 4
 * 00000001800E1302: mov     rcx, r11
 * 00000001800E1305: call    RtlULongLongAdd
 * 00000001800E130A: mov     ebx, eax
 * 00000001800E130C: test    eax, eax
 * 00000001800E130E: js      short loc_1800E1362
 * 00000001800E1310: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1316: lea     rax, [r11+0Ch]
 * 00000001800E131A: add     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E1321: cmp     rax, rcx
 * 00000001800E1324: jbe     short loc_1800E1333
 * 00000001800E1326: mov     ebx, 0C0000023h
 * 00000001800E132B: mov     r12, r14
 * 00000001800E132E: jmp     loc_1800E3BC4
 * 00000001800E1333: mov     rax, [rbp+1260h+var_12C0]
 * 00000001800E1337: mov     dword ptr [r11], 8
 * 00000001800E133E: movsd   xmm0, [rbp+1260h+var_D70]
 * 00000001800E1346: movsd   qword ptr [rax], xmm0
 * 00000001800E134A: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E1351: inc     r10d
 * 00000001800E1354: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E135B: jmp     short loc_1800E1362
 * 00000001800E135D: mov     ebx, 0C000000Dh
 * 00000001800E1362: test    ebx, ebx
 * 00000001800E1364: js      loc_1800E0DE3
 * 00000001800E136A: lea     r14, aSecuritySppTok; "Security-SPP-TokenActivation-Additional"...
 * 00000001800E1371: mov     rcx, r14; psz
 * 00000001800E1374: lea     r8, [rbp+1260h+var_12E0]; pcchLength
 * 00000001800E1378: call    StringCchLengthW
 * 00000001800E137D: test    eax, eax
 * 00000001800E137F: jns     short loc_1800E138B
 * 00000001800E1381: mov     ebx, 0C000003Eh
 * 00000001800E1386: jmp     loc_1800E3BC0
 * 00000001800E138B: mov     rcx, [rbp+1260h+var_12E0]
 * 00000001800E138F: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800E1393: mov     edx, 1
 * 00000001800E1398: call    RtlULongLongAdd
 * 00000001800E139D: mov     ebx, eax
 * 00000001800E139F: test    eax, eax
 * 00000001800E13A1: js      short loc_1800E13BF
 * 00000001800E13A3: mov     eax, dword ptr [rbp+1260h+var_12E0]
 * 00000001800E13A6: lea     esi, [rax+rax]
 * 00000001800E13A9: test    r14, r14
 * 00000001800E13AC: jnz     loc_1800E144F
 * 00000001800E13B2: test    esi, esi
 * 00000001800E13B4: jz      loc_1800E1457
 * 00000001800E13BA: mov     ebx, 0C000000Dh
 * 00000001800E13BF: test    ebx, ebx
 * 00000001800E13C1: js      loc_1800E3BC0
 * 00000001800E13C7: mov     eax, [rbp+1260h+var_1044]
 * 00000001800E13CD: mov     [rbp+1260h+var_1050], eax
 * 00000001800E13D3: lea     rax, [rbp+1260h+var_1050]
 * 00000001800E13DA: test    rax, rax
 * 00000001800E13DD: jz      loc_1800E1648
 * 00000001800E13E3: cmp     [rbp+1260h+var_A1C+4], 0
 * 00000001800E13EB: jnz     loc_1800E1593
 * 00000001800E13F1: mov     edx, 4
 * 00000001800E13F6: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E13FB: mov     ecx, edx
 * 00000001800E13FD: call    RtlUIntAdd
 * 00000001800E1402: mov     edx, [rbp+1260h+var_1168]
 * 00000001800E1408: test    eax, eax
 * 00000001800E140A: mov     ebx, eax
 * 00000001800E140C: cmovns  edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E1411: mov     [rbp+1260h+var_1168], edx
 * 00000001800E1417: js      loc_1800E164D
 * 00000001800E141D: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1423: lea     r8, [rbp+1260h+var_A1C]
 * 00000001800E142A: call    RtlUIntAdd
 * 00000001800E142F: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E1436: mov     ebx, eax
 * 00000001800E1438: test    eax, eax
 * 00000001800E143A: js      loc_1800E164D
 * 00000001800E1440: inc     r10d
 * 00000001800E1443: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E144A: jmp     loc_1800E1655
 * 00000001800E144F: test    esi, esi
 * 00000001800E1451: jz      loc_1800E13BA
 * 00000001800E1457: cmp     [rbp+1260h+var_A1C+4], 0
 * 00000001800E145F: jnz     short loc_1800E14C3
 * 00000001800E1461: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E1466: mov     edx, esi
 * 00000001800E1468: mov     ecx, 4
 * 00000001800E146D: call    RtlUIntAdd
 * 00000001800E1472: mov     edx, [rbp+1260h+var_1178]
 * 00000001800E1478: test    eax, eax
 * 00000001800E147A: mov     ebx, eax
 * 00000001800E147C: cmovns  edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E1481: mov     [rbp+1260h+var_1178], edx
 * 00000001800E1487: js      loc_1800E13BF
 * 00000001800E148D: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1493: lea     r8, [rbp+1260h+var_A1C]
 * 00000001800E149A: call    RtlUIntAdd
 * 00000001800E149F: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E14A6: mov     ebx, eax
 * 00000001800E14A8: test    eax, eax
 * 00000001800E14AA: js      loc_1800E13BF
 * 00000001800E14B0: inc     r10d
 * 00000001800E14B3: xor     eax, eax
 * 00000001800E14B5: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E14BC: mov     ebx, eax
 * 00000001800E14BE: jmp     loc_1800E13BF
 * 00000001800E14C3: mov     r11, [rbp+1260h+var_A1C+4]
 * 00000001800E14CA: xor     eax, eax
 * 00000001800E14CC: mov     [rbp+1260h+var_12E0], r11
 * 00000001800E14D0: mov     edi, eax
 * 00000001800E14D2: test    r10d, r10d
 * 00000001800E14D5: jz      short loc_1800E152D
 * 00000001800E14D7: mov     r9d, [rbp+1260h+var_1178]
 * 00000001800E14DE: xchg    ax, ax
 * 00000001800E14E0: mov     edx, [r11]
 * 00000001800E14E3: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E14E8: mov     ecx, 4
 * 00000001800E14ED: call    RtlUIntAdd
 * 00000001800E14F2: test    eax, eax
 * 00000001800E14F4: mov     ebx, eax
 * 00000001800E14F6: cmovns  r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E14FC: mov     [rbp+1260h+var_1178], r9d
 * 00000001800E1503: js      loc_1800E13BF
 * 00000001800E1509: mov     edx, r9d
 * 00000001800E150C: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800E1510: mov     rcx, r11
 * 00000001800E1513: call    RtlULongLongAdd
 * 00000001800E1518: mov     ebx, eax
 * 00000001800E151A: test    eax, eax
 * 00000001800E151C: js      loc_1800E13BF
 * 00000001800E1522: mov     r11, [rbp+1260h+var_12E0]
 * 00000001800E1526: inc     edi
 * 00000001800E1528: cmp     edi, r10d
 * 00000001800E152B: jb      short loc_1800E14E0
 * 00000001800E152D: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E1531: mov     edx, 4
 * 00000001800E1536: mov     rcx, r11
 * 00000001800E1539: call    RtlULongLongAdd
 * 00000001800E153E: mov     ebx, eax
 * 00000001800E1540: test    eax, eax
 * 00000001800E1542: js      loc_1800E13BF
 * 00000001800E1548: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E154E: lea     rax, [rsi+4]
 * 00000001800E1552: add     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E1559: add     rax, r11
 * 00000001800E155C: mov     r8d, esi; Size
 * 00000001800E155F: cmp     rax, rcx
 * 00000001800E1562: jbe     short loc_1800E156E
 * 00000001800E1564: mov     ebx, 0C0000023h
 * 00000001800E1569: jmp     loc_1800E13BF
 * 00000001800E156E: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E1572: mov     rdx, r14; Src
 * 00000001800E1575: mov     [r11], esi
 * 00000001800E1578: call    memcpy_0
 * 00000001800E157D: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E1584: inc     r10d
 * 00000001800E1587: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E158E: jmp     loc_1800E13BF
 * 00000001800E1593: mov     r11, [rbp+1260h+var_A1C+4]
 * 00000001800E159A: xor     eax, eax
 * 00000001800E159C: mov     [rbp+1260h+var_12E0], r11
 * 00000001800E15A0: mov     edi, eax
 * 00000001800E15A2: test    r10d, r10d
 * 00000001800E15A5: jz      short loc_1800E15F5
 * 00000001800E15A7: mov     r9d, [rbp+1260h+var_1168]
 * 00000001800E15AE: xchg    ax, ax
 * 00000001800E15B0: mov     edx, [r11]
 * 00000001800E15B3: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E15B8: mov     ecx, 4
 * 00000001800E15BD: call    RtlUIntAdd
 * 00000001800E15C2: test    eax, eax
 * 00000001800E15C4: mov     ebx, eax
 * 00000001800E15C6: cmovns  r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E15CC: mov     [rbp+1260h+var_1168], r9d
 * 00000001800E15D3: js      short loc_1800E164D
 * 00000001800E15D5: mov     edx, r9d
 * 00000001800E15D8: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800E15DC: mov     rcx, r11
 * 00000001800E15DF: call    RtlULongLongAdd
 * 00000001800E15E4: mov     ebx, eax
 * 00000001800E15E6: test    eax, eax
 * 00000001800E15E8: js      short loc_1800E164D
 * 00000001800E15EA: mov     r11, [rbp+1260h+var_12E0]
 * 00000001800E15EE: inc     edi
 * 00000001800E15F0: cmp     edi, r10d
 * 00000001800E15F3: jb      short loc_1800E15B0
 * 00000001800E15F5: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E15F9: mov     edx, 4
 * 00000001800E15FE: mov     rcx, r11
 * 00000001800E1601: call    RtlULongLongAdd
 * 00000001800E1606: mov     ebx, eax
 * 00000001800E1608: test    eax, eax
 * 00000001800E160A: js      short loc_1800E164D
 * 00000001800E160C: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1612: lea     rax, [r11+8]
 * 00000001800E1616: add     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E161D: cmp     rax, rcx
 * 00000001800E1620: ja      loc_1800E3BBB
 * 00000001800E1626: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E162A: mov     [r11], edx
 * 00000001800E162D: mov     eax, [rbp+1260h+var_1050]
 * 00000001800E1633: mov     [rcx], eax
 * 00000001800E1635: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E163C: inc     r10d
 * 00000001800E163F: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E1646: jmp     short loc_1800E164D
 * 00000001800E1648: mov     ebx, 0C000000Dh
 * 00000001800E164D: test    ebx, ebx
 * 00000001800E164F: js      loc_1800E3BC0
 * 00000001800E1655: mov     esi, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E1659: lea     rax, [rbp+1260h+var_FC0]
 * 00000001800E1660: mov     [rbp+1260h+var_FC0], esi
 * 00000001800E1666: test    rax, rax
 * 00000001800E1669: jz      loc_1800E178A
 * 00000001800E166F: cmp     [rbp+1260h+var_A1C+4], 0
 * 00000001800E1677: jnz     short loc_1800E16D7
 * 00000001800E1679: mov     edx, 4
 * 00000001800E167E: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E1683: mov     ecx, edx
 * 00000001800E1685: call    RtlUIntAdd
 * 00000001800E168A: mov     edx, [rbp+1260h+var_1160]
 * 00000001800E1690: test    eax, eax
 * 00000001800E1692: mov     ebx, eax
 * 00000001800E1694: cmovns  edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E1699: mov     [rbp+1260h+var_1160], edx
 * 00000001800E169F: js      loc_1800E178F
 * 00000001800E16A5: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E16AB: lea     r8, [rbp+1260h+var_A1C]
 * 00000001800E16B2: call    RtlUIntAdd
 * 00000001800E16B7: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E16BE: mov     ebx, eax
 * 00000001800E16C0: test    eax, eax
 * 00000001800E16C2: js      loc_1800E178F
 * 00000001800E16C8: inc     r10d
 * 00000001800E16CB: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E16D2: jmp     loc_1800E1797
 * 00000001800E16D7: mov     r11, [rbp+1260h+var_A1C+4]
 * 00000001800E16DE: xor     eax, eax
 * 00000001800E16E0: mov     [rbp+1260h+var_12E0], r11
 * 00000001800E16E4: mov     edi, eax
 * 00000001800E16E6: test    r10d, r10d
 * 00000001800E16E9: jz      short loc_1800E1737
 * 00000001800E16EB: mov     r9d, [rbp+1260h+var_1160]
 * 00000001800E16F2: mov     edx, [r11]
 * 00000001800E16F5: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E16FA: mov     ecx, 4
 * 00000001800E16FF: call    RtlUIntAdd
 * 00000001800E1704: test    eax, eax
 * 00000001800E1706: mov     ebx, eax
 * 00000001800E1708: cmovns  r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E170E: mov     [rbp+1260h+var_1160], r9d
 * 00000001800E1715: js      short loc_1800E178F
 * 00000001800E1717: mov     edx, r9d
 * 00000001800E171A: lea     r8, [rbp+1260h+var_12E0]
 * 00000001800E171E: mov     rcx, r11
 * 00000001800E1721: call    RtlULongLongAdd
 * 00000001800E1726: mov     ebx, eax
 * 00000001800E1728: test    eax, eax
 * 00000001800E172A: js      short loc_1800E178F
 * 00000001800E172C: mov     r11, [rbp+1260h+var_12E0]
 * 00000001800E1730: inc     edi
 * 00000001800E1732: cmp     edi, r10d
 * 00000001800E1735: jb      short loc_1800E16F2
 * 00000001800E1737: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E173B: mov     edx, 4
 * 00000001800E1740: mov     rcx, r11
 * 00000001800E1743: call    RtlULongLongAdd
 * 00000001800E1748: mov     ebx, eax
 * 00000001800E174A: test    eax, eax
 * 00000001800E174C: js      short loc_1800E178F
 * 00000001800E174E: mov     ecx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1754: lea     rax, [r11+8]
 * 00000001800E1758: add     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E175F: cmp     rax, rcx
 * 00000001800E1762: ja      loc_1800E3BBB
 * 00000001800E1768: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E176C: mov     [r11], edx
 * 00000001800E176F: mov     eax, [rbp+1260h+var_FC0]
 * 00000001800E1775: mov     [rcx], eax
 * 00000001800E1777: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E177E: inc     r10d
 * 00000001800E1781: mov     [rbp+1260h+var_A20], r10d
 * 00000001800E1788: jmp     short loc_1800E178F
 * 00000001800E178A: mov     ebx, 0C000000Dh
 * 00000001800E178F: test    ebx, ebx
 * 00000001800E1791: js      loc_1800E3BC0
 * 00000001800E1797: mov     edx, 4
 * 00000001800E179C: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E17A1: mov     ecx, edx
 * 00000001800E17A3: call    RtlUIntAdd
 * 00000001800E17A8: mov     r11d, [rbp+1260h+var_1298]
 * 00000001800E17AC: test    eax, eax
 * 00000001800E17AE: mov     ebx, eax
 * 00000001800E17B0: cmovns  r11d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E17B6: mov     [rbp+1260h+var_1298], r11d
 * 00000001800E17BA: js      loc_1800E18EF
 * 00000001800E17C0: lea     r8, [rbp+1260h+var_1298]
 * 00000001800E17C4: mov     dword ptr [rsp+1360h+var_1320], r11d
 * 00000001800E17C9: mov     edx, 8
 * 00000001800E17CE: call    RtlUIntAdd
 * 00000001800E17D3: test    eax, eax
 * 00000001800E17D5: mov     r9d, r11d
 * 00000001800E17D8: mov     ebx, eax
 * 00000001800E17DA: cmovns  r9d, [rbp+1260h+var_1298]
 * 00000001800E17DF: mov     [rbp+1260h+var_1298], r9d
 * 00000001800E17E3: js      loc_1800E18EF
 * 00000001800E17E9: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E17EE: mov     edx, r9d
 * 00000001800E17F1: mov     ecx, r11d
 * 00000001800E17F4: call    RtlUIntAdd
 * 00000001800E17F9: mov     ebx, eax
 * 00000001800E17FB: test    eax, eax
 * 00000001800E17FD: js      loc_1800E18EF
 * 00000001800E1803: mov     edx, 4
 * 00000001800E1808: lea     r8, [rbp+1260h+var_1298]
 * 00000001800E180C: mov     ecx, edx
 * 00000001800E180E: call    RtlUIntAdd
 * 00000001800E1813: test    eax, eax
 * 00000001800E1815: mov     ebx, eax
 * 00000001800E1817: cmovns  r9d, [rbp+1260h+var_1298]
 * 00000001800E181C: mov     [rbp+1260h+var_1298], r9d
 * 00000001800E1820: js      loc_1800E18EF
 * 00000001800E1826: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E182A: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E182F: mov     edx, r9d
 * 00000001800E1832: call    RtlUIntAdd
 * 00000001800E1837: mov     ebx, eax
 * 00000001800E1839: test    eax, eax
 * 00000001800E183B: js      loc_1800E18EF
 * 00000001800E1841: lea     r8, [rbp+1260h+var_1298]
 * 00000001800E1845: mov     edx, esi
 * 00000001800E1847: mov     ecx, 4
 * 00000001800E184C: call    RtlUIntAdd
 * 00000001800E1851: test    eax, eax
 * 00000001800E1853: mov     ebx, eax
 * 00000001800E1855: cmovns  r9d, [rbp+1260h+var_1298]
 * 00000001800E185A: mov     [rbp+1260h+var_1298], r9d
 * 00000001800E185E: js      loc_1800E18EF
 * 00000001800E1864: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E1868: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E186D: mov     edx, r9d
 * 00000001800E1870: call    RtlUIntAdd
 * 00000001800E1875: mov     ebx, eax
 * 00000001800E1877: test    eax, eax
 * 00000001800E1879: js      short loc_1800E18EF
 * 00000001800E187B: mov     edx, 4
 * 00000001800E1880: lea     r8, [rbp+1260h+var_1298]
 * 00000001800E1884: mov     ecx, edx
 * 00000001800E1886: call    RtlUIntAdd
 * 00000001800E188B: test    eax, eax
 * 00000001800E188D: mov     ebx, eax
 * 00000001800E188F: cmovns  r9d, [rbp+1260h+var_1298]
 * 00000001800E1894: mov     [rbp+1260h+var_1298], r9d
 * 00000001800E1898: js      short loc_1800E18EF
 * 00000001800E189A: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E189E: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E18A3: mov     edx, r9d
 * 00000001800E18A6: call    RtlUIntAdd
 * 00000001800E18AB: mov     ebx, eax
 * 00000001800E18AD: test    eax, eax
 * 00000001800E18AF: js      short loc_1800E18EF
 * 00000001800E18B1: mov     edx, 4
 * 00000001800E18B6: lea     r8, [rbp+1260h+var_1298]
 * 00000001800E18BA: mov     ecx, edx
 * 00000001800E18BC: call    RtlUIntAdd
 * 00000001800E18C1: test    eax, eax
 * 00000001800E18C3: mov     ebx, eax
 * 00000001800E18C5: cmovns  r9d, [rbp+1260h+var_1298]
 * 00000001800E18CA: mov     [rbp+1260h+var_1298], r9d
 * 00000001800E18CE: js      short loc_1800E18EF
 * 00000001800E18D0: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E18D4: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E18D9: mov     edx, r9d
 * 00000001800E18DC: call    RtlUIntAdd
 * 00000001800E18E1: mov     ebx, eax
 * 00000001800E18E3: mov     eax, [rbp+1260h+var_1298]
 * 00000001800E18E6: test    ebx, ebx
 * 00000001800E18E8: cmovns  eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E18ED: jmp     short loc_1800E18F2
 * 00000001800E18EF: mov     eax, [rbp+1260h+var_1298]
 * 00000001800E18F2: mov     dword ptr [rsp+1360h+var_1320], eax
 * 00000001800E18F6: test    ebx, ebx
 * 00000001800E18F8: js      loc_1800E3BC0
 * 00000001800E18FE: xor     r9d, r9d
 * 00000001800E1901: mov     r14d, r9d
 * 00000001800E1904: mov     [rbp+1260h+var_12E0], r9
 * 00000001800E1908: mov     esi, r9d
 * 00000001800E190B: mov     r13d, r9d
 * 00000001800E190E: mov     [rbp+1260h+var_B40], r9
 * 00000001800E1915: mov     r12d, r9d
 * 00000001800E1918: mov     [rbp+1260h+var_1288], r9
 * 00000001800E191C: mov     dword ptr [rsp+1360h+dwBytes], r9d
 * 00000001800E1921: mov     [rbp+1260h+var_12D8], r9
 * 00000001800E1925: mov     dword ptr [rbp+1260h+var_1158], r9d
 * 00000001800E192C: mov     [rbp+1260h+var_1290], r9
 * 00000001800E1930: mov     [rsp+1360h+var_12E8], r9
 * 00000001800E1935: mov     [rbp+1260h+var_F2C], r9d
 * 00000001800E193C: mov     [rbp+1260h+var_D60], r9
 * 00000001800E1943: rdtsc
 * 00000001800E1945: shl     rdx, 20h
 * 00000001800E1949: or      rax, rdx
 * 00000001800E194C: mov     [rbp+1260h+var_D60], rax
 * 00000001800E1953: mov     [rbp+1260h+var_1150], 8
 * 00000001800E195D: mov     edx, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E1963: lea     r8, [rbp+1260h+var_1150]
 * 00000001800E196A: lea     ecx, [r9+8]
 * 00000001800E196E: call    RtlUIntAdd
 * 00000001800E1973: mov     ebx, eax
 * 00000001800E1975: test    eax, eax
 * 00000001800E1977: js      loc_1800E1A62
 * 00000001800E197D: mov     eax, [rbp+1260h+var_1150]
 * 00000001800E1983: lea     rcx, [rax+7]
 * 00000001800E1987: and     ecx, 0FFFFFFF8h
 * 00000001800E198A: cmp     ecx, eax
 * 00000001800E198C: jnb     short loc_1800E1998
 * 00000001800E198E: mov     ebx, 0C0000095h
 * 00000001800E1993: jmp     loc_1800E1A62
 * 00000001800E1998: mov     [rbp+1260h+var_1150], ecx
 * 00000001800E199E: mov     ebx, ecx
 * 00000001800E19A0: call    cs:__imp_GetProcessHeap
 * 00000001800E19A6: mov     r8d, ebx; dwBytes
 * 00000001800E19A9: mov     edx, 8; dwFlags
 * 00000001800E19AE: mov     rcx, rax; hHeap
 * 00000001800E19B1: call    cs:__imp_HeapAlloc
 * 00000001800E19B7: mov     rdi, rax
 * 00000001800E19BA: test    rax, rax
 * 00000001800E19BD: jnz     short loc_1800E19C9
 * 00000001800E19BF: mov     ebx, 0C0000017h
 * 00000001800E19C4: jmp     loc_1800E1A58
 * 00000001800E19C9: mov     [rsp+1360h+var_1308], rax
 * 00000001800E19CE: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E19D3: mov     eax, [rbp+1260h+var_A20]
 * 00000001800E19D9: mov     edx, 4
 * 00000001800E19DE: mov     rcx, rdi
 * 00000001800E19E1: mov     [rdi], eax
 * 00000001800E19E3: call    RtlULongLongAdd
 * 00000001800E19E8: mov     ebx, eax
 * 00000001800E19EA: test    eax, eax
 * 00000001800E19EC: js      short loc_1800E1A44
 * 00000001800E19EE: mov     rcx, [rsp+1360h+var_1308]
 * 00000001800E19F3: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E19F8: mov     eax, dword ptr [rbp+1260h+var_A1C]
 * 00000001800E19FE: mov     [rcx], eax
 * 00000001800E1A00: call    RtlULongLongAdd
 * 00000001800E1A05: mov     ebx, eax
 * 00000001800E1A07: test    eax, eax
 * 00000001800E1A09: js      short loc_1800E1A44
 * 00000001800E1A0B: mov     ecx, [rbp+1260h+var_1150]
 * 00000001800E1A11: mov     rax, [rbp+1260h+var_D60]
 * 00000001800E1A18: mov     [rcx+rdi-8], rax
 * 00000001800E1A1D: mov     r8d, dword ptr [rbp+1260h+var_A1C]; Size
 * 00000001800E1A24: mov     rdx, [rbp+1260h+var_A1C+4]; Src
 * 00000001800E1A2B: mov     rcx, [rsp+1360h+var_1308]; void *
 * 00000001800E1A30: call    memcpy_0
 * 00000001800E1A35: mov     esi, [rbp+1260h+var_1150]
 * 00000001800E1A3B: mov     r14, rdi
 * 00000001800E1A3E: mov     [rbp+1260h+var_12E0], rdi
 * 00000001800E1A42: jmp     short loc_1800E1A58
 * 00000001800E1A44: call    cs:__imp_GetProcessHeap
 * 00000001800E1A4A: mov     r8, rdi; lpMem
 * 00000001800E1A4D: xor     edx, edx; dwFlags
 * 00000001800E1A4F: mov     rcx, rax; hHeap
 * 00000001800E1A52: call    cs:__imp_HeapFree
 * 00000001800E1A58: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E1A5F: xor     r9d, r9d
 * 00000001800E1A62: or      ebx, 10000000h
 * 00000001800E1A68: jl      loc_1800E349F
 * 00000001800E1A6E: mov     [rbp+1260h+var_BF0], r9
 * 00000001800E1A75: mov     rdi, r9
 * 00000001800E1A78: mov     [rbp+1260h+var_D50], r9
 * 00000001800E1A7F: mov     [rbp+1260h+var_AE0], r9
 * 00000001800E1A86: mov     [rbp+1260h+var_D40], r9
 * 00000001800E1A8D: mov     [rbp+1260h+var_BE0], r9
 * 00000001800E1A94: mov     [rbp+1260h+var_D30], r9
 * 00000001800E1A9B: mov     [rsp+1360h+var_1308], r9
 * 00000001800E1AA0: test    r14, r14
 * 00000001800E1AA3: jnz     short loc_1800E1AAF
 * 00000001800E1AA5: mov     ebx, 0C000000Dh
 * 00000001800E1AAA: jmp     loc_1800E22DF
 * 00000001800E1AAF: mov     [rsp+1360h+var_1318], rsi
 * 00000001800E1AB4: test    rsi, rsi
 * 00000001800E1AB7: jz      loc_1800E2221
 * 00000001800E1ABD: lea     rcx, [rsi+8]; this
 * 00000001800E1AC1: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800E1AC6: mov     [rbp+1260h+var_12D0], rax
 * 00000001800E1ACA: test    rax, rax
 * 00000001800E1ACD: jz      loc_1800E221A
 * 00000001800E1AD3: xor     ecx, ecx
 * 00000001800E1AD5: mov     edx, ecx
 * 00000001800E1AD7: test    rsi, rsi
 * 00000001800E1ADA: jz      loc_1800E1B7C
 * 00000001800E1AE0: cmp     rsi, 20h ; ' '
 * 00000001800E1AE4: jb      loc_1800E1B6B
 * 00000001800E1AEA: mov     rcx, rsi
 * 00000001800E1AED: lea     rax, [r14+10h]
 * 00000001800E1AF1: and     ecx, 1Fh
 * 00000001800E1AF4: mov     r8, rsi
 * 00000001800E1AF7: xorps   xmm1, xmm1
 * 00000001800E1AFA: sub     r8, rcx
 * 00000001800E1AFD: movdqa  xmm2, xmm1
 * 00000001800E1B01: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800E1B06: add     rdx, 20h ; ' '
 * 00000001800E1B0A: lea     rax, [rax+20h]
 * 00000001800E1B0E: pxor    xmm0, xmm1
 * 00000001800E1B12: movdqa  xmm1, xmm0
 * 00000001800E1B16: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800E1B1B: pxor    xmm0, xmm2
 * 00000001800E1B1F: movdqa  xmm2, xmm0
 * 00000001800E1B23: cmp     rdx, r8
 * 00000001800E1B26: jb      short loc_1800E1B01
 * 00000001800E1B28: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E1B2C: pxor    xmm1, xmm0
 * 00000001800E1B30: movdqa  xmm0, xmm1
 * 00000001800E1B34: xor     ecx, ecx
 * 00000001800E1B36: psrldq  xmm0, 8
 * 00000001800E1B3B: pxor    xmm1, xmm0
 * 00000001800E1B3F: movdqa  xmm0, xmm1
 * 00000001800E1B43: psrldq  xmm0, 4
 * 00000001800E1B48: pxor    xmm1, xmm0
 * 00000001800E1B4C: movdqa  xmm0, xmm1
 * 00000001800E1B50: psrldq  xmm0, 2
 * 00000001800E1B55: pxor    xmm1, xmm0
 * 00000001800E1B59: movdqa  xmm0, xmm1
 * 00000001800E1B5D: psrldq  xmm0, 1
 * 00000001800E1B62: pxor    xmm1, xmm0
 * 00000001800E1B66: movd    r13d, xmm1
 * 00000001800E1B6B: cmp     rdx, rsi
 * 00000001800E1B6E: jnb     short loc_1800E1B7C
 * 00000001800E1B70: xor     r13b, [rdx+r14]
 * 00000001800E1B74: inc     rdx
 * 00000001800E1B77: cmp     rdx, rsi
 * 00000001800E1B7A: jb      short loc_1800E1B70
 * 00000001800E1B7C: or      ebx, 0FFFFFFFFh
 * 00000001800E1B7F: mov     dword ptr [rbp+1260h+var_1040+4], ecx
 * 00000001800E1B85: mov     rdi, rsi
 * 00000001800E1B88: mov     [rbp+1260h+var_1148], ebx
 * 00000001800E1B8E: mov     rdx, r14
 * 00000001800E1B91: mov     r8, rax
 * 00000001800E1B94: mov     r11d, ecx
 * 00000001800E1B97: mov     r14d, ecx
 * 00000001800E1B9A: mov     r12d, ecx
 * 00000001800E1B9D: and     edi, 7
 * 00000001800E1BA0: jz      loc_1800E1C6D
 * 00000001800E1BA6: mov     r10d, ecx
 * 00000001800E1BA9: test    edi, edi
 * 00000001800E1BAB: jle     short loc_1800E1BE0
 * 00000001800E1BAD: mov     r9d, 38h ; '8'
 * 00000001800E1BB3: movzx   eax, byte ptr [rdx]
 * 00000001800E1BB6: cmp     r10d, 4
 * 00000001800E1BBA: jge     short loc_1800E1BC7
 * 00000001800E1BBC: lea     ecx, [r9-20h]
 * 00000001800E1BC0: shl     eax, cl
 * 00000001800E1BC2: or      r12d, eax
 * 00000001800E1BC5: jmp     short loc_1800E1BCF
 * 00000001800E1BC7: mov     ecx, r9d
 * 00000001800E1BCA: shl     eax, cl
 * 00000001800E1BCC: or      r14d, eax
 * 00000001800E1BCF: inc     rdx
 * 00000001800E1BD2: inc     r10d
 * 00000001800E1BD5: sub     r9d, 8
 * 00000001800E1BD9: cmp     r10d, edi
 * 00000001800E1BDC: jl      short loc_1800E1BB3
 * 00000001800E1BDE: xor     ecx, ecx
 * 00000001800E1BE0: mov     r11d, r12d
 * 00000001800E1BE3: mov     ebx, r14d
 * 00000001800E1BE6: xor     r11d, 0E0E72D5Ch
 * 00000001800E1BED: xor     ebx, 90DDC3B0h
 * 00000001800E1BF3: mov     dword ptr [rbp+1260h+var_1040+4], r11d
 * 00000001800E1BFA: mov     eax, ecx
 * 00000001800E1BFC: mov     [rbp+1260h+var_1148], ebx
 * 00000001800E1C02: test    edi, edi
 * 00000001800E1C04: jle     short loc_1800E1C30
 * 00000001800E1C06: cmp     eax, 4
 * 00000001800E1C09: jge     short loc_1800E1C14
 * 00000001800E1C0B: rol     r11d, 8
 * 00000001800E1C0F: mov     [r8], r11b
 * 00000001800E1C12: jmp     short loc_1800E1C1A
 * 00000001800E1C14: rol     ebx, 8
 * 00000001800E1C17: mov     [r8], bl
 * 00000001800E1C1A: inc     r8
 * 00000001800E1C1D: inc     eax
 * 00000001800E1C1F: cmp     eax, edi
 * 00000001800E1C21: jl      short loc_1800E1C06
 * 00000001800E1C23: mov     r11d, dword ptr [rbp+1260h+var_1040+4]
 * 00000001800E1C2A: mov     ebx, [rbp+1260h+var_1148]
 * 00000001800E1C30: lea     eax, [rdi-4]
 * 00000001800E1C33: test    eax, eax
 * 00000001800E1C35: jle     short loc_1800E1C4D
 * 00000001800E1C37: mov     ecx, 4
 * 00000001800E1C3C: sub     ecx, eax
 * 00000001800E1C3E: shl     ecx, 3
 * 00000001800E1C41: shr     ebx, cl
 * 00000001800E1C43: shl     ebx, cl
 * 00000001800E1C45: mov     [rbp+1260h+var_1148], ebx
 * 00000001800E1C4B: jmp     short loc_1800E1C6D
 * 00000001800E1C4D: mov     [rbp+1260h+var_1148], ecx
 * 00000001800E1C53: mov     ebx, ecx
 * 00000001800E1C55: test    eax, eax
 * 00000001800E1C57: jns     short loc_1800E1C6D
 * 00000001800E1C59: neg     eax
 * 00000001800E1C5B: shl     eax, 3
 * 00000001800E1C5E: mov     ecx, eax
 * 00000001800E1C60: shr     r11d, cl
 * 00000001800E1C63: shl     r11d, cl
 * 00000001800E1C66: mov     dword ptr [rbp+1260h+var_1040+4], r11d
 * 00000001800E1C6D: mov     rdi, rsi
 * 00000001800E1C70: shr     rdi, 3
 * 00000001800E1C74: test    rdi, rdi
 * 00000001800E1C77: jz      loc_1800E1FF4
 * 00000001800E1C7D: lea     r15, [r8+7]
 * 00000001800E1C81: lea     rsi, [rdx+2]
 * 00000001800E1C85: nop     word ptr [rax+rax+00000000h]
 * 00000001800E1C90: movzx   eax, byte ptr [rsi-1]
 * 00000001800E1C94: movzx   r10d, byte ptr [rsi-2]
 * 00000001800E1C99: movzx   r9d, byte ptr [rsi+2]
 * 00000001800E1C9E: lea     rsi, [rsi+8]
 * 00000001800E1CA2: shl     r10d, 8
 * 00000001800E1CA6: or      r10d, eax
 * 00000001800E1CA9: shl     r9d, 8
 * 00000001800E1CAD: movzx   eax, byte ptr [rsi-8]
 * 00000001800E1CB1: shl     r10d, 8
 * 00000001800E1CB5: or      r10d, eax
 * 00000001800E1CB8: movzx   eax, byte ptr [rsi-7]
 * 00000001800E1CBC: shl     r10d, 8
 * 00000001800E1CC0: or      r10d, eax
 * 00000001800E1CC3: movzx   eax, byte ptr [rsi-5]
 * 00000001800E1CC7: or      r9d, eax
 * 00000001800E1CCA: movzx   eax, byte ptr [rsi-4]
 * 00000001800E1CCE: shl     r9d, 8
 * 00000001800E1CD2: or      r9d, eax
 * 00000001800E1CD5: movzx   eax, byte ptr [rsi-3]
 * 00000001800E1CD9: shl     r9d, 8
 * 00000001800E1CDD: or      r9d, eax
 * 00000001800E1CE0: mov     eax, 8A6A6C1Ch
 * 00000001800E1CE5: xor     ebx, r9d
 * 00000001800E1CE8: sub     eax, ebx
 * 00000001800E1CEA: rol     eax, 0Bh
 * 00000001800E1CED: imul    ecx, eax, 479Dh
 * 00000001800E1CF3: mov     eax, ebx
 * 00000001800E1CF5: ror     eax, 5
 * 00000001800E1CF8: add     ecx, eax
 * 00000001800E1CFA: xor     ecx, r10d
 * 00000001800E1CFD: xor     r11d, ecx
 * 00000001800E1D00: mov     eax, r11d
 * 00000001800E1D03: mov     edx, r11d
 * 00000001800E1D06: xor     eax, 479Dh
 * 00000001800E1D0B: ror     edx, 1
 * 00000001800E1D0D: imul    ecx, eax, 0B7FAh
 * 00000001800E1D13: xor     edx, ecx
 * 00000001800E1D15: xor     ebx, edx
 * 00000001800E1D17: mov     eax, ebx
 * 00000001800E1D19: xor     eax, 8A6Ah
 * 00000001800E1D1E: rol     eax, 2
 * 00000001800E1D21: imul    ecx, eax, 6C1Ch
 * 00000001800E1D27: mov     eax, ebx
 * 00000001800E1D29: ror     eax, 1
 * 00000001800E1D2B: xor     ecx, eax
 * 00000001800E1D2D: xor     r11d, ecx
 * 00000001800E1D30: mov     eax, r11d
 * 00000001800E1D33: xor     eax, 0B7FA479Dh
 * 00000001800E1D38: rol     eax, 5
 * 00000001800E1D3B: imul    ecx, eax, 8A6Ah
 * 00000001800E1D41: mov     eax, r11d
 * 00000001800E1D44: shr     eax, 8
 * 00000001800E1D47: sub     ecx, eax
 * 00000001800E1D49: xor     ebx, ecx
 * 00000001800E1D4B: mov     eax, ebx
 * 00000001800E1D4D: xor     eax, 8A6Ah
 * 00000001800E1D52: imul    ecx, eax, 479Dh
 * 00000001800E1D58: mov     eax, ebx
 * 00000001800E1D5A: shr     eax, 1
 * 00000001800E1D5C: xor     ecx, eax
 * 00000001800E1D5E: xor     r11d, ecx
 * 00000001800E1D61: lea     eax, [r11-479Dh]
 * 00000001800E1D68: rol     eax, 5
 * 00000001800E1D6B: imul    ecx, eax, 0B7FAh
 * 00000001800E1D71: mov     eax, r11d
 * 00000001800E1D74: shr     eax, 2
 * 00000001800E1D77: xor     ecx, eax
 * 00000001800E1D79: xor     ebx, ecx
 * 00000001800E1D7B: mov     eax, ebx
 * 00000001800E1D7D: xor     eax, 0B7FAh
 * 00000001800E1D82: rol     eax, 1
 * 00000001800E1D84: imul    ecx, eax, 6C1Ch
 * 00000001800E1D8A: mov     eax, ebx
 * 00000001800E1D8C: rol     eax, 0Eh
 * 00000001800E1D8F: add     ecx, eax
 * 00000001800E1D91: xor     r11d, ecx
 * 00000001800E1D94: lea     r8d, [r11-8A6Ah]
 * 00000001800E1D9B: xor     r8d, ebx
 * 00000001800E1D9E: xor     r8d, 0B7FA479Dh
 * 00000001800E1DA5: mov     eax, r8d
 * 00000001800E1DA8: ror     eax, 8
 * 00000001800E1DAB: sub     eax, 479Dh
 * 00000001800E1DB0: imul    eax, 0B7FAh
 * 00000001800E1DB6: xor     r11d, eax
 * 00000001800E1DB9: mov     eax, 0B7FA479Dh
 * 00000001800E1DBE: xor     r8d, r11d
 * 00000001800E1DC1: xor     r8d, 3D902B81h
 * 00000001800E1DC8: sub     eax, r8d
 * 00000001800E1DCB: ror     eax, 4
 * 00000001800E1DCE: imul    ecx, eax, 6C1Ch
 * 00000001800E1DD4: mov     eax, r8d
 * 00000001800E1DD7: ror     eax, 9
 * 00000001800E1DDA: xor     ecx, eax
 * 00000001800E1DDC: xor     r11d, ecx
 * 00000001800E1DDF: mov     eax, r11d
 * 00000001800E1DE2: xor     eax, 479Dh
 * 00000001800E1DE7: rol     eax, 6
 * 00000001800E1DEA: imul    ecx, eax, 8A6Ah
 * 00000001800E1DF0: mov     eax, r11d
 * 00000001800E1DF3: shr     eax, 0Dh
 * 00000001800E1DF6: add     ecx, eax
 * 00000001800E1DF8: xor     r8d, ecx
 * 00000001800E1DFB: lea     eax, [r8+75954C47h]
 * 00000001800E1E02: xor     r11d, eax
 * 00000001800E1E05: lea     eax, [r8-6C1Ch]
 * 00000001800E1E0C: rol     eax, 3
 * 00000001800E1E0F: imul    ecx, eax, 479Dh
 * 00000001800E1E15: mov     eax, r8d
 * 00000001800E1E18: shr     eax, 0Fh
 * 00000001800E1E1B: xor     ecx, eax
 * 00000001800E1E1D: xor     r11d, ecx
 * 00000001800E1E20: lea     eax, [r11-6C1Ch]
 * 00000001800E1E27: imul    ecx, eax, 0B7FAh
 * 00000001800E1E2D: mov     eax, r11d
 * 00000001800E1E30: shr     eax, 0Dh
 * 00000001800E1E33: sub     ecx, eax
 * 00000001800E1E35: mov     eax, 0B7FA479Dh
 * 00000001800E1E3A: xor     r8d, ecx
 * 00000001800E1E3D: sub     eax, r8d
 * 00000001800E1E40: ror     eax, 9
 * 00000001800E1E43: imul    ecx, eax, 6C1Ch
 * 00000001800E1E49: mov     eax, r8d
 * 00000001800E1E4C: ror     eax, 0Bh
 * 00000001800E1E4F: xor     ecx, eax
 * 00000001800E1E51: xor     r11d, ecx
 * 00000001800E1E54: lea     eax, [r11+48052DF9h]
 * 00000001800E1E5B: xor     r8d, eax
 * 00000001800E1E5E: mov     eax, r8d
 * 00000001800E1E61: mov     edx, r8d
 * 00000001800E1E64: xor     eax, 0B7FAh
 * 00000001800E1E69: ror     edx, 7
 * 00000001800E1E6C: imul    ecx, eax, 479Dh
 * 00000001800E1E72: sub     ecx, edx
 * 00000001800E1E74: xor     r11d, ecx
 * 00000001800E1E77: mov     eax, r11d
 * 00000001800E1E7A: xor     eax, 8A6Ah
 * 00000001800E1E7F: rol     eax, 4
 * 00000001800E1E82: imul    ecx, eax, 0B7FAh
 * 00000001800E1E88: mov     eax, r11d
 * 00000001800E1E8B: ror     eax, 10h
 * 00000001800E1E8E: sub     ecx, eax
 * 00000001800E1E90: mov     eax, 0B7FA479Dh
 * 00000001800E1E95: xor     r8d, ecx
 * 00000001800E1E98: sub     eax, r8d
 * 00000001800E1E9B: ror     eax, 0Ah
 * 00000001800E1E9E: imul    ecx, eax, 6C1Ch
 * 00000001800E1EA4: mov     eax, r8d
 * 00000001800E1EA7: ror     eax, 4
 * 00000001800E1EAA: add     ecx, eax
 * 00000001800E1EAC: xor     r11d, ecx
 * 00000001800E1EAF: lea     eax, [r11+4805B863h]
 * 00000001800E1EB6: ror     eax, 4
 * 00000001800E1EB9: imul    ecx, eax, 8A6Ah
 * 00000001800E1EBF: mov     eax, r11d
 * 00000001800E1EC2: ror     eax, 9
 * 00000001800E1EC5: xor     ecx, eax
 * 00000001800E1EC7: xor     r8d, ecx
 * 00000001800E1ECA: mov     eax, r8d
 * 00000001800E1ECD: xor     eax, 8A6A6C1Ch
 * 00000001800E1ED2: rol     eax, 8
 * 00000001800E1ED5: imul    ecx, eax, 479Dh
 * 00000001800E1EDB: mov     eax, r8d
 * 00000001800E1EDE: rol     eax, 2
 * 00000001800E1EE1: lea     r15, [r15+8]
 * 00000001800E1EE5: sub     ecx, eax
 * 00000001800E1EE7: mov     eax, 8A6A6C1Ch
 * 00000001800E1EEC: xor     r11d, ecx
 * 00000001800E1EEF: sub     eax, r11d
 * 00000001800E1EF2: ror     eax, 0Bh
 * 00000001800E1EF5: imul    ecx, eax, 0B7FAh
 * 00000001800E1EFB: mov     eax, r11d
 * 00000001800E1EFE: ror     eax, 0Ch
 * 00000001800E1F01: sub     ecx, eax
 * 00000001800E1F03: xor     r8d, ecx
 * 00000001800E1F06: mov     eax, r8d
 * 00000001800E1F09: xor     eax, 0B7FAh
 * 00000001800E1F0E: imul    ecx, eax, 6C1Ch
 * 00000001800E1F14: mov     eax, r8d
 * 00000001800E1F17: shr     eax, 8
 * 00000001800E1F1A: xor     ecx, eax
 * 00000001800E1F1C: xor     r11d, ecx
 * 00000001800E1F1F: xor     r8d, r11d
 * 00000001800E1F22: xor     r11d, r12d
 * 00000001800E1F25: mov     dword ptr [rbp+1260h+var_1040+4], r11d
 * 00000001800E1F2C: xor     r8d, 3D902B81h
 * 00000001800E1F33: xor     r8d, r14d
 * 00000001800E1F36: mov     r12d, r10d
 * 00000001800E1F39: mov     [rbp+1260h+var_1148], r8d
 * 00000001800E1F40: mov     r14d, r9d
 * 00000001800E1F43: mov     [r15-0Ch], r11b
 * 00000001800E1F47: movzx   eax, byte ptr [rbp+1260h+var_1148]
 * 00000001800E1F4E: ror     dword ptr [rbp+1260h+var_1040+4], 8
 * 00000001800E1F55: mov     [r15-8], al
 * 00000001800E1F59: ror     [rbp+1260h+var_1148], 8
 * 00000001800E1F60: movzx   eax, byte ptr [rbp+1260h+var_1040+4]
 * 00000001800E1F67: mov     [r15-0Dh], al
 * 00000001800E1F6B: movzx   eax, byte ptr [rbp+1260h+var_1148]
 * 00000001800E1F72: ror     dword ptr [rbp+1260h+var_1040+4], 8
 * 00000001800E1F79: mov     [r15-9], al
 * 00000001800E1F7D: ror     [rbp+1260h+var_1148], 8
 * 00000001800E1F84: movzx   eax, byte ptr [rbp+1260h+var_1040+4]
 * 00000001800E1F8B: mov     [r15-0Eh], al
 * 00000001800E1F8F: ror     dword ptr [rbp+1260h+var_1040+4], 8
 * 00000001800E1F96: movzx   eax, byte ptr [rbp+1260h+var_1148]
 * 00000001800E1F9D: mov     [r15-0Ah], al
 * 00000001800E1FA1: ror     [rbp+1260h+var_1148], 8
 * 00000001800E1FA8: movzx   eax, byte ptr [rbp+1260h+var_1040+4]
 * 00000001800E1FAF: mov     [r15-0Fh], al
 * 00000001800E1FB3: movzx   eax, byte ptr [rbp+1260h+var_1148]
 * 00000001800E1FBA: mov     [r15-0Bh], al
 * 00000001800E1FBE: mov     r11d, dword ptr [rbp+1260h+var_1040+4]
 * 00000001800E1FC5: mov     ebx, [rbp+1260h+var_1148]
 * 00000001800E1FCB: ror     r11d, 8
 * 00000001800E1FCF: ror     ebx, 8
 * 00000001800E1FD2: mov     dword ptr [rbp+1260h+var_1040+4], r11d
 * 00000001800E1FD9: mov     [rbp+1260h+var_1148], ebx
 * 00000001800E1FDF: sub     rdi, 1
 * 00000001800E1FE3: jnz     loc_1800E1C90
 * 00000001800E1FE9: mov     rsi, [rsp+1360h+var_1318]
 * 00000001800E1FEE: mov     r15d, 8007000Eh
 * 00000001800E1FF4: mov     r14, [rbp+1260h+var_12D0]
 * 00000001800E1FF8: lea     rbx, [rsi+8]
 * 00000001800E1FFC: movzx   eax, r13b
 * 00000001800E2000: mov     [r14+rsi], rax
 * 00000001800E2004: lea     rax, qword_180713770
 * 00000001800E200B: lea     rsi, xmmword_1807136D0
 * 00000001800E2012: mov     [rbp+1260h+var_BF0], rax
 * 00000001800E2019: mov     [rbp+1260h+var_AE0], rsi
 * 00000001800E2020: mov     [rbp+1260h+var_BE0], r14
 * 00000001800E2027: mov     [rbp+1260h+var_D30], rbx
 * 00000001800E202E: mov     [rbp+1260h+var_D50], 8
 * 00000001800E2039: mov     [rbp+1260h+var_D40], 0A0h
 * 00000001800E2044: call    cs:__imp_GetProcessHeap
 * 00000001800E204A: mov     edx, 8; dwFlags
 * 00000001800E204F: mov     rcx, rax; hHeap
 * 00000001800E2052: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800E2056: call    cs:__imp_HeapAlloc
 * 00000001800E205C: mov     rdi, rax
 * 00000001800E205F: test    rax, rax
 * 00000001800E2062: jnz     short loc_1800E2075
 * 00000001800E2064: mov     rdi, [rsp+1360h+var_1308]
 * 00000001800E2069: mov     ebx, 0C0000017h
 * 00000001800E206E: xor     ecx, ecx
 * 00000001800E2070: jmp     loc_1800E21FB
 * 00000001800E2075: mov     [rax], ebx
 * 00000001800E2077: mov     ebx, ebx
 * 00000001800E2079: call    cs:__imp_GetProcessHeap
 * 00000001800E207F: mov     r8d, ebx; dwBytes
 * 00000001800E2082: mov     edx, 8; dwFlags
 * 00000001800E2087: mov     rcx, rax; hHeap
 * 00000001800E208A: call    cs:__imp_HeapAlloc
 * 00000001800E2090: test    rax, rax
 * 00000001800E2093: jz      loc_1800E215A
 * 00000001800E2099: mov     r8d, ebx; Size
 * 00000001800E209C: mov     [rdi+8], rax
 * 00000001800E20A0: mov     rdx, r14; Src
 * 00000001800E20A3: mov     rcx, rax; void *
 * 00000001800E20A6: call    memcpy_0
 * 00000001800E20AB: mov     dword ptr [rdi+10h], 0A0h
 * 00000001800E20B2: call    cs:__imp_GetProcessHeap
 * 00000001800E20B8: mov     edx, 8; dwFlags
 * 00000001800E20BD: mov     r8d, 0A0h; dwBytes
 * 00000001800E20C3: mov     rcx, rax; hHeap
 * 00000001800E20C6: call    cs:__imp_HeapAlloc
 * 00000001800E20CC: test    rax, rax
 * 00000001800E20CF: jz      loc_1800E215A
 * 00000001800E20D5: mov     [rdi+18h], rax
 * 00000001800E20D9: movups  xmm0, xmmword ptr [rsi]
 * 00000001800E20DC: movups  xmmword ptr [rax], xmm0
 * 00000001800E20DF: movups  xmm1, xmmword ptr [rsi+10h]
 * 00000001800E20E3: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800E20E7: movups  xmm0, xmmword ptr [rsi+20h]
 * 00000001800E20EB: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800E20EF: movups  xmm1, xmmword ptr [rsi+30h]
 * 00000001800E20F3: movups  xmmword ptr [rax+30h], xmm1
 * 00000001800E20F7: movups  xmm0, xmmword ptr [rsi+40h]
 * 00000001800E20FB: movups  xmmword ptr [rax+40h], xmm0
 * 00000001800E20FF: movups  xmm1, xmmword ptr [rsi+50h]
 * 00000001800E2103: movups  xmmword ptr [rax+50h], xmm1
 * 00000001800E2107: movups  xmm0, xmmword ptr [rsi+60h]
 * 00000001800E210B: movups  xmmword ptr [rax+60h], xmm0
 * 00000001800E210F: movups  xmm1, xmmword ptr [rsi+70h]
 * 00000001800E2113: movups  xmmword ptr [rax+70h], xmm1
 * 00000001800E2117: movups  xmm0, xmmword ptr [rsi+80h]
 * 00000001800E211E: movups  xmmword ptr [rax+80h], xmm0
 * 00000001800E2125: movups  xmm1, xmmword ptr [rsi+90h]
 * 00000001800E212C: movups  xmmword ptr [rax+90h], xmm1
 * 00000001800E2133: mov     dword ptr [rdi+20h], 8
 * 00000001800E213A: call    cs:__imp_GetProcessHeap
 * 00000001800E2140: mov     edx, 8; dwFlags
 * 00000001800E2145: mov     rcx, rax; hHeap
 * 00000001800E2148: mov     r8d, edx; dwBytes
 * 00000001800E214B: call    cs:__imp_HeapAlloc
 * 00000001800E2151: test    rax, rax
 * 00000001800E2154: jnz     loc_1800E21E7
 * 00000001800E215A: mov     ebx, 0C0000017h
 * 00000001800E215F: mov     rsi, [rdi+8]
 * 00000001800E2163: test    rsi, rsi
 * 00000001800E2166: jz      short loc_1800E2185
 * 00000001800E2168: call    cs:__imp_GetProcessHeap
 * 00000001800E216E: mov     r8, rsi; lpMem
 * 00000001800E2171: xor     edx, edx; dwFlags
 * 00000001800E2173: mov     rcx, rax; hHeap
 * 00000001800E2176: call    cs:__imp_HeapFree
 * 00000001800E217C: xor     r14d, r14d
 * 00000001800E217F: mov     [rdi+8], r14
 * 00000001800E2183: jmp     short loc_1800E2188
 * 00000001800E2185: xor     r14d, r14d
 * 00000001800E2188: mov     rsi, [rdi+18h]
 * 00000001800E218C: test    rsi, rsi
 * 00000001800E218F: jz      short loc_1800E21A9
 * 00000001800E2191: call    cs:__imp_GetProcessHeap
 * 00000001800E2197: mov     r8, rsi; lpMem
 * 00000001800E219A: xor     edx, edx; dwFlags
 * 00000001800E219C: mov     rcx, rax; hHeap
 * 00000001800E219F: call    cs:__imp_HeapFree
 * 00000001800E21A5: mov     [rdi+18h], r14
 * 00000001800E21A9: mov     rsi, [rdi+28h]
 * 00000001800E21AD: test    rsi, rsi
 * 00000001800E21B0: jz      short loc_1800E21CA
 * 00000001800E21B2: call    cs:__imp_GetProcessHeap
 * 00000001800E21B8: mov     r8, rsi; lpMem
 * 00000001800E21BB: xor     edx, edx; dwFlags
 * 00000001800E21BD: mov     rcx, rax; hHeap
 * 00000001800E21C0: call    cs:__imp_HeapFree
 * 00000001800E21C6: mov     [rdi+28h], r14
 * 00000001800E21CA: call    cs:__imp_GetProcessHeap
 * 00000001800E21D0: mov     r8, rdi; lpMem
 * 00000001800E21D3: xor     edx, edx; dwFlags
 * 00000001800E21D5: mov     rcx, rax; hHeap
 * 00000001800E21D8: call    cs:__imp_HeapFree
 * 00000001800E21DE: mov     rdi, [rsp+1360h+var_1308]
 * 00000001800E21E3: xor     ecx, ecx
 * 00000001800E21E5: jmp     short loc_1800E21FB
 * 00000001800E21E7: mov     [rdi+28h], rax
 * 00000001800E21EB: xor     ecx, ecx
 * 00000001800E21ED: movsd   xmm0, cs:qword_180713770
 * 00000001800E21F5: mov     ebx, ecx
 * 00000001800E21F7: movsd   qword ptr [rax], xmm0
 * 00000001800E21FB: mov     r12d, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E2200: mov     r13d, r12d
 * 00000001800E2203: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E220A: test    ebx, ebx
 * 00000001800E220C: js      short loc_1800E2226
 * 00000001800E220E: mov     [rbp+1260h+var_B40], rdi
 * 00000001800E2215: mov     rdi, rcx
 * 00000001800E2218: jmp     short loc_1800E2226
 * 00000001800E221A: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E2221: mov     ebx, 0C0000001h
 * 00000001800E2226: mov     rsi, [rbp+1260h+var_BE0]
 * 00000001800E222D: test    rsi, rsi
 * 00000001800E2230: jz      short loc_1800E2259
 * 00000001800E2232: call    cs:__imp_GetProcessHeap
 * 00000001800E2238: mov     r8, rsi; lpMem
 * 00000001800E223B: xor     edx, edx; dwFlags
 * 00000001800E223D: mov     rcx, rax; hHeap
 * 00000001800E2240: call    cs:__imp_HeapFree
 * 00000001800E2246: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E224D: xor     r14d, r14d
 * 00000001800E2250: mov     [rbp+1260h+var_BE0], r14
 * 00000001800E2257: jmp     short loc_1800E225C
 * 00000001800E2259: xor     r14d, r14d
 * 00000001800E225C: test    rdi, rdi
 * 00000001800E225F: jz      short loc_1800E22DF
 * 00000001800E2261: mov     rsi, [rdi+8]
 * 00000001800E2265: test    rsi, rsi
 * 00000001800E2268: jz      short loc_1800E2282
 * 00000001800E226A: call    cs:__imp_GetProcessHeap
 * 00000001800E2270: mov     r8, rsi; lpMem
 * 00000001800E2273: xor     edx, edx; dwFlags
 * 00000001800E2275: mov     rcx, rax; hHeap
 * 00000001800E2278: call    cs:__imp_HeapFree
 * 00000001800E227E: mov     [rdi+8], r14
 * 00000001800E2282: mov     rsi, [rdi+18h]
 * 00000001800E2286: test    rsi, rsi
 * 00000001800E2289: jz      short loc_1800E22A3
 * 00000001800E228B: call    cs:__imp_GetProcessHeap
 * 00000001800E2291: mov     r8, rsi; lpMem
 * 00000001800E2294: xor     edx, edx; dwFlags
 * 00000001800E2296: mov     rcx, rax; hHeap
 * 00000001800E2299: call    cs:__imp_HeapFree
 * 00000001800E229F: mov     [rdi+18h], r14
 * 00000001800E22A3: mov     rsi, [rdi+28h]
 * 00000001800E22A7: test    rsi, rsi
 * 00000001800E22AA: jz      short loc_1800E22C4
 * 00000001800E22AC: call    cs:__imp_GetProcessHeap
 * 00000001800E22B2: mov     r8, rsi; lpMem
 * 00000001800E22B5: xor     edx, edx; dwFlags
 * 00000001800E22B7: mov     rcx, rax; hHeap
 * 00000001800E22BA: call    cs:__imp_HeapFree
 * 00000001800E22C0: mov     [rdi+28h], r14
 * 00000001800E22C4: call    cs:__imp_GetProcessHeap
 * 00000001800E22CA: mov     r8, rdi; lpMem
 * 00000001800E22CD: xor     edx, edx; dwFlags
 * 00000001800E22CF: mov     rcx, rax; hHeap
 * 00000001800E22D2: call    cs:__imp_HeapFree
 * 00000001800E22D8: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E22DF: or      ebx, 10000000h
 * 00000001800E22E5: jl      loc_1800E349F
 * 00000001800E22EB: mov     rdi, [rbp+1260h+var_B40]
 * 00000001800E22F2: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E22F7: mov     ecx, 4
 * 00000001800E22FC: mov     dword ptr [rsp+1360h+dwBytes], 4
 * 00000001800E2304: mov     edx, [rdi]
 * 00000001800E2306: call    RtlUIntAdd
 * 00000001800E230B: mov     ebx, eax
 * 00000001800E230D: test    eax, eax
 * 00000001800E230F: js      short loc_1800E237F
 * 00000001800E2311: mov     edx, ecx
 * 00000001800E2313: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E2318: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E231C: call    RtlUIntAdd
 * 00000001800E2321: mov     ebx, eax
 * 00000001800E2323: test    eax, eax
 * 00000001800E2325: js      short loc_1800E237F
 * 00000001800E2327: mov     edx, [rdi+10h]
 * 00000001800E232A: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E232F: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E2333: call    RtlUIntAdd
 * 00000001800E2338: mov     ebx, eax
 * 00000001800E233A: test    eax, eax
 * 00000001800E233C: js      short loc_1800E237F
 * 00000001800E233E: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E2342: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E2347: mov     edx, 4
 * 00000001800E234C: call    RtlUIntAdd
 * 00000001800E2351: mov     ebx, eax
 * 00000001800E2353: test    eax, eax
 * 00000001800E2355: js      short loc_1800E237F
 * 00000001800E2357: mov     edx, [rdi+20h]
 * 00000001800E235A: lea     r8, [rsp+1360h+dwBytes]
 * 00000001800E235F: mov     ecx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E2363: call    RtlUIntAdd
 * 00000001800E2368: mov     ebx, eax
 * 00000001800E236A: mov     eax, [rbp+1260h+var_FB4]
 * 00000001800E2370: test    ebx, ebx
 * 00000001800E2372: cmovns  eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E2377: mov     [rbp+1260h+var_FB4], eax
 * 00000001800E237D: jmp     short loc_1800E2385
 * 00000001800E237F: mov     eax, [rbp+1260h+var_FB4]
 * 00000001800E2385: test    ebx, ebx
 * 00000001800E2387: js      loc_1800E24B7
 * 00000001800E238D: mov     ebx, eax
 * 00000001800E238F: call    cs:__imp_GetProcessHeap
 * 00000001800E2395: mov     r8d, ebx; dwBytes
 * 00000001800E2398: mov     edx, 8; dwFlags
 * 00000001800E239D: mov     rcx, rax; hHeap
 * 00000001800E23A0: call    cs:__imp_HeapAlloc
 * 00000001800E23A6: mov     rsi, rax
 * 00000001800E23A9: test    rax, rax
 * 00000001800E23AC: jnz     short loc_1800E23B8
 * 00000001800E23AE: mov     ebx, 0C0000017h
 * 00000001800E23B3: jmp     loc_1800E24B0
 * 00000001800E23B8: mov     [rbp+1260h+var_12D0], rax
 * 00000001800E23BC: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E23C0: mov     eax, [rdi]
 * 00000001800E23C2: mov     edx, 4
 * 00000001800E23C7: mov     rcx, rsi
 * 00000001800E23CA: mov     [rsi], eax
 * 00000001800E23CC: call    RtlULongLongAdd
 * 00000001800E23D1: mov     ebx, eax
 * 00000001800E23D3: test    eax, eax
 * 00000001800E23D5: js      loc_1800E249C
 * 00000001800E23DB: mov     r8d, [rdi]; Size
 * 00000001800E23DE: mov     rdx, [rdi+8]; Src
 * 00000001800E23E2: mov     rcx, [rbp+1260h+var_12D0]; void *
 * 00000001800E23E6: call    memcpy_0
 * 00000001800E23EB: mov     edx, [rdi]
 * 00000001800E23ED: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E23F1: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E23F5: call    RtlULongLongAdd
 * 00000001800E23FA: mov     ebx, eax
 * 00000001800E23FC: test    eax, eax
 * 00000001800E23FE: js      loc_1800E249C
 * 00000001800E2404: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E2408: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E240C: mov     eax, [rdi+10h]
 * 00000001800E240F: mov     edx, 4
 * 00000001800E2414: mov     [rcx], eax
 * 00000001800E2416: call    RtlULongLongAdd
 * 00000001800E241B: mov     ebx, eax
 * 00000001800E241D: test    eax, eax
 * 00000001800E241F: js      short loc_1800E249C
 * 00000001800E2421: mov     r8d, [rdi+10h]; Size
 * 00000001800E2425: mov     rdx, [rdi+18h]; Src
 * 00000001800E2429: mov     rcx, [rbp+1260h+var_12D0]; void *
 * 00000001800E242D: call    memcpy_0
 * 00000001800E2432: mov     edx, [rdi+10h]
 * 00000001800E2435: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E2439: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E243D: call    RtlULongLongAdd
 * 00000001800E2442: mov     ebx, eax
 * 00000001800E2444: test    eax, eax
 * 00000001800E2446: js      short loc_1800E249C
 * 00000001800E2448: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E244C: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E2450: mov     eax, [rdi+20h]
 * 00000001800E2453: mov     edx, 4
 * 00000001800E2458: mov     [rcx], eax
 * 00000001800E245A: call    RtlULongLongAdd
 * 00000001800E245F: mov     ebx, eax
 * 00000001800E2461: test    eax, eax
 * 00000001800E2463: js      short loc_1800E249C
 * 00000001800E2465: mov     r8d, [rdi+20h]; Size
 * 00000001800E2469: mov     rdx, [rdi+28h]; Src
 * 00000001800E246D: mov     rcx, [rbp+1260h+var_12D0]; void *
 * 00000001800E2471: call    memcpy_0
 * 00000001800E2476: mov     edx, [rdi+20h]
 * 00000001800E2479: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E247D: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E2481: call    RtlULongLongAdd
 * 00000001800E2486: mov     ebx, eax
 * 00000001800E2488: test    eax, eax
 * 00000001800E248A: js      short loc_1800E249C
 * 00000001800E248C: mov     r12d, [rbp+1260h+var_FB4]
 * 00000001800E2493: mov     r13, rsi
 * 00000001800E2496: mov     [rbp+1260h+var_1288], rsi
 * 00000001800E249A: jmp     short loc_1800E24B0
 * 00000001800E249C: call    cs:__imp_GetProcessHeap
 * 00000001800E24A2: mov     r8, rsi; lpMem
 * 00000001800E24A5: xor     edx, edx; dwFlags
 * 00000001800E24A7: mov     rcx, rax; hHeap
 * 00000001800E24AA: call    cs:__imp_HeapFree
 * 00000001800E24B0: mov     r10d, [rbp+1260h+var_A20]
 * 00000001800E24B7: or      ebx, 10000000h
 * 00000001800E24BD: jl      loc_1800E349F
 * 00000001800E24C3: xor     r11d, r11d
 * 00000001800E24C6: mov     [rbp+1260h+var_1130], 8
 * 00000001800E24D0: mov     [rbp+1260h+var_B30], r11
 * 00000001800E24D7: mov     esi, r11d
 * 00000001800E24DA: mov     [rbp+1260h+var_1140], r11d
 * 00000001800E24E1: mov     r14d, r11d
 * 00000001800E24E4: mov     [rbp+1260h+var_D20], r11
 * 00000001800E24EB: mov     [rbp+1260h+var_1034], r11d
 * 00000001800E24F2: mov     edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E24F6: lea     r8, [rbp+1260h+var_1130]
 * 00000001800E24FD: lea     ecx, [r11+8]
 * 00000001800E2501: call    RtlUIntAdd
 * 00000001800E2506: mov     ebx, eax
 * 00000001800E2508: or      ebx, 10000000h
 * 00000001800E250E: jl      loc_1800E2766
 * 00000001800E2514: mov     eax, [rbp+1260h+var_1130]
 * 00000001800E251A: lea     rcx, [rax+7]
 * 00000001800E251E: and     ecx, 0FFFFFFF8h
 * 00000001800E2521: cmp     ecx, eax
 * 00000001800E2523: jnb     short loc_1800E2532
 * 00000001800E2525: mov     edi, [rbp+1260h+var_F70]
 * 00000001800E252B: mov     ebx, 0C0000095h
 * 00000001800E2530: jmp     short loc_1800E2560
 * 00000001800E2532: mov     [rbp+1260h+var_1128], ecx
 * 00000001800E2538: lea     r8, [rbp+1260h+var_1128]
 * 00000001800E253F: mov     edx, 8
 * 00000001800E2544: call    RtlUIntAdd
 * 00000001800E2549: mov     edi, [rbp+1260h+var_F70]
 * 00000001800E254F: test    eax, eax
 * 00000001800E2551: mov     ebx, eax
 * 00000001800E2553: cmovns  edi, [rbp+1260h+var_1128]
 * 00000001800E255A: mov     [rbp+1260h+var_F70], edi
 * 00000001800E2560: test    ebx, ebx
 * 00000001800E2562: js      loc_1800E349F
 * 00000001800E2568: cmp     [rbp+1260h+var_A1C+4], rsi
 * 00000001800E256F: jnz     short loc_1800E257B
 * 00000001800E2571: mov     ebx, 0C000000Dh
 * 00000001800E2576: jmp     loc_1800E2766
 * 00000001800E257B: cmp     r10d, 1
 * 00000001800E257F: ja      short loc_1800E258B
 * 00000001800E2581: mov     ebx, 0C000000Dh
 * 00000001800E2586: jmp     loc_1800E2766
 * 00000001800E258B: mov     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E2592: mov     r9d, r11d
 * 00000001800E2595: mov     [rbp+1260h+var_12D0], rcx
 * 00000001800E2599: nop     dword ptr [rax+00000000h]
 * 00000001800E25A0: mov     r11d, [rcx]
 * 00000001800E25A3: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E25A7: mov     edx, 4
 * 00000001800E25AC: call    RtlULongLongAdd
 * 00000001800E25B1: mov     ebx, eax
 * 00000001800E25B3: test    eax, eax
 * 00000001800E25B5: js      short loc_1800E2612
 * 00000001800E25B7: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E25BB: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E25BF: mov     edx, r11d
 * 00000001800E25C2: call    RtlULongLongAdd
 * 00000001800E25C7: mov     ebx, eax
 * 00000001800E25C9: test    eax, eax
 * 00000001800E25CB: js      short loc_1800E2612
 * 00000001800E25CD: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E25D1: inc     r9d
 * 00000001800E25D4: cmp     r9d, 1
 * 00000001800E25D8: jb      short loc_1800E25A0
 * 00000001800E25DA: mov     r9d, [rcx]
 * 00000001800E25DD: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E25E1: mov     edx, 4
 * 00000001800E25E6: call    RtlULongLongAdd
 * 00000001800E25EB: mov     ebx, eax
 * 00000001800E25ED: test    eax, eax
 * 00000001800E25EF: js      short loc_1800E2612
 * 00000001800E25F1: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E25F5: test    r9d, r9d
 * 00000001800E25F8: mov     esi, r9d
 * 00000001800E25FB: mov     [rbp+1260h+var_1140], r9d
 * 00000001800E2602: cmovz   rax, r14
 * 00000001800E2606: mov     r11, r14
 * 00000001800E2609: mov     [rbp+1260h+var_B30], rax
 * 00000001800E2610: jmp     short loc_1800E2615
 * 00000001800E2612: xor     r11d, r11d
 * 00000001800E2615: test    ebx, ebx
 * 00000001800E2617: js      loc_1800E349F
 * 00000001800E261D: cmp     r10d, 2
 * 00000001800E2621: ja      short loc_1800E262D
 * 00000001800E2623: mov     ebx, 0C000000Dh
 * 00000001800E2628: jmp     loc_1800E2766
 * 00000001800E262D: mov     rcx, [rbp+1260h+var_A1C+4]
 * 00000001800E2634: mov     r9d, r11d
 * 00000001800E2637: mov     [rbp+1260h+var_12D0], rcx
 * 00000001800E263B: nop     dword ptr [rax+rax+00h]
 * 00000001800E2640: mov     r10d, [rcx]
 * 00000001800E2643: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E2647: mov     edx, 4
 * 00000001800E264C: call    RtlULongLongAdd
 * 00000001800E2651: mov     ebx, eax
 * 00000001800E2653: test    eax, eax
 * 00000001800E2655: js      short loc_1800E26AD
 * 00000001800E2657: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E265B: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E265F: mov     edx, r10d
 * 00000001800E2662: call    RtlULongLongAdd
 * 00000001800E2667: mov     ebx, eax
 * 00000001800E2669: test    eax, eax
 * 00000001800E266B: js      short loc_1800E26AD
 * 00000001800E266D: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E2671: inc     r9d
 * 00000001800E2674: cmp     r9d, 2
 * 00000001800E2678: jb      short loc_1800E2640
 * 00000001800E267A: mov     r9d, [rcx]
 * 00000001800E267D: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E2681: mov     edx, 4
 * 00000001800E2686: call    RtlULongLongAdd
 * 00000001800E268B: mov     ebx, eax
 * 00000001800E268D: test    eax, eax
 * 00000001800E268F: js      short loc_1800E26AD
 * 00000001800E2691: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E2695: test    r9d, r9d
 * 00000001800E2698: mov     r14d, r9d
 * 00000001800E269B: mov     [rbp+1260h+var_1034], r9d
 * 00000001800E26A2: cmovz   rax, r11
 * 00000001800E26A6: mov     [rbp+1260h+var_D20], rax
 * 00000001800E26AD: test    ebx, ebx
 * 00000001800E26AF: js      loc_1800E349F
 * 00000001800E26B5: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E26BA: mov     dword ptr [rsp+1360h+var_1320], 4
 * 00000001800E26C2: mov     edx, edi
 * 00000001800E26C4: mov     ecx, 4
 * 00000001800E26C9: call    RtlUIntAdd
 * 00000001800E26CE: mov     ebx, eax
 * 00000001800E26D0: test    eax, eax
 * 00000001800E26D2: js      short loc_1800E2741
 * 00000001800E26D4: mov     edx, ecx
 * 00000001800E26D6: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E26DB: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E26DF: call    RtlUIntAdd
 * 00000001800E26E4: mov     ebx, eax
 * 00000001800E26E6: test    eax, eax
 * 00000001800E26E8: js      short loc_1800E2741
 * 00000001800E26EA: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E26EE: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E26F3: mov     edx, esi
 * 00000001800E26F5: call    RtlUIntAdd
 * 00000001800E26FA: mov     ebx, eax
 * 00000001800E26FC: test    eax, eax
 * 00000001800E26FE: js      short loc_1800E2741
 * 00000001800E2700: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E2704: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E2709: mov     edx, 4
 * 00000001800E270E: call    RtlUIntAdd
 * 00000001800E2713: mov     ebx, eax
 * 00000001800E2715: test    eax, eax
 * 00000001800E2717: js      short loc_1800E2741
 * 00000001800E2719: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E271D: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E2722: mov     edx, r14d
 * 00000001800E2725: call    RtlUIntAdd
 * 00000001800E272A: mov     ebx, eax
 * 00000001800E272C: mov     eax, [rbp+1260h+var_102C]
 * 00000001800E2732: test    ebx, ebx
 * 00000001800E2734: cmovns  eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E2739: mov     [rbp+1260h+var_102C], eax
 * 00000001800E273F: jmp     short loc_1800E2747
 * 00000001800E2741: mov     eax, [rbp+1260h+var_102C]
 * 00000001800E2747: test    ebx, ebx
 * 00000001800E2749: js      loc_1800E349F
 * 00000001800E274F: cmp     eax, 400000h
 * 00000001800E2754: jbe     short loc_1800E2760
 * 00000001800E2756: mov     ebx, 8000FFFFh
 * 00000001800E275B: jmp     loc_1800E349F
 * 00000001800E2760: mov     dword ptr [rbp+1260h+var_1158], eax
 * 00000001800E2766: test    ebx, ebx
 * 00000001800E2768: js      loc_1800E349F
 * 00000001800E276E: mov     edi, dword ptr [rbp+1260h+var_1158]
 * 00000001800E2774: mov     ebx, r11d
 * 00000001800E2777: call    cs:__imp_GetProcessHeap
 * 00000001800E277D: mov     r8d, edi; dwBytes
 * 00000001800E2780: mov     edx, 8; dwFlags
 * 00000001800E2785: mov     rcx, rax; hHeap
 * 00000001800E2788: call    cs:__imp_HeapAlloc
 * 00000001800E278E: test    rax, rax
 * 00000001800E2791: jnz     short loc_1800E279E
 * 00000001800E2793: mov     rdi, [rbp+1260h+var_12D8]
 * 00000001800E2797: mov     ebx, 0C0000017h
 * 00000001800E279C: jmp     short loc_1800E27A5
 * 00000001800E279E: mov     rdi, rax
 * 00000001800E27A1: mov     [rbp+1260h+var_12D8], rax
 * 00000001800E27A5: or      ebx, 10000000h
 * 00000001800E27AB: jl      loc_1800E349F
 * 00000001800E27B1: test    r13, r13
 * 00000001800E27B4: jnz     short loc_1800E27C0
 * 00000001800E27B6: mov     ebx, 80070057h
 * 00000001800E27BB: jmp     loc_1800E349F
 * 00000001800E27C0: test    rdi, rdi
 * 00000001800E27C3: jnz     short loc_1800E27CF
 * 00000001800E27C5: mov     ebx, 80070057h
 * 00000001800E27CA: jmp     loc_1800E349F
 * 00000001800E27CF: lea     r8, [rbp+1260h+var_BD0]; phModule
 * 00000001800E27D6: mov     ecx, 1; dwFlags
 * 00000001800E27DB: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001800E27E2: call    cs:__imp_GetModuleHandleExW
 * 00000001800E27E8: test    eax, eax
 * 00000001800E27EA: jnz     short loc_1800E2838
 * 00000001800E27EC: call    cs:__imp_GetLastError
 * 00000001800E27F2: mov     ebx, eax
 * 00000001800E27F4: test    eax, eax
 * 00000001800E27F6: jle     short loc_1800E2801
 * 00000001800E27F8: movzx   ebx, ax
 * 00000001800E27FB: or      ebx, 80070000h
 * 00000001800E2801: mov     edx, dword ptr [rbp+1260h+var_1158]
 * 00000001800E2807: test    ebx, ebx
 * 00000001800E2809: js      loc_1800E28B5
 * 00000001800E280F: mov     ebx, 80004005h
 * 00000001800E2814: test    ebx, ebx
 * 00000001800E2816: js      loc_1800E349F
 * 00000001800E281C: xor     r13d, r13d
 * 00000001800E281F: mov     esi, r13d
 * 00000001800E2822: cmp     edx, 4
 * 00000001800E2825: jnb     loc_1800E28CB
 * 00000001800E282B: mov     ebx, 0C000003Eh
 * 00000001800E2830: mov     eax, r13d
 * 00000001800E2833: jmp     loc_1800E2C4B
 * 00000001800E2838: mov     rcx, [rbp+1260h+var_BD0]; hModule
 * 00000001800E283F: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001800E2846: call    cs:__imp_GetProcAddress
 * 00000001800E284C: mov     rbx, rax
 * 00000001800E284F: test    rax, rax
 * 00000001800E2852: jz      short loc_1800E27EC
 * 00000001800E2854: mov     eax, dword ptr [rbp+1260h+var_1158]
 * 00000001800E285A: mov     rcx, rbx; pObjectName
 * 00000001800E285D: mov     [rbp+1260h+var_96C], eax
 * 00000001800E2863: xor     eax, eax
 * 00000001800E2865: mov     [rbp+1260h+var_968], eax
 * 00000001800E286B: mov     [rbp+1260h+var_980], r13
 * 00000001800E2872: mov     [rbp+1260h+var_970], r12d
 * 00000001800E2879: mov     [rbp+1260h+var_978], rdi
 * 00000001800E2880: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001800E2886: xor     r9d, r9d
 * 00000001800E2889: lea     rdx, [rbp+1260h+var_980]
 * 00000001800E2890: lea     r8d, [r9+20h]
 * 00000001800E2894: lea     ecx, [r8+66h]
 * 00000001800E2898: call    rbx
 * 00000001800E289A: mov     edx, dword ptr [rbp+1260h+var_1158]
 * 00000001800E28A0: mov     ebx, eax
 * 00000001800E28A2: or      ebx, 10000000h
 * 00000001800E28A8: cmovns  edx, [rbp+1260h+var_96C]
 * 00000001800E28AF: mov     dword ptr [rbp+1260h+var_1158], edx
 * 00000001800E28B5: cmp     ebx, 0D0000023h
 * 00000001800E28BB: jnz     loc_1800E2814
 * 00000001800E28C1: mov     ebx, 8007007Ah
 * 00000001800E28C6: jmp     loc_1800E349F
 * 00000001800E28CB: mov     r13d, [rdi]
 * 00000001800E28CE: lea     rcx, [rdi+4]
 * 00000001800E28D2: cmp     rcx, rdi
 * 00000001800E28D5: jb      loc_1800E2C7A
 * 00000001800E28DB: lea     eax, [rdx-4]
 * 00000001800E28DE: cmp     eax, r13d
 * 00000001800E28E1: jnb     short loc_1800E28F3
 * 00000001800E28E3: mov     ebx, 0C000003Eh
 * 00000001800E28E8: mov     rax, rsi
 * 00000001800E28EB: xor     r13d, r13d
 * 00000001800E28EE: jmp     loc_1800E2C4B
 * 00000001800E28F3: lea     r8, [rcx+r13]
 * 00000001800E28F7: cmp     r8, rcx
 * 00000001800E28FA: jb      loc_1800E2C7A
 * 00000001800E2900: lea     ecx, [r13+4]
 * 00000001800E2904: cmp     ecx, 4
 * 00000001800E2907: jb      loc_1800E2C7A
 * 00000001800E290D: mov     eax, edx
 * 00000001800E290F: sub     eax, ecx
 * 00000001800E2911: cmp     eax, 4
 * 00000001800E2914: jnb     short loc_1800E2926
 * 00000001800E2916: mov     ebx, 0C000003Eh
 * 00000001800E291B: mov     rax, rsi
 * 00000001800E291E: xor     r13d, r13d
 * 00000001800E2921: jmp     loc_1800E2C4B
 * 00000001800E2926: mov     r12d, [r8]
 * 00000001800E2929: lea     r9, [r8+4]
 * 00000001800E292D: mov     [rsp+1360h+var_1308], r9
 * 00000001800E2932: cmp     r9, r8
 * 00000001800E2935: jb      loc_1800E2C7A
 * 00000001800E293B: lea     r8d, [rcx+4]
 * 00000001800E293F: cmp     r8d, ecx
 * 00000001800E2942: jb      loc_1800E2C7A
 * 00000001800E2948: mov     eax, edx
 * 00000001800E294A: sub     eax, r8d
 * 00000001800E294D: cmp     eax, r12d
 * 00000001800E2950: jnb     short loc_1800E2962
 * 00000001800E2952: mov     ebx, 0C000003Eh
 * 00000001800E2957: mov     rax, rsi
 * 00000001800E295A: xor     r13d, r13d
 * 00000001800E295D: jmp     loc_1800E2C4B
 * 00000001800E2962: lea     rcx, [r12+r9]
 * 00000001800E2966: cmp     rcx, r9
 * 00000001800E2969: jb      loc_1800E2C7A
 * 00000001800E296F: lea     r9d, [r12+r8]
 * 00000001800E2973: cmp     r9d, r8d
 * 00000001800E2976: jb      loc_1800E2C7A
 * 00000001800E297C: mov     eax, edx
 * 00000001800E297E: sub     eax, r9d
 * 00000001800E2981: cmp     eax, 4
 * 00000001800E2984: jnb     short loc_1800E2996
 * 00000001800E2986: mov     ebx, 0C000003Eh
 * 00000001800E298B: mov     rax, rsi
 * 00000001800E298E: xor     r13d, r13d
 * 00000001800E2991: jmp     loc_1800E2C4B
 * 00000001800E2996: mov     r14d, [rcx]
 * 00000001800E2999: lea     rax, [rcx+4]
 * 00000001800E299D: mov     [rsp+1360h+var_1320], rax
 * 00000001800E29A2: cmp     rax, rcx
 * 00000001800E29A5: jb      loc_1800E2C7A
 * 00000001800E29AB: lea     ecx, [r9+4]
 * 00000001800E29AF: cmp     ecx, r9d
 * 00000001800E29B2: jb      loc_1800E2C7A
 * 00000001800E29B8: mov     eax, edx
 * 00000001800E29BA: sub     eax, ecx
 * 00000001800E29BC: cmp     eax, r14d
 * 00000001800E29BF: jnb     short loc_1800E29D1
 * 00000001800E29C1: mov     ebx, 0C000003Eh
 * 00000001800E29C6: mov     rax, rsi
 * 00000001800E29C9: xor     r13d, r13d
 * 00000001800E29CC: jmp     loc_1800E2C4B
 * 00000001800E29D1: lea     r8d, [r14+rcx]
 * 00000001800E29D5: cmp     r8d, ecx
 * 00000001800E29D8: jb      loc_1800E2C7A
 * 00000001800E29DE: cmp     edx, r8d
 * 00000001800E29E1: jz      short loc_1800E29F3
 * 00000001800E29E3: mov     ebx, 0C000003Eh
 * 00000001800E29E8: mov     rax, rsi
 * 00000001800E29EB: xor     r13d, r13d
 * 00000001800E29EE: jmp     loc_1800E2C4B
 * 00000001800E29F3: lea     ecx, [r14+r12]
 * 00000001800E29F7: mov     eax, edx
 * 00000001800E29F9: add     ecx, r13d
 * 00000001800E29FC: add     rcx, 0Ch
 * 00000001800E2A00: cmp     rcx, rax
 * 00000001800E2A03: jz      short loc_1800E2A15
 * 00000001800E2A05: mov     ebx, 0C000003Eh
 * 00000001800E2A0A: mov     rax, rsi
 * 00000001800E2A0D: xor     r13d, r13d
 * 00000001800E2A10: jmp     loc_1800E2C4B
 * 00000001800E2A15: call    cs:__imp_GetProcessHeap
 * 00000001800E2A1B: mov     edx, 8; dwFlags
 * 00000001800E2A20: mov     rcx, rax; hHeap
 * 00000001800E2A23: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800E2A27: call    cs:__imp_HeapAlloc
 * 00000001800E2A2D: mov     rdi, rax
 * 00000001800E2A30: test    rax, rax
 * 00000001800E2A33: jnz     short loc_1800E2A42
 * 00000001800E2A35: mov     ebx, 0C0000017h
 * 00000001800E2A3A: xor     r13d, r13d
 * 00000001800E2A3D: jmp     loc_1800E2BBB
 * 00000001800E2A42: mov     rax, [rbp+1260h+var_12D8]
 * 00000001800E2A46: xor     edx, edx
 * 00000001800E2A48: mov     ebx, edx
 * 00000001800E2A4A: add     rax, 4
 * 00000001800E2A4E: jz      short loc_1800E2A8E
 * 00000001800E2A50: mov     [rdi], r13d
 * 00000001800E2A53: call    cs:__imp_GetProcessHeap
 * 00000001800E2A59: mov     edx, 8; dwFlags
 * 00000001800E2A5E: mov     rcx, rax; hHeap
 * 00000001800E2A61: mov     r8, r13; dwBytes
 * 00000001800E2A64: call    cs:__imp_HeapAlloc
 * 00000001800E2A6A: mov     rcx, rax; void *
 * 00000001800E2A6D: test    rax, rax
 * 00000001800E2A70: jz      loc_1800E2B13
 * 00000001800E2A76: mov     rdx, [rbp+1260h+var_12D8]
 * 00000001800E2A7A: mov     r8, r13; Size
 * 00000001800E2A7D: mov     [rdi+8], rax
 * 00000001800E2A81: add     rdx, 4; Src
 * 00000001800E2A85: xor     eax, eax
 * 00000001800E2A87: call    memcpy_0
 * 00000001800E2A8C: jmp     short loc_1800E2A94
 * 00000001800E2A8E: mov     [rdi], edx
 * 00000001800E2A90: mov     [rdi+8], rdx
 * 00000001800E2A94: mov     r13, [rsp+1360h+var_1308]
 * 00000001800E2A99: test    r13, r13
 * 00000001800E2A9C: jz      short loc_1800E2AD9
 * 00000001800E2A9E: mov     [rdi+10h], r12d
 * 00000001800E2AA2: call    cs:__imp_GetProcessHeap
 * 00000001800E2AA8: mov     edx, 8; dwFlags
 * 00000001800E2AAD: mov     rcx, rax; hHeap
 * 00000001800E2AB0: mov     r8, r12; dwBytes
 * 00000001800E2AB3: call    cs:__imp_HeapAlloc
 * 00000001800E2AB9: test    rax, rax
 * 00000001800E2ABC: jz      short loc_1800E2B13
 * 00000001800E2ABE: xor     ecx, ecx
 * 00000001800E2AC0: mov     [rdi+18h], rax
 * 00000001800E2AC4: mov     ebx, ecx
 * 00000001800E2AC6: mov     r8, r12; Size
 * 00000001800E2AC9: mov     rcx, rax; void *
 * 00000001800E2ACC: mov     rdx, r13; Src
 * 00000001800E2ACF: call    memcpy_0
 * 00000001800E2AD4: xor     r13d, r13d
 * 00000001800E2AD7: jmp     short loc_1800E2AE1
 * 00000001800E2AD9: mov     [rdi+10h], r13d
 * 00000001800E2ADD: mov     [rdi+18h], r13
 * 00000001800E2AE1: mov     r12, [rsp+1360h+var_1320]
 * 00000001800E2AE6: test    r12, r12
 * 00000001800E2AE9: jz      loc_1800E2BB0
 * 00000001800E2AEF: mov     [rdi+20h], r14d
 * 00000001800E2AF3: call    cs:__imp_GetProcessHeap
 * 00000001800E2AF9: mov     r8, r14; dwBytes
 * 00000001800E2AFC: mov     edx, 8; dwFlags
 * 00000001800E2B01: mov     rcx, rax; hHeap
 * 00000001800E2B04: call    cs:__imp_HeapAlloc
 * 00000001800E2B0A: test    rax, rax
 * 00000001800E2B0D: jnz     loc_1800E2B99
 * 00000001800E2B13: mov     ebx, 0C0000017h
 * 00000001800E2B18: mov     r14, [rdi+8]
 * 00000001800E2B1C: test    r14, r14
 * 00000001800E2B1F: jz      short loc_1800E2B3E
 * 00000001800E2B21: call    cs:__imp_GetProcessHeap
 * 00000001800E2B27: mov     r8, r14; lpMem
 * 00000001800E2B2A: xor     edx, edx; dwFlags
 * 00000001800E2B2C: mov     rcx, rax; hHeap
 * 00000001800E2B2F: call    cs:__imp_HeapFree
 * 00000001800E2B35: xor     r13d, r13d
 * 00000001800E2B38: mov     [rdi+8], r13
 * 00000001800E2B3C: jmp     short loc_1800E2B41
 * 00000001800E2B3E: xor     r13d, r13d
 * 00000001800E2B41: mov     r14, [rdi+18h]
 * 00000001800E2B45: test    r14, r14
 * 00000001800E2B48: jz      short loc_1800E2B62
 * 00000001800E2B4A: call    cs:__imp_GetProcessHeap
 * 00000001800E2B50: mov     r8, r14; lpMem
 * 00000001800E2B53: xor     edx, edx; dwFlags
 * 00000001800E2B55: mov     rcx, rax; hHeap
 * 00000001800E2B58: call    cs:__imp_HeapFree
 * 00000001800E2B5E: mov     [rdi+18h], r13
 * 00000001800E2B62: mov     r14, [rdi+28h]
 * 00000001800E2B66: test    r14, r14
 * 00000001800E2B69: jz      short loc_1800E2B83
 * 00000001800E2B6B: call    cs:__imp_GetProcessHeap
 * 00000001800E2B71: mov     r8, r14; lpMem
 * 00000001800E2B74: xor     edx, edx; dwFlags
 * 00000001800E2B76: mov     rcx, rax; hHeap
 * 00000001800E2B79: call    cs:__imp_HeapFree
 * 00000001800E2B7F: mov     [rdi+28h], r13
 * 00000001800E2B83: call    cs:__imp_GetProcessHeap
 * 00000001800E2B89: mov     r8, rdi; lpMem
 * 00000001800E2B8C: xor     edx, edx; dwFlags
 * 00000001800E2B8E: mov     rcx, rax; hHeap
 * 00000001800E2B91: call    cs:__imp_HeapFree
 * 00000001800E2B97: jmp     short loc_1800E2BBB
 * 00000001800E2B99: mov     r8, r14; Size
 * 00000001800E2B9C: mov     [rdi+28h], rax
 * 00000001800E2BA0: mov     rdx, r12; Src
 * 00000001800E2BA3: mov     rcx, rax; void *
 * 00000001800E2BA6: mov     ebx, r13d
 * 00000001800E2BA9: call    memcpy_0
 * 00000001800E2BAE: jmp     short loc_1800E2BB8
 * 00000001800E2BB0: mov     [rdi+20h], r13d
 * 00000001800E2BB4: mov     [rdi+28h], r13
 * 00000001800E2BB8: mov     rsi, rdi
 * 00000001800E2BBB: test    ebx, ebx
 * 00000001800E2BBD: js      short loc_1800E2BCB
 * 00000001800E2BBF: mov     rax, rsi
 * 00000001800E2BC2: mov     [rbp+1260h+var_1290], rax
 * 00000001800E2BC6: jmp     loc_1800E2C4B
 * 00000001800E2BCB: test    rsi, rsi
 * 00000001800E2BCE: jz      short loc_1800E2C47
 * 00000001800E2BD0: mov     rdi, [rsi+8]
 * 00000001800E2BD4: test    rdi, rdi
 * 00000001800E2BD7: jz      short loc_1800E2BF1
 * 00000001800E2BD9: call    cs:__imp_GetProcessHeap
 * 00000001800E2BDF: mov     r8, rdi; lpMem
 * 00000001800E2BE2: xor     edx, edx; dwFlags
 * 00000001800E2BE4: mov     rcx, rax; hHeap
 * 00000001800E2BE7: call    cs:__imp_HeapFree
 * 00000001800E2BED: mov     [rsi+8], r13
 * 00000001800E2BF1: mov     rdi, [rsi+18h]
 * 00000001800E2BF5: test    rdi, rdi
 * 00000001800E2BF8: jz      short loc_1800E2C12
 * 00000001800E2BFA: call    cs:__imp_GetProcessHeap
 * 00000001800E2C00: mov     r8, rdi; lpMem
 * 00000001800E2C03: xor     edx, edx; dwFlags
 * 00000001800E2C05: mov     rcx, rax; hHeap
 * 00000001800E2C08: call    cs:__imp_HeapFree
 * 00000001800E2C0E: mov     [rsi+18h], r13
 * 00000001800E2C12: mov     rdi, [rsi+28h]
 * 00000001800E2C16: test    rdi, rdi
 * 00000001800E2C19: jz      short loc_1800E2C33
 * 00000001800E2C1B: call    cs:__imp_GetProcessHeap
 * 00000001800E2C21: mov     r8, rdi; lpMem
 * 00000001800E2C24: xor     edx, edx; dwFlags
 * 00000001800E2C26: mov     rcx, rax; hHeap
 * 00000001800E2C29: call    cs:__imp_HeapFree
 * 00000001800E2C2F: mov     [rsi+28h], r13
 * 00000001800E2C33: call    cs:__imp_GetProcessHeap
 * 00000001800E2C39: mov     r8, rsi; lpMem
 * 00000001800E2C3C: xor     edx, edx; dwFlags
 * 00000001800E2C3E: mov     rcx, rax; hHeap
 * 00000001800E2C41: call    cs:__imp_HeapFree
 * 00000001800E2C47: mov     rax, [rbp+1260h+var_1290]
 * 00000001800E2C4B: or      ebx, 10000000h
 * 00000001800E2C51: jl      loc_1800E349F
 * 00000001800E2C57: mov     [rbp+1260h+var_D10], r13
 * 00000001800E2C5E: mov     rdi, r13
 * 00000001800E2C61: mov     [rbp+1260h+var_AB0], r13
 * 00000001800E2C68: mov     ebx, r13d
 * 00000001800E2C6B: test    rax, rax
 * 00000001800E2C6E: jnz     short loc_1800E2C87
 * 00000001800E2C70: mov     ebx, 0C000000Dh
 * 00000001800E2C75: jmp     loc_1800E3278
 * 00000001800E2C7A: mov     ebx, 0C0000095h
 * 00000001800E2C7F: mov     rax, rsi
 * 00000001800E2C82: xor     r13d, r13d
 * 00000001800E2C85: jmp     short loc_1800E2C4B
 * 00000001800E2C87: mov     rsi, [rax+8]
 * 00000001800E2C8B: mov     [rbp+1260h+var_12D0], rsi
 * 00000001800E2C8F: test    rsi, rsi
 * 00000001800E2C92: jnz     short loc_1800E2C9E
 * 00000001800E2C94: mov     ebx, 0C000000Dh
 * 00000001800E2C99: jmp     loc_1800E3278
 * 00000001800E2C9E: mov     eax, [rax]
 * 00000001800E2CA0: test    eax, eax
 * 00000001800E2CA2: jnz     short loc_1800E2CAE
 * 00000001800E2CA4: mov     ebx, 0C000000Dh
 * 00000001800E2CA9: jmp     loc_1800E3278
 * 00000001800E2CAE: mov     r14, rax
 * 00000001800E2CB1: test    eax, eax
 * 00000001800E2CB3: jz      loc_1800E3253
 * 00000001800E2CB9: add     r14, 0FFFFFFFFFFFFFFF8h
 * 00000001800E2CBD: mov     rcx, r14; this
 * 00000001800E2CC0: mov     [rsp+1360h+var_1308], r14
 * 00000001800E2CC5: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800E2CCA: mov     [rsp+1360h+var_1318], rax
 * 00000001800E2CCF: test    rax, rax
 * 00000001800E2CD2: jz      loc_1800E324C
 * 00000001800E2CD8: mov     rdx, rsi
 * 00000001800E2CDB: mov     byte ptr [rsp+1360h+var_1320], 0
 * 00000001800E2CE0: mov     rsi, r14
 * 00000001800E2CE3: mov     r8, rax
 * 00000001800E2CE6: and     esi, 7
 * 00000001800E2CE9: jz      loc_1800E2DCD
 * 00000001800E2CEF: xor     ecx, ecx
 * 00000001800E2CF1: mov     [rbp+1260h+var_1120], r13d
 * 00000001800E2CF8: mov     [rbp+1260h+var_FAC], 0FFFFFFFFh
 * 00000001800E2D02: mov     r12d, r13d
 * 00000001800E2D05: mov     r10d, ecx
 * 00000001800E2D08: test    esi, esi
 * 00000001800E2D0A: jle     short loc_1800E2D3D
 * 00000001800E2D0C: lea     r9d, [rcx+38h]
 * 00000001800E2D10: movzx   eax, byte ptr [rdx]
 * 00000001800E2D13: cmp     r10d, 4
 * 00000001800E2D17: jge     short loc_1800E2D24
 * 00000001800E2D19: lea     ecx, [r9-20h]
 * 00000001800E2D1D: shl     eax, cl
 * 00000001800E2D1F: or      r13d, eax
 * 00000001800E2D22: jmp     short loc_1800E2D2C
 * 00000001800E2D24: mov     ecx, r9d
 * 00000001800E2D27: shl     eax, cl
 * 00000001800E2D29: or      r12d, eax
 * 00000001800E2D2C: inc     rdx
 * 00000001800E2D2F: inc     r10d
 * 00000001800E2D32: sub     r9d, 8
 * 00000001800E2D36: cmp     r10d, esi
 * 00000001800E2D39: jl      short loc_1800E2D10
 * 00000001800E2D3B: xor     ecx, ecx
 * 00000001800E2D3D: mov     edi, r13d
 * 00000001800E2D40: mov     r11d, r12d
 * 00000001800E2D43: xor     edi, 9612A092h
 * 00000001800E2D49: xor     r11d, 0EDC2E29Bh
 * 00000001800E2D50: mov     [rbp+1260h+var_1120], edi
 * 00000001800E2D56: mov     eax, ecx
 * 00000001800E2D58: mov     [rbp+1260h+var_FAC], r11d
 * 00000001800E2D5F: test    esi, esi
 * 00000001800E2D61: jle     short loc_1800E2D8D
 * 00000001800E2D63: cmp     eax, 4
 * 00000001800E2D66: jge     short loc_1800E2D70
 * 00000001800E2D68: rol     edi, 8
 * 00000001800E2D6B: mov     [r8], dil
 * 00000001800E2D6E: jmp     short loc_1800E2D77
 * 00000001800E2D70: rol     r11d, 8
 * 00000001800E2D74: mov     [r8], r11b
 * 00000001800E2D77: inc     r8
 * 00000001800E2D7A: inc     eax
 * 00000001800E2D7C: cmp     eax, esi
 * 00000001800E2D7E: jl      short loc_1800E2D63
 * 00000001800E2D80: mov     edi, [rbp+1260h+var_1120]
 * 00000001800E2D86: mov     r11d, [rbp+1260h+var_FAC]
 * 00000001800E2D8D: lea     eax, [rsi-4]
 * 00000001800E2D90: test    eax, eax
 * 00000001800E2D92: jle     short loc_1800E2DAD
 * 00000001800E2D94: mov     ecx, 4
 * 00000001800E2D99: sub     ecx, eax
 * 00000001800E2D9B: shl     ecx, 3
 * 00000001800E2D9E: shr     r11d, cl
 * 00000001800E2DA1: shl     r11d, cl
 * 00000001800E2DA4: mov     [rbp+1260h+var_FAC], r11d
 * 00000001800E2DAB: jmp     short loc_1800E2DE4
 * 00000001800E2DAD: mov     [rbp+1260h+var_FAC], ecx
 * 00000001800E2DB3: mov     r11d, ecx
 * 00000001800E2DB6: test    eax, eax
 * 00000001800E2DB8: jns     short loc_1800E2DE4
 * 00000001800E2DBA: neg     eax
 * 00000001800E2DBC: shl     eax, 3
 * 00000001800E2DBF: mov     ecx, eax
 * 00000001800E2DC1: shr     edi, cl
 * 00000001800E2DC3: shl     edi, cl
 * 00000001800E2DC5: mov     [rbp+1260h+var_1120], edi
 * 00000001800E2DCB: jmp     short loc_1800E2DE4
 * 00000001800E2DCD: or      r12d, 0FFFFFFFFh
 * 00000001800E2DD1: xor     eax, eax
 * 00000001800E2DD3: mov     r11d, eax
 * 00000001800E2DD6: mov     [rbp+1260h+var_FAC], eax
 * 00000001800E2DDC: mov     edi, eax
 * 00000001800E2DDE: mov     [rbp+1260h+var_1120], eax
 * 00000001800E2DE4: mov     rax, r14
 * 00000001800E2DE7: shr     rax, 3
 * 00000001800E2DEB: test    rax, rax
 * 00000001800E2DEE: jz      loc_1800E3150
 * 00000001800E2DF4: lea     rsi, [r8+7]
 * 00000001800E2DF8: mov     r14, rax
 * 00000001800E2DFB: lea     r15, [rdx+2]
 * 00000001800E2DFF: nop
 * 00000001800E2E00: movzx   eax, byte ptr [r15-1]
 * 00000001800E2E05: movzx   r10d, byte ptr [r15-2]
 * 00000001800E2E0A: movzx   r9d, byte ptr [r15+2]
 * 00000001800E2E0F: lea     r15, [r15+8]
 * 00000001800E2E13: shl     r10d, 8
 * 00000001800E2E17: or      r10d, eax
 * 00000001800E2E1A: shl     r9d, 8
 * 00000001800E2E1E: movzx   eax, byte ptr [r15-8]
 * 00000001800E2E23: shl     r10d, 8
 * 00000001800E2E27: or      r10d, eax
 * 00000001800E2E2A: movzx   eax, byte ptr [r15-7]
 * 00000001800E2E2F: shl     r10d, 8
 * 00000001800E2E33: or      r10d, eax
 * 00000001800E2E36: movzx   eax, byte ptr [r15-5]
 * 00000001800E2E3B: or      r9d, eax
 * 00000001800E2E3E: xor     edi, r10d
 * 00000001800E2E41: movzx   eax, byte ptr [r15-4]
 * 00000001800E2E46: shl     r9d, 8
 * 00000001800E2E4A: or      r9d, eax
 * 00000001800E2E4D: movzx   eax, byte ptr [r15-3]
 * 00000001800E2E52: shl     r9d, 8
 * 00000001800E2E56: or      r9d, eax
 * 00000001800E2E59: xor     r11d, r9d
 * 00000001800E2E5C: xor     r11d, edi
 * 00000001800E2E5F: xor     r11d, 0A1FA10AFh
 * 00000001800E2E66: lea     eax, [r11+5A00E04Eh]
 * 00000001800E2E6D: rol     eax, 5
 * 00000001800E2E70: imul    ecx, eax, 0F1Dh
 * 00000001800E2E76: mov     eax, r11d
 * 00000001800E2E79: rol     eax, 0Ah
 * 00000001800E2E7C: add     ecx, eax
 * 00000001800E2E7E: xor     edi, ecx
 * 00000001800E2E80: lea     eax, [rdi+4050F1Dh]
 * 00000001800E2E86: ror     eax, 9
 * 00000001800E2E89: imul    ecx, eax, 0A5FFh
 * 00000001800E2E8F: mov     eax, edi
 * 00000001800E2E91: rol     eax, 2
 * 00000001800E2E94: sub     ecx, eax
 * 00000001800E2E96: xor     r11d, ecx
 * 00000001800E2E99: lea     eax, [r11-0F1Dh]
 * 00000001800E2EA0: imul    ecx, eax, 1FB2h
 * 00000001800E2EA6: mov     eax, r11d
 * 00000001800E2EA9: shr     eax, 0Dh
 * 00000001800E2EAC: sub     ecx, eax
 * 00000001800E2EAE: xor     edi, ecx
 * 00000001800E2EB0: mov     eax, edi
 * 00000001800E2EB2: xor     eax, 0A5FFh
 * 00000001800E2EB7: rol     eax, 6
 * 00000001800E2EBA: imul    ecx, eax, 405h
 * 00000001800E2EC0: mov     eax, edi
 * 00000001800E2EC2: rol     eax, 2
 * 00000001800E2EC5: sub     ecx, eax
 * 00000001800E2EC7: mov     eax, 4050F1Dh
 * 00000001800E2ECC: xor     r11d, ecx
 * 00000001800E2ECF: mov     ecx, r11d
 * 00000001800E2ED2: xor     ecx, 0A5FF1FB2h
 * 00000001800E2ED8: sub     eax, ecx
 * 00000001800E2EDA: xor     edi, eax
 * 00000001800E2EDC: mov     eax, edi
 * 00000001800E2EDE: mov     edx, edi
 * 00000001800E2EE0: xor     eax, 0F1Dh
 * 00000001800E2EE5: ror     edx, 6
 * 00000001800E2EE8: imul    ecx, eax, 0A5FFh
 * 00000001800E2EEE: xor     edx, ecx
 * 00000001800E2EF0: xor     r11d, edx
 * 00000001800E2EF3: lea     eax, [r11+4050F1Dh]
 * 00000001800E2EFA: ror     eax, 0Fh
 * 00000001800E2EFD: imul    ecx, eax, 1FB2h
 * 00000001800E2F03: mov     eax, r11d
 * 00000001800E2F06: rol     eax, 2
 * 00000001800E2F09: add     ecx, eax
 * 00000001800E2F0B: xor     edi, ecx
 * 00000001800E2F0D: lea     eax, [rdi+5A00E04Eh]
 * 00000001800E2F13: ror     eax, 0Eh
 * 00000001800E2F16: imul    ecx, eax, 405h
 * 00000001800E2F1C: mov     eax, edi
 * 00000001800E2F1E: rol     eax, 8
 * 00000001800E2F21: sub     ecx, eax
 * 00000001800E2F23: xor     r11d, ecx
 * 00000001800E2F26: mov     eax, r11d
 * 00000001800E2F29: xor     eax, 0A5FF1FB2h
 * 00000001800E2F2E: ror     eax, 0Ch
 * 00000001800E2F31: imul    ecx, eax, 0F1Dh
 * 00000001800E2F37: mov     eax, r11d
 * 00000001800E2F3A: ror     eax, 0Ah
 * 00000001800E2F3D: xor     ecx, eax
 * 00000001800E2F3F: xor     edi, ecx
 * 00000001800E2F41: mov     eax, edi
 * 00000001800E2F43: xor     eax, 405h
 * 00000001800E2F48: imul    ecx, eax, 0A5FFh
 * 00000001800E2F4E: mov     eax, edi
 * 00000001800E2F50: shr     eax, 0Ah
 * 00000001800E2F53: xor     ecx, eax
 * 00000001800E2F55: xor     r11d, ecx
 * 00000001800E2F58: mov     eax, r11d
 * 00000001800E2F5B: not     eax
 * 00000001800E2F5D: ror     eax, 5
 * 00000001800E2F60: add     eax, 1FB2h
 * 00000001800E2F65: imul    eax, 405h
 * 00000001800E2F6B: xor     edi, eax
 * 00000001800E2F6D: xor     r11d, edi
 * 00000001800E2F70: xor     r11d, 0A1FA10AFh
 * 00000001800E2F77: lea     eax, [r11-5A00E04Eh]
 * 00000001800E2F7E: rol     eax, 0Dh
 * 00000001800E2F81: imul    ecx, eax, 0F1Dh
 * 00000001800E2F87: mov     eax, r11d
 * 00000001800E2F8A: ror     eax, 10h
 * 00000001800E2F8D: add     ecx, eax
 * 00000001800E2F8F: xor     edi, ecx
 * 00000001800E2F91: lea     eax, [rdi-4050F1Dh]
 * 00000001800E2F97: ror     eax, 6
 * 00000001800E2F9A: imul    ecx, eax, 0A5FFh
 * 00000001800E2FA0: mov     eax, edi
 * 00000001800E2FA2: ror     eax, 4
 * 00000001800E2FA5: sub     ecx, eax
 * 00000001800E2FA7: mov     eax, 4050F1Dh
 * 00000001800E2FAC: xor     r11d, ecx
 * 00000001800E2FAF: sub     eax, r11d
 * 00000001800E2FB2: ror     eax, 8
 * 00000001800E2FB5: imul    ecx, eax, 1FB2h
 * 00000001800E2FBB: mov     eax, r11d
 * 00000001800E2FBE: ror     eax, 0Ah
 * 00000001800E2FC1: sub     ecx, eax
 * 00000001800E2FC3: xor     edi, ecx
 * 00000001800E2FC5: mov     eax, edi
 * 00000001800E2FC7: mov     edx, edi
 * 00000001800E2FC9: xor     eax, 1FB2h
 * 00000001800E2FCE: ror     edx, 0Bh
 * 00000001800E2FD1: imul    ecx, eax, 405h
 * 00000001800E2FD7: add     edx, ecx
 * 00000001800E2FD9: xor     r11d, edx
 * 00000001800E2FDC: lea     r8d, [r11-0F1Dh]
 * 00000001800E2FE3: xor     r8d, edi
 * 00000001800E2FE6: xor     r8d, 0A5FF1FB2h
 * 00000001800E2FED: mov     eax, r8d
 * 00000001800E2FF0: mov     edx, r8d
 * 00000001800E2FF3: xor     eax, 405h
 * 00000001800E2FF8: ror     edx, 7
 * 00000001800E2FFB: imul    ecx, eax, 0A5FFh
 * 00000001800E3001: xor     edx, ecx
 * 00000001800E3003: xor     r11d, edx
 * 00000001800E3006: mov     eax, r11d
 * 00000001800E3009: xor     eax, 0A5FFh
 * 00000001800E300E: imul    ecx, eax, 1FB2h
 * 00000001800E3014: mov     eax, r11d
 * 00000001800E3017: shr     eax, 5
 * 00000001800E301A: add     ecx, eax
 * 00000001800E301C: xor     r8d, ecx
 * 00000001800E301F: mov     eax, r8d
 * 00000001800E3022: mov     edx, r8d
 * 00000001800E3025: xor     eax, 0F1Dh
 * 00000001800E302A: ror     edx, 0Bh; void *
 * 00000001800E302D: imul    ecx, eax, 405h
 * 00000001800E3033: sub     ecx, edx
 * 00000001800E3035: xor     r11d, ecx
 * 00000001800E3038: lea     eax, [r11+5A00E04Eh]
 * 00000001800E303F: ror     eax, 9
 * 00000001800E3042: imul    ecx, eax, 0F1Dh
 * 00000001800E3048: mov     eax, r11d
 * 00000001800E304B: rol     eax, 2
 * 00000001800E304E: add     ecx, eax
 * 00000001800E3050: xor     r8d, ecx
 * 00000001800E3053: mov     eax, r8d
 * 00000001800E3056: lea     rsi, [rsi+8]
 * 00000001800E305A: xor     eax, 0F1Dh
 * 00000001800E305F: imul    ecx, eax, 0A5FFh
 * 00000001800E3065: mov     eax, r8d
 * 00000001800E3068: shr     eax, 0Eh
 * 00000001800E306B: xor     ecx, eax
 * 00000001800E306D: xor     r11d, ecx
 * 00000001800E3070: mov     eax, r11d
 * 00000001800E3073: xor     eax, 4050F1Dh
 * 00000001800E3078: rol     eax, 5
 * 00000001800E307B: imul    ecx, eax, 1FB2h
 * 00000001800E3081: mov     eax, r11d
 * 00000001800E3084: shr     eax, 2
 * 00000001800E3087: xor     r11d, r12d
 * 00000001800E308A: mov     [rbp+1260h+var_FAC], r11d
 * 00000001800E3091: mov     r12d, r9d
 * 00000001800E3094: sub     ecx, eax
 * 00000001800E3096: xor     ecx, r13d
 * 00000001800E3099: mov     r13d, r10d
 * 00000001800E309C: xor     r8d, ecx
 * 00000001800E309F: mov     [rbp+1260h+var_1120], r8d
 * 00000001800E30A6: mov     [rsi-0Ch], r8b
 * 00000001800E30AA: movzx   eax, byte ptr [rbp+1260h+var_FAC]
 * 00000001800E30B1: ror     [rbp+1260h+var_1120], 8
 * 00000001800E30B8: mov     [rsi-8], al
 * 00000001800E30BB: ror     [rbp+1260h+var_FAC], 8
 * 00000001800E30C2: movzx   eax, byte ptr [rbp+1260h+var_1120]
 * 00000001800E30C9: mov     [rsi-0Dh], al
 * 00000001800E30CC: movzx   eax, byte ptr [rbp+1260h+var_FAC]
 * 00000001800E30D3: ror     [rbp+1260h+var_1120], 8
 * 00000001800E30DA: mov     [rsi-9], al
 * 00000001800E30DD: ror     [rbp+1260h+var_FAC], 8
 * 00000001800E30E4: movzx   eax, byte ptr [rbp+1260h+var_1120]
 * 00000001800E30EB: mov     [rsi-0Eh], al
 * 00000001800E30EE: ror     [rbp+1260h+var_1120], 8
 * 00000001800E30F5: movzx   eax, byte ptr [rbp+1260h+var_FAC]
 * 00000001800E30FC: mov     [rsi-0Ah], al
 * 00000001800E30FF: ror     [rbp+1260h+var_FAC], 8
 * 00000001800E3106: movzx   eax, byte ptr [rbp+1260h+var_1120]
 * 00000001800E310D: mov     [rsi-0Fh], al
 * 00000001800E3110: movzx   eax, byte ptr [rbp+1260h+var_FAC]
 * 00000001800E3117: mov     [rsi-0Bh], al
 * 00000001800E311A: mov     edi, [rbp+1260h+var_1120]
 * 00000001800E3120: mov     r11d, [rbp+1260h+var_FAC]
 * 00000001800E3127: ror     edi, 8
 * 00000001800E312A: ror     r11d, 8
 * 00000001800E312E: mov     [rbp+1260h+var_1120], edi
 * 00000001800E3134: mov     [rbp+1260h+var_FAC], r11d
 * 00000001800E313B: sub     r14, 1
 * 00000001800E313F: jnz     loc_1800E2E00
 * 00000001800E3145: mov     r14, [rsp+1360h+var_1308]
 * 00000001800E314A: mov     r15d, 8007000Eh
 * 00000001800E3150: xor     r13d, r13d
 * 00000001800E3153: mov     ecx, r13d
 * 00000001800E3156: test    r14, r14
 * 00000001800E3159: jz      loc_1800E3212
 * 00000001800E315F: mov     r8, [rsp+1360h+var_1318]
 * 00000001800E3164: cmp     r14, 20h ; ' '
 * 00000001800E3168: jb      loc_1800E31F9
 * 00000001800E316E: mov     rax, r14
 * 00000001800E3171: mov     rdx, r14
 * 00000001800E3174: and     eax, 1Fh
 * 00000001800E3177: xorps   xmm1, xmm1
 * 00000001800E317A: sub     rdx, rax
 * 00000001800E317D: movdqa  xmm2, xmm1
 * 00000001800E3181: lea     rax, [r8+10h]
 * 00000001800E3185: nop     word ptr [rax+rax+00000000h]
 * 00000001800E3190: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800E3195: add     rcx, 20h ; ' '
 * 00000001800E3199: lea     rax, [rax+20h]
 * 00000001800E319D: pxor    xmm0, xmm1
 * 00000001800E31A1: movdqa  xmm1, xmm0
 * 00000001800E31A5: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800E31AA: pxor    xmm0, xmm2
 * 00000001800E31AE: movdqa  xmm2, xmm0
 * 00000001800E31B2: cmp     rcx, rdx
 * 00000001800E31B5: jb      short loc_1800E3190
 * 00000001800E31B7: pxor    xmm1, xmm0
 * 00000001800E31BB: movdqa  xmm0, xmm1
 * 00000001800E31BF: psrldq  xmm0, 8
 * 00000001800E31C4: pxor    xmm1, xmm0
 * 00000001800E31C8: movdqa  xmm0, xmm1
 * 00000001800E31CC: psrldq  xmm0, 4
 * 00000001800E31D1: pxor    xmm1, xmm0
 * 00000001800E31D5: movdqa  xmm0, xmm1
 * 00000001800E31D9: psrldq  xmm0, 2
 * 00000001800E31DE: pxor    xmm1, xmm0
 * 00000001800E31E2: movdqa  xmm0, xmm1
 * 00000001800E31E6: psrldq  xmm0, 1
 * 00000001800E31EB: pxor    xmm1, xmm0
 * 00000001800E31EF: movd    eax, xmm1
 * 00000001800E31F3: mov     dword ptr [rsp+1360h+var_1320], eax
 * 00000001800E31F7: jmp     short loc_1800E31FD
 * 00000001800E31F9: mov     eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E31FD: cmp     rcx, r14
 * 00000001800E3200: jnb     short loc_1800E3212
 * 00000001800E3202: xor     al, [rcx+r8]
 * 00000001800E3206: inc     rcx
 * 00000001800E3209: cmp     rcx, r14
 * 00000001800E320C: jb      short loc_1800E3202
 * 00000001800E320E: mov     dword ptr [rsp+1360h+var_1320], eax
 * 00000001800E3212: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E3216: movzx   eax, byte ptr [rsp+1360h+var_1320]
 * 00000001800E321B: cmp     rax, [r14+rcx]
 * 00000001800E321F: jnz     short loc_1800E3242
 * 00000001800E3221: mov     r10, [rsp+1360h+var_1318]
 * 00000001800E3226: mov     [rsp+1360h+var_12E8], r10
 * 00000001800E322B: mov     [rbp+1260h+var_AB0], r14
 * 00000001800E3232: mov     [rbp+1260h+var_D10], r13
 * 00000001800E3239: mov     [rbp+1260h+var_F2C], r14d
 * 00000001800E3240: jmp     short loc_1800E327D
 * 00000001800E3242: mov     rcx, [rsp+1360h+var_1318]; this
 * 00000001800E3247: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001800E324C: mov     rdi, [rbp+1260h+var_D10]
 * 00000001800E3253: mov     ebx, 0C0000001h
 * 00000001800E3258: test    rdi, rdi
 * 00000001800E325B: jz      short loc_1800E3278
 * 00000001800E325D: call    cs:__imp_GetProcessHeap
 * 00000001800E3263: mov     r8, rdi; lpMem
 * 00000001800E3266: xor     edx, edx; dwFlags
 * 00000001800E3268: mov     rcx, rax; hHeap
 * 00000001800E326B: call    cs:__imp_HeapFree
 * 00000001800E3271: mov     [rbp+1260h+var_D10], r13
 * 00000001800E3278: mov     r10, [rsp+1360h+var_12E8]
 * 00000001800E327D: or      ebx, 10000000h
 * 00000001800E3283: jl      loc_1800E349F
 * 00000001800E3289: cmp     [rbp+1260h+var_F2C], 4
 * 00000001800E3290: mov     dword ptr [rsp+1360h+var_1320], r13d
 * 00000001800E3295: mov     [rbp+1260h+var_12D0], r10
 * 00000001800E3299: jb      loc_1800E3496
 * 00000001800E329F: mov     eax, [r10]
 * 00000001800E32A2: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E32A6: mov     edx, 4
 * 00000001800E32AB: mov     dword ptr [rsp+1360h+dwBytes], eax
 * 00000001800E32AF: mov     rcx, r10
 * 00000001800E32B2: call    RtlULongLongAdd
 * 00000001800E32B7: mov     ebx, eax
 * 00000001800E32B9: test    eax, eax
 * 00000001800E32BB: js      loc_1800E349B
 * 00000001800E32C1: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E32C6: xor     ecx, ecx
 * 00000001800E32C8: call    RtlUIntAdd
 * 00000001800E32CD: mov     ebx, eax
 * 00000001800E32CF: test    eax, eax
 * 00000001800E32D1: js      loc_1800E349B
 * 00000001800E32D7: mov     eax, [rbp+1260h+var_F2C]
 * 00000001800E32DD: mov     r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E32E2: sub     eax, r9d
 * 00000001800E32E5: cmp     eax, edx
 * 00000001800E32E7: jb      loc_1800E3496
 * 00000001800E32ED: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E32F1: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E32F5: mov     r12d, [rcx]
 * 00000001800E32F8: call    RtlULongLongAdd
 * 00000001800E32FD: mov     ebx, eax
 * 00000001800E32FF: test    eax, eax
 * 00000001800E3301: js      loc_1800E349B
 * 00000001800E3307: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E330C: mov     ecx, r9d
 * 00000001800E330F: call    RtlUIntAdd
 * 00000001800E3314: mov     ebx, eax
 * 00000001800E3316: test    eax, eax
 * 00000001800E3318: js      loc_1800E349B
 * 00000001800E331E: mov     eax, [rbp+1260h+var_F2C]
 * 00000001800E3324: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E3328: sub     eax, ecx
 * 00000001800E332A: cmp     eax, r12d
 * 00000001800E332D: jb      loc_1800E3496
 * 00000001800E3333: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E3338: mov     edx, r12d
 * 00000001800E333B: call    RtlUIntAdd
 * 00000001800E3340: mov     ebx, eax
 * 00000001800E3342: test    eax, eax
 * 00000001800E3344: js      loc_1800E349B
 * 00000001800E334A: mov     edx, [rbp+1260h+var_F2C]
 * 00000001800E3350: mov     rsi, [rbp+1260h+var_12D0]
 * 00000001800E3354: lea     rcx, [rdx+r10]
 * 00000001800E3358: lea     rax, [rsi+r12]
 * 00000001800E335C: cmp     rcx, rax
 * 00000001800E335F: jb      loc_1800E3496
 * 00000001800E3365: sub     rdx, rsi
 * 00000001800E3368: sub     rdx, r12
 * 00000001800E336B: add     rdx, r10
 * 00000001800E336E: cmp     rdx, 8
 * 00000001800E3372: jnb     loc_1800E3496
 * 00000001800E3378: xor     eax, eax
 * 00000001800E337A: mov     ebx, eax
 * 00000001800E337C: mov     edi, eax
 * 00000001800E337E: test    rsi, rsi
 * 00000001800E3381: jz      loc_1800E3430
 * 00000001800E3387: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E338B: mov     edx, r12d
 * 00000001800E338E: mov     rcx, rsi
 * 00000001800E3391: mov     r9, rsi
 * 00000001800E3394: call    RtlULongLongAdd
 * 00000001800E3399: mov     ebx, eax
 * 00000001800E339B: test    eax, eax
 * 00000001800E339D: js      loc_1800E3486
 * 00000001800E33A3: mov     r11, [rbp+1260h+var_12D0]
 * 00000001800E33A7: cmp     rsi, r11
 * 00000001800E33AA: jnb     short loc_1800E3424
 * 00000001800E33AC: mov     r10d, [rbp+1260h+var_1118]
 * 00000001800E33B3: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E33B7: mov     edx, 4
 * 00000001800E33BC: mov     rcx, r9
 * 00000001800E33BF: call    RtlULongLongAdd
 * 00000001800E33C4: mov     ebx, eax
 * 00000001800E33C6: test    eax, eax
 * 00000001800E33C8: js      loc_1800E3486
 * 00000001800E33CE: cmp     [rbp+1260h+var_12D0], r11
 * 00000001800E33D2: ja      short loc_1800E3429
 * 00000001800E33D4: mov     edx, [r9]
 * 00000001800E33D7: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E33DC: mov     ecx, 4
 * 00000001800E33E1: call    RtlUIntAdd
 * 00000001800E33E6: test    eax, eax
 * 00000001800E33E8: mov     ebx, eax
 * 00000001800E33EA: cmovns  r10d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E33F0: mov     [rbp+1260h+var_1118], r10d
 * 00000001800E33F7: js      loc_1800E3486
 * 00000001800E33FD: mov     edx, r10d
 * 00000001800E3400: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E3405: mov     rcx, r9
 * 00000001800E3408: call    RtlULongLongAdd
 * 00000001800E340D: mov     ebx, eax
 * 00000001800E340F: test    eax, eax
 * 00000001800E3411: js      short loc_1800E3486
 * 00000001800E3413: mov     r9, [rsp+1360h+var_1308]
 * 00000001800E3418: cmp     r9, r11
 * 00000001800E341B: ja      short loc_1800E3429
 * 00000001800E341D: inc     edi
 * 00000001800E341F: cmp     r9, r11
 * 00000001800E3422: jb      short loc_1800E33B3
 * 00000001800E3424: cmp     r9, r11
 * 00000001800E3427: jz      short loc_1800E3430
 * 00000001800E3429: mov     ebx, 0C000000Dh
 * 00000001800E342E: jmp     short loc_1800E349B
 * 00000001800E3430: test    r12d, r12d
 * 00000001800E3433: jz      short loc_1800E345F
 * 00000001800E3435: call    cs:__imp_GetProcessHeap
 * 00000001800E343B: mov     r8, r12; dwBytes
 * 00000001800E343E: mov     edx, 8; dwFlags
 * 00000001800E3443: mov     rcx, rax; hHeap
 * 00000001800E3446: call    cs:__imp_HeapAlloc
 * 00000001800E344C: mov     r13, rax
 * 00000001800E344F: test    rax, rax
 * 00000001800E3452: jnz     short loc_1800E345B
 * 00000001800E3454: mov     ebx, 0C0000017h
 * 00000001800E3459: jmp     short loc_1800E3486
 * 00000001800E345B: xor     eax, eax
 * 00000001800E345D: mov     ebx, eax
 * 00000001800E345F: test    rsi, rsi
 * 00000001800E3462: jz      short loc_1800E3472
 * 00000001800E3464: mov     r8, r12; Size
 * 00000001800E3467: mov     rdx, rsi; Src
 * 00000001800E346A: mov     rcx, r13; void *
 * 00000001800E346D: call    memcpy_0
 * 00000001800E3472: mov     [rbp+1260h+var_A6C+4], r13
 * 00000001800E3479: mov     dword ptr [rbp+1260h+var_A6C], r12d
 * 00000001800E3480: mov     [rbp+1260h+var_A70], edi
 * 00000001800E3486: test    ebx, ebx
 * 00000001800E3488: js      short loc_1800E349B
 * 00000001800E348A: mov     eax, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E348E: cmp     eax, [rbp+1260h+var_A70]
 * 00000001800E3494: jz      short loc_1800E349B
 * 00000001800E3496: mov     ebx, 0C000003Eh
 * 00000001800E349B: bts     ebx, 1Ch
 * 00000001800E349F: mov     rdi, [rbp+1260h+var_12E0]
 * 00000001800E34A3: test    rdi, rdi
 * 00000001800E34A6: jz      short loc_1800E34BC
 * 00000001800E34A8: call    cs:__imp_GetProcessHeap
 * 00000001800E34AE: mov     r8, rdi; lpMem
 * 00000001800E34B1: xor     edx, edx; dwFlags
 * 00000001800E34B3: mov     rcx, rax; hHeap
 * 00000001800E34B6: call    cs:__imp_HeapFree
 * 00000001800E34BC: mov     rdi, [rbp+1260h+var_B40]
 * 00000001800E34C3: test    rdi, rdi
 * 00000001800E34C6: jz      loc_1800E3554
 * 00000001800E34CC: mov     rsi, [rdi+8]
 * 00000001800E34D0: test    rsi, rsi
 * 00000001800E34D3: jz      short loc_1800E34F2
 * 00000001800E34D5: call    cs:__imp_GetProcessHeap
 * 00000001800E34DB: mov     r8, rsi; lpMem
 * 00000001800E34DE: xor     edx, edx; dwFlags
 * 00000001800E34E0: mov     rcx, rax; hHeap
 * 00000001800E34E3: call    cs:__imp_HeapFree
 * 00000001800E34E9: xor     r12d, r12d
 * 00000001800E34EC: mov     [rdi+8], r12
 * 00000001800E34F0: jmp     short loc_1800E34F5
 * 00000001800E34F2: xor     r12d, r12d
 * 00000001800E34F5: mov     rsi, [rdi+18h]
 * 00000001800E34F9: test    rsi, rsi
 * 00000001800E34FC: jz      short loc_1800E3516
 * 00000001800E34FE: call    cs:__imp_GetProcessHeap
 * 00000001800E3504: mov     r8, rsi; lpMem
 * 00000001800E3507: xor     edx, edx; dwFlags
 * 00000001800E3509: mov     rcx, rax; hHeap
 * 00000001800E350C: call    cs:__imp_HeapFree
 * 00000001800E3512: mov     [rdi+18h], r12
 * 00000001800E3516: mov     rsi, [rdi+28h]
 * 00000001800E351A: test    rsi, rsi
 * 00000001800E351D: jz      short loc_1800E3537
 * 00000001800E351F: call    cs:__imp_GetProcessHeap
 * 00000001800E3525: mov     r8, rsi; lpMem
 * 00000001800E3528: xor     edx, edx; dwFlags
 * 00000001800E352A: mov     rcx, rax; hHeap
 * 00000001800E352D: call    cs:__imp_HeapFree
 * 00000001800E3533: mov     [rdi+28h], r12
 * 00000001800E3537: call    cs:__imp_GetProcessHeap
 * 00000001800E353D: mov     r8, rdi; lpMem
 * 00000001800E3540: xor     edx, edx; dwFlags
 * 00000001800E3542: mov     rcx, rax; hHeap
 * 00000001800E3545: call    cs:__imp_HeapFree
 * 00000001800E354B: mov     [rbp+1260h+var_B40], r12
 * 00000001800E3552: jmp     short loc_1800E3557
 * 00000001800E3554: xor     r12d, r12d
 * 00000001800E3557: mov     rdi, [rbp+1260h+var_1288]
 * 00000001800E355B: test    rdi, rdi
 * 00000001800E355E: jz      short loc_1800E3574
 * 00000001800E3560: call    cs:__imp_GetProcessHeap
 * 00000001800E3566: mov     r8, rdi; lpMem
 * 00000001800E3569: xor     edx, edx; dwFlags
 * 00000001800E356B: mov     rcx, rax; hHeap
 * 00000001800E356E: call    cs:__imp_HeapFree
 * 00000001800E3574: mov     rdi, [rbp+1260h+var_12D8]
 * 00000001800E3578: test    rdi, rdi
 * 00000001800E357B: jz      short loc_1800E3591
 * 00000001800E357D: call    cs:__imp_GetProcessHeap
 * 00000001800E3583: mov     r8, rdi; lpMem
 * 00000001800E3586: xor     edx, edx; dwFlags
 * 00000001800E3588: mov     rcx, rax; hHeap
 * 00000001800E358B: call    cs:__imp_HeapFree
 * 00000001800E3591: mov     rsi, [rbp+1260h+var_1290]
 * 00000001800E3595: test    rsi, rsi
 * 00000001800E3598: jz      short loc_1800E3611
 * 00000001800E359A: mov     rdi, [rsi+8]
 * 00000001800E359E: test    rdi, rdi
 * 00000001800E35A1: jz      short loc_1800E35BB
 * 00000001800E35A3: call    cs:__imp_GetProcessHeap
 * 00000001800E35A9: mov     r8, rdi; lpMem
 * 00000001800E35AC: xor     edx, edx; dwFlags
 * 00000001800E35AE: mov     rcx, rax; hHeap
 * 00000001800E35B1: call    cs:__imp_HeapFree
 * 00000001800E35B7: mov     [rsi+8], r12
 * 00000001800E35BB: mov     rdi, [rsi+18h]
 * 00000001800E35BF: test    rdi, rdi
 * 00000001800E35C2: jz      short loc_1800E35DC
 * 00000001800E35C4: call    cs:__imp_GetProcessHeap
 * 00000001800E35CA: mov     r8, rdi; lpMem
 * 00000001800E35CD: xor     edx, edx; dwFlags
 * 00000001800E35CF: mov     rcx, rax; hHeap
 * 00000001800E35D2: call    cs:__imp_HeapFree
 * 00000001800E35D8: mov     [rsi+18h], r12
 * 00000001800E35DC: mov     rdi, [rsi+28h]
 * 00000001800E35E0: test    rdi, rdi
 * 00000001800E35E3: jz      short loc_1800E35FD
 * 00000001800E35E5: call    cs:__imp_GetProcessHeap
 * 00000001800E35EB: mov     r8, rdi; lpMem
 * 00000001800E35EE: xor     edx, edx; dwFlags
 * 00000001800E35F0: mov     rcx, rax; hHeap
 * 00000001800E35F3: call    cs:__imp_HeapFree
 * 00000001800E35F9: mov     [rsi+28h], r12
 * 00000001800E35FD: call    cs:__imp_GetProcessHeap
 * 00000001800E3603: mov     r8, rsi; lpMem
 * 00000001800E3606: xor     edx, edx; dwFlags
 * 00000001800E3608: mov     rcx, rax; hHeap
 * 00000001800E360B: call    cs:__imp_HeapFree
 * 00000001800E3611: mov     rdi, [rsp+1360h+var_12E8]
 * 00000001800E3616: test    rdi, rdi
 * 00000001800E3619: jz      short loc_1800E362F
 * 00000001800E361B: call    cs:__imp_GetProcessHeap
 * 00000001800E3621: mov     r8, rdi; lpMem
 * 00000001800E3624: xor     edx, edx; dwFlags
 * 00000001800E3626: mov     rcx, rax; hHeap
 * 00000001800E3629: call    cs:__imp_HeapFree
 * 00000001800E362F: test    ebx, ebx
 * 00000001800E3631: js      short loc_1800E3641
 * 00000001800E3633: cmp     [rbp+1260h+var_A70], 1
 * 00000001800E363A: jnb     short loc_1800E364F
 * 00000001800E363C: mov     ebx, 0C004D501h
 * 00000001800E3641: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3645: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E364A: jmp     loc_1800E3BC7
 * 00000001800E364F: cmp     [rbp+1260h+var_A6C+4], 0
 * 00000001800E3657: jz      short loc_1800E36D8
 * 00000001800E3659: cmp     [rbp+1260h+var_A70], 0
 * 00000001800E3660: jbe     short loc_1800E36D8
 * 00000001800E3662: mov     rdi, [rbp+1260h+var_A6C+4]
 * 00000001800E3669: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E366D: mov     edx, 4
 * 00000001800E3672: mov     [rbp+1260h+var_12D0], rdi
 * 00000001800E3676: mov     rcx, rdi
 * 00000001800E3679: mov     r9d, [rdi]
 * 00000001800E367C: call    RtlULongLongAdd
 * 00000001800E3681: mov     ebx, eax
 * 00000001800E3683: test    eax, eax
 * 00000001800E3685: js      short loc_1800E36A2
 * 00000001800E3687: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E368B: test    r9d, r9d
 * 00000001800E368E: mov     [rbp+1260h+var_1024], r9d
 * 00000001800E3695: cmovz   rax, r12
 * 00000001800E3699: mov     [rbp+1260h+var_D00], rax
 * 00000001800E36A0: jmp     short loc_1800E36B0
 * 00000001800E36A2: mov     r9d, [rbp+1260h+var_1024]
 * 00000001800E36A9: mov     rax, [rbp+1260h+var_D00]
 * 00000001800E36B0: test    ebx, ebx
 * 00000001800E36B2: js      short loc_1800E36DD
 * 00000001800E36B4: cmp     r9d, edx
 * 00000001800E36B7: jz      short loc_1800E36CC
 * 00000001800E36B9: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E36BD: mov     ebx, 0C0000023h
 * 00000001800E36C2: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E36C7: jmp     loc_1800E3BC7
 * 00000001800E36CC: mov     r11d, [rax]
 * 00000001800E36CF: mov     [rbp+1260h+var_1060], r11d
 * 00000001800E36D6: jmp     short loc_1800E36E4
 * 00000001800E36D8: mov     ebx, 0C000000Dh
 * 00000001800E36DD: mov     r11d, [rbp+1260h+var_1060]
 * 00000001800E36E4: test    ebx, ebx
 * 00000001800E36E6: js      loc_1800E3641
 * 00000001800E36EC: cmp     r11d, 0D0000023h
 * 00000001800E36F3: jnz     short loc_1800E3704
 * 00000001800E36F5: mov     r11d, 8007007Ah
 * 00000001800E36FB: mov     [rbp+1260h+var_1060], r11d
 * 00000001800E3702: jmp     short loc_1800E3719
 * 00000001800E3704: cmp     r11d, 8007007Ah
 * 00000001800E370B: jz      short loc_1800E3719
 * 00000001800E370D: mov     ebx, r11d
 * 00000001800E3710: test    r11d, r11d
 * 00000001800E3713: js      loc_1800E3641
 * 00000001800E3719: cmp     [rbp+1260h+var_A70], 6
 * 00000001800E3720: jz      short loc_1800E3735
 * 00000001800E3722: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3726: mov     ebx, 0C004D501h
 * 00000001800E372B: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3730: jmp     loc_1800E3BC7
 * 00000001800E3735: cmp     [rbp+1260h+var_A6C+4], 0
 * 00000001800E373D: jnz     short loc_1800E3749
 * 00000001800E373F: mov     ebx, 0C000000Dh
 * 00000001800E3744: jmp     loc_1800E3805
 * 00000001800E3749: mov     rcx, [rbp+1260h+var_A6C+4]
 * 00000001800E3750: mov     r9d, r12d
 * 00000001800E3753: mov     [rbp+1260h+var_12D0], rcx
 * 00000001800E3757: nop     word ptr [rax+rax+00000000h]
 * 00000001800E3760: mov     r10d, [rcx]
 * 00000001800E3763: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3767: mov     edx, 4
 * 00000001800E376C: call    RtlULongLongAdd
 * 00000001800E3771: mov     ebx, eax
 * 00000001800E3773: test    eax, eax
 * 00000001800E3775: js      short loc_1800E37CC
 * 00000001800E3777: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E377B: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E377F: mov     edx, r10d
 * 00000001800E3782: call    RtlULongLongAdd
 * 00000001800E3787: mov     ebx, eax
 * 00000001800E3789: test    eax, eax
 * 00000001800E378B: js      short loc_1800E37CC
 * 00000001800E378D: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E3791: inc     r9d
 * 00000001800E3794: cmp     r9d, 1
 * 00000001800E3798: jb      short loc_1800E3760
 * 00000001800E379A: mov     r9d, [rcx]
 * 00000001800E379D: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E37A1: mov     edx, 4
 * 00000001800E37A6: call    RtlULongLongAdd
 * 00000001800E37AB: mov     ebx, eax
 * 00000001800E37AD: test    eax, eax
 * 00000001800E37AF: js      short loc_1800E37CC
 * 00000001800E37B1: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E37B5: test    r9d, r9d
 * 00000001800E37B8: mov     [rbp+1260h+var_1110], r9d
 * 00000001800E37BF: cmovz   rax, r12
 * 00000001800E37C3: mov     [rbp+1260h+var_BC0], rax
 * 00000001800E37CA: jmp     short loc_1800E37DA
 * 00000001800E37CC: mov     r9d, [rbp+1260h+var_1110]
 * 00000001800E37D3: mov     rax, [rbp+1260h+var_BC0]
 * 00000001800E37DA: test    ebx, ebx
 * 00000001800E37DC: js      loc_1800E3641
 * 00000001800E37E2: cmp     r9d, 8
 * 00000001800E37E6: jz      short loc_1800E37FB
 * 00000001800E37E8: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E37EC: mov     ebx, 0C0000023h
 * 00000001800E37F1: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E37F6: jmp     loc_1800E3BC7
 * 00000001800E37FB: mov     rax, [rax]
 * 00000001800E37FE: mov     [rbp+1260h+var_CF0], rax
 * 00000001800E3805: test    ebx, ebx
 * 00000001800E3807: js      loc_1800E3641
 * 00000001800E380D: cmp     [rbp+1260h+var_A6C+4], 0
 * 00000001800E3815: jnz     short loc_1800E3821
 * 00000001800E3817: mov     ebx, 0C000000Dh
 * 00000001800E381C: jmp     loc_1800E38D3
 * 00000001800E3821: mov     rcx, [rbp+1260h+var_A6C+4]
 * 00000001800E3828: mov     r9d, r12d
 * 00000001800E382B: mov     [rbp+1260h+var_12D0], rcx
 * 00000001800E382F: nop
 * 00000001800E3830: mov     r10d, [rcx]
 * 00000001800E3833: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3837: mov     edx, 4
 * 00000001800E383C: call    RtlULongLongAdd
 * 00000001800E3841: mov     ebx, eax
 * 00000001800E3843: test    eax, eax
 * 00000001800E3845: js      short loc_1800E389C
 * 00000001800E3847: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E384B: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E384F: mov     edx, r10d
 * 00000001800E3852: call    RtlULongLongAdd
 * 00000001800E3857: mov     ebx, eax
 * 00000001800E3859: test    eax, eax
 * 00000001800E385B: js      short loc_1800E389C
 * 00000001800E385D: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E3861: inc     r9d
 * 00000001800E3864: cmp     r9d, 2
 * 00000001800E3868: jb      short loc_1800E3830
 * 00000001800E386A: mov     r9d, [rcx]
 * 00000001800E386D: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3871: mov     edx, 4
 * 00000001800E3876: call    RtlULongLongAdd
 * 00000001800E387B: mov     ebx, eax
 * 00000001800E387D: test    eax, eax
 * 00000001800E387F: js      short loc_1800E389C
 * 00000001800E3881: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E3885: test    r9d, r9d
 * 00000001800E3888: mov     dword ptr [rbp+1260h+var_F48+4], r9d
 * 00000001800E388F: cmovz   rax, r12
 * 00000001800E3893: mov     [rbp+1260h+var_B20], rax
 * 00000001800E389A: jmp     short loc_1800E38AA
 * 00000001800E389C: mov     r9d, dword ptr [rbp+1260h+var_F48+4]
 * 00000001800E38A3: mov     rax, [rbp+1260h+var_B20]
 * 00000001800E38AA: test    ebx, ebx
 * 00000001800E38AC: js      loc_1800E3641
 * 00000001800E38B2: cmp     r9d, 4
 * 00000001800E38B6: jz      short loc_1800E38CB
 * 00000001800E38B8: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E38BC: mov     ebx, 0C0000023h
 * 00000001800E38C1: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E38C6: jmp     loc_1800E3BC7
 * 00000001800E38CB: mov     eax, [rax]
 * 00000001800E38CD: mov     [rbp+1260h+var_1108], eax
 * 00000001800E38D3: test    ebx, ebx
 * 00000001800E38D5: js      loc_1800E3641
 * 00000001800E38DB: cmp     [rbp+1260h+var_A6C+4], 0
 * 00000001800E38E3: jnz     short loc_1800E38F8
 * 00000001800E38E5: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E38E9: mov     ebx, 0C000000Dh
 * 00000001800E38EE: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E38F3: jmp     loc_1800E3BC7
 * 00000001800E38F8: mov     rcx, [rbp+1260h+var_A6C+4]
 * 00000001800E38FF: mov     r9d, r12d
 * 00000001800E3902: mov     [rbp+1260h+var_12D0], rcx
 * 00000001800E3906: nop     word ptr [rax+rax+00000000h]
 * 00000001800E3910: mov     r10d, [rcx]
 * 00000001800E3913: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3917: mov     edx, 4
 * 00000001800E391C: call    RtlULongLongAdd
 * 00000001800E3921: mov     ebx, eax
 * 00000001800E3923: test    eax, eax
 * 00000001800E3925: js      short loc_1800E3979
 * 00000001800E3927: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E392B: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E392F: mov     edx, r10d
 * 00000001800E3932: call    RtlULongLongAdd
 * 00000001800E3937: mov     ebx, eax
 * 00000001800E3939: test    eax, eax
 * 00000001800E393B: js      short loc_1800E3979
 * 00000001800E393D: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E3941: inc     r9d
 * 00000001800E3944: cmp     r9d, 3
 * 00000001800E3948: jb      short loc_1800E3910
 * 00000001800E394A: mov     esi, [rcx]
 * 00000001800E394C: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3950: mov     edx, 4
 * 00000001800E3955: call    RtlULongLongAdd
 * 00000001800E395A: mov     ebx, eax
 * 00000001800E395C: test    eax, eax
 * 00000001800E395E: js      short loc_1800E3979
 * 00000001800E3960: mov     r14, [rbp+1260h+var_12D0]
 * 00000001800E3964: test    esi, esi
 * 00000001800E3966: mov     [rbp+1260h+var_101C], esi
 * 00000001800E396C: cmovz   r14, r12
 * 00000001800E3970: mov     [rbp+1260h+var_CE0], r14
 * 00000001800E3977: jmp     short loc_1800E3986
 * 00000001800E3979: mov     esi, [rbp+1260h+var_101C]
 * 00000001800E397F: mov     r14, [rbp+1260h+var_CE0]
 * 00000001800E3986: test    ebx, ebx
 * 00000001800E3988: js      loc_1800E3641
 * 00000001800E398E: mov     rcx, [rbp+1260h+var_A6C+4]
 * 00000001800E3995: mov     r9d, r12d
 * 00000001800E3998: mov     [rbp+1260h+var_12D0], rcx
 * 00000001800E399C: nop     dword ptr [rax+00h]
 * 00000001800E39A0: mov     r10d, [rcx]
 * 00000001800E39A3: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E39A7: mov     edx, 4
 * 00000001800E39AC: call    RtlULongLongAdd
 * 00000001800E39B1: mov     ebx, eax
 * 00000001800E39B3: test    eax, eax
 * 00000001800E39B5: js      short loc_1800E3A0C
 * 00000001800E39B7: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E39BB: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E39BF: mov     edx, r10d
 * 00000001800E39C2: call    RtlULongLongAdd
 * 00000001800E39C7: mov     ebx, eax
 * 00000001800E39C9: test    eax, eax
 * 00000001800E39CB: js      short loc_1800E3A0C
 * 00000001800E39CD: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E39D1: inc     r9d
 * 00000001800E39D4: cmp     r9d, 4
 * 00000001800E39D8: jb      short loc_1800E39A0
 * 00000001800E39DA: mov     r9d, [rcx]
 * 00000001800E39DD: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E39E1: mov     edx, 4
 * 00000001800E39E6: call    RtlULongLongAdd
 * 00000001800E39EB: mov     ebx, eax
 * 00000001800E39ED: test    eax, eax
 * 00000001800E39EF: js      short loc_1800E3A0C
 * 00000001800E39F1: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E39F5: test    r9d, r9d
 * 00000001800E39F8: mov     [rbp+1260h+var_1100], r9d
 * 00000001800E39FF: cmovz   rax, r12
 * 00000001800E3A03: mov     [rbp+1260h+var_BB0], rax
 * 00000001800E3A0A: jmp     short loc_1800E3A1A
 * 00000001800E3A0C: mov     r9d, [rbp+1260h+var_1100]
 * 00000001800E3A13: mov     rax, [rbp+1260h+var_BB0]
 * 00000001800E3A1A: test    ebx, ebx
 * 00000001800E3A1C: js      short loc_1800E3A41
 * 00000001800E3A1E: cmp     r9d, 4
 * 00000001800E3A22: jz      short loc_1800E3A37
 * 00000001800E3A24: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3A28: mov     ebx, 0C0000023h
 * 00000001800E3A2D: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3A32: jmp     loc_1800E3BC7
 * 00000001800E3A37: mov     edi, [rax]
 * 00000001800E3A39: mov     [rbp+1260h+var_FA4], edi
 * 00000001800E3A3F: jmp     short loc_1800E3A47
 * 00000001800E3A41: mov     edi, [rbp+1260h+var_FA4]
 * 00000001800E3A47: test    ebx, ebx
 * 00000001800E3A49: js      loc_1800E3641
 * 00000001800E3A4F: mov     rcx, [rbp+1260h+var_A6C+4]
 * 00000001800E3A56: mov     r9d, r12d
 * 00000001800E3A59: mov     [rbp+1260h+var_12D0], rcx
 * 00000001800E3A5D: nop     dword ptr [rax]
 * 00000001800E3A60: mov     r10d, [rcx]
 * 00000001800E3A63: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3A67: mov     edx, 4
 * 00000001800E3A6C: call    RtlULongLongAdd
 * 00000001800E3A71: mov     ebx, eax
 * 00000001800E3A73: test    eax, eax
 * 00000001800E3A75: js      short loc_1800E3ACC
 * 00000001800E3A77: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E3A7B: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3A7F: mov     edx, r10d
 * 00000001800E3A82: call    RtlULongLongAdd
 * 00000001800E3A87: mov     ebx, eax
 * 00000001800E3A89: test    eax, eax
 * 00000001800E3A8B: js      short loc_1800E3ACC
 * 00000001800E3A8D: mov     rcx, [rbp+1260h+var_12D0]
 * 00000001800E3A91: inc     r9d
 * 00000001800E3A94: cmp     r9d, 5
 * 00000001800E3A98: jb      short loc_1800E3A60
 * 00000001800E3A9A: mov     r9d, [rcx]
 * 00000001800E3A9D: lea     r8, [rbp+1260h+var_12D0]
 * 00000001800E3AA1: mov     edx, 4
 * 00000001800E3AA6: call    RtlULongLongAdd
 * 00000001800E3AAB: mov     ebx, eax
 * 00000001800E3AAD: test    eax, eax
 * 00000001800E3AAF: js      short loc_1800E3ACC
 * 00000001800E3AB1: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800E3AB5: test    r9d, r9d
 * 00000001800E3AB8: mov     [rbp+1260h+var_10F8], r9d
 * 00000001800E3ABF: cmovz   rax, r12
 * 00000001800E3AC3: mov     [rbp+1260h+var_CD0], rax
 * 00000001800E3ACA: jmp     short loc_1800E3ADA
 * 00000001800E3ACC: mov     r9d, [rbp+1260h+var_10F8]
 * 00000001800E3AD3: mov     rax, [rbp+1260h+var_CD0]
 * 00000001800E3ADA: test    ebx, ebx
 * 00000001800E3ADC: js      short loc_1800E3B01
 * 00000001800E3ADE: cmp     r9d, 4
 * 00000001800E3AE2: jz      short loc_1800E3AF7
 * 00000001800E3AE4: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3AE8: mov     ebx, 0C0000023h
 * 00000001800E3AED: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3AF2: jmp     loc_1800E3BC7
 * 00000001800E3AF7: mov     ecx, [rax]
 * 00000001800E3AF9: mov     [rbp+1260h+var_11A0], ecx
 * 00000001800E3AFF: jmp     short loc_1800E3B07
 * 00000001800E3B01: mov     ecx, [rbp+1260h+var_11A0]
 * 00000001800E3B07: test    ebx, ebx
 * 00000001800E3B09: js      loc_1800E3641
 * 00000001800E3B0F: mov     rax, [rbp+1260h+var_CF0]
 * 00000001800E3B16: cmp     [rbp+1260h+var_C00], rax
 * 00000001800E3B1D: jz      short loc_1800E3B32
 * 00000001800E3B1F: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3B23: mov     ebx, 0C004D501h
 * 00000001800E3B28: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3B2D: jmp     loc_1800E3BC7
 * 00000001800E3B32: mov     eax, [rbp+1260h+var_1108]
 * 00000001800E3B38: mov     [rbp+1260h+var_1198], eax
 * 00000001800E3B3E: mov     eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E3B42: mov     dword ptr [rbp+1260h+uBytes], edi
 * 00000001800E3B48: mov     [rbp+1260h+var_1044], ecx
 * 00000001800E3B4E: test    eax, eax
 * 00000001800E3B50: jz      short loc_1800E3BA5
 * 00000001800E3B52: cmp     eax, edi
 * 00000001800E3B54: jnb     short loc_1800E3B66
 * 00000001800E3B56: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3B5A: mov     ebx, 8007007Ah
 * 00000001800E3B5F: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3B64: jmp     short loc_1800E3BC7
 * 00000001800E3B66: mov     r13, [rbp+1260h+var_12B8]
 * 00000001800E3B6A: cmp     eax, esi
 * 00000001800E3B6C: jnb     short loc_1800E3B7E
 * 00000001800E3B6E: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3B72: mov     ebx, 8007007Ah
 * 00000001800E3B77: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3B7C: jmp     short loc_1800E3BCB
 * 00000001800E3B7E: mov     r8d, esi; Size
 * 00000001800E3B81: mov     rdx, r14; Src
 * 00000001800E3B84: mov     rcx, r13; void *
 * 00000001800E3B87: call    memcpy_0
 * 00000001800E3B8C: mov     r11d, [rbp+1260h+var_1060]
 * 00000001800E3B93: test    r11d, r11d
 * 00000001800E3B96: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3B9A: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3B9F: cmovnz  ebx, r11d
 * 00000001800E3BA3: jmp     short loc_1800E3BCB
 * 00000001800E3BA5: mov     r13, [rbp+1260h+var_12B8]
 * 00000001800E3BA9: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3BAD: test    r11d, r11d
 * 00000001800E3BB0: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E3BB5: cmovnz  ebx, r11d
 * 00000001800E3BB9: jmp     short loc_1800E3BCB
 * 00000001800E3BBB: mov     ebx, 0C0000023h
 * 00000001800E3BC0: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800E3BC4: mov     rsi, r13
 * 00000001800E3BC7: mov     r13, [rbp+1260h+var_12B8]
 * 00000001800E3BCB: mov     rdi, [rbp+1260h+var_A1C+4]
 * 00000001800E3BD2: xor     r14d, r14d
 * 00000001800E3BD5: mov     dword ptr [rbp+1260h+var_A1C], r14d
 * 00000001800E3BDC: mov     [rbp+1260h+var_A20], r14d
 * 00000001800E3BE3: test    rdi, rdi
 * 00000001800E3BE6: jz      short loc_1800E3C03
 * 00000001800E3BE8: call    cs:__imp_GetProcessHeap
 * 00000001800E3BEE: mov     r8, rdi; lpMem
 * 00000001800E3BF1: xor     edx, edx; dwFlags
 * 00000001800E3BF3: mov     rcx, rax; hHeap
 * 00000001800E3BF6: call    cs:__imp_HeapFree
 * 00000001800E3BFC: mov     [rbp+1260h+var_A1C+4], r14
 * 00000001800E3C03: mov     rdi, [rbp+1260h+var_A6C+4]
 * 00000001800E3C0A: mov     dword ptr [rbp+1260h+var_A6C], r14d
 * 00000001800E3C11: mov     [rbp+1260h+var_A70], r14d
 * 00000001800E3C18: test    rdi, rdi
 * 00000001800E3C1B: jz      short loc_1800E3C38
 * 00000001800E3C1D: call    cs:__imp_GetProcessHeap
 * 00000001800E3C23: mov     r8, rdi; lpMem
 * 00000001800E3C26: xor     edx, edx; dwFlags
 * 00000001800E3C28: mov     rcx, rax; hHeap
 * 00000001800E3C2B: call    cs:__imp_HeapFree
 * 00000001800E3C31: mov     [rbp+1260h+var_A6C+4], r14
 * 00000001800E3C38: test    r12, r12
 * 00000001800E3C3B: jz      short loc_1800E3C51
 * 00000001800E3C3D: call    cs:__imp_GetProcessHeap
 * 00000001800E3C43: mov     r8, r12; lpMem
 * 00000001800E3C46: xor     edx, edx; dwFlags
 * 00000001800E3C48: mov     rcx, rax; hHeap
 * 00000001800E3C4B: call    cs:__imp_HeapFree
 * 00000001800E3C51: test    rsi, rsi
 * 00000001800E3C54: jz      short loc_1800E3C6A
 * 00000001800E3C56: call    cs:__imp_GetProcessHeap
 * 00000001800E3C5C: mov     r8, rsi; lpMem
 * 00000001800E3C5F: xor     edx, edx; dwFlags
 * 00000001800E3C61: mov     rcx, rax; hHeap
 * 00000001800E3C64: call    cs:__imp_HeapFree
 * 00000001800E3C6A: test    ebx, ebx
 * 00000001800E3C6C: js      loc_1800E61E0
 * 00000001800E3C72: cmp     [rbp+1260h+var_1044], r14d
 * 00000001800E3C79: jz      loc_1800E61C0
 * 00000001800E3C7F: xor     eax, eax
 * 00000001800E3C81: mov     [rbp+1260h+var_12D0], r14
 * 00000001800E3C85: mov     [rbp+1260h+var_A4C], rax
 * 00000001800E3C8C: mov     r12, r14
 * 00000001800E3C8F: mov     [rbp+1260h+var_A44], eax
 * 00000001800E3C95: mov     rsi, r14
 * 00000001800E3C98: mov     [rbp+1260h+var_A2C], rax
 * 00000001800E3C9F: mov     [rbp+1260h+var_A24], eax
 * 00000001800E3CA5: lea     rax, unk_180713620
 * 00000001800E3CAC: mov     [rbp+1260h+var_AD0], rax
 * 00000001800E3CB3: mov     [rbp+1260h+var_A50], r14d
 * 00000001800E3CBA: mov     [rbp+1260h+var_A30], r14d
 * 00000001800E3CC1: mov     [rbp+1260h+var_1014], r14d
 * 00000001800E3CC8: mov     [rbp+1260h+var_F00], 0A0h
 * 00000001800E3CD3: call    cs:__imp_GetProcessHeap
 * 00000001800E3CD9: mov     edx, 8; dwFlags
 * 00000001800E3CDE: mov     r8d, 0A0h; dwBytes
 * 00000001800E3CE4: mov     rcx, rax; hHeap
 * 00000001800E3CE7: call    cs:__imp_HeapAlloc
 * 00000001800E3CED: mov     r14, rax
 * 00000001800E3CF0: test    rax, rax
 * 00000001800E3CF3: jz      loc_1800E6121
 * 00000001800E3CF9: mov     r8, [rbp+1260h+var_F00]; Size
 * 00000001800E3D00: mov     rcx, rax; void *
 * 00000001800E3D03: mov     rdx, [rbp+1260h+var_AD0]; Src
 * 00000001800E3D0A: call    memcpy_0
 * 00000001800E3D0F: mov     esi, dword ptr [rbp+1260h+var_F00]
 * 00000001800E3D15: lea     rax, unk_1807136C0
 * 00000001800E3D1C: mov     [rbp+1260h+var_EF8], rax
 * 00000001800E3D23: mov     r12, r14
 * 00000001800E3D26: mov     [rsp+1360h+var_12F8], r14
 * 00000001800E3D2B: mov     [rbp+1260h+var_EE8], 8
 * 00000001800E3D36: call    cs:__imp_GetProcessHeap
 * 00000001800E3D3C: mov     edx, 8; dwFlags
 * 00000001800E3D41: mov     rcx, rax; hHeap
 * 00000001800E3D44: mov     r8d, edx; dwBytes
 * 00000001800E3D47: call    cs:__imp_HeapAlloc
 * 00000001800E3D4D: mov     r13, rax
 * 00000001800E3D50: test    rax, rax
 * 00000001800E3D53: jz      loc_1800E611D
 * 00000001800E3D59: mov     r8, [rbp+1260h+var_EE8]; Size
 * 00000001800E3D60: mov     rcx, rax; void *
 * 00000001800E3D63: mov     rdx, [rbp+1260h+var_EF8]; Src
 * 00000001800E3D6A: call    memcpy_0
 * 00000001800E3D6F: mov     r12, [rbp+1260h+var_EE8]
 * 00000001800E3D76: mov     [rbp+1260h+var_12D0], r13
 * 00000001800E3D7A: rdtsc
 * 00000001800E3D7C: shl     rdx, 20h
 * 00000001800E3D80: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E3D85: or      rax, rdx
 * 00000001800E3D88: mov     edx, 4
 * 00000001800E3D8D: mov     [rbp+1260h+var_ED8], rax
 * 00000001800E3D94: mov     ecx, edx
 * 00000001800E3D96: xor     eax, eax
 * 00000001800E3D98: mov     dword ptr [rsp+1360h+var_1320], eax
 * 00000001800E3D9C: call    RtlUIntAdd
 * 00000001800E3DA1: test    eax, eax
 * 00000001800E3DA3: js      loc_1800E419E
 * 00000001800E3DA9: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E3DAD: mov     [rbp+1260h+var_10F0], edx
 * 00000001800E3DB3: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E3DB8: xor     ecx, ecx
 * 00000001800E3DBA: call    RtlUIntAdd
 * 00000001800E3DBF: or      eax, 10000000h
 * 00000001800E3DC4: jl      loc_1800E419E
 * 00000001800E3DCA: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E3DCF: mov     edx, esi
 * 00000001800E3DD1: mov     ecx, 4
 * 00000001800E3DD6: call    RtlUIntAdd
 * 00000001800E3DDB: test    eax, eax
 * 00000001800E3DDD: js      loc_1800E419E
 * 00000001800E3DE3: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E3DE7: mov     [rbp+1260h+var_10F0], edx
 * 00000001800E3DED: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E3DF1: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E3DF6: call    RtlUIntAdd
 * 00000001800E3DFB: or      eax, 10000000h
 * 00000001800E3E00: jl      loc_1800E419E
 * 00000001800E3E06: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E3E0B: mov     edx, r12d
 * 00000001800E3E0E: mov     ecx, 4
 * 00000001800E3E13: call    RtlUIntAdd
 * 00000001800E3E18: test    eax, eax
 * 00000001800E3E1A: js      loc_1800E419E
 * 00000001800E3E20: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E3E24: mov     [rbp+1260h+var_10F0], edx
 * 00000001800E3E2A: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E3E2E: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E3E33: call    RtlUIntAdd
 * 00000001800E3E38: or      eax, 10000000h
 * 00000001800E3E3D: jl      loc_1800E419E
 * 00000001800E3E43: mov     edx, 8
 * 00000001800E3E48: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E3E4D: lea     ecx, [rdx-4]
 * 00000001800E3E50: call    RtlUIntAdd
 * 00000001800E3E55: test    eax, eax
 * 00000001800E3E57: js      loc_1800E419E
 * 00000001800E3E5D: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E3E61: mov     [rbp+1260h+var_10F0], edx
 * 00000001800E3E67: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E3E6B: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E3E70: call    RtlUIntAdd
 * 00000001800E3E75: or      eax, 10000000h
 * 00000001800E3E7A: jl      loc_1800E419E
 * 00000001800E3E80: mov     eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E3E84: mov     dword ptr [rbp+1260h+var_A4C], eax
 * 00000001800E3E8A: mov     edi, eax
 * 00000001800E3E8C: call    cs:__imp_GetProcessHeap
 * 00000001800E3E92: mov     r8d, edi; dwBytes
 * 00000001800E3E95: mov     edx, 8; dwFlags
 * 00000001800E3E9A: mov     rcx, rax; hHeap
 * 00000001800E3E9D: call    cs:__imp_HeapAlloc
 * 00000001800E3EA3: mov     rdi, rax
 * 00000001800E3EA6: test    rax, rax
 * 00000001800E3EA9: jz      loc_1800E419E
 * 00000001800E3EAF: xor     r10d, r10d
 * 00000001800E3EB2: mov     [rbp+1260h+var_A4C+4], rax
 * 00000001800E3EB9: lea     rax, [rbp+1260h+var_F60]
 * 00000001800E3EC0: mov     [rbp+1260h+var_A50], r10d
 * 00000001800E3EC7: mov     [rbp+1260h+var_F60], 4
 * 00000001800E3ED1: test    rax, rax
 * 00000001800E3ED4: jz      loc_1800E419E
 * 00000001800E3EDA: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E3EDE: mov     rcx, rdi
 * 00000001800E3EE1: lea     edx, [r10+4]
 * 00000001800E3EE5: call    RtlULongLongAdd
 * 00000001800E3EEA: test    eax, eax
 * 00000001800E3EEC: js      loc_1800E419E
 * 00000001800E3EF2: mov     ecx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E3EF8: lea     rax, [rdi+8]
 * 00000001800E3EFC: add     rcx, rdi
 * 00000001800E3EFF: cmp     rax, rcx
 * 00000001800E3F02: ja      loc_1800E419E
 * 00000001800E3F08: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E3F0C: mov     [rdi], edx
 * 00000001800E3F0E: mov     eax, [rbp+1260h+var_F60]
 * 00000001800E3F14: mov     [rcx], eax
 * 00000001800E3F16: mov     r11d, [rbp+1260h+var_A50]
 * 00000001800E3F1D: inc     r11d
 * 00000001800E3F20: mov     [rbp+1260h+var_A50], r11d
 * 00000001800E3F27: test    esi, esi
 * 00000001800E3F29: jz      loc_1800E419E
 * 00000001800E3F2F: cmp     [rbp+1260h+var_A4C+4], r10
 * 00000001800E3F36: jnz     short loc_1800E3F83
 * 00000001800E3F38: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E3F3D: mov     edx, esi
 * 00000001800E3F3F: lea     ecx, [r10+4]
 * 00000001800E3F43: call    RtlUIntAdd
 * 00000001800E3F48: test    eax, eax
 * 00000001800E3F4A: js      loc_1800E419E
 * 00000001800E3F50: mov     edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E3F54: mov     [rbp+1260h+var_10E8], edx
 * 00000001800E3F5A: mov     ecx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E3F60: lea     r8, [rbp+1260h+var_A4C]
 * 00000001800E3F67: call    RtlUIntAdd
 * 00000001800E3F6C: test    eax, eax
 * 00000001800E3F6E: js      loc_1800E419E
 * 00000001800E3F74: mov     r11d, [rbp+1260h+var_A50]
 * 00000001800E3F7B: inc     r11d
 * 00000001800E3F7E: jmp     loc_1800E402E
 * 00000001800E3F83: mov     r9, [rbp+1260h+var_A4C+4]
 * 00000001800E3F8A: mov     [rbp+1260h+var_12B0], r9
 * 00000001800E3F8E: test    r11d, r11d
 * 00000001800E3F91: jz      short loc_1800E3FD9
 * 00000001800E3F93: mov     edx, [r9]
 * 00000001800E3F96: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E3F9B: mov     ecx, 4
 * 00000001800E3FA0: call    RtlUIntAdd
 * 00000001800E3FA5: test    eax, eax
 * 00000001800E3FA7: js      loc_1800E419E
 * 00000001800E3FAD: mov     eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E3FB1: mov     [rbp+1260h+var_10E8], eax
 * 00000001800E3FB7: mov     edx, eax
 * 00000001800E3FB9: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E3FBD: mov     rcx, r9
 * 00000001800E3FC0: call    RtlULongLongAdd
 * 00000001800E3FC5: test    eax, eax
 * 00000001800E3FC7: js      loc_1800E419E
 * 00000001800E3FCD: mov     r9, [rbp+1260h+var_12B0]
 * 00000001800E3FD1: inc     r10d
 * 00000001800E3FD4: cmp     r10d, r11d
 * 00000001800E3FD7: jb      short loc_1800E3F93
 * 00000001800E3FD9: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E3FDD: mov     edx, 4
 * 00000001800E3FE2: mov     rcx, r9
 * 00000001800E3FE5: call    RtlULongLongAdd
 * 00000001800E3FEA: test    eax, eax
 * 00000001800E3FEC: js      loc_1800E419E
 * 00000001800E3FF2: mov     ecx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E3FF8: lea     rax, [rsi+4]
 * 00000001800E3FFC: add     rcx, [rbp+1260h+var_A4C+4]
 * 00000001800E4003: add     rax, r9
 * 00000001800E4006: mov     r8, rsi; Size
 * 00000001800E4009: cmp     rax, rcx
 * 00000001800E400C: ja      loc_1800E419E
 * 00000001800E4012: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E4016: mov     rdx, r14; Src
 * 00000001800E4019: mov     [r9], esi
 * 00000001800E401C: call    memcpy_0
 * 00000001800E4021: mov     r11d, [rbp+1260h+var_A50]
 * 00000001800E4028: inc     r11d
 * 00000001800E402B: xor     r10d, r10d
 * 00000001800E402E: mov     [rbp+1260h+var_A50], r11d
 * 00000001800E4035: test    r12d, r12d
 * 00000001800E4038: jz      loc_1800E419E
 * 00000001800E403E: cmp     [rbp+1260h+var_A4C+4], 0
 * 00000001800E4046: jnz     short loc_1800E4091
 * 00000001800E4048: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E404D: mov     edx, r12d
 * 00000001800E4050: mov     ecx, 4
 * 00000001800E4055: call    RtlUIntAdd
 * 00000001800E405A: test    eax, eax
 * 00000001800E405C: js      loc_1800E419E
 * 00000001800E4062: mov     edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E4066: mov     [rbp+1260h+var_100C], edx
 * 00000001800E406C: mov     ecx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E4072: lea     r8, [rbp+1260h+var_A4C]
 * 00000001800E4079: call    RtlUIntAdd
 * 00000001800E407E: test    eax, eax
 * 00000001800E4080: jns     loc_1800E412F
 * 00000001800E4086: mov     r12, r14
 * 00000001800E4089: mov     rsi, r13
 * 00000001800E408C: jmp     loc_1800E6121
 * 00000001800E4091: mov     r9, [rbp+1260h+var_A4C+4]
 * 00000001800E4098: mov     [rbp+1260h+var_12B0], r9
 * 00000001800E409C: test    r11d, r11d
 * 00000001800E409F: jz      short loc_1800E40E7
 * 00000001800E40A1: mov     edx, [r9]
 * 00000001800E40A4: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E40A9: mov     ecx, 4
 * 00000001800E40AE: call    RtlUIntAdd
 * 00000001800E40B3: test    eax, eax
 * 00000001800E40B5: js      loc_1800E419E
 * 00000001800E40BB: mov     eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E40BF: mov     [rbp+1260h+var_100C], eax
 * 00000001800E40C5: mov     edx, eax
 * 00000001800E40C7: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E40CB: mov     rcx, r9
 * 00000001800E40CE: call    RtlULongLongAdd
 * 00000001800E40D3: test    eax, eax
 * 00000001800E40D5: js      loc_1800E419E
 * 00000001800E40DB: mov     r9, [rbp+1260h+var_12B0]
 * 00000001800E40DF: inc     r10d
 * 00000001800E40E2: cmp     r10d, r11d
 * 00000001800E40E5: jb      short loc_1800E40A1
 * 00000001800E40E7: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E40EB: mov     edx, 4
 * 00000001800E40F0: mov     rcx, r9
 * 00000001800E40F3: call    RtlULongLongAdd
 * 00000001800E40F8: test    eax, eax
 * 00000001800E40FA: js      loc_1800E419E
 * 00000001800E4100: mov     ecx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E4106: add     rcx, [rbp+1260h+var_A4C+4]
 * 00000001800E410D: mov     r8d, r12d; Size
 * 00000001800E4110: lea     rax, [r8+4]
 * 00000001800E4114: add     rax, r9
 * 00000001800E4117: cmp     rax, rcx
 * 00000001800E411A: ja      loc_1800E419E
 * 00000001800E4120: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E4124: mov     rdx, r13; Src
 * 00000001800E4127: mov     [r9], r12d
 * 00000001800E412A: call    memcpy_0
 * 00000001800E412F: mov     r11d, [rbp+1260h+var_A50]
 * 00000001800E4136: inc     r11d
 * 00000001800E4139: mov     [rbp+1260h+var_A50], r11d
 * 00000001800E4140: mov     rax, [rbp+1260h+var_ED8]
 * 00000001800E4147: mov     [rbp+1260h+var_EC8], rax
 * 00000001800E414E: lea     rax, [rbp+1260h+var_EC8]
 * 00000001800E4155: test    rax, rax
 * 00000001800E4158: jz      short loc_1800E419E
 * 00000001800E415A: cmp     [rbp+1260h+var_A4C+4], 0
 * 00000001800E4162: jnz     short loc_1800E41A9
 * 00000001800E4164: mov     edx, 8
 * 00000001800E4169: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E416E: lea     ecx, [rdx-4]
 * 00000001800E4171: call    RtlUIntAdd
 * 00000001800E4176: test    eax, eax
 * 00000001800E4178: js      short loc_1800E419E
 * 00000001800E417A: mov     edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E417E: mov     [rbp+1260h+var_10E0], edx
 * 00000001800E4184: mov     ecx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E418A: lea     r8, [rbp+1260h+var_A4C]
 * 00000001800E4191: call    RtlUIntAdd
 * 00000001800E4196: test    eax, eax
 * 00000001800E4198: jns     loc_1800E4244
 * 00000001800E419E: mov     r12, r14
 * 00000001800E41A1: mov     rsi, r13
 * 00000001800E41A4: jmp     loc_1800E6121
 * 00000001800E41A9: mov     r9, [rbp+1260h+var_A4C+4]
 * 00000001800E41B0: xor     eax, eax
 * 00000001800E41B2: mov     [rbp+1260h+var_12B0], r9
 * 00000001800E41B6: mov     r10d, eax
 * 00000001800E41B9: test    r11d, r11d
 * 00000001800E41BC: jz      short loc_1800E41FE
 * 00000001800E41BE: xchg    ax, ax
 * 00000001800E41C0: mov     edx, [r9]
 * 00000001800E41C3: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E41C8: mov     ecx, 4
 * 00000001800E41CD: call    RtlUIntAdd
 * 00000001800E41D2: test    eax, eax
 * 00000001800E41D4: js      short loc_1800E419E
 * 00000001800E41D6: mov     eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E41DA: mov     [rbp+1260h+var_10E0], eax
 * 00000001800E41E0: mov     edx, eax
 * 00000001800E41E2: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E41E6: mov     rcx, r9
 * 00000001800E41E9: call    RtlULongLongAdd
 * 00000001800E41EE: test    eax, eax
 * 00000001800E41F0: js      short loc_1800E419E
 * 00000001800E41F2: mov     r9, [rbp+1260h+var_12B0]
 * 00000001800E41F6: inc     r10d
 * 00000001800E41F9: cmp     r10d, r11d
 * 00000001800E41FC: jb      short loc_1800E41C0
 * 00000001800E41FE: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E4202: mov     edx, 4
 * 00000001800E4207: mov     rcx, r9
 * 00000001800E420A: call    RtlULongLongAdd
 * 00000001800E420F: test    eax, eax
 * 00000001800E4211: js      short loc_1800E419E
 * 00000001800E4213: mov     ecx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E4219: lea     rax, [r9+0Ch]
 * 00000001800E421D: add     rcx, [rbp+1260h+var_A4C+4]
 * 00000001800E4224: cmp     rax, rcx
 * 00000001800E4227: ja      loc_1800E419E
 * 00000001800E422D: mov     rax, [rbp+1260h+var_12C0]
 * 00000001800E4231: mov     dword ptr [r9], 8
 * 00000001800E4238: movsd   xmm0, [rbp+1260h+var_EC8]
 * 00000001800E4240: movsd   qword ptr [rax], xmm0
 * 00000001800E4244: inc     [rbp+1260h+var_A50]
 * 00000001800E424A: mov     edx, 4
 * 00000001800E424F: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E4254: mov     ecx, edx
 * 00000001800E4256: call    RtlUIntAdd
 * 00000001800E425B: test    eax, eax
 * 00000001800E425D: js      loc_1800E419E
 * 00000001800E4263: mov     r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E4268: mov     [rbp+1260h+var_F9C], r9d
 * 00000001800E426F: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E4274: mov     dword ptr [rsp+1360h+var_1320], r9d
 * 00000001800E4279: mov     edx, 8
 * 00000001800E427E: call    RtlUIntAdd
 * 00000001800E4283: test    eax, eax
 * 00000001800E4285: js      loc_1800E419E
 * 00000001800E428B: mov     edx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E428F: mov     [rbp+1260h+var_F9C], edx
 * 00000001800E4295: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E429A: mov     ecx, r9d
 * 00000001800E429D: call    RtlUIntAdd
 * 00000001800E42A2: test    eax, eax
 * 00000001800E42A4: js      loc_1800E419E
 * 00000001800E42AA: xor     r9d, r9d
 * 00000001800E42AD: mov     r12d, r9d
 * 00000001800E42B0: mov     [rbp+1260h+var_12B0], r9
 * 00000001800E42B4: mov     r14d, r9d
 * 00000001800E42B7: mov     r13d, r9d
 * 00000001800E42BA: mov     [rbp+1260h+var_EB8], r9
 * 00000001800E42C1: mov     [rbp+1260h+var_12E0], r9
 * 00000001800E42C5: mov     dword ptr [rsp+1360h+pcchLength], r9d
 * 00000001800E42CA: mov     [rbp+1260h+var_1288], r9
 * 00000001800E42CE: mov     dword ptr [rbp+1260h+var_10D8], r9d
 * 00000001800E42D5: mov     [rbp+1260h+var_12D8], r9
 * 00000001800E42D9: mov     [rbp+1260h+var_1290], r9
 * 00000001800E42DD: mov     [rbp+1260h+var_1004], r9d
 * 00000001800E42E4: mov     [rbp+1260h+var_F08], r9
 * 00000001800E42EB: rdtsc
 * 00000001800E42ED: shl     rdx, 20h
 * 00000001800E42F1: or      rax, rdx
 * 00000001800E42F4: mov     [rbp+1260h+var_F08], rax
 * 00000001800E42FB: mov     [rbp+1260h+var_10D0], 8
 * 00000001800E4305: mov     edx, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E430B: lea     r8, [rbp+1260h+var_10D0]
 * 00000001800E4312: lea     ecx, [r9+8]
 * 00000001800E4316: call    RtlUIntAdd
 * 00000001800E431B: mov     esi, eax
 * 00000001800E431D: test    eax, eax
 * 00000001800E431F: js      loc_1800E4404
 * 00000001800E4325: mov     eax, [rbp+1260h+var_10D0]
 * 00000001800E432B: lea     rcx, [rax+7]
 * 00000001800E432F: and     ecx, 0FFFFFFF8h
 * 00000001800E4332: cmp     ecx, eax
 * 00000001800E4334: jnb     short loc_1800E4340
 * 00000001800E4336: mov     esi, 0C0000095h
 * 00000001800E433B: jmp     loc_1800E4404
 * 00000001800E4340: mov     [rbp+1260h+var_10D0], ecx
 * 00000001800E4346: mov     edi, ecx
 * 00000001800E4348: call    cs:__imp_GetProcessHeap
 * 00000001800E434E: mov     r8d, edi; dwBytes
 * 00000001800E4351: mov     edx, 8; dwFlags
 * 00000001800E4356: mov     rcx, rax; hHeap
 * 00000001800E4359: call    cs:__imp_HeapAlloc
 * 00000001800E435F: mov     rdi, rax
 * 00000001800E4362: test    rax, rax
 * 00000001800E4365: jnz     short loc_1800E4371
 * 00000001800E4367: mov     esi, 0C0000017h
 * 00000001800E436C: jmp     loc_1800E4401
 * 00000001800E4371: mov     [rsp+1360h+var_12E8], rax
 * 00000001800E4376: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E437B: mov     eax, [rbp+1260h+var_A50]
 * 00000001800E4381: mov     edx, 4
 * 00000001800E4386: mov     rcx, rdi
 * 00000001800E4389: mov     [rdi], eax
 * 00000001800E438B: call    RtlULongLongAdd
 * 00000001800E4390: mov     esi, eax
 * 00000001800E4392: test    eax, eax
 * 00000001800E4394: js      short loc_1800E43ED
 * 00000001800E4396: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E439B: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E43A0: mov     eax, dword ptr [rbp+1260h+var_A4C]
 * 00000001800E43A6: mov     [rcx], eax
 * 00000001800E43A8: call    RtlULongLongAdd
 * 00000001800E43AD: mov     esi, eax
 * 00000001800E43AF: test    eax, eax
 * 00000001800E43B1: js      short loc_1800E43ED
 * 00000001800E43B3: mov     ecx, [rbp+1260h+var_10D0]
 * 00000001800E43B9: mov     rax, [rbp+1260h+var_F08]
 * 00000001800E43C0: mov     [rcx+rdi-8], rax
 * 00000001800E43C5: mov     r8d, dword ptr [rbp+1260h+var_A4C]; Size
 * 00000001800E43CC: mov     rdx, [rbp+1260h+var_A4C+4]; Src
 * 00000001800E43D3: mov     rcx, [rsp+1360h+var_12E8]; void *
 * 00000001800E43D8: call    memcpy_0
 * 00000001800E43DD: mov     r14d, [rbp+1260h+var_10D0]
 * 00000001800E43E4: mov     r12, rdi
 * 00000001800E43E7: mov     [rbp+1260h+var_12B0], rdi
 * 00000001800E43EB: jmp     short loc_1800E4401
 * 00000001800E43ED: call    cs:__imp_GetProcessHeap
 * 00000001800E43F3: mov     r8, rdi; lpMem
 * 00000001800E43F6: xor     edx, edx; dwFlags
 * 00000001800E43F8: mov     rcx, rax; hHeap
 * 00000001800E43FB: call    cs:__imp_HeapFree
 * 00000001800E4401: xor     r9d, r9d
 * 00000001800E4404: or      esi, 10000000h
 * 00000001800E440A: jl      loc_1800E5E8F
 * 00000001800E4410: mov     [rbp+1260h+var_E98], r9
 * 00000001800E4417: mov     rdi, r9
 * 00000001800E441A: mov     [rbp+1260h+var_E88], r9
 * 00000001800E4421: mov     [rbp+1260h+var_F10], r9
 * 00000001800E4428: mov     [rbp+1260h+var_E68], r9
 * 00000001800E442F: mov     [rbp+1260h+var_E58], r9
 * 00000001800E4436: mov     [rbp+1260h+var_E48], r9
 * 00000001800E443D: mov     [rsp+1360h+var_12E8], r9
 * 00000001800E4442: test    r12, r12
 * 00000001800E4445: jnz     short loc_1800E4451
 * 00000001800E4447: mov     esi, 0C000000Dh
 * 00000001800E444C: jmp     loc_1800E4C83
 * 00000001800E4451: mov     [rsp+1360h+var_1308], r14
 * 00000001800E4456: test    r14, r14
 * 00000001800E4459: jz      loc_1800E4BD3
 * 00000001800E445F: lea     rcx, [r14+8]; this
 * 00000001800E4463: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800E4468: mov     [rsp+1360h+var_1318], rax
 * 00000001800E446D: mov     rcx, rax
 * 00000001800E4470: test    rax, rax
 * 00000001800E4473: jz      loc_1800E4BD3
 * 00000001800E4479: xor     al, al
 * 00000001800E447B: xor     r9d, r9d
 * 00000001800E447E: mov     dword ptr [rsp+1360h+dwBytes], eax
 * 00000001800E4482: mov     edx, r9d
 * 00000001800E4485: test    r14, r14
 * 00000001800E4488: jz      loc_1800E4531
 * 00000001800E448E: cmp     r14, 20h ; ' '
 * 00000001800E4492: jb      loc_1800E451C
 * 00000001800E4498: mov     rcx, r14
 * 00000001800E449B: lea     rax, [r12+10h]
 * 00000001800E44A0: and     ecx, 1Fh
 * 00000001800E44A3: mov     r8, r14
 * 00000001800E44A6: xorps   xmm1, xmm1
 * 00000001800E44A9: sub     r8, rcx
 * 00000001800E44AC: movdqa  xmm2, xmm1
 * 00000001800E44B0: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800E44B5: add     rdx, 20h ; ' '
 * 00000001800E44B9: lea     rax, [rax+20h]
 * 00000001800E44BD: pxor    xmm0, xmm1
 * 00000001800E44C1: movdqa  xmm1, xmm0
 * 00000001800E44C5: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800E44CA: pxor    xmm0, xmm2
 * 00000001800E44CE: movdqa  xmm2, xmm0
 * 00000001800E44D2: cmp     rdx, r8
 * 00000001800E44D5: jb      short loc_1800E44B0
 * 00000001800E44D7: mov     rcx, [rsp+1360h+var_1318]
 * 00000001800E44DC: pxor    xmm1, xmm0
 * 00000001800E44E0: movdqa  xmm0, xmm1
 * 00000001800E44E4: psrldq  xmm0, 8
 * 00000001800E44E9: pxor    xmm1, xmm0
 * 00000001800E44ED: movdqa  xmm0, xmm1
 * 00000001800E44F1: psrldq  xmm0, 4
 * 00000001800E44F6: pxor    xmm1, xmm0
 * 00000001800E44FA: movdqa  xmm0, xmm1
 * 00000001800E44FE: psrldq  xmm0, 2
 * 00000001800E4503: pxor    xmm1, xmm0
 * 00000001800E4507: movdqa  xmm0, xmm1
 * 00000001800E450B: psrldq  xmm0, 1
 * 00000001800E4510: pxor    xmm1, xmm0
 * 00000001800E4514: movd    eax, xmm1
 * 00000001800E4518: mov     dword ptr [rsp+1360h+dwBytes], eax
 * 00000001800E451C: cmp     rdx, r14
 * 00000001800E451F: jnb     short loc_1800E4531
 * 00000001800E4521: xor     al, [rdx+r12]
 * 00000001800E4525: inc     rdx
 * 00000001800E4528: cmp     rdx, r14
 * 00000001800E452B: jb      short loc_1800E4521
 * 00000001800E452D: mov     dword ptr [rsp+1360h+dwBytes], eax
 * 00000001800E4531: or      edi, 0FFFFFFFFh
 * 00000001800E4534: mov     [rbp+1260h+var_F34], r9d
 * 00000001800E453B: mov     rsi, r14
 * 00000001800E453E: mov     [rbp+1260h+var_10C8], edi
 * 00000001800E4544: mov     rdx, r12
 * 00000001800E4547: mov     r8, rcx
 * 00000001800E454A: mov     r11d, r9d
 * 00000001800E454D: mov     r12d, r9d
 * 00000001800E4550: and     esi, 7
 * 00000001800E4553: jz      loc_1800E4629
 * 00000001800E4559: mov     r10d, r9d
 * 00000001800E455C: test    esi, esi
 * 00000001800E455E: jle     short loc_1800E4594
 * 00000001800E4560: mov     r9d, 38h ; '8'
 * 00000001800E4566: movzx   eax, byte ptr [rdx]
 * 00000001800E4569: cmp     r10d, 4
 * 00000001800E456D: jge     short loc_1800E457A
 * 00000001800E456F: lea     ecx, [r9-20h]
 * 00000001800E4573: shl     eax, cl
 * 00000001800E4575: or      r13d, eax
 * 00000001800E4578: jmp     short loc_1800E4582
 * 00000001800E457A: mov     ecx, r9d
 * 00000001800E457D: shl     eax, cl
 * 00000001800E457F: or      r12d, eax
 * 00000001800E4582: inc     rdx
 * 00000001800E4585: inc     r10d
 * 00000001800E4588: sub     r9d, 8
 * 00000001800E458C: cmp     r10d, esi
 * 00000001800E458F: jl      short loc_1800E4566
 * 00000001800E4591: xor     r9d, r9d
 * 00000001800E4594: mov     r11d, r13d
 * 00000001800E4597: mov     edi, r12d
 * 00000001800E459A: xor     r11d, 0E0E72D5Ch
 * 00000001800E45A1: xor     edi, 90DDC3B0h
 * 00000001800E45A7: mov     [rbp+1260h+var_F34], r11d
 * 00000001800E45AE: mov     eax, r9d
 * 00000001800E45B1: mov     [rbp+1260h+var_10C8], edi
 * 00000001800E45B7: test    esi, esi
 * 00000001800E45B9: jle     short loc_1800E45EA
 * 00000001800E45BB: nop     dword ptr [rax+rax+00h]
 * 00000001800E45C0: cmp     eax, 4
 * 00000001800E45C3: jge     short loc_1800E45CE
 * 00000001800E45C5: rol     r11d, 8
 * 00000001800E45C9: mov     [r8], r11b
 * 00000001800E45CC: jmp     short loc_1800E45D4
 * 00000001800E45CE: rol     edi, 8
 * 00000001800E45D1: mov     [r8], dil
 * 00000001800E45D4: inc     r8
 * 00000001800E45D7: inc     eax
 * 00000001800E45D9: cmp     eax, esi
 * 00000001800E45DB: jl      short loc_1800E45C0
 * 00000001800E45DD: mov     r11d, [rbp+1260h+var_F34]
 * 00000001800E45E4: mov     edi, [rbp+1260h+var_10C8]
 * 00000001800E45EA: lea     eax, [rsi-4]
 * 00000001800E45ED: test    eax, eax
 * 00000001800E45EF: jle     short loc_1800E4607
 * 00000001800E45F1: mov     ecx, 4
 * 00000001800E45F6: sub     ecx, eax
 * 00000001800E45F8: shl     ecx, 3
 * 00000001800E45FB: shr     edi, cl
 * 00000001800E45FD: shl     edi, cl
 * 00000001800E45FF: mov     [rbp+1260h+var_10C8], edi
 * 00000001800E4605: jmp     short loc_1800E4629
 * 00000001800E4607: mov     [rbp+1260h+var_10C8], r9d
 * 00000001800E460E: mov     edi, r9d
 * 00000001800E4611: test    eax, eax
 * 00000001800E4613: jns     short loc_1800E4629
 * 00000001800E4615: neg     eax
 * 00000001800E4617: shl     eax, 3
 * 00000001800E461A: mov     ecx, eax
 * 00000001800E461C: shr     r11d, cl
 * 00000001800E461F: shl     r11d, cl
 * 00000001800E4622: mov     [rbp+1260h+var_F34], r11d
 * 00000001800E4629: mov     rsi, r14
 * 00000001800E462C: shr     rsi, 3
 * 00000001800E4630: test    rsi, rsi
 * 00000001800E4633: jz      loc_1800E49AB
 * 00000001800E4639: lea     r15, [r8+7]
 * 00000001800E463D: lea     r14, [rdx+2]
 * 00000001800E4641: movzx   eax, byte ptr [r14-1]
 * 00000001800E4646: movzx   r10d, byte ptr [r14-2]
 * 00000001800E464B: movzx   r9d, byte ptr [r14+2]
 * 00000001800E4650: lea     r14, [r14+8]
 * 00000001800E4654: shl     r10d, 8
 * 00000001800E4658: or      r10d, eax
 * 00000001800E465B: shl     r9d, 8
 * 00000001800E465F: movzx   eax, byte ptr [r14-8]
 * 00000001800E4664: shl     r10d, 8
 * 00000001800E4668: or      r10d, eax
 * 00000001800E466B: movzx   eax, byte ptr [r14-7]
 * 00000001800E4670: shl     r10d, 8
 * 00000001800E4674: or      r10d, eax
 * 00000001800E4677: movzx   eax, byte ptr [r14-5]
 * 00000001800E467C: or      r9d, eax
 * 00000001800E467F: movzx   eax, byte ptr [r14-4]
 * 00000001800E4684: shl     r9d, 8
 * 00000001800E4688: or      r9d, eax
 * 00000001800E468B: movzx   eax, byte ptr [r14-3]
 * 00000001800E4690: shl     r9d, 8
 * 00000001800E4694: or      r9d, eax
 * 00000001800E4697: mov     eax, 8A6A6C1Ch
 * 00000001800E469C: xor     edi, r9d
 * 00000001800E469F: sub     eax, edi
 * 00000001800E46A1: rol     eax, 0Bh
 * 00000001800E46A4: imul    ecx, eax, 479Dh
 * 00000001800E46AA: mov     eax, edi
 * 00000001800E46AC: ror     eax, 5
 * 00000001800E46AF: add     ecx, eax
 * 00000001800E46B1: xor     ecx, r10d
 * 00000001800E46B4: xor     r11d, ecx
 * 00000001800E46B7: mov     eax, r11d
 * 00000001800E46BA: mov     edx, r11d
 * 00000001800E46BD: xor     eax, 479Dh
 * 00000001800E46C2: ror     edx, 1
 * 00000001800E46C4: imul    ecx, eax, 0B7FAh
 * 00000001800E46CA: xor     edx, ecx
 * 00000001800E46CC: xor     edi, edx
 * 00000001800E46CE: mov     eax, edi
 * 00000001800E46D0: xor     eax, 8A6Ah
 * 00000001800E46D5: rol     eax, 2
 * 00000001800E46D8: imul    ecx, eax, 6C1Ch
 * 00000001800E46DE: mov     eax, edi
 * 00000001800E46E0: ror     eax, 1
 * 00000001800E46E2: xor     ecx, eax
 * 00000001800E46E4: xor     r11d, ecx
 * 00000001800E46E7: mov     eax, r11d
 * 00000001800E46EA: xor     eax, 0B7FA479Dh
 * 00000001800E46EF: rol     eax, 5
 * 00000001800E46F2: imul    ecx, eax, 8A6Ah
 * 00000001800E46F8: mov     eax, r11d
 * 00000001800E46FB: shr     eax, 8
 * 00000001800E46FE: sub     ecx, eax
 * 00000001800E4700: xor     edi, ecx
 * 00000001800E4702: mov     eax, edi
 * 00000001800E4704: xor     eax, 8A6Ah
 * 00000001800E4709: imul    ecx, eax, 479Dh
 * 00000001800E470F: mov     eax, edi
 * 00000001800E4711: shr     eax, 1
 * 00000001800E4713: xor     ecx, eax
 * 00000001800E4715: xor     r11d, ecx
 * 00000001800E4718: lea     eax, [r11-479Dh]
 * 00000001800E471F: rol     eax, 5
 * 00000001800E4722: imul    ecx, eax, 0B7FAh
 * 00000001800E4728: mov     eax, r11d
 * 00000001800E472B: shr     eax, 2
 * 00000001800E472E: xor     ecx, eax
 * 00000001800E4730: xor     edi, ecx
 * 00000001800E4732: mov     eax, edi
 * 00000001800E4734: xor     eax, 0B7FAh
 * 00000001800E4739: rol     eax, 1
 * 00000001800E473B: imul    ecx, eax, 6C1Ch
 * 00000001800E4741: mov     eax, edi
 * 00000001800E4743: rol     eax, 0Eh
 * 00000001800E4746: add     ecx, eax
 * 00000001800E4748: xor     r11d, ecx
 * 00000001800E474B: lea     r8d, [r11-8A6Ah]
 * 00000001800E4752: xor     r8d, edi
 * 00000001800E4755: xor     r8d, 0B7FA479Dh
 * 00000001800E475C: mov     eax, r8d
 * 00000001800E475F: ror     eax, 8
 * 00000001800E4762: sub     eax, 479Dh
 * 00000001800E4767: imul    eax, 0B7FAh
 * 00000001800E476D: xor     r11d, eax
 * 00000001800E4770: mov     eax, 0B7FA479Dh
 * 00000001800E4775: xor     r8d, r11d
 * 00000001800E4778: xor     r8d, 3D902B81h
 * 00000001800E477F: sub     eax, r8d
 * 00000001800E4782: ror     eax, 4
 * 00000001800E4785: imul    ecx, eax, 6C1Ch
 * 00000001800E478B: mov     eax, r8d
 * 00000001800E478E: ror     eax, 9
 * 00000001800E4791: xor     ecx, eax
 * 00000001800E4793: xor     r11d, ecx
 * 00000001800E4796: mov     eax, r11d
 * 00000001800E4799: xor     eax, 479Dh
 * 00000001800E479E: rol     eax, 6
 * 00000001800E47A1: imul    ecx, eax, 8A6Ah
 * 00000001800E47A7: mov     eax, r11d
 * 00000001800E47AA: shr     eax, 0Dh
 * 00000001800E47AD: add     ecx, eax
 * 00000001800E47AF: xor     r8d, ecx
 * 00000001800E47B2: lea     eax, [r8+75954C47h]
 * 00000001800E47B9: xor     r11d, eax
 * 00000001800E47BC: lea     eax, [r8-6C1Ch]
 * 00000001800E47C3: rol     eax, 3
 * 00000001800E47C6: imul    ecx, eax, 479Dh
 * 00000001800E47CC: mov     eax, r8d
 * 00000001800E47CF: shr     eax, 0Fh
 * 00000001800E47D2: xor     ecx, eax
 * 00000001800E47D4: xor     r11d, ecx
 * 00000001800E47D7: lea     eax, [r11-6C1Ch]
 * 00000001800E47DE: imul    ecx, eax, 0B7FAh
 * 00000001800E47E4: mov     eax, r11d
 * 00000001800E47E7: shr     eax, 0Dh
 * 00000001800E47EA: sub     ecx, eax
 * 00000001800E47EC: mov     eax, 0B7FA479Dh
 * 00000001800E47F1: xor     r8d, ecx
 * 00000001800E47F4: sub     eax, r8d
 * 00000001800E47F7: ror     eax, 9
 * 00000001800E47FA: imul    ecx, eax, 6C1Ch
 * 00000001800E4800: mov     eax, r8d
 * 00000001800E4803: ror     eax, 0Bh
 * 00000001800E4806: xor     ecx, eax
 * 00000001800E4808: xor     r11d, ecx
 * 00000001800E480B: lea     eax, [r11+48052DF9h]
 * 00000001800E4812: xor     r8d, eax
 * 00000001800E4815: mov     eax, r8d
 * 00000001800E4818: mov     edx, r8d
 * 00000001800E481B: xor     eax, 0B7FAh
 * 00000001800E4820: ror     edx, 7
 * 00000001800E4823: imul    ecx, eax, 479Dh
 * 00000001800E4829: sub     ecx, edx
 * 00000001800E482B: xor     r11d, ecx
 * 00000001800E482E: mov     eax, r11d
 * 00000001800E4831: xor     eax, 8A6Ah
 * 00000001800E4836: rol     eax, 4
 * 00000001800E4839: imul    ecx, eax, 0B7FAh
 * 00000001800E483F: mov     eax, r11d
 * 00000001800E4842: ror     eax, 10h
 * 00000001800E4845: sub     ecx, eax
 * 00000001800E4847: mov     eax, 0B7FA479Dh
 * 00000001800E484C: xor     r8d, ecx
 * 00000001800E484F: sub     eax, r8d
 * 00000001800E4852: ror     eax, 0Ah
 * 00000001800E4855: imul    ecx, eax, 6C1Ch
 * 00000001800E485B: mov     eax, r8d
 * 00000001800E485E: ror     eax, 4
 * 00000001800E4861: add     ecx, eax
 * 00000001800E4863: xor     r11d, ecx
 * 00000001800E4866: lea     eax, [r11+4805B863h]
 * 00000001800E486D: ror     eax, 4
 * 00000001800E4870: imul    ecx, eax, 8A6Ah
 * 00000001800E4876: mov     eax, r11d
 * 00000001800E4879: ror     eax, 9
 * 00000001800E487C: xor     ecx, eax
 * 00000001800E487E: xor     r8d, ecx
 * 00000001800E4881: mov     eax, r8d
 * 00000001800E4884: xor     eax, 8A6A6C1Ch
 * 00000001800E4889: rol     eax, 8
 * 00000001800E488C: imul    ecx, eax, 479Dh
 * 00000001800E4892: mov     eax, r8d
 * 00000001800E4895: rol     eax, 2
 * 00000001800E4898: lea     r15, [r15+8]
 * 00000001800E489C: sub     ecx, eax
 * 00000001800E489E: mov     eax, 8A6A6C1Ch
 * 00000001800E48A3: xor     r11d, ecx
 * 00000001800E48A6: sub     eax, r11d
 * 00000001800E48A9: ror     eax, 0Bh
 * 00000001800E48AC: imul    ecx, eax, 0B7FAh
 * 00000001800E48B2: mov     eax, r11d
 * 00000001800E48B5: ror     eax, 0Ch
 * 00000001800E48B8: sub     ecx, eax
 * 00000001800E48BA: xor     r8d, ecx
 * 00000001800E48BD: mov     eax, r8d
 * 00000001800E48C0: xor     eax, 0B7FAh
 * 00000001800E48C5: imul    ecx, eax, 6C1Ch
 * 00000001800E48CB: mov     eax, r8d
 * 00000001800E48CE: shr     eax, 8
 * 00000001800E48D1: xor     ecx, eax
 * 00000001800E48D3: xor     r11d, ecx
 * 00000001800E48D6: xor     r8d, r11d
 * 00000001800E48D9: xor     r11d, r13d
 * 00000001800E48DC: mov     [rbp+1260h+var_F34], r11d
 * 00000001800E48E3: xor     r8d, 3D902B81h
 * 00000001800E48EA: xor     r8d, r12d
 * 00000001800E48ED: mov     r13d, r10d
 * 00000001800E48F0: mov     [rbp+1260h+var_10C8], r8d
 * 00000001800E48F7: mov     r12d, r9d
 * 00000001800E48FA: mov     [r15-0Ch], r11b
 * 00000001800E48FE: movzx   eax, byte ptr [rbp+1260h+var_10C8]
 * 00000001800E4905: ror     [rbp+1260h+var_F34], 8
 * 00000001800E490C: mov     [r15-8], al
 * 00000001800E4910: ror     [rbp+1260h+var_10C8], 8
 * 00000001800E4917: movzx   eax, byte ptr [rbp+1260h+var_F34]
 * 00000001800E491E: mov     [r15-0Dh], al
 * 00000001800E4922: movzx   eax, byte ptr [rbp+1260h+var_10C8]
 * 00000001800E4929: ror     [rbp+1260h+var_F34], 8
 * 00000001800E4930: mov     [r15-9], al
 * 00000001800E4934: ror     [rbp+1260h+var_10C8], 8
 * 00000001800E493B: movzx   eax, byte ptr [rbp+1260h+var_F34]
 * 00000001800E4942: mov     [r15-0Eh], al
 * 00000001800E4946: ror     [rbp+1260h+var_F34], 8
 * 00000001800E494D: movzx   eax, byte ptr [rbp+1260h+var_10C8]
 * 00000001800E4954: mov     [r15-0Ah], al
 * 00000001800E4958: ror     [rbp+1260h+var_10C8], 8
 * 00000001800E495F: movzx   eax, byte ptr [rbp+1260h+var_F34]
 * 00000001800E4966: mov     [r15-0Fh], al
 * 00000001800E496A: movzx   eax, byte ptr [rbp+1260h+var_10C8]
 * 00000001800E4971: mov     [r15-0Bh], al
 * 00000001800E4975: mov     r11d, [rbp+1260h+var_F34]
 * 00000001800E497C: mov     edi, [rbp+1260h+var_10C8]
 * 00000001800E4982: ror     r11d, 8
 * 00000001800E4986: ror     edi, 8
 * 00000001800E4989: mov     [rbp+1260h+var_F34], r11d
 * 00000001800E4990: mov     [rbp+1260h+var_10C8], edi
 * 00000001800E4996: sub     rsi, 1
 * 00000001800E499A: jnz     loc_1800E4641
 * 00000001800E49A0: mov     r14, [rsp+1360h+var_1308]
 * 00000001800E49A5: mov     r15d, 8007000Eh
 * 00000001800E49AB: mov     r12, [rsp+1360h+var_1318]
 * 00000001800E49B0: lea     rsi, [r14+8]
 * 00000001800E49B4: movzx   eax, byte ptr [rsp+1360h+dwBytes]
 * 00000001800E49B9: mov     [r12+r14], rax
 * 00000001800E49BD: lea     rax, qword_180713770
 * 00000001800E49C4: lea     r14, xmmword_1807136D0
 * 00000001800E49CB: mov     [rbp+1260h+var_E98], rax
 * 00000001800E49D2: mov     [rbp+1260h+var_F10], r14
 * 00000001800E49D9: mov     [rbp+1260h+var_E58], r12
 * 00000001800E49E0: mov     [rbp+1260h+var_E48], rsi
 * 00000001800E49E7: mov     [rbp+1260h+var_E88], 8
 * 00000001800E49F2: mov     [rbp+1260h+var_E68], 0A0h
 * 00000001800E49FD: call    cs:__imp_GetProcessHeap
 * 00000001800E4A03: mov     edx, 8; dwFlags
 * 00000001800E4A08: mov     rcx, rax; hHeap
 * 00000001800E4A0B: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800E4A0F: call    cs:__imp_HeapAlloc
 * 00000001800E4A15: mov     rdi, rax
 * 00000001800E4A18: test    rax, rax
 * 00000001800E4A1B: jnz     short loc_1800E4A2E
 * 00000001800E4A1D: mov     rdi, [rsp+1360h+var_12E8]
 * 00000001800E4A22: mov     esi, 0C0000017h
 * 00000001800E4A27: xor     ecx, ecx
 * 00000001800E4A29: jmp     loc_1800E4BBE
 * 00000001800E4A2E: mov     [rax], esi
 * 00000001800E4A30: mov     esi, esi
 * 00000001800E4A32: call    cs:__imp_GetProcessHeap
 * 00000001800E4A38: mov     r8d, esi; dwBytes
 * 00000001800E4A3B: mov     edx, 8; dwFlags
 * 00000001800E4A40: mov     rcx, rax; hHeap
 * 00000001800E4A43: call    cs:__imp_HeapAlloc
 * 00000001800E4A49: test    rax, rax
 * 00000001800E4A4C: jz      loc_1800E4B1D
 * 00000001800E4A52: mov     r8d, esi; Size
 * 00000001800E4A55: mov     [rdi+8], rax
 * 00000001800E4A59: mov     rdx, r12; Src
 * 00000001800E4A5C: mov     rcx, rax; void *
 * 00000001800E4A5F: call    memcpy_0
 * 00000001800E4A64: mov     dword ptr [rdi+10h], 0A0h
 * 00000001800E4A6B: call    cs:__imp_GetProcessHeap
 * 00000001800E4A71: mov     edx, 8; dwFlags
 * 00000001800E4A76: mov     r8d, 0A0h; dwBytes
 * 00000001800E4A7C: mov     rcx, rax; hHeap
 * 00000001800E4A7F: call    cs:__imp_HeapAlloc
 * 00000001800E4A85: test    rax, rax
 * 00000001800E4A88: jz      loc_1800E4B1D
 * 00000001800E4A8E: mov     [rdi+18h], rax
 * 00000001800E4A92: movups  xmm0, xmmword ptr [r14]
 * 00000001800E4A96: movups  xmmword ptr [rax], xmm0
 * 00000001800E4A99: movups  xmm1, xmmword ptr [r14+10h]
 * 00000001800E4A9E: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800E4AA2: movups  xmm0, xmmword ptr [r14+20h]
 * 00000001800E4AA7: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800E4AAB: movups  xmm1, xmmword ptr [r14+30h]
 * 00000001800E4AB0: movups  xmmword ptr [rax+30h], xmm1
 * 00000001800E4AB4: movups  xmm0, xmmword ptr [r14+40h]
 * 00000001800E4AB9: movups  xmmword ptr [rax+40h], xmm0
 * 00000001800E4ABD: movups  xmm1, xmmword ptr [r14+50h]
 * 00000001800E4AC2: movups  xmmword ptr [rax+50h], xmm1
 * 00000001800E4AC6: movups  xmm0, xmmword ptr [r14+60h]
 * 00000001800E4ACB: movups  xmmword ptr [rax+60h], xmm0
 * 00000001800E4ACF: movups  xmm1, xmmword ptr [r14+70h]
 * 00000001800E4AD4: movups  xmmword ptr [rax+70h], xmm1
 * 00000001800E4AD8: movups  xmm0, xmmword ptr [r14+80h]
 * 00000001800E4AE0: movups  xmmword ptr [rax+80h], xmm0
 * 00000001800E4AE7: movups  xmm1, xmmword ptr [r14+90h]
 * 00000001800E4AEF: movups  xmmword ptr [rax+90h], xmm1
 * 00000001800E4AF6: mov     dword ptr [rdi+20h], 8
 * 00000001800E4AFD: call    cs:__imp_GetProcessHeap
 * 00000001800E4B03: mov     edx, 8; dwFlags
 * 00000001800E4B08: mov     rcx, rax; hHeap
 * 00000001800E4B0B: mov     r8d, edx; dwBytes
 * 00000001800E4B0E: call    cs:__imp_HeapAlloc
 * 00000001800E4B14: test    rax, rax
 * 00000001800E4B17: jnz     loc_1800E4BAA
 * 00000001800E4B1D: mov     esi, 0C0000017h
 * 00000001800E4B22: mov     r14, [rdi+8]
 * 00000001800E4B26: test    r14, r14
 * 00000001800E4B29: jz      short loc_1800E4B48
 * 00000001800E4B2B: call    cs:__imp_GetProcessHeap
 * 00000001800E4B31: mov     r8, r14; lpMem
 * 00000001800E4B34: xor     edx, edx; dwFlags
 * 00000001800E4B36: mov     rcx, rax; hHeap
 * 00000001800E4B39: call    cs:__imp_HeapFree
 * 00000001800E4B3F: xor     r12d, r12d
 * 00000001800E4B42: mov     [rdi+8], r12
 * 00000001800E4B46: jmp     short loc_1800E4B4B
 * 00000001800E4B48: xor     r12d, r12d
 * 00000001800E4B4B: mov     r14, [rdi+18h]
 * 00000001800E4B4F: test    r14, r14
 * 00000001800E4B52: jz      short loc_1800E4B6C
 * 00000001800E4B54: call    cs:__imp_GetProcessHeap
 * 00000001800E4B5A: mov     r8, r14; lpMem
 * 00000001800E4B5D: xor     edx, edx; dwFlags
 * 00000001800E4B5F: mov     rcx, rax; hHeap
 * 00000001800E4B62: call    cs:__imp_HeapFree
 * 00000001800E4B68: mov     [rdi+18h], r12
 * 00000001800E4B6C: mov     r14, [rdi+28h]
 * 00000001800E4B70: test    r14, r14
 * 00000001800E4B73: jz      short loc_1800E4B8D
 * 00000001800E4B75: call    cs:__imp_GetProcessHeap
 * 00000001800E4B7B: mov     r8, r14; lpMem
 * 00000001800E4B7E: xor     edx, edx; dwFlags
 * 00000001800E4B80: mov     rcx, rax; hHeap
 * 00000001800E4B83: call    cs:__imp_HeapFree
 * 00000001800E4B89: mov     [rdi+28h], r12
 * 00000001800E4B8D: call    cs:__imp_GetProcessHeap
 * 00000001800E4B93: mov     r8, rdi; lpMem
 * 00000001800E4B96: xor     edx, edx; dwFlags
 * 00000001800E4B98: mov     rcx, rax; hHeap
 * 00000001800E4B9B: call    cs:__imp_HeapFree
 * 00000001800E4BA1: mov     rdi, [rsp+1360h+var_12E8]
 * 00000001800E4BA6: xor     ecx, ecx
 * 00000001800E4BA8: jmp     short loc_1800E4BBE
 * 00000001800E4BAA: mov     [rdi+28h], rax
 * 00000001800E4BAE: xor     ecx, ecx
 * 00000001800E4BB0: movsd   xmm0, cs:qword_180713770
 * 00000001800E4BB8: mov     esi, ecx
 * 00000001800E4BBA: movsd   qword ptr [rax], xmm0
 * 00000001800E4BBE: mov     r13d, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E4BC3: test    esi, esi
 * 00000001800E4BC5: js      short loc_1800E4BD8
 * 00000001800E4BC7: mov     [rbp+1260h+var_EB8], rdi
 * 00000001800E4BCE: mov     rdi, rcx
 * 00000001800E4BD1: jmp     short loc_1800E4BD8
 * 00000001800E4BD3: mov     esi, 0C0000001h
 * 00000001800E4BD8: mov     r14, [rbp+1260h+var_E58]
 * 00000001800E4BDF: test    r14, r14
 * 00000001800E4BE2: jz      short loc_1800E4C04
 * 00000001800E4BE4: call    cs:__imp_GetProcessHeap
 * 00000001800E4BEA: mov     r8, r14; lpMem
 * 00000001800E4BED: xor     edx, edx; dwFlags
 * 00000001800E4BEF: mov     rcx, rax; hHeap
 * 00000001800E4BF2: call    cs:__imp_HeapFree
 * 00000001800E4BF8: xor     r12d, r12d
 * 00000001800E4BFB: mov     [rbp+1260h+var_E58], r12
 * 00000001800E4C02: jmp     short loc_1800E4C07
 * 00000001800E4C04: xor     r12d, r12d
 * 00000001800E4C07: test    rdi, rdi
 * 00000001800E4C0A: jz      short loc_1800E4C83
 * 00000001800E4C0C: mov     r14, [rdi+8]
 * 00000001800E4C10: test    r14, r14
 * 00000001800E4C13: jz      short loc_1800E4C2D
 * 00000001800E4C15: call    cs:__imp_GetProcessHeap
 * 00000001800E4C1B: mov     r8, r14; lpMem
 * 00000001800E4C1E: xor     edx, edx; dwFlags
 * 00000001800E4C20: mov     rcx, rax; hHeap
 * 00000001800E4C23: call    cs:__imp_HeapFree
 * 00000001800E4C29: mov     [rdi+8], r12
 * 00000001800E4C2D: mov     r14, [rdi+18h]
 * 00000001800E4C31: test    r14, r14
 * 00000001800E4C34: jz      short loc_1800E4C4E
 * 00000001800E4C36: call    cs:__imp_GetProcessHeap
 * 00000001800E4C3C: mov     r8, r14; lpMem
 * 00000001800E4C3F: xor     edx, edx; dwFlags
 * 00000001800E4C41: mov     rcx, rax; hHeap
 * 00000001800E4C44: call    cs:__imp_HeapFree
 * 00000001800E4C4A: mov     [rdi+18h], r12
 * 00000001800E4C4E: mov     r14, [rdi+28h]
 * 00000001800E4C52: test    r14, r14
 * 00000001800E4C55: jz      short loc_1800E4C6F
 * 00000001800E4C57: call    cs:__imp_GetProcessHeap
 * 00000001800E4C5D: mov     r8, r14; lpMem
 * 00000001800E4C60: xor     edx, edx; dwFlags
 * 00000001800E4C62: mov     rcx, rax; hHeap
 * 00000001800E4C65: call    cs:__imp_HeapFree
 * 00000001800E4C6B: mov     [rdi+28h], r12
 * 00000001800E4C6F: call    cs:__imp_GetProcessHeap
 * 00000001800E4C75: mov     r8, rdi; lpMem
 * 00000001800E4C78: xor     edx, edx; dwFlags
 * 00000001800E4C7A: mov     rcx, rax; hHeap
 * 00000001800E4C7D: call    cs:__imp_HeapFree
 * 00000001800E4C83: or      esi, 10000000h
 * 00000001800E4C89: jl      loc_1800E5E8F
 * 00000001800E4C8F: mov     r14, [rbp+1260h+var_EB8]
 * 00000001800E4C96: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E4C9B: mov     ecx, 4
 * 00000001800E4CA0: mov     dword ptr [rsp+1360h+pcchLength], 4
 * 00000001800E4CA8: mov     edx, [r14]
 * 00000001800E4CAB: call    RtlUIntAdd
 * 00000001800E4CB0: mov     esi, eax
 * 00000001800E4CB2: test    eax, eax
 * 00000001800E4CB4: js      short loc_1800E4D26
 * 00000001800E4CB6: mov     edx, ecx
 * 00000001800E4CB8: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E4CBD: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E4CC1: call    RtlUIntAdd
 * 00000001800E4CC6: mov     esi, eax
 * 00000001800E4CC8: test    eax, eax
 * 00000001800E4CCA: js      short loc_1800E4D26
 * 00000001800E4CCC: mov     edx, [r14+10h]
 * 00000001800E4CD0: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E4CD5: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E4CD9: call    RtlUIntAdd
 * 00000001800E4CDE: mov     esi, eax
 * 00000001800E4CE0: test    eax, eax
 * 00000001800E4CE2: js      short loc_1800E4D26
 * 00000001800E4CE4: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E4CE8: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E4CED: mov     edx, 4
 * 00000001800E4CF2: call    RtlUIntAdd
 * 00000001800E4CF7: mov     esi, eax
 * 00000001800E4CF9: test    eax, eax
 * 00000001800E4CFB: js      short loc_1800E4D26
 * 00000001800E4CFD: mov     edx, [r14+20h]
 * 00000001800E4D01: lea     r8, [rsp+1360h+pcchLength]
 * 00000001800E4D06: mov     ecx, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E4D0A: call    RtlUIntAdd
 * 00000001800E4D0F: mov     esi, eax
 * 00000001800E4D11: mov     eax, [rbp+1260h+var_FFC]
 * 00000001800E4D17: test    esi, esi
 * 00000001800E4D19: cmovns  eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E4D1E: mov     [rbp+1260h+var_FFC], eax
 * 00000001800E4D24: jmp     short loc_1800E4D2C
 * 00000001800E4D26: mov     eax, [rbp+1260h+var_FFC]
 * 00000001800E4D2C: test    esi, esi
 * 00000001800E4D2E: js      loc_1800E4E6F
 * 00000001800E4D34: mov     edi, eax
 * 00000001800E4D36: call    cs:__imp_GetProcessHeap
 * 00000001800E4D3C: mov     r8d, edi; dwBytes
 * 00000001800E4D3F: mov     edx, 8; dwFlags
 * 00000001800E4D44: mov     rcx, rax; hHeap
 * 00000001800E4D47: call    cs:__imp_HeapAlloc
 * 00000001800E4D4D: mov     r12, rax
 * 00000001800E4D50: test    rax, rax
 * 00000001800E4D53: jnz     short loc_1800E4D5F
 * 00000001800E4D55: mov     esi, 0C0000017h
 * 00000001800E4D5A: jmp     loc_1800E4E6F
 * 00000001800E4D5F: mov     [rsp+1360h+var_12E8], rax
 * 00000001800E4D64: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4D69: mov     eax, [r14]
 * 00000001800E4D6C: mov     edx, 4
 * 00000001800E4D71: mov     rcx, r12
 * 00000001800E4D74: mov     [r12], eax
 * 00000001800E4D78: call    RtlULongLongAdd
 * 00000001800E4D7D: mov     esi, eax
 * 00000001800E4D7F: test    eax, eax
 * 00000001800E4D81: js      loc_1800E4E5B
 * 00000001800E4D87: mov     r8d, [r14]; Size
 * 00000001800E4D8A: mov     rdx, [r14+8]; Src
 * 00000001800E4D8E: mov     rcx, [rsp+1360h+var_12E8]; void *
 * 00000001800E4D93: call    memcpy_0
 * 00000001800E4D98: mov     edx, [r14]
 * 00000001800E4D9B: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4DA0: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4DA5: call    RtlULongLongAdd
 * 00000001800E4DAA: mov     esi, eax
 * 00000001800E4DAC: test    eax, eax
 * 00000001800E4DAE: js      loc_1800E4E5B
 * 00000001800E4DB4: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4DB9: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4DBE: mov     eax, [r14+10h]
 * 00000001800E4DC2: mov     edx, 4
 * 00000001800E4DC7: mov     [rcx], eax
 * 00000001800E4DC9: call    RtlULongLongAdd
 * 00000001800E4DCE: mov     esi, eax
 * 00000001800E4DD0: test    eax, eax
 * 00000001800E4DD2: js      loc_1800E4E5B
 * 00000001800E4DD8: mov     r8d, [r14+10h]; Size
 * 00000001800E4DDC: mov     rdx, [r14+18h]; Src
 * 00000001800E4DE0: mov     rcx, [rsp+1360h+var_12E8]; void *
 * 00000001800E4DE5: call    memcpy_0
 * 00000001800E4DEA: mov     edx, [r14+10h]
 * 00000001800E4DEE: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4DF3: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4DF8: call    RtlULongLongAdd
 * 00000001800E4DFD: mov     esi, eax
 * 00000001800E4DFF: test    eax, eax
 * 00000001800E4E01: js      short loc_1800E4E5B
 * 00000001800E4E03: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4E08: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4E0D: mov     eax, [r14+20h]
 * 00000001800E4E11: mov     edx, 4
 * 00000001800E4E16: mov     [rcx], eax
 * 00000001800E4E18: call    RtlULongLongAdd
 * 00000001800E4E1D: mov     esi, eax
 * 00000001800E4E1F: test    eax, eax
 * 00000001800E4E21: js      short loc_1800E4E5B
 * 00000001800E4E23: mov     r8d, [r14+20h]; Size
 * 00000001800E4E27: mov     rdx, [r14+28h]; Src
 * 00000001800E4E2B: mov     rcx, [rsp+1360h+var_12E8]; void *
 * 00000001800E4E30: call    memcpy_0
 * 00000001800E4E35: mov     edx, [r14+20h]
 * 00000001800E4E39: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4E3E: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4E43: call    RtlULongLongAdd
 * 00000001800E4E48: mov     esi, eax
 * 00000001800E4E4A: test    eax, eax
 * 00000001800E4E4C: js      short loc_1800E4E5B
 * 00000001800E4E4E: mov     r13d, [rbp+1260h+var_FFC]
 * 00000001800E4E55: mov     [rbp+1260h+var_12E0], r12
 * 00000001800E4E59: jmp     short loc_1800E4E6F
 * 00000001800E4E5B: call    cs:__imp_GetProcessHeap
 * 00000001800E4E61: mov     r8, r12; lpMem
 * 00000001800E4E64: xor     edx, edx; dwFlags
 * 00000001800E4E66: mov     rcx, rax; hHeap
 * 00000001800E4E69: call    cs:__imp_HeapFree
 * 00000001800E4E6F: xor     r12d, r12d
 * 00000001800E4E72: or      esi, 10000000h
 * 00000001800E4E78: jl      loc_1800E5E92
 * 00000001800E4E7E: mov     [rbp+1260h+var_F18], r12
 * 00000001800E4E85: mov     edi, r12d
 * 00000001800E4E88: mov     [rbp+1260h+var_10C0], r12d
 * 00000001800E4E8F: mov     r14d, r12d
 * 00000001800E4E92: mov     [rbp+1260h+var_E28], r12
 * 00000001800E4E99: mov     [rbp+1260h+var_1254], r12d
 * 00000001800E4E9D: mov     [rbp+1260h+var_124C], 8
 * 00000001800E4EA4: mov     edx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E4EA8: lea     r8, [rbp+1260h+var_124C]
 * 00000001800E4EAC: lea     ecx, [r12+8]
 * 00000001800E4EB1: call    RtlUIntAdd
 * 00000001800E4EB6: mov     esi, eax
 * 00000001800E4EB8: or      esi, 10000000h
 * 00000001800E4EBE: jl      loc_1800E5101
 * 00000001800E4EC4: mov     eax, [rbp+1260h+var_124C]
 * 00000001800E4EC7: lea     rcx, [rax+7]
 * 00000001800E4ECB: and     ecx, 0FFFFFFF8h
 * 00000001800E4ECE: cmp     ecx, eax
 * 00000001800E4ED0: jnb     short loc_1800E4EDD
 * 00000001800E4ED2: mov     r11d, [rbp+1260h+var_1244]
 * 00000001800E4ED6: mov     esi, 0C0000095h
 * 00000001800E4EDB: jmp     short loc_1800E4EFF
 * 00000001800E4EDD: mov     [rbp+1260h+var_123C], ecx
 * 00000001800E4EE0: lea     r8, [rbp+1260h+var_123C]
 * 00000001800E4EE4: mov     edx, 8
 * 00000001800E4EE9: call    RtlUIntAdd
 * 00000001800E4EEE: mov     r11d, [rbp+1260h+var_1244]
 * 00000001800E4EF2: test    eax, eax
 * 00000001800E4EF4: mov     esi, eax
 * 00000001800E4EF6: cmovns  r11d, [rbp+1260h+var_123C]
 * 00000001800E4EFB: mov     [rbp+1260h+var_1244], r11d
 * 00000001800E4EFF: test    esi, esi
 * 00000001800E4F01: js      loc_1800E5E92
 * 00000001800E4F07: cmp     [rbp+1260h+var_A4C+4], rdi
 * 00000001800E4F0E: jnz     short loc_1800E4F1A
 * 00000001800E4F10: mov     esi, 0C000000Dh
 * 00000001800E4F15: jmp     loc_1800E5101
 * 00000001800E4F1A: cmp     [rbp+1260h+var_A50], 1
 * 00000001800E4F21: ja      short loc_1800E4F2D
 * 00000001800E4F23: mov     esi, 0C000000Dh
 * 00000001800E4F28: jmp     loc_1800E5101
 * 00000001800E4F2D: mov     rcx, [rbp+1260h+var_A4C+4]
 * 00000001800E4F34: mov     r9d, r12d
 * 00000001800E4F37: mov     [rsp+1360h+var_12E8], rcx
 * 00000001800E4F3C: nop     dword ptr [rax+00h]
 * 00000001800E4F40: mov     r10d, [rcx]
 * 00000001800E4F43: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4F48: mov     edx, 4
 * 00000001800E4F4D: call    RtlULongLongAdd
 * 00000001800E4F52: mov     esi, eax
 * 00000001800E4F54: test    eax, eax
 * 00000001800E4F56: js      short loc_1800E4FB3
 * 00000001800E4F58: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4F5D: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4F62: mov     edx, r10d
 * 00000001800E4F65: call    RtlULongLongAdd
 * 00000001800E4F6A: mov     esi, eax
 * 00000001800E4F6C: test    eax, eax
 * 00000001800E4F6E: js      short loc_1800E4FB3
 * 00000001800E4F70: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4F75: inc     r9d
 * 00000001800E4F78: cmp     r9d, 1
 * 00000001800E4F7C: jb      short loc_1800E4F40
 * 00000001800E4F7E: mov     r9d, [rcx]
 * 00000001800E4F81: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4F86: mov     edx, 4
 * 00000001800E4F8B: call    RtlULongLongAdd
 * 00000001800E4F90: mov     esi, eax
 * 00000001800E4F92: test    eax, eax
 * 00000001800E4F94: js      short loc_1800E4FB3
 * 00000001800E4F96: mov     rax, [rsp+1360h+var_12E8]
 * 00000001800E4F9B: test    r9d, r9d
 * 00000001800E4F9E: mov     edi, r9d
 * 00000001800E4FA1: mov     [rbp+1260h+var_10C0], r9d
 * 00000001800E4FA8: cmovz   rax, r12
 * 00000001800E4FAC: mov     [rbp+1260h+var_F18], rax
 * 00000001800E4FB3: test    esi, esi
 * 00000001800E4FB5: js      loc_1800E5E92
 * 00000001800E4FBB: cmp     [rbp+1260h+var_A50], 2
 * 00000001800E4FC2: ja      short loc_1800E4FCE
 * 00000001800E4FC4: mov     esi, 0C000000Dh
 * 00000001800E4FC9: jmp     loc_1800E5101
 * 00000001800E4FCE: mov     rcx, [rbp+1260h+var_A4C+4]
 * 00000001800E4FD5: mov     r9d, r12d
 * 00000001800E4FD8: mov     [rsp+1360h+var_12E8], rcx
 * 00000001800E4FDD: nop     dword ptr [rax]
 * 00000001800E4FE0: mov     r10d, [rcx]
 * 00000001800E4FE3: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E4FE8: mov     edx, 4
 * 00000001800E4FED: call    RtlULongLongAdd
 * 00000001800E4FF2: mov     esi, eax
 * 00000001800E4FF4: test    eax, eax
 * 00000001800E4FF6: js      short loc_1800E5050
 * 00000001800E4FF8: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E4FFD: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E5002: mov     edx, r10d
 * 00000001800E5005: call    RtlULongLongAdd
 * 00000001800E500A: mov     esi, eax
 * 00000001800E500C: test    eax, eax
 * 00000001800E500E: js      short loc_1800E5050
 * 00000001800E5010: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E5015: inc     r9d
 * 00000001800E5018: cmp     r9d, 2
 * 00000001800E501C: jb      short loc_1800E4FE0
 * 00000001800E501E: mov     r9d, [rcx]
 * 00000001800E5021: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E5026: mov     edx, 4
 * 00000001800E502B: call    RtlULongLongAdd
 * 00000001800E5030: mov     esi, eax
 * 00000001800E5032: test    eax, eax
 * 00000001800E5034: js      short loc_1800E5050
 * 00000001800E5036: mov     rax, [rsp+1360h+var_12E8]
 * 00000001800E503B: test    r9d, r9d
 * 00000001800E503E: mov     r14d, r9d
 * 00000001800E5041: mov     [rbp+1260h+var_1254], r9d
 * 00000001800E5045: cmovz   rax, r12
 * 00000001800E5049: mov     [rbp+1260h+var_E28], rax
 * 00000001800E5050: test    esi, esi
 * 00000001800E5052: js      loc_1800E5E92
 * 00000001800E5058: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E505D: mov     dword ptr [rsp+1360h+var_1320], 4
 * 00000001800E5065: mov     edx, r11d
 * 00000001800E5068: mov     ecx, 4
 * 00000001800E506D: call    RtlUIntAdd
 * 00000001800E5072: mov     esi, eax
 * 00000001800E5074: test    eax, eax
 * 00000001800E5076: js      short loc_1800E50DF
 * 00000001800E5078: mov     edx, ecx
 * 00000001800E507A: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E507F: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E5083: call    RtlUIntAdd
 * 00000001800E5088: mov     esi, eax
 * 00000001800E508A: test    eax, eax
 * 00000001800E508C: js      short loc_1800E50DF
 * 00000001800E508E: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E5092: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E5097: mov     edx, edi
 * 00000001800E5099: call    RtlUIntAdd
 * 00000001800E509E: mov     esi, eax
 * 00000001800E50A0: test    eax, eax
 * 00000001800E50A2: js      short loc_1800E50DF
 * 00000001800E50A4: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E50A8: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E50AD: mov     edx, 4
 * 00000001800E50B2: call    RtlUIntAdd
 * 00000001800E50B7: mov     esi, eax
 * 00000001800E50B9: test    eax, eax
 * 00000001800E50BB: js      short loc_1800E50DF
 * 00000001800E50BD: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E50C1: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E50C6: mov     edx, r14d
 * 00000001800E50C9: call    RtlUIntAdd
 * 00000001800E50CE: mov     esi, eax
 * 00000001800E50D0: mov     eax, [rbp+1260h+var_1234]
 * 00000001800E50D3: test    esi, esi
 * 00000001800E50D5: cmovns  eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E50DA: mov     [rbp+1260h+var_1234], eax
 * 00000001800E50DD: jmp     short loc_1800E50E2
 * 00000001800E50DF: mov     eax, [rbp+1260h+var_1234]
 * 00000001800E50E2: test    esi, esi
 * 00000001800E50E4: js      loc_1800E5E92
 * 00000001800E50EA: cmp     eax, 400000h
 * 00000001800E50EF: jbe     short loc_1800E50FB
 * 00000001800E50F1: mov     esi, 8000FFFFh
 * 00000001800E50F6: jmp     loc_1800E5E92
 * 00000001800E50FB: mov     dword ptr [rbp+1260h+var_10D8], eax
 * 00000001800E5101: test    esi, esi
 * 00000001800E5103: js      loc_1800E5E92
 * 00000001800E5109: mov     edi, dword ptr [rbp+1260h+var_10D8]
 * 00000001800E510F: mov     esi, r12d
 * 00000001800E5112: call    cs:__imp_GetProcessHeap
 * 00000001800E5118: mov     r8d, edi; dwBytes
 * 00000001800E511B: mov     edx, 8; dwFlags
 * 00000001800E5120: mov     rcx, rax; hHeap
 * 00000001800E5123: call    cs:__imp_HeapAlloc
 * 00000001800E5129: test    rax, rax
 * 00000001800E512C: jnz     short loc_1800E5135
 * 00000001800E512E: mov     esi, 0C0000017h
 * 00000001800E5133: jmp     short loc_1800E513C
 * 00000001800E5135: mov     r12, rax
 * 00000001800E5138: mov     [rbp+1260h+var_1288], rax
 * 00000001800E513C: or      esi, 10000000h
 * 00000001800E5142: jl      loc_1800E5E8F
 * 00000001800E5148: mov     rsi, [rbp+1260h+var_12E0]
 * 00000001800E514C: test    rsi, rsi
 * 00000001800E514F: jz      loc_1800E5E8A
 * 00000001800E5155: test    r12, r12
 * 00000001800E5158: jz      loc_1800E5E8A
 * 00000001800E515E: lea     r8, [rbp+1260h+var_E18]; phModule
 * 00000001800E5165: mov     ecx, 1; dwFlags
 * 00000001800E516A: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001800E5171: call    cs:__imp_GetModuleHandleExW
 * 00000001800E5177: test    eax, eax
 * 00000001800E5179: jnz     short loc_1800E51C3
 * 00000001800E517B: call    cs:__imp_GetLastError
 * 00000001800E5181: mov     esi, eax
 * 00000001800E5183: test    eax, eax
 * 00000001800E5185: jle     short loc_1800E5190
 * 00000001800E5187: movzx   esi, ax
 * 00000001800E518A: or      esi, 80070000h
 * 00000001800E5190: mov     edx, dword ptr [rbp+1260h+var_10D8]
 * 00000001800E5196: test    esi, esi
 * 00000001800E5198: js      loc_1800E5240
 * 00000001800E519E: mov     esi, 80004005h
 * 00000001800E51A3: test    esi, esi
 * 00000001800E51A5: js      loc_1800E5E8F
 * 00000001800E51AB: xor     eax, eax
 * 00000001800E51AD: mov     r14d, eax
 * 00000001800E51B0: cmp     edx, 4
 * 00000001800E51B3: jnb     loc_1800E5256
 * 00000001800E51B9: mov     esi, 0C000003Eh
 * 00000001800E51BE: jmp     loc_1800E55D9
 * 00000001800E51C3: mov     rcx, [rbp+1260h+var_E18]; hModule
 * 00000001800E51CA: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001800E51D1: call    cs:__imp_GetProcAddress
 * 00000001800E51D7: mov     rdi, rax
 * 00000001800E51DA: test    rax, rax
 * 00000001800E51DD: jz      short loc_1800E517B
 * 00000001800E51DF: mov     eax, dword ptr [rbp+1260h+var_10D8]
 * 00000001800E51E5: mov     rcx, rdi; pObjectName
 * 00000001800E51E8: mov     [rbp+1260h+var_92C], eax
 * 00000001800E51EE: xor     eax, eax
 * 00000001800E51F0: mov     [rbp+1260h+var_928], eax
 * 00000001800E51F6: mov     [rbp+1260h+var_940], rsi
 * 00000001800E51FD: mov     [rbp+1260h+var_930], r13d
 * 00000001800E5204: mov     [rbp+1260h+var_938], r12
 * 00000001800E520B: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001800E5211: xor     r9d, r9d
 * 00000001800E5214: lea     rdx, [rbp+1260h+var_940]
 * 00000001800E521B: lea     r8d, [r9+20h]
 * 00000001800E521F: lea     ecx, [r8+66h]
 * 00000001800E5223: call    rdi
 * 00000001800E5225: mov     edx, dword ptr [rbp+1260h+var_10D8]
 * 00000001800E522B: mov     esi, eax
 * 00000001800E522D: or      esi, 10000000h
 * 00000001800E5233: cmovns  edx, [rbp+1260h+var_92C]
 * 00000001800E523A: mov     dword ptr [rbp+1260h+var_10D8], edx
 * 00000001800E5240: cmp     esi, 0D0000023h
 * 00000001800E5246: jnz     loc_1800E51A3
 * 00000001800E524C: mov     esi, 8007007Ah
 * 00000001800E5251: jmp     loc_1800E5E8F
 * 00000001800E5256: mov     r13d, [r12]
 * 00000001800E525A: lea     rcx, [r12+4]
 * 00000001800E525F: cmp     rcx, r12
 * 00000001800E5262: jb      loc_1800E561D
 * 00000001800E5268: lea     eax, [rdx-4]
 * 00000001800E526B: cmp     eax, r13d
 * 00000001800E526E: jnb     short loc_1800E527D
 * 00000001800E5270: mov     esi, 0C000003Eh
 * 00000001800E5275: mov     rax, r14
 * 00000001800E5278: jmp     loc_1800E55D9
 * 00000001800E527D: lea     r9, [rcx+r13]
 * 00000001800E5281: cmp     r9, rcx
 * 00000001800E5284: jb      loc_1800E5613
 * 00000001800E528A: lea     ecx, [r13+4]
 * 00000001800E528E: cmp     ecx, 4
 * 00000001800E5291: jb      loc_1800E5613
 * 00000001800E5297: mov     eax, edx
 * 00000001800E5299: sub     eax, ecx
 * 00000001800E529B: cmp     eax, 4
 * 00000001800E529E: jnb     short loc_1800E52AD
 * 00000001800E52A0: mov     esi, 0C000003Eh
 * 00000001800E52A5: mov     rax, r14
 * 00000001800E52A8: jmp     loc_1800E55D9
 * 00000001800E52AD: mov     r8d, [r9]
 * 00000001800E52B0: lea     r10, [r9+4]
 * 00000001800E52B4: mov     dword ptr [rsp+1360h+var_1320], r8d
 * 00000001800E52B9: mov     [rsp+1360h+var_1308], r10
 * 00000001800E52BE: cmp     r10, r9
 * 00000001800E52C1: jb      loc_1800E5613
 * 00000001800E52C7: lea     r9d, [rcx+4]
 * 00000001800E52CB: cmp     r9d, ecx
 * 00000001800E52CE: jb      loc_1800E5613
 * 00000001800E52D4: mov     eax, edx
 * 00000001800E52D6: sub     eax, r9d
 * 00000001800E52D9: cmp     eax, r8d
 * 00000001800E52DC: jnb     short loc_1800E52EB
 * 00000001800E52DE: mov     esi, 0C000003Eh
 * 00000001800E52E3: mov     rax, r14
 * 00000001800E52E6: jmp     loc_1800E55D9
 * 00000001800E52EB: lea     rcx, [r8+r10]
 * 00000001800E52EF: mov     [rsp+1360h+var_1318], r8
 * 00000001800E52F4: cmp     rcx, r10
 * 00000001800E52F7: jb      loc_1800E5613
 * 00000001800E52FD: lea     r10d, [r8+r9]
 * 00000001800E5301: cmp     r10d, r9d
 * 00000001800E5304: jb      loc_1800E5613
 * 00000001800E530A: mov     eax, edx
 * 00000001800E530C: sub     eax, r10d
 * 00000001800E530F: cmp     eax, 4
 * 00000001800E5312: jnb     short loc_1800E5321
 * 00000001800E5314: mov     esi, 0C000003Eh
 * 00000001800E5319: mov     rax, r14
 * 00000001800E531C: jmp     loc_1800E55D9
 * 00000001800E5321: mov     r12d, [rcx]
 * 00000001800E5324: lea     rax, [rcx+4]
 * 00000001800E5328: mov     [rsp+1360h+pcchLength], rax
 * 00000001800E532D: cmp     rax, rcx
 * 00000001800E5330: jb      loc_1800E5613
 * 00000001800E5336: lea     ecx, [r10+4]
 * 00000001800E533A: cmp     ecx, r10d
 * 00000001800E533D: jb      loc_1800E5613
 * 00000001800E5343: mov     eax, edx
 * 00000001800E5345: sub     eax, ecx
 * 00000001800E5347: cmp     eax, r12d
 * 00000001800E534A: jnb     short loc_1800E5359
 * 00000001800E534C: mov     esi, 0C000003Eh
 * 00000001800E5351: mov     rax, r14
 * 00000001800E5354: jmp     loc_1800E55D9
 * 00000001800E5359: lea     r9d, [r12+rcx]
 * 00000001800E535D: cmp     r9d, ecx
 * 00000001800E5360: jb      loc_1800E5613
 * 00000001800E5366: cmp     edx, r9d
 * 00000001800E5369: jz      short loc_1800E5378
 * 00000001800E536B: mov     esi, 0C000003Eh
 * 00000001800E5370: mov     rax, r14
 * 00000001800E5373: jmp     loc_1800E55D9
 * 00000001800E5378: lea     ecx, [r12+r8]
 * 00000001800E537C: mov     eax, edx
 * 00000001800E537E: add     ecx, r13d
 * 00000001800E5381: add     rcx, 0Ch
 * 00000001800E5385: cmp     rcx, rax
 * 00000001800E5388: jz      short loc_1800E5397
 * 00000001800E538A: mov     esi, 0C000003Eh
 * 00000001800E538F: mov     rax, r14
 * 00000001800E5392: jmp     loc_1800E55D9
 * 00000001800E5397: call    cs:__imp_GetProcessHeap
 * 00000001800E539D: mov     edx, 8; dwFlags
 * 00000001800E53A2: mov     rcx, rax; hHeap
 * 00000001800E53A5: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800E53A9: call    cs:__imp_HeapAlloc
 * 00000001800E53AF: mov     rdi, rax
 * 00000001800E53B2: test    rax, rax
 * 00000001800E53B5: jnz     short loc_1800E53C1
 * 00000001800E53B7: mov     esi, 0C0000017h
 * 00000001800E53BC: jmp     loc_1800E5541
 * 00000001800E53C1: mov     rax, [rbp+1260h+var_1288]
 * 00000001800E53C5: xor     edx, edx
 * 00000001800E53C7: mov     esi, edx
 * 00000001800E53C9: add     rax, 4
 * 00000001800E53CD: jz      short loc_1800E540F
 * 00000001800E53CF: mov     [rdi], r13d
 * 00000001800E53D2: call    cs:__imp_GetProcessHeap
 * 00000001800E53D8: mov     edx, 8; dwFlags
 * 00000001800E53DD: mov     rcx, rax; hHeap
 * 00000001800E53E0: mov     r8, r13; dwBytes
 * 00000001800E53E3: call    cs:__imp_HeapAlloc
 * 00000001800E53E9: mov     rcx, rax; void *
 * 00000001800E53EC: test    rax, rax
 * 00000001800E53EF: jz      loc_1800E5499
 * 00000001800E53F5: mov     rdx, [rbp+1260h+var_1288]
 * 00000001800E53F9: mov     r8, r13; Size
 * 00000001800E53FC: mov     [rdi+8], rax
 * 00000001800E5400: add     rdx, 4; Src
 * 00000001800E5404: xor     eax, eax
 * 00000001800E5406: call    memcpy_0
 * 00000001800E540B: xor     edx, edx
 * 00000001800E540D: jmp     short loc_1800E5415
 * 00000001800E540F: mov     [rdi], edx
 * 00000001800E5411: mov     [rdi+8], rdx
 * 00000001800E5415: mov     r13, [rsp+1360h+var_1308]
 * 00000001800E541A: test    r13, r13
 * 00000001800E541D: jz      short loc_1800E5460
 * 00000001800E541F: mov     eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E5423: mov     [rdi+10h], eax
 * 00000001800E5426: call    cs:__imp_GetProcessHeap
 * 00000001800E542C: mov     r8, [rsp+1360h+var_1318]; dwBytes
 * 00000001800E5431: mov     edx, 8; dwFlags
 * 00000001800E5436: mov     rcx, rax; hHeap
 * 00000001800E5439: call    cs:__imp_HeapAlloc
 * 00000001800E543F: test    rax, rax
 * 00000001800E5442: jz      short loc_1800E5499
 * 00000001800E5444: mov     r8, [rsp+1360h+var_1318]; Size
 * 00000001800E5449: xor     ecx, ecx
 * 00000001800E544B: mov     esi, ecx
 * 00000001800E544D: mov     [rdi+18h], rax
 * 00000001800E5451: mov     rcx, rax; void *
 * 00000001800E5454: mov     rdx, r13; Src
 * 00000001800E5457: call    memcpy_0
 * 00000001800E545C: xor     edx, edx
 * 00000001800E545E: jmp     short loc_1800E5467
 * 00000001800E5460: mov     [rdi+10h], edx
 * 00000001800E5463: mov     [rdi+18h], rdx
 * 00000001800E5467: mov     r13, [rsp+1360h+pcchLength]
 * 00000001800E546C: test    r13, r13
 * 00000001800E546F: jz      loc_1800E5537
 * 00000001800E5475: mov     [rdi+20h], r12d
 * 00000001800E5479: call    cs:__imp_GetProcessHeap
 * 00000001800E547F: mov     r8, r12; dwBytes
 * 00000001800E5482: mov     edx, 8; dwFlags
 * 00000001800E5487: mov     rcx, rax; hHeap
 * 00000001800E548A: call    cs:__imp_HeapAlloc
 * 00000001800E5490: test    rax, rax
 * 00000001800E5493: jnz     loc_1800E551F
 * 00000001800E5499: mov     esi, 0C0000017h
 * 00000001800E549E: mov     r12, [rdi+8]
 * 00000001800E54A2: test    r12, r12
 * 00000001800E54A5: jz      short loc_1800E54C4
 * 00000001800E54A7: call    cs:__imp_GetProcessHeap
 * 00000001800E54AD: mov     r8, r12; lpMem
 * 00000001800E54B0: xor     edx, edx; dwFlags
 * 00000001800E54B2: mov     rcx, rax; hHeap
 * 00000001800E54B5: call    cs:__imp_HeapFree
 * 00000001800E54BB: xor     r13d, r13d
 * 00000001800E54BE: mov     [rdi+8], r13
 * 00000001800E54C2: jmp     short loc_1800E54C7
 * 00000001800E54C4: xor     r13d, r13d
 * 00000001800E54C7: mov     r12, [rdi+18h]
 * 00000001800E54CB: test    r12, r12
 * 00000001800E54CE: jz      short loc_1800E54E8
 * 00000001800E54D0: call    cs:__imp_GetProcessHeap
 * 00000001800E54D6: mov     r8, r12; lpMem
 * 00000001800E54D9: xor     edx, edx; dwFlags
 * 00000001800E54DB: mov     rcx, rax; hHeap
 * 00000001800E54DE: call    cs:__imp_HeapFree
 * 00000001800E54E4: mov     [rdi+18h], r13
 * 00000001800E54E8: mov     r12, [rdi+28h]
 * 00000001800E54EC: test    r12, r12
 * 00000001800E54EF: jz      short loc_1800E5509
 * 00000001800E54F1: call    cs:__imp_GetProcessHeap
 * 00000001800E54F7: mov     r8, r12; lpMem
 * 00000001800E54FA: xor     edx, edx; dwFlags
 * 00000001800E54FC: mov     rcx, rax; hHeap
 * 00000001800E54FF: call    cs:__imp_HeapFree
 * 00000001800E5505: mov     [rdi+28h], r13
 * 00000001800E5509: call    cs:__imp_GetProcessHeap
 * 00000001800E550F: mov     r8, rdi; lpMem
 * 00000001800E5512: xor     edx, edx; dwFlags
 * 00000001800E5514: mov     rcx, rax; hHeap
 * 00000001800E5517: call    cs:__imp_HeapFree
 * 00000001800E551D: jmp     short loc_1800E5541
 * 00000001800E551F: xor     ecx, ecx
 * 00000001800E5521: mov     [rdi+28h], rax
 * 00000001800E5525: mov     esi, ecx
 * 00000001800E5527: mov     r8, r12; Size
 * 00000001800E552A: mov     rcx, rax; void *
 * 00000001800E552D: mov     rdx, r13; Src
 * 00000001800E5530: call    memcpy_0
 * 00000001800E5535: jmp     short loc_1800E553E
 * 00000001800E5537: mov     [rdi+20h], edx
 * 00000001800E553A: mov     [rdi+28h], rdx
 * 00000001800E553E: mov     r14, rdi
 * 00000001800E5541: test    esi, esi
 * 00000001800E5543: js      short loc_1800E5551
 * 00000001800E5545: mov     rax, r14
 * 00000001800E5548: mov     [rbp+1260h+var_12D8], rax
 * 00000001800E554C: jmp     loc_1800E55D9
 * 00000001800E5551: test    r14, r14
 * 00000001800E5554: jz      short loc_1800E55D5
 * 00000001800E5556: mov     rdi, [r14+8]
 * 00000001800E555A: test    rdi, rdi
 * 00000001800E555D: jz      short loc_1800E557C
 * 00000001800E555F: call    cs:__imp_GetProcessHeap
 * 00000001800E5565: mov     r8, rdi; lpMem
 * 00000001800E5568: xor     edx, edx; dwFlags
 * 00000001800E556A: mov     rcx, rax; hHeap
 * 00000001800E556D: call    cs:__imp_HeapFree
 * 00000001800E5573: xor     r12d, r12d
 * 00000001800E5576: mov     [r14+8], r12
 * 00000001800E557A: jmp     short loc_1800E557F
 * 00000001800E557C: xor     r12d, r12d
 * 00000001800E557F: mov     rdi, [r14+18h]
 * 00000001800E5583: test    rdi, rdi
 * 00000001800E5586: jz      short loc_1800E55A0
 * 00000001800E5588: call    cs:__imp_GetProcessHeap
 * 00000001800E558E: mov     r8, rdi; lpMem
 * 00000001800E5591: xor     edx, edx; dwFlags
 * 00000001800E5593: mov     rcx, rax; hHeap
 * 00000001800E5596: call    cs:__imp_HeapFree
 * 00000001800E559C: mov     [r14+18h], r12
 * 00000001800E55A0: mov     rdi, [r14+28h]
 * 00000001800E55A4: test    rdi, rdi
 * 00000001800E55A7: jz      short loc_1800E55C1
 * 00000001800E55A9: call    cs:__imp_GetProcessHeap
 * 00000001800E55AF: mov     r8, rdi; lpMem
 * 00000001800E55B2: xor     edx, edx; dwFlags
 * 00000001800E55B4: mov     rcx, rax; hHeap
 * 00000001800E55B7: call    cs:__imp_HeapFree
 * 00000001800E55BD: mov     [r14+28h], r12
 * 00000001800E55C1: call    cs:__imp_GetProcessHeap
 * 00000001800E55C7: mov     r8, r14; lpMem
 * 00000001800E55CA: xor     edx, edx; dwFlags
 * 00000001800E55CC: mov     rcx, rax; hHeap
 * 00000001800E55CF: call    cs:__imp_HeapFree
 * 00000001800E55D5: mov     rax, [rbp+1260h+var_12D8]
 * 00000001800E55D9: or      esi, 10000000h
 * 00000001800E55DF: jl      loc_1800E5E8F
 * 00000001800E55E5: xor     r12d, r12d
 * 00000001800E55E8: mov     [rbp+1260h+var_E08], r12
 * 00000001800E55EF: mov     edi, r12d
 * 00000001800E55F2: mov     [rbp+1260h+var_DF8], r12
 * 00000001800E55F9: mov     esi, r12d
 * 00000001800E55FC: mov     dword ptr [rsp+1360h+var_1320], r12d
 * 00000001800E5601: test    rax, rax
 * 00000001800E5604: jnz     short loc_1800E5624
 * 00000001800E5606: mov     esi, 0C000000Dh
 * 00000001800E560B: mov     r10d, r12d
 * 00000001800E560E: jmp     loc_1800E5C15
 * 00000001800E5613: mov     esi, 0C0000095h
 * 00000001800E5618: mov     rax, r14
 * 00000001800E561B: jmp     short loc_1800E55D9
 * 00000001800E561D: mov     esi, 0C0000095h
 * 00000001800E5622: jmp     short loc_1800E55D9
 * 00000001800E5624: mov     r14, [rax+8]
 * 00000001800E5628: mov     [rsp+1360h+var_12E8], r14
 * 00000001800E562D: test    r14, r14
 * 00000001800E5630: jnz     short loc_1800E563F
 * 00000001800E5632: mov     esi, 0C000000Dh
 * 00000001800E5637: mov     r10, rdi
 * 00000001800E563A: jmp     loc_1800E5C15
 * 00000001800E563F: mov     eax, [rax]
 * 00000001800E5641: test    eax, eax
 * 00000001800E5643: jnz     short loc_1800E5652
 * 00000001800E5645: mov     esi, 0C000000Dh
 * 00000001800E564A: mov     r10, rdi
 * 00000001800E564D: jmp     loc_1800E5C15
 * 00000001800E5652: mov     r12, rax
 * 00000001800E5655: test    eax, eax
 * 00000001800E5657: jz      loc_1800E5BE1
 * 00000001800E565D: add     r12, 0FFFFFFFFFFFFFFF8h
 * 00000001800E5661: mov     rcx, r12; this
 * 00000001800E5664: mov     [rsp+1360h+var_1308], r12
 * 00000001800E5669: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800E566E: mov     [rsp+1360h+var_1318], rax
 * 00000001800E5673: test    rax, rax
 * 00000001800E5676: jz      loc_1800E5BDA
 * 00000001800E567C: mov     rdx, r14
 * 00000001800E567F: mov     byte ptr [rsp+1360h+pcchLength], sil
 * 00000001800E5684: mov     r14, r12
 * 00000001800E5687: mov     r8, rax
 * 00000001800E568A: and     r14d, 7
 * 00000001800E568E: jz      loc_1800E5B6C
 * 00000001800E5694: xor     ecx, ecx
 * 00000001800E5696: mov     [rbp+1260h+var_1224], 0FFFFFFFFh
 * 00000001800E569D: mov     [rbp+1260h+var_122C], ecx
 * 00000001800E56A0: mov     r13d, ecx
 * 00000001800E56A3: mov     dword ptr [rsp+1360h+dwBytes], ecx
 * 00000001800E56A7: mov     r11d, ecx
 * 00000001800E56AA: mov     r10d, ecx
 * 00000001800E56AD: test    r14d, r14d
 * 00000001800E56B0: jle     short loc_1800E56E8
 * 00000001800E56B2: lea     r9d, [rcx+38h]
 * 00000001800E56B6: movzx   eax, byte ptr [rdx]
 * 00000001800E56B9: cmp     r10d, 4
 * 00000001800E56BD: jge     short loc_1800E56CA
 * 00000001800E56BF: lea     ecx, [r9-20h]
 * 00000001800E56C3: shl     eax, cl
 * 00000001800E56C5: or      r11d, eax
 * 00000001800E56C8: jmp     short loc_1800E56D2
 * 00000001800E56CA: mov     ecx, r9d
 * 00000001800E56CD: shl     eax, cl
 * 00000001800E56CF: or      r13d, eax
 * 00000001800E56D2: inc     rdx
 * 00000001800E56D5: inc     r10d
 * 00000001800E56D8: sub     r9d, 8
 * 00000001800E56DC: cmp     r10d, r14d
 * 00000001800E56DF: jl      short loc_1800E56B6
 * 00000001800E56E1: mov     dword ptr [rsp+1360h+dwBytes], r11d
 * 00000001800E56E6: xor     ecx, ecx
 * 00000001800E56E8: mov     edi, r11d
 * 00000001800E56EB: mov     eax, ecx
 * 00000001800E56ED: xor     edi, 9612A092h
 * 00000001800E56F3: mov     r11d, r13d
 * 00000001800E56F6: xor     r11d, 0EDC2E29Bh
 * 00000001800E56FD: mov     [rbp+1260h+var_122C], edi
 * 00000001800E5700: mov     [rbp+1260h+var_1224], r11d
 * 00000001800E5704: test    r14d, r14d
 * 00000001800E5707: jle     short loc_1800E5735
 * 00000001800E5709: nop     dword ptr [rax+00000000h]
 * 00000001800E5710: cmp     eax, 4
 * 00000001800E5713: jge     short loc_1800E571D
 * 00000001800E5715: rol     edi, 8
 * 00000001800E5718: mov     [r8], dil
 * 00000001800E571B: jmp     short loc_1800E5724
 * 00000001800E571D: rol     r11d, 8
 * 00000001800E5721: mov     [r8], r11b
 * 00000001800E5724: inc     r8
 * 00000001800E5727: inc     eax
 * 00000001800E5729: cmp     eax, r14d
 * 00000001800E572C: jl      short loc_1800E5710
 * 00000001800E572E: mov     edi, [rbp+1260h+var_122C]
 * 00000001800E5731: mov     r11d, [rbp+1260h+var_1224]
 * 00000001800E5735: lea     eax, [r14-4]
 * 00000001800E5739: test    eax, eax
 * 00000001800E573B: jle     loc_1800E5B4B
 * 00000001800E5741: mov     ecx, 4
 * 00000001800E5746: sub     ecx, eax
 * 00000001800E5748: shl     ecx, 3
 * 00000001800E574B: shr     r11d, cl
 * 00000001800E574E: shl     r11d, cl
 * 00000001800E5751: mov     [rbp+1260h+var_1224], r11d
 * 00000001800E5755: mov     r14d, dword ptr [rsp+1360h+dwBytes]
 * 00000001800E575A: mov     rax, r12
 * 00000001800E575D: shr     rax, 3
 * 00000001800E5761: test    rax, rax
 * 00000001800E5764: jz      loc_1800E5AAB
 * 00000001800E576A: lea     r15, [r8+7]
 * 00000001800E576E: mov     rsi, rax
 * 00000001800E5771: lea     r12, [rdx+2]
 * 00000001800E5775: nop     word ptr [rax+rax+00000000h]
 * 00000001800E5780: movzx   eax, byte ptr [r12-1]
 * 00000001800E5786: movzx   r10d, byte ptr [r12-2]
 * 00000001800E578C: movzx   r9d, byte ptr [r12+2]
 * 00000001800E5792: lea     r12, [r12+8]
 * 00000001800E5797: shl     r10d, 8
 * 00000001800E579B: or      r10d, eax
 * 00000001800E579E: shl     r9d, 8
 * 00000001800E57A2: movzx   eax, byte ptr [r12-8]
 * 00000001800E57A8: shl     r10d, 8
 * 00000001800E57AC: or      r10d, eax
 * 00000001800E57AF: movzx   eax, byte ptr [r12-7]
 * 00000001800E57B5: shl     r10d, 8
 * 00000001800E57B9: or      r10d, eax
 * 00000001800E57BC: movzx   eax, byte ptr [r12-5]
 * 00000001800E57C2: or      r9d, eax
 * 00000001800E57C5: xor     edi, r10d
 * 00000001800E57C8: movzx   eax, byte ptr [r12-4]
 * 00000001800E57CE: shl     r9d, 8
 * 00000001800E57D2: or      r9d, eax
 * 00000001800E57D5: movzx   eax, byte ptr [r12-3]
 * 00000001800E57DB: shl     r9d, 8
 * 00000001800E57DF: or      r9d, eax
 * 00000001800E57E2: xor     r11d, r9d
 * 00000001800E57E5: xor     r11d, edi
 * 00000001800E57E8: xor     r11d, 0A1FA10AFh
 * 00000001800E57EF: lea     eax, [r11+5A00E04Eh]
 * 00000001800E57F6: rol     eax, 5
 * 00000001800E57F9: imul    ecx, eax, 0F1Dh
 * 00000001800E57FF: mov     eax, r11d
 * 00000001800E5802: rol     eax, 0Ah
 * 00000001800E5805: add     ecx, eax
 * 00000001800E5807: xor     edi, ecx
 * 00000001800E5809: lea     eax, [rdi+4050F1Dh]
 * 00000001800E580F: ror     eax, 9
 * 00000001800E5812: imul    ecx, eax, 0A5FFh
 * 00000001800E5818: mov     eax, edi
 * 00000001800E581A: rol     eax, 2
 * 00000001800E581D: sub     ecx, eax
 * 00000001800E581F: xor     r11d, ecx
 * 00000001800E5822: lea     eax, [r11-0F1Dh]
 * 00000001800E5829: imul    ecx, eax, 1FB2h
 * 00000001800E582F: mov     eax, r11d
 * 00000001800E5832: shr     eax, 0Dh
 * 00000001800E5835: sub     ecx, eax
 * 00000001800E5837: xor     edi, ecx
 * 00000001800E5839: mov     eax, edi
 * 00000001800E583B: xor     eax, 0A5FFh
 * 00000001800E5840: rol     eax, 6
 * 00000001800E5843: imul    ecx, eax, 405h
 * 00000001800E5849: mov     eax, edi
 * 00000001800E584B: rol     eax, 2
 * 00000001800E584E: sub     ecx, eax
 * 00000001800E5850: mov     eax, 4050F1Dh
 * 00000001800E5855: xor     r11d, ecx
 * 00000001800E5858: mov     ecx, r11d
 * 00000001800E585B: xor     ecx, 0A5FF1FB2h
 * 00000001800E5861: sub     eax, ecx
 * 00000001800E5863: xor     edi, eax
 * 00000001800E5865: mov     eax, edi
 * 00000001800E5867: mov     edx, edi
 * 00000001800E5869: xor     eax, 0F1Dh
 * 00000001800E586E: ror     edx, 6
 * 00000001800E5871: imul    ecx, eax, 0A5FFh
 * 00000001800E5877: xor     edx, ecx
 * 00000001800E5879: xor     r11d, edx
 * 00000001800E587C: lea     eax, [r11+4050F1Dh]
 * 00000001800E5883: ror     eax, 0Fh
 * 00000001800E5886: imul    ecx, eax, 1FB2h
 * 00000001800E588C: mov     eax, r11d
 * 00000001800E588F: rol     eax, 2
 * 00000001800E5892: add     ecx, eax
 * 00000001800E5894: xor     edi, ecx
 * 00000001800E5896: lea     eax, [rdi+5A00E04Eh]
 * 00000001800E589C: ror     eax, 0Eh
 * 00000001800E589F: imul    ecx, eax, 405h
 * 00000001800E58A5: mov     eax, edi
 * 00000001800E58A7: rol     eax, 8
 * 00000001800E58AA: sub     ecx, eax
 * 00000001800E58AC: xor     r11d, ecx
 * 00000001800E58AF: mov     eax, r11d
 * 00000001800E58B2: xor     eax, 0A5FF1FB2h
 * 00000001800E58B7: ror     eax, 0Ch
 * 00000001800E58BA: imul    ecx, eax, 0F1Dh
 * 00000001800E58C0: mov     eax, r11d
 * 00000001800E58C3: ror     eax, 0Ah
 * 00000001800E58C6: xor     ecx, eax
 * 00000001800E58C8: xor     edi, ecx
 * 00000001800E58CA: mov     eax, edi
 * 00000001800E58CC: xor     eax, 405h
 * 00000001800E58D1: imul    ecx, eax, 0A5FFh
 * 00000001800E58D7: mov     eax, edi
 * 00000001800E58D9: shr     eax, 0Ah
 * 00000001800E58DC: xor     ecx, eax
 * 00000001800E58DE: xor     r11d, ecx
 * 00000001800E58E1: mov     eax, r11d
 * 00000001800E58E4: not     eax
 * 00000001800E58E6: ror     eax, 5
 * 00000001800E58E9: add     eax, 1FB2h
 * 00000001800E58EE: imul    eax, 405h
 * 00000001800E58F4: xor     edi, eax
 * 00000001800E58F6: xor     r11d, edi
 * 00000001800E58F9: xor     r11d, 0A1FA10AFh
 * 00000001800E5900: lea     eax, [r11-5A00E04Eh]
 * 00000001800E5907: rol     eax, 0Dh
 * 00000001800E590A: imul    ecx, eax, 0F1Dh
 * 00000001800E5910: mov     eax, r11d
 * 00000001800E5913: ror     eax, 10h
 * 00000001800E5916: add     ecx, eax
 * 00000001800E5918: xor     edi, ecx
 * 00000001800E591A: lea     eax, [rdi-4050F1Dh]
 * 00000001800E5920: ror     eax, 6
 * 00000001800E5923: imul    ecx, eax, 0A5FFh
 * 00000001800E5929: mov     eax, edi
 * 00000001800E592B: ror     eax, 4
 * 00000001800E592E: sub     ecx, eax
 * 00000001800E5930: mov     eax, 4050F1Dh
 * 00000001800E5935: xor     r11d, ecx
 * 00000001800E5938: sub     eax, r11d
 * 00000001800E593B: ror     eax, 8
 * 00000001800E593E: imul    ecx, eax, 1FB2h
 * 00000001800E5944: mov     eax, r11d
 * 00000001800E5947: ror     eax, 0Ah
 * 00000001800E594A: sub     ecx, eax
 * 00000001800E594C: xor     edi, ecx
 * 00000001800E594E: mov     eax, edi
 * 00000001800E5950: mov     edx, edi
 * 00000001800E5952: xor     eax, 1FB2h
 * 00000001800E5957: ror     edx, 0Bh
 * 00000001800E595A: imul    ecx, eax, 405h
 * 00000001800E5960: add     edx, ecx
 * 00000001800E5962: xor     r11d, edx
 * 00000001800E5965: lea     r8d, [r11-0F1Dh]
 * 00000001800E596C: xor     r8d, edi
 * 00000001800E596F: xor     r8d, 0A5FF1FB2h
 * 00000001800E5976: mov     eax, r8d
 * 00000001800E5979: mov     edx, r8d
 * 00000001800E597C: xor     eax, 405h
 * 00000001800E5981: ror     edx, 7
 * 00000001800E5984: imul    ecx, eax, 0A5FFh
 * 00000001800E598A: xor     edx, ecx
 * 00000001800E598C: xor     r11d, edx
 * 00000001800E598F: mov     eax, r11d
 * 00000001800E5992: xor     eax, 0A5FFh
 * 00000001800E5997: imul    ecx, eax, 1FB2h
 * 00000001800E599D: mov     eax, r11d
 * 00000001800E59A0: shr     eax, 5
 * 00000001800E59A3: add     ecx, eax
 * 00000001800E59A5: xor     r8d, ecx
 * 00000001800E59A8: mov     eax, r8d
 * 00000001800E59AB: mov     edx, r8d
 * 00000001800E59AE: xor     eax, 0F1Dh
 * 00000001800E59B3: ror     edx, 0Bh
 * 00000001800E59B6: imul    ecx, eax, 405h
 * 00000001800E59BC: sub     ecx, edx
 * 00000001800E59BE: xor     r11d, ecx
 * 00000001800E59C1: lea     eax, [r11+5A00E04Eh]
 * 00000001800E59C8: ror     eax, 9
 * 00000001800E59CB: imul    ecx, eax, 0F1Dh
 * 00000001800E59D1: mov     eax, r11d
 * 00000001800E59D4: rol     eax, 2
 * 00000001800E59D7: add     ecx, eax
 * 00000001800E59D9: xor     r8d, ecx
 * 00000001800E59DC: mov     eax, r8d
 * 00000001800E59DF: lea     r15, [r15+8]
 * 00000001800E59E3: xor     eax, 0F1Dh
 * 00000001800E59E8: imul    ecx, eax, 0A5FFh
 * 00000001800E59EE: mov     eax, r8d
 * 00000001800E59F1: shr     eax, 0Eh
 * 00000001800E59F4: xor     ecx, eax
 * 00000001800E59F6: xor     r11d, ecx
 * 00000001800E59F9: mov     eax, r11d
 * 00000001800E59FC: xor     eax, 4050F1Dh
 * 00000001800E5A01: rol     eax, 5
 * 00000001800E5A04: imul    ecx, eax, 1FB2h
 * 00000001800E5A0A: mov     eax, r11d
 * 00000001800E5A0D: shr     eax, 2
 * 00000001800E5A10: xor     r11d, r13d
 * 00000001800E5A13: mov     [rbp+1260h+var_1224], r11d
 * 00000001800E5A17: mov     r13d, r9d
 * 00000001800E5A1A: sub     ecx, eax
 * 00000001800E5A1C: xor     ecx, r14d
 * 00000001800E5A1F: mov     r14d, r10d
 * 00000001800E5A22: xor     r8d, ecx
 * 00000001800E5A25: mov     [rbp+1260h+var_122C], r8d
 * 00000001800E5A29: mov     [r15-0Ch], r8b
 * 00000001800E5A2D: movzx   eax, byte ptr [rbp+1260h+var_1224]
 * 00000001800E5A31: ror     [rbp+1260h+var_122C], 8
 * 00000001800E5A35: mov     [r15-8], al
 * 00000001800E5A39: ror     [rbp+1260h+var_1224], 8
 * 00000001800E5A3D: movzx   eax, byte ptr [rbp+1260h+var_122C]
 * 00000001800E5A41: mov     [r15-0Dh], al
 * 00000001800E5A45: movzx   eax, byte ptr [rbp+1260h+var_1224]
 * 00000001800E5A49: ror     [rbp+1260h+var_122C], 8
 * 00000001800E5A4D: mov     [r15-9], al
 * 00000001800E5A51: ror     [rbp+1260h+var_1224], 8
 * 00000001800E5A55: movzx   eax, byte ptr [rbp+1260h+var_122C]
 * 00000001800E5A59: mov     [r15-0Eh], al
 * 00000001800E5A5D: ror     [rbp+1260h+var_122C], 8
 * 00000001800E5A61: movzx   eax, byte ptr [rbp+1260h+var_1224]
 * 00000001800E5A65: mov     [r15-0Ah], al
 * 00000001800E5A69: ror     [rbp+1260h+var_1224], 8
 * 00000001800E5A6D: movzx   eax, byte ptr [rbp+1260h+var_122C]
 * 00000001800E5A71: mov     [r15-0Fh], al
 * 00000001800E5A75: movzx   eax, byte ptr [rbp+1260h+var_1224]
 * 00000001800E5A79: mov     [r15-0Bh], al
 * 00000001800E5A7D: mov     edi, [rbp+1260h+var_122C]
 * 00000001800E5A80: mov     r11d, [rbp+1260h+var_1224]
 * 00000001800E5A84: ror     edi, 8
 * 00000001800E5A87: ror     r11d, 8
 * 00000001800E5A8B: mov     [rbp+1260h+var_122C], edi
 * 00000001800E5A8E: mov     [rbp+1260h+var_1224], r11d
 * 00000001800E5A92: sub     rsi, 1
 * 00000001800E5A96: jnz     loc_1800E5780
 * 00000001800E5A9C: mov     esi, dword ptr [rsp+1360h+var_1320]
 * 00000001800E5AA0: mov     r15d, 8007000Eh
 * 00000001800E5AA6: mov     r12, [rsp+1360h+var_1308]
 * 00000001800E5AAB: xor     edx, edx; void *
 * 00000001800E5AAD: mov     ecx, edx
 * 00000001800E5AAF: test    r12, r12
 * 00000001800E5AB2: jz      loc_1800E5BA0
 * 00000001800E5AB8: mov     r8, [rsp+1360h+var_1318]
 * 00000001800E5ABD: cmp     r12, 20h ; ' '
 * 00000001800E5AC1: jb      loc_1800E5B83
 * 00000001800E5AC7: mov     rax, r12
 * 00000001800E5ACA: mov     rdx, r12
 * 00000001800E5ACD: and     eax, 1Fh
 * 00000001800E5AD0: xorps   xmm1, xmm1
 * 00000001800E5AD3: sub     rdx, rax
 * 00000001800E5AD6: movdqa  xmm2, xmm1
 * 00000001800E5ADA: lea     rax, [r8+10h]
 * 00000001800E5ADE: xchg    ax, ax
 * 00000001800E5AE0: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800E5AE5: add     rcx, 20h ; ' '
 * 00000001800E5AE9: lea     rax, [rax+20h]
 * 00000001800E5AED: pxor    xmm0, xmm1
 * 00000001800E5AF1: movdqa  xmm1, xmm0
 * 00000001800E5AF5: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800E5AFA: pxor    xmm0, xmm2
 * 00000001800E5AFE: movdqa  xmm2, xmm0
 * 00000001800E5B02: cmp     rcx, rdx
 * 00000001800E5B05: jb      short loc_1800E5AE0
 * 00000001800E5B07: pxor    xmm1, xmm0
 * 00000001800E5B0B: xor     edx, edx
 * 00000001800E5B0D: movdqa  xmm0, xmm1
 * 00000001800E5B11: psrldq  xmm0, 8
 * 00000001800E5B16: pxor    xmm1, xmm0
 * 00000001800E5B1A: movdqa  xmm0, xmm1
 * 00000001800E5B1E: psrldq  xmm0, 4
 * 00000001800E5B23: pxor    xmm1, xmm0
 * 00000001800E5B27: movdqa  xmm0, xmm1
 * 00000001800E5B2B: psrldq  xmm0, 2
 * 00000001800E5B30: pxor    xmm1, xmm0
 * 00000001800E5B34: movdqa  xmm0, xmm1
 * 00000001800E5B38: psrldq  xmm0, 1
 * 00000001800E5B3D: pxor    xmm1, xmm0
 * 00000001800E5B41: movd    eax, xmm1
 * 00000001800E5B45: mov     dword ptr [rsp+1360h+pcchLength], eax
 * 00000001800E5B49: jmp     short loc_1800E5B87
 * 00000001800E5B4B: mov     [rbp+1260h+var_1224], ecx
 * 00000001800E5B4E: mov     r11d, ecx
 * 00000001800E5B51: test    eax, eax
 * 00000001800E5B53: jns     loc_1800E5755
 * 00000001800E5B59: neg     eax
 * 00000001800E5B5B: shl     eax, 3
 * 00000001800E5B5E: mov     ecx, eax
 * 00000001800E5B60: shr     edi, cl
 * 00000001800E5B62: shl     edi, cl
 * 00000001800E5B64: mov     [rbp+1260h+var_122C], edi
 * 00000001800E5B67: jmp     loc_1800E5755
 * 00000001800E5B6C: xor     eax, eax
 * 00000001800E5B6E: mov     r14d, eax
 * 00000001800E5B71: mov     [rbp+1260h+var_1224], eax
 * 00000001800E5B74: or      r13d, 0FFFFFFFFh
 * 00000001800E5B78: mov     [rbp+1260h+var_122C], eax
 * 00000001800E5B7B: mov     r11d, eax
 * 00000001800E5B7E: jmp     loc_1800E575A
 * 00000001800E5B83: mov     eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E5B87: cmp     rcx, r12
 * 00000001800E5B8A: jnb     short loc_1800E5BA0
 * 00000001800E5B8C: nop     dword ptr [rax+00h]
 * 00000001800E5B90: xor     al, [rcx+r8]
 * 00000001800E5B94: inc     rcx
 * 00000001800E5B97: cmp     rcx, r12
 * 00000001800E5B9A: jb      short loc_1800E5B90
 * 00000001800E5B9C: mov     dword ptr [rsp+1360h+pcchLength], eax
 * 00000001800E5BA0: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E5BA5: movzx   eax, byte ptr [rsp+1360h+pcchLength]
 * 00000001800E5BAA: cmp     rax, [r12+rcx]
 * 00000001800E5BAE: jnz     short loc_1800E5BD0
 * 00000001800E5BB0: mov     r10, [rsp+1360h+var_1318]
 * 00000001800E5BB5: mov     [rbp+1260h+var_1290], r10
 * 00000001800E5BB9: mov     [rbp+1260h+var_DF8], r12
 * 00000001800E5BC0: mov     [rbp+1260h+var_E08], rdx
 * 00000001800E5BC7: mov     [rbp+1260h+var_1004], r12d
 * 00000001800E5BCE: jmp     short loc_1800E5C12
 * 00000001800E5BD0: mov     rcx, [rsp+1360h+var_1318]; this
 * 00000001800E5BD5: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001800E5BDA: mov     rdi, [rbp+1260h+var_E08]
 * 00000001800E5BE1: mov     esi, 0C0000001h
 * 00000001800E5BE6: test    rdi, rdi
 * 00000001800E5BE9: jz      short loc_1800E5C0E
 * 00000001800E5BEB: call    cs:__imp_GetProcessHeap
 * 00000001800E5BF1: mov     r8, rdi; lpMem
 * 00000001800E5BF4: xor     edx, edx; dwFlags
 * 00000001800E5BF6: mov     rcx, rax; hHeap
 * 00000001800E5BF9: call    cs:__imp_HeapFree
 * 00000001800E5BFF: xor     r12d, r12d
 * 00000001800E5C02: mov     [rbp+1260h+var_E08], r12
 * 00000001800E5C09: mov     r10d, r12d
 * 00000001800E5C0C: jmp     short loc_1800E5C15
 * 00000001800E5C0E: mov     r10, [rbp+1260h+var_1290]
 * 00000001800E5C12: xor     r12d, r12d
 * 00000001800E5C15: or      esi, 10000000h
 * 00000001800E5C1B: jl      loc_1800E5E92
 * 00000001800E5C21: cmp     [rbp+1260h+var_1004], 4
 * 00000001800E5C28: mov     dword ptr [rsp+1360h+var_1320], r12d
 * 00000001800E5C2D: mov     [rsp+1360h+var_12E8], r10
 * 00000001800E5C32: jnb     short loc_1800E5C42
 * 00000001800E5C34: mov     esi, 0C000003Eh
 * 00000001800E5C39: bts     esi, 1Ch
 * 00000001800E5C3D: jmp     loc_1800E5E92
 * 00000001800E5C42: mov     eax, [r10]
 * 00000001800E5C45: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E5C4A: mov     edx, 4
 * 00000001800E5C4F: mov     dword ptr [rsp+1360h+pcchLength], eax
 * 00000001800E5C53: mov     rcx, r10
 * 00000001800E5C56: call    RtlULongLongAdd
 * 00000001800E5C5B: mov     esi, eax
 * 00000001800E5C5D: test    eax, eax
 * 00000001800E5C5F: js      loc_1800E5E84
 * 00000001800E5C65: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E5C6A: xor     ecx, ecx
 * 00000001800E5C6C: call    RtlUIntAdd
 * 00000001800E5C71: mov     esi, eax
 * 00000001800E5C73: test    eax, eax
 * 00000001800E5C75: js      loc_1800E5E84
 * 00000001800E5C7B: mov     eax, [rbp+1260h+var_1004]
 * 00000001800E5C81: mov     r9d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E5C86: sub     eax, r9d
 * 00000001800E5C89: cmp     eax, edx
 * 00000001800E5C8B: jnb     short loc_1800E5C9B
 * 00000001800E5C8D: mov     esi, 0C000003Eh
 * 00000001800E5C92: bts     esi, 1Ch
 * 00000001800E5C96: jmp     loc_1800E5E92
 * 00000001800E5C9B: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800E5CA0: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E5CA5: mov     r13d, [rcx]
 * 00000001800E5CA8: call    RtlULongLongAdd
 * 00000001800E5CAD: mov     esi, eax
 * 00000001800E5CAF: test    eax, eax
 * 00000001800E5CB1: js      loc_1800E5E84
 * 00000001800E5CB7: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E5CBC: mov     ecx, r9d
 * 00000001800E5CBF: call    RtlUIntAdd
 * 00000001800E5CC4: mov     esi, eax
 * 00000001800E5CC6: test    eax, eax
 * 00000001800E5CC8: js      loc_1800E5E84
 * 00000001800E5CCE: mov     eax, [rbp+1260h+var_1004]
 * 00000001800E5CD4: mov     ecx, dword ptr [rsp+1360h+var_1320]
 * 00000001800E5CD8: sub     eax, ecx
 * 00000001800E5CDA: cmp     eax, r13d
 * 00000001800E5CDD: jnb     short loc_1800E5CED
 * 00000001800E5CDF: mov     esi, 0C000003Eh
 * 00000001800E5CE4: bts     esi, 1Ch
 * 00000001800E5CE8: jmp     loc_1800E5E92
 * 00000001800E5CED: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E5CF2: mov     edx, r13d
 * 00000001800E5CF5: call    RtlUIntAdd
 * 00000001800E5CFA: mov     esi, eax
 * 00000001800E5CFC: test    eax, eax
 * 00000001800E5CFE: js      loc_1800E5E84
 * 00000001800E5D04: mov     edx, [rbp+1260h+var_1004]
 * 00000001800E5D0A: mov     r14, [rsp+1360h+var_12E8]
 * 00000001800E5D0F: lea     rax, [r10+rdx]
 * 00000001800E5D13: lea     rcx, [r14+r13]
 * 00000001800E5D17: cmp     rax, rcx
 * 00000001800E5D1A: jb      loc_1800E5E7C
 * 00000001800E5D20: mov     rax, r10
 * 00000001800E5D23: sub     rax, r13
 * 00000001800E5D26: sub     rax, r14
 * 00000001800E5D29: add     rax, rdx
 * 00000001800E5D2C: cmp     rax, 8
 * 00000001800E5D30: jnb     loc_1800E5E7C
 * 00000001800E5D36: xor     ecx, ecx
 * 00000001800E5D38: mov     [rsp+1360h+var_12E8], rcx
 * 00000001800E5D3D: mov     eax, ecx
 * 00000001800E5D3F: mov     esi, ecx
 * 00000001800E5D41: mov     edi, ecx
 * 00000001800E5D43: test    r14, r14
 * 00000001800E5D46: jz      loc_1800E5E0F
 * 00000001800E5D4C: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E5D51: mov     rdx, r13
 * 00000001800E5D54: mov     rcx, r14
 * 00000001800E5D57: mov     r9, r14
 * 00000001800E5D5A: call    RtlULongLongAdd
 * 00000001800E5D5F: mov     esi, eax
 * 00000001800E5D61: test    eax, eax
 * 00000001800E5D63: js      loc_1800E5E6C
 * 00000001800E5D69: mov     r11, [rsp+1360h+var_1308]
 * 00000001800E5D6E: cmp     r14, r11
 * 00000001800E5D71: jnb     loc_1800E5DF4
 * 00000001800E5D77: mov     r10d, [rbp+1260h+var_121C]
 * 00000001800E5D7B: nop     dword ptr [rax+rax+00h]
 * 00000001800E5D80: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E5D85: mov     edx, 4
 * 00000001800E5D8A: mov     rcx, r9
 * 00000001800E5D8D: call    RtlULongLongAdd
 * 00000001800E5D92: mov     esi, eax
 * 00000001800E5D94: test    eax, eax
 * 00000001800E5D96: js      loc_1800E5E6C
 * 00000001800E5D9C: cmp     [rsp+1360h+var_1308], r11
 * 00000001800E5DA1: ja      short loc_1800E5DF9
 * 00000001800E5DA3: mov     edx, [r9]
 * 00000001800E5DA6: lea     r8, [rsp+1360h+var_1320]
 * 00000001800E5DAB: mov     ecx, 4
 * 00000001800E5DB0: call    RtlUIntAdd
 * 00000001800E5DB5: test    eax, eax
 * 00000001800E5DB7: mov     esi, eax
 * 00000001800E5DB9: cmovns  r10d, dword ptr [rsp+1360h+var_1320]
 * 00000001800E5DBF: mov     [rbp+1260h+var_121C], r10d
 * 00000001800E5DC3: js      loc_1800E5E6C
 * 00000001800E5DC9: mov     edx, r10d
 * 00000001800E5DCC: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E5DD1: mov     rcx, r9
 * 00000001800E5DD4: call    RtlULongLongAdd
 * 00000001800E5DD9: mov     esi, eax
 * 00000001800E5DDB: test    eax, eax
 * 00000001800E5DDD: js      loc_1800E5E6C
 * 00000001800E5DE3: mov     r9, [rsp+1360h+var_1318]
 * 00000001800E5DE8: cmp     r9, r11
 * 00000001800E5DEB: ja      short loc_1800E5DF9
 * 00000001800E5DED: inc     edi
 * 00000001800E5DEF: cmp     r9, r11
 * 00000001800E5DF2: jb      short loc_1800E5D80
 * 00000001800E5DF4: cmp     r9, r11
 * 00000001800E5DF7: jz      short loc_1800E5E0A
 * 00000001800E5DF9: mov     esi, 0C000000Dh
 * 00000001800E5DFE: xor     r12d, r12d
 * 00000001800E5E01: bts     esi, 1Ch
 * 00000001800E5E05: jmp     loc_1800E5E92
 * 00000001800E5E0A: mov     rax, [rsp+1360h+var_12E8]
 * 00000001800E5E0F: test    r13d, r13d
 * 00000001800E5E12: jz      short loc_1800E5E40
 * 00000001800E5E14: call    cs:__imp_GetProcessHeap
 * 00000001800E5E1A: mov     r8, r13; dwBytes
 * 00000001800E5E1D: mov     edx, 8; dwFlags
 * 00000001800E5E22: mov     rcx, rax; hHeap
 * 00000001800E5E25: call    cs:__imp_HeapAlloc
 * 00000001800E5E2B: mov     [rsp+1360h+var_12E8], rax
 * 00000001800E5E30: test    rax, rax
 * 00000001800E5E33: jnz     short loc_1800E5E3C
 * 00000001800E5E35: mov     esi, 0C0000017h
 * 00000001800E5E3A: jmp     short loc_1800E5E6C
 * 00000001800E5E3C: xor     ecx, ecx
 * 00000001800E5E3E: mov     esi, ecx
 * 00000001800E5E40: test    r14, r14
 * 00000001800E5E43: jz      short loc_1800E5E58
 * 00000001800E5E45: mov     r8, r13; Size
 * 00000001800E5E48: mov     rdx, r14; Src
 * 00000001800E5E4B: mov     rcx, rax; void *
 * 00000001800E5E4E: call    memcpy_0
 * 00000001800E5E53: mov     rax, [rsp+1360h+var_12E8]
 * 00000001800E5E58: mov     [rbp+1260h+var_A2C+4], rax
 * 00000001800E5E5F: mov     dword ptr [rbp+1260h+var_A2C], r13d
 * 00000001800E5E66: mov     [rbp+1260h+var_A30], edi
 * 00000001800E5E6C: test    esi, esi
 * 00000001800E5E6E: js      short loc_1800E5E81
 * 00000001800E5E70: mov     eax, dword ptr [rsp+1360h+pcchLength]
 * 00000001800E5E74: cmp     eax, [rbp+1260h+var_A30]
 * 00000001800E5E7A: jz      short loc_1800E5E81
 * 00000001800E5E7C: mov     esi, 0C000003Eh
 * 00000001800E5E81: xor     r12d, r12d
 * 00000001800E5E84: bts     esi, 1Ch
 * 00000001800E5E88: jmp     short loc_1800E5E92
 * 00000001800E5E8A: mov     esi, 80070057h
 * 00000001800E5E8F: xor     r12d, r12d
 * 00000001800E5E92: mov     rdi, [rbp+1260h+var_12B0]
 * 00000001800E5E96: test    rdi, rdi
 * 00000001800E5E99: jz      short loc_1800E5EAF
 * 00000001800E5E9B: call    cs:__imp_GetProcessHeap
 * 00000001800E5EA1: mov     r8, rdi; lpMem
 * 00000001800E5EA4: xor     edx, edx; dwFlags
 * 00000001800E5EA6: mov     rcx, rax; hHeap
 * 00000001800E5EA9: call    cs:__imp_HeapFree
 * 00000001800E5EAF: mov     r14, [rbp+1260h+var_EB8]
 * 00000001800E5EB6: test    r14, r14
 * 00000001800E5EB9: jz      short loc_1800E5F39
 * 00000001800E5EBB: mov     rdi, [r14+8]
 * 00000001800E5EBF: test    rdi, rdi
 * 00000001800E5EC2: jz      short loc_1800E5EDC
 * 00000001800E5EC4: call    cs:__imp_GetProcessHeap
 * 00000001800E5ECA: mov     r8, rdi; lpMem
 * 00000001800E5ECD: xor     edx, edx; dwFlags
 * 00000001800E5ECF: mov     rcx, rax; hHeap
 * 00000001800E5ED2: call    cs:__imp_HeapFree
 * 00000001800E5ED8: mov     [r14+8], r12
 * 00000001800E5EDC: mov     rdi, [r14+18h]
 * 00000001800E5EE0: test    rdi, rdi
 * 00000001800E5EE3: jz      short loc_1800E5EFD
 * 00000001800E5EE5: call    cs:__imp_GetProcessHeap
 * 00000001800E5EEB: mov     r8, rdi; lpMem
 * 00000001800E5EEE: xor     edx, edx; dwFlags
 * 00000001800E5EF0: mov     rcx, rax; hHeap
 * 00000001800E5EF3: call    cs:__imp_HeapFree
 * 00000001800E5EF9: mov     [r14+18h], r12
 * 00000001800E5EFD: mov     rdi, [r14+28h]
 * 00000001800E5F01: test    rdi, rdi
 * 00000001800E5F04: jz      short loc_1800E5F1E
 * 00000001800E5F06: call    cs:__imp_GetProcessHeap
 * 00000001800E5F0C: mov     r8, rdi; lpMem
 * 00000001800E5F0F: xor     edx, edx; dwFlags
 * 00000001800E5F11: mov     rcx, rax; hHeap
 * 00000001800E5F14: call    cs:__imp_HeapFree
 * 00000001800E5F1A: mov     [r14+28h], r12
 * 00000001800E5F1E: call    cs:__imp_GetProcessHeap
 * 00000001800E5F24: mov     r8, r14; lpMem
 * 00000001800E5F27: xor     edx, edx; dwFlags
 * 00000001800E5F29: mov     rcx, rax; hHeap
 * 00000001800E5F2C: call    cs:__imp_HeapFree
 * 00000001800E5F32: mov     [rbp+1260h+var_EB8], r12
 * 00000001800E5F39: mov     rdi, [rbp+1260h+var_12E0]
 * 00000001800E5F3D: test    rdi, rdi
 * 00000001800E5F40: jz      short loc_1800E5F56
 * 00000001800E5F42: call    cs:__imp_GetProcessHeap
 * 00000001800E5F48: mov     r8, rdi; lpMem
 * 00000001800E5F4B: xor     edx, edx; dwFlags
 * 00000001800E5F4D: mov     rcx, rax; hHeap
 * 00000001800E5F50: call    cs:__imp_HeapFree
 * 00000001800E5F56: mov     rdi, [rbp+1260h+var_1288]
 * 00000001800E5F5A: test    rdi, rdi
 * 00000001800E5F5D: jz      short loc_1800E5F73
 * 00000001800E5F5F: call    cs:__imp_GetProcessHeap
 * 00000001800E5F65: mov     r8, rdi; lpMem
 * 00000001800E5F68: xor     edx, edx; dwFlags
 * 00000001800E5F6A: mov     rcx, rax; hHeap
 * 00000001800E5F6D: call    cs:__imp_HeapFree
 * 00000001800E5F73: mov     r14, [rbp+1260h+var_12D8]
 * 00000001800E5F77: test    r14, r14
 * 00000001800E5F7A: jz      short loc_1800E5FF3
 * 00000001800E5F7C: mov     rdi, [r14+8]
 * 00000001800E5F80: test    rdi, rdi
 * 00000001800E5F83: jz      short loc_1800E5F9D
 * 00000001800E5F85: call    cs:__imp_GetProcessHeap
 * 00000001800E5F8B: mov     r8, rdi; lpMem
 * 00000001800E5F8E: xor     edx, edx; dwFlags
 * 00000001800E5F90: mov     rcx, rax; hHeap
 * 00000001800E5F93: call    cs:__imp_HeapFree
 * 00000001800E5F99: mov     [r14+8], r12
 * 00000001800E5F9D: mov     rdi, [r14+18h]
 * 00000001800E5FA1: test    rdi, rdi
 * 00000001800E5FA4: jz      short loc_1800E5FBE
 * 00000001800E5FA6: call    cs:__imp_GetProcessHeap
 * 00000001800E5FAC: mov     r8, rdi; lpMem
 * 00000001800E5FAF: xor     edx, edx; dwFlags
 * 00000001800E5FB1: mov     rcx, rax; hHeap
 * 00000001800E5FB4: call    cs:__imp_HeapFree
 * 00000001800E5FBA: mov     [r14+18h], r12
 * 00000001800E5FBE: mov     rdi, [r14+28h]
 * 00000001800E5FC2: test    rdi, rdi
 * 00000001800E5FC5: jz      short loc_1800E5FDF
 * 00000001800E5FC7: call    cs:__imp_GetProcessHeap
 * 00000001800E5FCD: mov     r8, rdi; lpMem
 * 00000001800E5FD0: xor     edx, edx; dwFlags
 * 00000001800E5FD2: mov     rcx, rax; hHeap
 * 00000001800E5FD5: call    cs:__imp_HeapFree
 * 00000001800E5FDB: mov     [r14+28h], r12
 * 00000001800E5FDF: call    cs:__imp_GetProcessHeap
 * 00000001800E5FE5: mov     r8, r14; lpMem
 * 00000001800E5FE8: xor     edx, edx; dwFlags
 * 00000001800E5FEA: mov     rcx, rax; hHeap
 * 00000001800E5FED: call    cs:__imp_HeapFree
 * 00000001800E5FF3: mov     rdi, [rbp+1260h+var_1290]
 * 00000001800E5FF7: test    rdi, rdi
 * 00000001800E5FFA: jz      short loc_1800E6010
 * 00000001800E5FFC: call    cs:__imp_GetProcessHeap
 * 00000001800E6002: mov     r8, rdi; lpMem
 * 00000001800E6005: xor     edx, edx; dwFlags
 * 00000001800E6007: mov     rcx, rax; hHeap
 * 00000001800E600A: call    cs:__imp_HeapFree
 * 00000001800E6010: test    esi, esi
 * 00000001800E6012: js      loc_1800E6118
 * 00000001800E6018: mov     r10d, [rbp+1260h+var_A30]
 * 00000001800E601F: cmp     r10d, 1
 * 00000001800E6023: jb      loc_1800E6118
 * 00000001800E6029: mov     rdi, [rbp+1260h+var_A2C+4]
 * 00000001800E6030: test    rdi, rdi
 * 00000001800E6033: jz      loc_1800E6118
 * 00000001800E6039: test    r10d, r10d
 * 00000001800E603C: jz      loc_1800E6118
 * 00000001800E6042: mov     r9d, [rdi]
 * 00000001800E6045: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E6049: mov     edx, 4
 * 00000001800E604E: mov     [rbp+1260h+var_12B0], rdi
 * 00000001800E6052: mov     rcx, rdi
 * 00000001800E6055: call    RtlULongLongAdd
 * 00000001800E605A: test    eax, eax
 * 00000001800E605C: js      loc_1800E6118
 * 00000001800E6062: mov     rax, [rbp+1260h+var_12B0]
 * 00000001800E6066: test    r9d, r9d
 * 00000001800E6069: mov     [rbp+1260h+var_1214], r9d
 * 00000001800E606D: cmovz   rax, r12
 * 00000001800E6071: mov     [rbp+1260h+var_DE8], rax
 * 00000001800E6078: cmp     r9d, edx
 * 00000001800E607B: jnz     loc_1800E6118
 * 00000001800E6081: mov     eax, [rax]
 * 00000001800E6083: mov     [rbp+1260h+var_1014], eax
 * 00000001800E6089: test    eax, eax
 * 00000001800E608B: js      loc_1800E6118
 * 00000001800E6091: cmp     r10d, 1
 * 00000001800E6095: jbe     loc_1800E6118
 * 00000001800E609B: mov     [rbp+1260h+var_12B0], rdi
 * 00000001800E609F: mov     r9d, r12d
 * 00000001800E60A2: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E60A6: mov     edx, 4
 * 00000001800E60AB: mov     rcx, rdi
 * 00000001800E60AE: call    RtlULongLongAdd
 * 00000001800E60B3: test    eax, eax
 * 00000001800E60B5: js      short loc_1800E6118
 * 00000001800E60B7: mov     edx, [rdi]
 * 00000001800E60B9: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E60BD: mov     rcx, [rbp+1260h+var_12B0]
 * 00000001800E60C1: call    RtlULongLongAdd
 * 00000001800E60C6: test    eax, eax
 * 00000001800E60C8: js      short loc_1800E6118
 * 00000001800E60CA: inc     r9d
 * 00000001800E60CD: cmp     r9d, 1
 * 00000001800E60D1: jnb     short loc_1800E60D9
 * 00000001800E60D3: mov     rdi, [rbp+1260h+var_12B0]
 * 00000001800E60D7: jmp     short loc_1800E60A2
 * 00000001800E60D9: mov     rcx, [rbp+1260h+var_12B0]
 * 00000001800E60DD: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E60E1: mov     edx, 4
 * 00000001800E60E6: mov     r9d, [rcx]
 * 00000001800E60E9: call    RtlULongLongAdd
 * 00000001800E60EE: test    eax, eax
 * 00000001800E60F0: js      short loc_1800E6118
 * 00000001800E60F2: mov     rax, [rbp+1260h+var_12B0]
 * 00000001800E60F6: test    r9d, r9d
 * 00000001800E60F9: mov     [rbp+1260h+var_120C], r9d
 * 00000001800E60FD: cmovz   rax, r12
 * 00000001800E6101: mov     [rbp+1260h+var_DD8], rax
 * 00000001800E6108: cmp     r9d, 8
 * 00000001800E610C: jnz     short loc_1800E6118
 * 00000001800E610E: mov     rax, [rax]
 * 00000001800E6111: mov     [rbp+1260h+var_DC8], rax
 * 00000001800E6118: mov     r12, [rsp+1360h+var_12F8]
 * 00000001800E611D: mov     rsi, [rbp+1260h+var_12D0]
 * 00000001800E6121: mov     rdi, [rbp+1260h+var_A4C+4]
 * 00000001800E6128: xor     r14d, r14d
 * 00000001800E612B: mov     dword ptr [rbp+1260h+var_A4C], r14d
 * 00000001800E6132: mov     [rbp+1260h+var_A50], r14d
 * 00000001800E6139: test    rdi, rdi
 * 00000001800E613C: jz      short loc_1800E6159
 * 00000001800E613E: call    cs:__imp_GetProcessHeap
 * 00000001800E6144: mov     r8, rdi; lpMem
 * 00000001800E6147: xor     edx, edx; dwFlags
 * 00000001800E6149: mov     rcx, rax; hHeap
 * 00000001800E614C: call    cs:__imp_HeapFree
 * 00000001800E6152: mov     [rbp+1260h+var_A4C+4], r14
 * 00000001800E6159: mov     rdi, [rbp+1260h+var_A2C+4]
 * 00000001800E6160: mov     dword ptr [rbp+1260h+var_A2C], r14d
 * 00000001800E6167: mov     [rbp+1260h+var_A30], r14d
 * 00000001800E616E: test    rdi, rdi
 * 00000001800E6171: jz      short loc_1800E618E
 * 00000001800E6173: call    cs:__imp_GetProcessHeap
 * 00000001800E6179: mov     r8, rdi; lpMem
 * 00000001800E617C: xor     edx, edx; dwFlags
 * 00000001800E617E: mov     rcx, rax; hHeap
 * 00000001800E6181: call    cs:__imp_HeapFree
 * 00000001800E6187: mov     [rbp+1260h+var_A2C+4], r14
 * 00000001800E618E: test    r12, r12
 * 00000001800E6191: jz      short loc_1800E61A7
 * 00000001800E6193: call    cs:__imp_GetProcessHeap
 * 00000001800E6199: mov     r8, r12; lpMem
 * 00000001800E619C: xor     edx, edx; dwFlags
 * 00000001800E619E: mov     rcx, rax; hHeap
 * 00000001800E61A1: call    cs:__imp_HeapFree
 * 00000001800E61A7: test    rsi, rsi
 * 00000001800E61AA: jz      short loc_1800E61C0
 * 00000001800E61AC: call    cs:__imp_GetProcessHeap
 * 00000001800E61B2: mov     r8, rsi; lpMem
 * 00000001800E61B5: xor     edx, edx; dwFlags
 * 00000001800E61B7: mov     rcx, rax; hHeap
 * 00000001800E61BA: call    cs:__imp_HeapFree
 * 00000001800E61C0: mov     eax, dword ptr [rbp+1260h+uBytes]
 * 00000001800E61C6: mov     rcx, [rbp+1260h+var_12B8]
 * 00000001800E61CA: mov     [rbp+1260h+var_1204], eax
 * 00000001800E61CD: mov     eax, [rbp+1260h+var_1198]
 * 00000001800E61D3: mov     dword ptr [rsp+1360h+var_1320], eax
 * 00000001800E61D7: mov     [rbp+1260h+hMem], rcx
 * 00000001800E61DE: jmp     short loc_1800E61F0
 * 00000001800E61E0: mov     rcx, r13; hMem
 * 00000001800E61E3: call    cs:__imp_LocalFree
 * 00000001800E61E9: mov     rcx, [rbp+1260h+hMem]
 * 00000001800E61F0: test    ebx, ebx
 * 00000001800E61F2: jns     short loc_1800E6234
 * 00000001800E61F4: mov     eax, 0C004F012h
 * 00000001800E61F9: jmp     short loc_1800E6202
 * 00000001800E61FB: mov     rcx, [rbp+1260h+hMem]; hMem
 * 00000001800E6202: cmp     ebx, 0D0000034h
 * 00000001800E6208: jnz     short loc_1800E6211
 * 00000001800E620A: mov     edi, eax
 * 00000001800E620C: jmp     loc_1800E628F
 * 00000001800E6211: cmp     ebx, 0D00000E5h
 * 00000001800E6217: jz      short loc_1800E628A
 * 00000001800E6219: cmp     ebx, 0C004D501h
 * 00000001800E621F: jz      short loc_1800E628A
 * 00000001800E6221: cmp     ebx, 0D000003Eh
 * 00000001800E6227: jnz     loc_1800DEB42
 * 00000001800E622D: mov     edi, 0C004F028h
 * 00000001800E6232: jmp     short loc_1800E628F
 * 00000001800E6234: mov     edi, dword ptr [rbp+1260h+var_1280]
 * 00000001800E6237: mov     eax, dword ptr [rsp+1360h+var_1320]
 * 00000001800E623B: xor     r13d, r13d
 * 00000001800E623E: sub     eax, 1
 * 00000001800E6241: jz      short loc_1800E6260
 * 00000001800E6243: sub     eax, 2
 * 00000001800E6246: jz      short loc_1800E6259
 * 00000001800E6248: cmp     eax, 1
 * 00000001800E624B: jz      short loc_1800E6252
 * 00000001800E624D: mov     eax, r13d
 * 00000001800E6250: jmp     short loc_1800E6265
 * 00000001800E6252: mov     eax, 4
 * 00000001800E6257: jmp     short loc_1800E6265
 * 00000001800E6259: mov     eax, 3
 * 00000001800E625E: jmp     short loc_1800E6265
 * 00000001800E6260: mov     eax, 1
 * 00000001800E6265: mov     [rbp+1260h+var_8F8], eax
 * 00000001800E626B: mov     eax, [rbp+1260h+var_1204]
 * 00000001800E626E: mov     dword ptr [rbp+1260h+var_8EC], eax
 * 00000001800E6274: test    eax, eax
 * 00000001800E6276: jnz     short loc_1800E6281
 * 00000001800E6278: mov     [rbp+1260h+var_900], r13
 * 00000001800E627F: jmp     short loc_1800E6292
 * 00000001800E6281: mov     [rbp+1260h+var_900], rcx
 * 00000001800E6288: jmp     short loc_1800E629D
 * 00000001800E628A: mov     edi, 0C004F027h
 * 00000001800E628F: xor     r13d, r13d
 * 00000001800E6292: test    rcx, rcx
 * 00000001800E6295: jz      short loc_1800E62A4
 * 00000001800E6297: call    cs:__imp_LocalFree
 * 00000001800E629D: mov     [rbp+1260h+hMem], r13
 * 00000001800E62A4: mov     [rbp+1260h+var_880], r13w
 * 00000001800E62AC: test    edi, edi
 * 00000001800E62AE: js      short loc_1800E62F8
 * 00000001800E62B0: cmp     [rbp+1260h+var_8F8], 1
 * 00000001800E62B7: jnz     short loc_1800E62DF
 * 00000001800E62B9: mov     ecx, dword ptr [rbp+1260h+var_8EC]
 * 00000001800E62BF: lea     eax, [rcx-1]
 * 00000001800E62C2: cmp     eax, 26h ; '&'
 * 00000001800E62C5: ja      short loc_1800E62DF
 * 00000001800E62C7: mov     rdx, [rbp+1260h+var_900]; Src
 * 00000001800E62CE: mov     r8d, ecx; Size
 * 00000001800E62D1: lea     rcx, [rbp+1260h+var_880]; void *
 * 00000001800E62D8: call    memcpy_0
 * 00000001800E62DD: jmp     short loc_1800E62E4
 * 00000001800E62DF: mov     edi, 80004005h
 * 00000001800E62E4: mov     rcx, [rbp+1260h+var_900]; hMem
 * 00000001800E62EB: call    cs:__imp_LocalFree
 * 00000001800E62F1: mov     [rbp+1260h+var_900], r13
 * 00000001800E62F8: mov     [rbp+1260h+var_4B0], r13w
 * 00000001800E6300: test    edi, edi
 * 00000001800E6302: js      short loc_1800E633B
 * 00000001800E6304: mov     rcx, cs:g_hinst; hInstance
 * 00000001800E630B: lea     r8, [rbp+1260h+var_4B0]; lpBuffer
 * 00000001800E6312: mov     r9d, 0A7h; cchBufferMax
 * 00000001800E6318: mov     edx, 8157h; uID
 * 00000001800E631D: call    cs:__imp_LoadStringW
 * 00000001800E6323: lea     r8, [rbp+1260h+var_880]; unsigned __int16 *
 * 00000001800E632A: mov     edx, 0A7h; unsigned __int64
 * 00000001800E632F: lea     rcx, [rbp+1260h+var_4B0]; unsigned __int16 *
 * 00000001800E6336: call    ?StringCchCatW@@YAJPEAG_KPEBG@Z; StringCchCatW(ushort *,unsigned __int64,ushort const *)
 * 00000001800E633B: mov     [rbp+1260h+var_6B0], r13w
 * 00000001800E6343: call    ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ; CDesktopWatermark::s_IsRetailReady(void)
 * 00000001800E6348: test    al, al
 * 00000001800E634A: jnz     short loc_1800E636B
 * 00000001800E634C: mov     rcx, cs:g_hinst; hInstance
 * 00000001800E6353: lea     r8, [rbp+1260h+var_6B0]; lpBuffer
 * 00000001800E635A: mov     r9d, 80h; cchBufferMax
 * 00000001800E6360: mov     edx, 815Dh; uID
 * 00000001800E6365: call    cs:__imp_LoadStringW
 * 00000001800E636B: mov     ecx, 1; nIndex
 * 00000001800E6370: call    cs:__imp_GetSysColor
 * 00000001800E6376: mov     rdi, [rbp+1260h+hdc]
 * 00000001800E637D: mov     rcx, rdi; hdc
 * 00000001800E6380: cmp     eax, 0FFFFFFh
 * 00000001800E6385: jz      short loc_1800E638E
 * 00000001800E6387: mov     edx, 0FFFFFFh
 * 00000001800E638C: jmp     short loc_1800E6390
 * 00000001800E638E: xor     edx, edx; color
 * 00000001800E6390: call    cs:__imp_SetTextColor
 * 00000001800E6396: mov     dword ptr [rsp+1360h+var_1320], eax
 * 00000001800E639A: mov     rax, [rsp+1360h+h]
 * 00000001800E639F: mov     [rbp+1260h+var_12D0], r13
 * 00000001800E63A3: test    rax, rax
 * 00000001800E63A6: jz      short loc_1800E63B8
 * 00000001800E63A8: mov     rdx, rax; h
 * 00000001800E63AB: mov     rcx, rdi; hdc
 * 00000001800E63AE: call    cs:__imp_SelectObject
 * 00000001800E63B4: mov     [rbp+1260h+var_12D0], rax
 * 00000001800E63B8: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001800E63BC: lea     rax, [rbp+1260h+Buffer]
 * 00000001800E63C3: mov     r8, rbx
 * 00000001800E63C6: nop     word ptr [rax+rax+00000000h]
 * 00000001800E63D0: inc     r8; c
 * 00000001800E63D3: cmp     word ptr [rax+r8*2], 0
 * 00000001800E63D9: jnz     short loc_1800E63D0
 * 00000001800E63DB: lea     r9, [rbp+1260h+psizl]; psizl
 * 00000001800E63E2: mov     rcx, rdi; hdc
 * 00000001800E63E5: lea     rdx, [rbp+1260h+Buffer]; lpString
 * 00000001800E63EC: call    cs:__imp_GetTextExtentPoint32W
 * 00000001800E63F2: lea     rax, [rbp+1260h+String]
 * 00000001800E63F9: mov     r8, rbx
 * 00000001800E63FC: nop     dword ptr [rax+00h]
 * 00000001800E6400: inc     r8; c
 * 00000001800E6403: cmp     word ptr [rax+r8*2], 0
 * 00000001800E6409: jnz     short loc_1800E6400
 * 00000001800E640B: lea     r9, [rbp+1260h+var_8D0]; psizl
 * 00000001800E6412: mov     rcx, rdi; hdc
 * 00000001800E6415: lea     rdx, [rbp+1260h+String]; lpString
 * 00000001800E641C: call    cs:__imp_GetTextExtentPoint32W
 * 00000001800E6422: lea     rax, [rbp+1260h+var_360]
 * 00000001800E6429: mov     r8, rbx
 * 00000001800E642C: nop     dword ptr [rax+00h]
 * 00000001800E6430: inc     r8; c
 * 00000001800E6433: cmp     word ptr [rax+r8*2], 0
 * 00000001800E6439: jnz     short loc_1800E6430
 * 00000001800E643B: lea     r9, [rbp+1260h+var_8C8]; psizl
 * 00000001800E6442: mov     rcx, rdi; hdc
 * 00000001800E6445: lea     rdx, [rbp+1260h+var_360]; lpString
 * 00000001800E644C: call    cs:__imp_GetTextExtentPoint32W
 * 00000001800E6452: lea     rax, [rbp+1260h+var_7B0]
 * 00000001800E6459: mov     r8, rbx
 * 00000001800E645C: nop     dword ptr [rax+00h]
 * 00000001800E6460: inc     r8; c
 * 00000001800E6463: cmp     word ptr [rax+r8*2], 0
 * 00000001800E6469: jnz     short loc_1800E6460
 * 00000001800E646B: lea     r9, [rbp+1260h+var_8A0]; psizl
 * 00000001800E6472: mov     rcx, rdi; hdc
 * 00000001800E6475: lea     rdx, [rbp+1260h+var_7B0]; lpString
 * 00000001800E647C: call    cs:__imp_GetTextExtentPoint32W
 * 00000001800E6482: lea     rax, [rbp+1260h+var_4B0]
 * 00000001800E6489: mov     r8, rbx
 * 00000001800E648C: nop     dword ptr [rax+00h]
 * 00000001800E6490: inc     r8; c
 * 00000001800E6493: cmp     word ptr [rax+r8*2], 0
 * 00000001800E6499: jnz     short loc_1800E6490
 * 00000001800E649B: lea     r9, [rbp+1260h+var_8D8]; psizl
 * 00000001800E64A2: mov     rcx, rdi; hdc
 * 00000001800E64A5: lea     rdx, [rbp+1260h+var_4B0]; lpString
 * 00000001800E64AC: call    cs:__imp_GetTextExtentPoint32W
 * 00000001800E64B2: lea     rax, [rbp+1260h+var_6B0]
 * 00000001800E64B9: mov     r8, rbx
 * 00000001800E64BC: nop     dword ptr [rax+00h]
 * 00000001800E64C0: inc     r8; c
 * 00000001800E64C3: cmp     word ptr [rax+r8*2], 0
 * 00000001800E64C9: jnz     short loc_1800E64C0
 * 00000001800E64CB: lea     r9, [rbp+1260h+var_8C0]; psizl
 * 00000001800E64D2: mov     rcx, rdi; hdc
 * 00000001800E64D5: lea     rdx, [rbp+1260h+var_6B0]; lpString
 * 00000001800E64DC: call    cs:__imp_GetTextExtentPoint32W
 * 00000001800E64E2: lea     rax, [rbp+1260h+var_11F8]
 * 00000001800E64E6: mov     [rbp+1260h+var_11F8], 4
 * 00000001800E64ED: mov     [rsp+1360h+pcbData], rax; pcbData
 * 00000001800E64F2: lea     r8, aDisplayversion; "DisplayVersion"
 * 00000001800E64F9: lea     rax, [rbp+1260h+var_8E4]
 * 00000001800E6500: mov     r9d, 10h; dwFlags
 * 00000001800E6506: mov     [rsp+1360h+pvData], rax; pvData
 * 00000001800E650B: lea     rdx, aSoftwareMicros_197; "Software\\Microsoft\\Windows NT\\Curren"...
 * 00000001800E6512: mov     rcx, 0FFFFFFFF80000002h; hkey
 * 00000001800E6519: mov     [rsp+1360h+pdwType], r13; SecuritySet
 * 00000001800E651E: call    cs:__imp_RegGetValueW
 * 00000001800E6524: test    eax, eax
 * 00000001800E6526: jle     short loc_1800E6530
 * 00000001800E6528: movzx   eax, ax
 * 00000001800E652B: or      eax, 80070000h
 * 00000001800E6530: mov     ecx, 7FFE0030h
 * 00000001800E6535: test    eax, eax
 * 00000001800E6537: jns     loc_1800E6683
 * 00000001800E653D: mov     [rbp+1260h+var_8E4], r13d
 * 00000001800E6544: mov     [rbp+1260h+var_8B8.cx], r13d
 * 00000001800E654B: mov     [rbp+1260h+var_8B8.cy], r13d
 * 00000001800E6552: mov     rdi, qword ptr [rbp+1260h+var_8D0.cx]
 * 00000001800E6559: mov     rax, qword ptr [rbp+1260h+psizl.cx]
 * 00000001800E6560: cmp     eax, edi
 * 00000001800E6562: mov     [rbp+1260h+var_8F0], r13d
 * 00000001800E6569: mov     [rbp+1260h+var_DB8], r13
 * 00000001800E6570: cmovge  edi, eax
 * 00000001800E6573: mov     dword ptr [rsp+1360h+dwBytes], r13d
 * 00000001800E6578: cmp     edi, [rbp+1260h+var_8C8.cx]
 * 00000001800E657E: mov     rax, qword ptr [rbp+1260h+var_8A0.cx]
 * 00000001800E6585: cmovl   edi, [rbp+1260h+var_8C8.cx]
 * 00000001800E658C: cmp     edi, eax
 * 00000001800E658E: mov     [rbp+1260h+var_11F0], r13d
 * 00000001800E6592: mov     [rbp+1260h+var_11E8], r13d
 * 00000001800E6596: cmovl   edi, eax
 * 00000001800E6599: mov     rax, qword ptr [rbp+1260h+var_8D8.cx]
 * 00000001800E65A0: cmp     edi, eax
 * 00000001800E65A2: cmovl   edi, eax
 * 00000001800E65A5: mov     rax, qword ptr [rbp+1260h+var_8C0.cx]
 * 00000001800E65AC: cmp     edi, eax
 * 00000001800E65AE: cmovl   edi, eax
 * 00000001800E65B1: mov     eax, [rbp+1260h+var_8C0.cy]
 * 00000001800E65B7: add     eax, [rbp+1260h+psizl.cy]
 * 00000001800E65BD: add     eax, [rbp+1260h+var_8D8.cy]
 * 00000001800E65C3: add     eax, [rbp+1260h+var_8A0.cy]
 * 00000001800E65C9: mov     dword ptr [rsp+1360h+pcchLength], eax
 * 00000001800E65CD: mov     [rbp+1260h+var_12B8], rdi
 * 00000001800E65D1: mov     edx, 4; uBytes
 * 00000001800E65D6: mov     [rbp+1260h+var_11E0], r13d
 * 00000001800E65DD: lea     ecx, [rdx+3Ch]; uFlags
 * 00000001800E65E0: call    cs:__imp_LocalAlloc
 * 00000001800E65E6: mov     [rsp+1360h+var_12F8], rax
 * 00000001800E65EB: mov     rsi, rax
 * 00000001800E65EE: test    rax, rax
 * 00000001800E65F1: jz      loc_1800EBEE8
 * 00000001800E65F7: mov     rbx, rax
 * 00000001800E65FA: mov     [rbp+1260h+var_12B0], rax
 * 00000001800E65FE: xor     eax, eax
 * 00000001800E6600: mov     [rbp+1260h+var_12E0], r13
 * 00000001800E6604: mov     [rbp+1260h+var_A0C], rax
 * 00000001800E660B: mov     r12, r13
 * 00000001800E660E: mov     [rbp+1260h+var_A04], eax
 * 00000001800E6614: mov     [rbp+1260h+var_9EC], rax
 * 00000001800E661B: mov     [rbp+1260h+var_9E4], eax
 * 00000001800E6621: lea     rax, unk_180713620
 * 00000001800E6628: mov     [rbp+1260h+var_DA8], rax
 * 00000001800E662F: mov     [rbp+1260h+var_A10], r13d
 * 00000001800E6636: mov     [rbp+1260h+var_11D8], r13d
 * 00000001800E663D: mov     [rbp+1260h+var_9F0], r13d
 * 00000001800E6644: mov     [rbp+1260h+var_11D0], r13d
 * 00000001800E664B: mov     [rbp+1260h+var_D98], 0A0h
 * 00000001800E6656: call    cs:__imp_GetProcessHeap
 * 00000001800E665C: mov     edx, 8; dwFlags
 * 00000001800E6661: mov     r8d, 0A0h; dwBytes
 * 00000001800E6667: mov     rcx, rax; hHeap
 * 00000001800E666A: call    cs:__imp_HeapAlloc
 * 00000001800E6670: mov     r13, rax
 * 00000001800E6673: test    rax, rax
 * 00000001800E6676: jnz     short loc_1800E66B6
 * 00000001800E6678: mov     r15d, 0C0000017h
 * 00000001800E667E: jmp     loc_1800E979A
 * 00000001800E6683: cmp     [rbp+1260h+var_8E4], 0
 * 00000001800E668A: jz      loc_1800E6544
 * 00000001800E6690: mov     r8, rbx
 * 00000001800E6693: inc     r8; c
 * 00000001800E6696: cmp     word ptr [rcx+r8*2], 0
 * 00000001800E669C: jnz     short loc_1800E6693
 * 00000001800E669E: mov     rdx, rcx; lpString
 * 00000001800E66A1: lea     r9, [rbp+1260h+var_8B8]; psizl
 * 00000001800E66A8: mov     rcx, rdi; hdc
 * 00000001800E66AB: call    cs:__imp_GetTextExtentPoint32W
 * 00000001800E66B1: jmp     loc_1800E6552
 * 00000001800E66B6: mov     r8, [rbp+1260h+var_D98]; Size
 * 00000001800E66BD: mov     rcx, rax; void *
 * 00000001800E66C0: mov     rdx, [rbp+1260h+var_DA8]; Src
 * 00000001800E66C7: call    memcpy_0
 * 00000001800E66CC: mov     r12d, dword ptr [rbp+1260h+var_D98]
 * 00000001800E66D3: mov     [rbp+1260h+var_1288], r13
 * 00000001800E66D7: lea     rax, unk_1807136C0
 * 00000001800E66DE: mov     [rbp+1260h+var_D78], 8
 * 00000001800E66E9: mov     [rbp+1260h+var_D88], rax
 * 00000001800E66F0: call    cs:__imp_GetProcessHeap
 * 00000001800E66F6: mov     edx, 8; dwFlags
 * 00000001800E66FB: mov     rcx, rax; hHeap
 * 00000001800E66FE: mov     r8d, edx; dwBytes
 * 00000001800E6701: call    cs:__imp_HeapAlloc
 * 00000001800E6707: mov     [rbp+1260h+var_12D8], rax
 * 00000001800E670B: mov     r14, rax
 * 00000001800E670E: test    rax, rax
 * 00000001800E6711: jnz     short loc_1800E6721
 * 00000001800E6713: mov     r15d, 0C0000017h
 * 00000001800E6719: mov     r12, r13
 * 00000001800E671C: jmp     loc_1800E979A
 * 00000001800E6721: mov     r8, [rbp+1260h+var_D78]; Size
 * 00000001800E6728: mov     rcx, rax; void *
 * 00000001800E672B: mov     rdx, [rbp+1260h+var_D88]; Src
 * 00000001800E6732: call    memcpy_0
 * 00000001800E6737: mov     r9, [rbp+1260h+var_D78]
 * 00000001800E673E: mov     [rbp+1260h+var_1290], r9
 * 00000001800E6742: mov     [rbp+1260h+var_12E0], r14
 * 00000001800E6746: rdtsc
 * 00000001800E6748: shl     rdx, 20h
 * 00000001800E674C: or      rax, rdx
 * 00000001800E674F: mov     [rbp+1260h+var_D68], rax
 * 00000001800E6756: mov     edx, 4
 * 00000001800E675B: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6760: xor     eax, eax
 * 00000001800E6762: mov     ecx, edx
 * 00000001800E6764: mov     dword ptr [rbp+1260h+var_1280], eax
 * 00000001800E6767: call    RtlUIntAdd
 * 00000001800E676C: mov     r10d, [rbp+1260h+var_12A0]
 * 00000001800E6770: test    eax, eax
 * 00000001800E6772: mov     r15d, eax
 * 00000001800E6775: cmovns  r10d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E677B: mov     [rbp+1260h+var_12A0], r10d
 * 00000001800E677F: js      loc_1800E6E10
 * 00000001800E6785: lea     r8, [rbp+1260h+var_1280]
 * 00000001800E6789: mov     edx, r10d
 * 00000001800E678C: xor     ecx, ecx
 * 00000001800E678E: call    RtlUIntAdd
 * 00000001800E6793: mov     r15d, eax
 * 00000001800E6796: or      r15d, 10000000h
 * 00000001800E679D: jl      loc_1800E6E10
 * 00000001800E67A3: lea     r8, [rbp+1260h+var_12A0]
 * 00000001800E67A7: mov     edx, r12d
 * 00000001800E67AA: mov     ecx, 4
 * 00000001800E67AF: call    RtlUIntAdd
 * 00000001800E67B4: test    eax, eax
 * 00000001800E67B6: mov     r15d, eax
 * 00000001800E67B9: cmovns  r10d, [rbp+1260h+var_12A0]
 * 00000001800E67BE: mov     [rbp+1260h+var_12A0], r10d
 * 00000001800E67C2: js      loc_1800E6E10
 * 00000001800E67C8: mov     ecx, dword ptr [rbp+1260h+var_1280]
 * 00000001800E67CB: lea     r8, [rbp+1260h+var_1280]
 * 00000001800E67CF: mov     edx, r10d
 * 00000001800E67D2: call    RtlUIntAdd
 * 00000001800E67D7: mov     r15d, eax
 * 00000001800E67DA: or      r15d, 10000000h
 * 00000001800E67E1: jl      loc_1800E6E10
 * 00000001800E67E7: lea     r8, [rbp+1260h+var_12A0]
 * 00000001800E67EB: mov     edx, r9d
 * 00000001800E67EE: mov     ecx, 4
 * 00000001800E67F3: call    RtlUIntAdd
 * 00000001800E67F8: test    eax, eax
 * 00000001800E67FA: mov     r15d, eax
 * 00000001800E67FD: cmovns  r10d, [rbp+1260h+var_12A0]
 * 00000001800E6802: mov     [rbp+1260h+var_12A0], r10d
 * 00000001800E6806: js      loc_1800E6E10
 * 00000001800E680C: mov     ecx, dword ptr [rbp+1260h+var_1280]
 * 00000001800E680F: lea     r8, [rbp+1260h+var_1280]
 * 00000001800E6813: mov     edx, r10d
 * 00000001800E6816: call    RtlUIntAdd
 * 00000001800E681B: mov     r15d, eax
 * 00000001800E681E: or      r15d, 10000000h
 * 00000001800E6825: jl      loc_1800E6E10
 * 00000001800E682B: mov     edx, 8
 * 00000001800E6830: lea     r8, [rbp+1260h+var_12A0]
 * 00000001800E6834: lea     ecx, [rdx-4]
 * 00000001800E6837: call    RtlUIntAdd
 * 00000001800E683C: test    eax, eax
 * 00000001800E683E: mov     r15d, eax
 * 00000001800E6841: cmovns  r10d, [rbp+1260h+var_12A0]
 * 00000001800E6846: mov     [rbp+1260h+var_12A0], r10d
 * 00000001800E684A: js      loc_1800E6E10
 * 00000001800E6850: mov     ecx, dword ptr [rbp+1260h+var_1280]
 * 00000001800E6853: lea     r8, [rbp+1260h+var_1280]
 * 00000001800E6857: mov     edx, r10d
 * 00000001800E685A: call    RtlUIntAdd
 * 00000001800E685F: mov     r15d, eax
 * 00000001800E6862: or      r15d, 10000000h
 * 00000001800E6869: jl      loc_1800E6E10
 * 00000001800E686F: lea     r8, [rsp+1360h+var_12E8]; pcchLength
 * 00000001800E6874: lea     rcx, aShell32License; "shell32-license-ShowProductNameOnDeskto"...
 * 00000001800E687B: call    StringCchLengthW
 * 00000001800E6880: test    eax, eax
 * 00000001800E6882: jns     short loc_1800E6892
 * 00000001800E6884: mov     r15d, 0C000003Eh
 * 00000001800E688A: mov     r12, r13
 * 00000001800E688D: jmp     loc_1800E979A
 * 00000001800E6892: mov     rax, [rsp+1360h+var_12E8]
 * 00000001800E6897: lea     r8, [rbp+1260h+var_12A0]
 * 00000001800E689B: inc     rax
 * 00000001800E689E: mov     ecx, 4
 * 00000001800E68A3: lea     edx, [rax+rax]
 * 00000001800E68A6: call    RtlUIntAdd
 * 00000001800E68AB: test    eax, eax
 * 00000001800E68AD: mov     r15d, eax
 * 00000001800E68B0: cmovns  r10d, [rbp+1260h+var_12A0]
 * 00000001800E68B5: mov     [rbp+1260h+var_12A0], r10d
 * 00000001800E68B9: js      loc_1800E6E10
 * 00000001800E68BF: mov     ecx, dword ptr [rbp+1260h+var_1280]
 * 00000001800E68C2: lea     r8, [rbp+1260h+var_1280]
 * 00000001800E68C6: mov     edx, r10d
 * 00000001800E68C9: call    RtlUIntAdd
 * 00000001800E68CE: mov     r15d, eax
 * 00000001800E68D1: or      r15d, 10000000h
 * 00000001800E68D8: jl      loc_1800E6E10
 * 00000001800E68DE: mov     edx, 4
 * 00000001800E68E3: lea     r8, [rbp+1260h+var_12A0]
 * 00000001800E68E7: mov     ecx, edx
 * 00000001800E68E9: call    RtlUIntAdd
 * 00000001800E68EE: test    eax, eax
 * 00000001800E68F0: mov     r15d, eax
 * 00000001800E68F3: cmovns  r10d, [rbp+1260h+var_12A0]
 * 00000001800E68F8: mov     [rbp+1260h+var_12A0], r10d
 * 00000001800E68FC: js      loc_1800E6E10
 * 00000001800E6902: mov     ecx, dword ptr [rbp+1260h+var_1280]
 * 00000001800E6905: lea     r8, [rbp+1260h+var_1280]
 * 00000001800E6909: mov     edx, r10d
 * 00000001800E690C: call    RtlUIntAdd
 * 00000001800E6911: mov     r15d, eax
 * 00000001800E6914: or      r15d, 10000000h
 * 00000001800E691B: jl      loc_1800E6E10
 * 00000001800E6921: mov     edx, 4
 * 00000001800E6926: lea     r8, [rbp+1260h+var_12A0]
 * 00000001800E692A: mov     ecx, edx
 * 00000001800E692C: call    RtlUIntAdd
 * 00000001800E6931: test    eax, eax
 * 00000001800E6933: mov     r15d, eax
 * 00000001800E6936: cmovns  r10d, [rbp+1260h+var_12A0]
 * 00000001800E693B: mov     [rbp+1260h+var_12A0], r10d
 * 00000001800E693F: js      loc_1800E6E10
 * 00000001800E6945: mov     ecx, dword ptr [rbp+1260h+var_1280]
 * 00000001800E6948: lea     r8, [rbp+1260h+var_1280]
 * 00000001800E694C: mov     edx, r10d
 * 00000001800E694F: call    RtlUIntAdd
 * 00000001800E6954: mov     r15d, eax
 * 00000001800E6957: or      r15d, 10000000h
 * 00000001800E695E: jl      loc_1800E6E10
 * 00000001800E6964: mov     eax, dword ptr [rbp+1260h+var_1280]
 * 00000001800E6967: mov     dword ptr [rbp+1260h+var_A0C], eax
 * 00000001800E696D: mov     r14d, eax
 * 00000001800E6970: call    cs:__imp_GetProcessHeap
 * 00000001800E6976: mov     r8d, r14d; dwBytes
 * 00000001800E6979: mov     edx, 8; dwFlags
 * 00000001800E697E: mov     rcx, rax; hHeap
 * 00000001800E6981: call    cs:__imp_HeapAlloc
 * 00000001800E6987: mov     r14, rax
 * 00000001800E698A: test    rax, rax
 * 00000001800E698D: jnz     short loc_1800E699D
 * 00000001800E698F: mov     r15d, 0C0000017h
 * 00000001800E6995: mov     r12, r13
 * 00000001800E6998: jmp     loc_1800E979A
 * 00000001800E699D: xor     ecx, ecx
 * 00000001800E699F: mov     [rbp+1260h+var_A0C+4], rax
 * 00000001800E69A6: mov     r10d, ecx
 * 00000001800E69A9: mov     [rbp+1260h+var_A10], ecx
 * 00000001800E69AF: lea     rax, [rbp+1260h+var_11B8]
 * 00000001800E69B6: mov     [rbp+1260h+var_11B8], ecx
 * 00000001800E69BC: test    rax, rax
 * 00000001800E69BF: jz      loc_1800E6A9A
 * 00000001800E69C5: lea     edx, [rcx+4]
 * 00000001800E69C8: mov     rcx, r14
 * 00000001800E69CB: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E69CF: call    RtlULongLongAdd
 * 00000001800E69D4: mov     r15d, eax
 * 00000001800E69D7: test    eax, eax
 * 00000001800E69D9: js      short loc_1800E6A1B
 * 00000001800E69DB: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E69E1: lea     rax, [r14+8]
 * 00000001800E69E5: add     rcx, r14
 * 00000001800E69E8: cmp     rax, rcx
 * 00000001800E69EB: jbe     short loc_1800E69FB
 * 00000001800E69ED: mov     r15d, 0C0000023h
 * 00000001800E69F3: mov     r12, r13
 * 00000001800E69F6: jmp     loc_1800E979A
 * 00000001800E69FB: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E69FF: mov     [r14], edx
 * 00000001800E6A02: mov     eax, [rbp+1260h+var_11B8]
 * 00000001800E6A08: mov     [rcx], eax
 * 00000001800E6A0A: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6A11: inc     r10d
 * 00000001800E6A14: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6A1B: xor     ecx, ecx
 * 00000001800E6A1D: test    r15d, r15d
 * 00000001800E6A20: js      loc_1800E6E10
 * 00000001800E6A26: test    r12d, r12d
 * 00000001800E6A29: jz      loc_1800E6B73
 * 00000001800E6A2F: cmp     [rbp+1260h+var_A0C+4], 0
 * 00000001800E6A37: jnz     short loc_1800E6AA5
 * 00000001800E6A39: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6A3E: mov     edx, r12d
 * 00000001800E6A41: mov     ecx, 4
 * 00000001800E6A46: call    RtlUIntAdd
 * 00000001800E6A4B: mov     edx, [rbp+1260h+var_11AC]
 * 00000001800E6A51: test    eax, eax
 * 00000001800E6A53: mov     r15d, eax
 * 00000001800E6A56: cmovns  edx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6A5B: mov     [rbp+1260h+var_11AC], edx
 * 00000001800E6A61: js      loc_1800E6B79
 * 00000001800E6A67: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6A6D: lea     r8, [rbp+1260h+var_A0C]
 * 00000001800E6A74: call    RtlUIntAdd
 * 00000001800E6A79: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6A80: mov     r15d, eax
 * 00000001800E6A83: test    eax, eax
 * 00000001800E6A85: js      loc_1800E6B79
 * 00000001800E6A8B: inc     r10d
 * 00000001800E6A8E: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6A95: jmp     loc_1800E6B82
 * 00000001800E6A9A: mov     r15d, 0C000000Dh
 * 00000001800E6AA0: jmp     loc_1800E6A1D
 * 00000001800E6AA5: mov     r11, [rbp+1260h+var_A0C+4]
 * 00000001800E6AAC: mov     r14d, ecx
 * 00000001800E6AAF: mov     [rsp+1360h+var_12E8], r11
 * 00000001800E6AB4: test    r10d, r10d
 * 00000001800E6AB7: jz      short loc_1800E6B0E
 * 00000001800E6AB9: mov     r9d, [rbp+1260h+var_11AC]
 * 00000001800E6AC0: mov     edx, [r11]
 * 00000001800E6AC3: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6AC8: mov     ecx, 4
 * 00000001800E6ACD: call    RtlUIntAdd
 * 00000001800E6AD2: test    eax, eax
 * 00000001800E6AD4: mov     r15d, eax
 * 00000001800E6AD7: cmovns  r9d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6ADD: mov     [rbp+1260h+var_11AC], r9d
 * 00000001800E6AE4: js      loc_1800E6B79
 * 00000001800E6AEA: mov     edx, r9d
 * 00000001800E6AED: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E6AF2: mov     rcx, r11
 * 00000001800E6AF5: call    RtlULongLongAdd
 * 00000001800E6AFA: mov     r15d, eax
 * 00000001800E6AFD: test    eax, eax
 * 00000001800E6AFF: js      short loc_1800E6B79
 * 00000001800E6B01: mov     r11, [rsp+1360h+var_12E8]
 * 00000001800E6B06: inc     r14d
 * 00000001800E6B09: cmp     r14d, r10d
 * 00000001800E6B0C: jb      short loc_1800E6AC0
 * 00000001800E6B0E: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E6B12: mov     edx, 4
 * 00000001800E6B17: mov     rcx, r11
 * 00000001800E6B1A: call    RtlULongLongAdd
 * 00000001800E6B1F: mov     r15d, eax
 * 00000001800E6B22: test    eax, eax
 * 00000001800E6B24: js      short loc_1800E6B79
 * 00000001800E6B26: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6B2C: lea     rax, [r12+4]
 * 00000001800E6B31: add     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E6B38: add     rax, r11
 * 00000001800E6B3B: mov     r8, r12; Size
 * 00000001800E6B3E: cmp     rax, rcx
 * 00000001800E6B41: jbe     short loc_1800E6B51
 * 00000001800E6B43: mov     r15d, 0C0000023h
 * 00000001800E6B49: mov     r12, r13
 * 00000001800E6B4C: jmp     loc_1800E979A
 * 00000001800E6B51: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E6B55: mov     rdx, r13; Src
 * 00000001800E6B58: mov     [r11], r12d
 * 00000001800E6B5B: call    memcpy_0
 * 00000001800E6B60: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6B67: inc     r10d
 * 00000001800E6B6A: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6B71: jmp     short loc_1800E6B79
 * 00000001800E6B73: mov     r15d, 0C000000Dh
 * 00000001800E6B79: test    r15d, r15d
 * 00000001800E6B7C: js      loc_1800E6E10
 * 00000001800E6B82: mov     r9, [rbp+1260h+var_1290]
 * 00000001800E6B86: test    r9d, r9d
 * 00000001800E6B89: jz      loc_1800E6CD7
 * 00000001800E6B8F: cmp     [rbp+1260h+var_A0C+4], 0
 * 00000001800E6B97: jnz     short loc_1800E6BFA
 * 00000001800E6B99: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6B9E: mov     edx, r9d
 * 00000001800E6BA1: mov     ecx, 4
 * 00000001800E6BA6: call    RtlUIntAdd
 * 00000001800E6BAB: mov     edx, [rbp+1260h+var_11A4]
 * 00000001800E6BB1: test    eax, eax
 * 00000001800E6BB3: mov     r15d, eax
 * 00000001800E6BB6: cmovns  edx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6BBB: mov     [rbp+1260h+var_11A4], edx
 * 00000001800E6BC1: js      loc_1800E6CDD
 * 00000001800E6BC7: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6BCD: lea     r8, [rbp+1260h+var_A0C]
 * 00000001800E6BD4: call    RtlUIntAdd
 * 00000001800E6BD9: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6BE0: mov     r15d, eax
 * 00000001800E6BE3: test    eax, eax
 * 00000001800E6BE5: js      loc_1800E6CDD
 * 00000001800E6BEB: inc     r10d
 * 00000001800E6BEE: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6BF5: jmp     loc_1800E6CE6
 * 00000001800E6BFA: mov     r11, [rbp+1260h+var_A0C+4]
 * 00000001800E6C01: xor     eax, eax
 * 00000001800E6C03: mov     [rsp+1360h+var_12E8], r11
 * 00000001800E6C08: mov     r14d, eax
 * 00000001800E6C0B: test    r10d, r10d
 * 00000001800E6C0E: jz      short loc_1800E6C72
 * 00000001800E6C10: mov     r9d, [rbp+1260h+var_11A4]
 * 00000001800E6C17: nop     word ptr [rax+rax+00000000h]
 * 00000001800E6C20: mov     edx, [r11]
 * 00000001800E6C23: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6C28: mov     ecx, 4
 * 00000001800E6C2D: call    RtlUIntAdd
 * 00000001800E6C32: test    eax, eax
 * 00000001800E6C34: mov     r15d, eax
 * 00000001800E6C37: cmovns  r9d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6C3D: mov     [rbp+1260h+var_11A4], r9d
 * 00000001800E6C44: js      loc_1800E6CDD
 * 00000001800E6C4A: mov     edx, r9d
 * 00000001800E6C4D: lea     r8, [rsp+1360h+var_12E8]
 * 00000001800E6C52: mov     rcx, r11
 * 00000001800E6C55: call    RtlULongLongAdd
 * 00000001800E6C5A: mov     r15d, eax
 * 00000001800E6C5D: test    eax, eax
 * 00000001800E6C5F: js      short loc_1800E6CDD
 * 00000001800E6C61: mov     r11, [rsp+1360h+var_12E8]
 * 00000001800E6C66: inc     r14d
 * 00000001800E6C69: cmp     r14d, r10d
 * 00000001800E6C6C: jb      short loc_1800E6C20
 * 00000001800E6C6E: mov     r9, [rbp+1260h+var_1290]
 * 00000001800E6C72: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E6C76: mov     edx, 4
 * 00000001800E6C7B: mov     rcx, r11
 * 00000001800E6C7E: call    RtlULongLongAdd
 * 00000001800E6C83: mov     r15d, eax
 * 00000001800E6C86: test    eax, eax
 * 00000001800E6C88: js      short loc_1800E6CDD
 * 00000001800E6C8A: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6C90: add     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E6C97: mov     r8d, r9d; Size
 * 00000001800E6C9A: lea     rax, [r8+4]
 * 00000001800E6C9E: add     rax, r11
 * 00000001800E6CA1: cmp     rax, rcx
 * 00000001800E6CA4: jbe     short loc_1800E6CB4
 * 00000001800E6CA6: mov     r15d, 0C0000023h
 * 00000001800E6CAC: mov     r12, r13
 * 00000001800E6CAF: jmp     loc_1800E979A
 * 00000001800E6CB4: mov     rdx, [rbp+1260h+var_12D8]; Src
 * 00000001800E6CB8: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E6CBC: mov     [r11], r9d
 * 00000001800E6CBF: call    memcpy_0
 * 00000001800E6CC4: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6CCB: inc     r10d
 * 00000001800E6CCE: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6CD5: jmp     short loc_1800E6CDD
 * 00000001800E6CD7: mov     r15d, 0C000000Dh
 * 00000001800E6CDD: test    r15d, r15d
 * 00000001800E6CE0: js      loc_1800E6E10
 * 00000001800E6CE6: mov     rax, [rbp+1260h+var_D68]
 * 00000001800E6CED: mov     [rbp+1260h+var_D58], rax
 * 00000001800E6CF4: lea     rax, [rbp+1260h+var_D58]
 * 00000001800E6CFB: test    rax, rax
 * 00000001800E6CFE: jz      loc_1800E6E42
 * 00000001800E6D04: cmp     [rbp+1260h+var_A0C+4], 0
 * 00000001800E6D0C: jnz     short loc_1800E6D6F
 * 00000001800E6D0E: mov     edx, 8
 * 00000001800E6D13: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6D18: lea     ecx, [rdx-4]
 * 00000001800E6D1B: call    RtlUIntAdd
 * 00000001800E6D20: mov     edx, [rbp+1260h+var_119C]
 * 00000001800E6D26: test    eax, eax
 * 00000001800E6D28: mov     r15d, eax
 * 00000001800E6D2B: cmovns  edx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6D30: mov     [rbp+1260h+var_119C], edx
 * 00000001800E6D36: js      loc_1800E6E48
 * 00000001800E6D3C: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6D42: lea     r8, [rbp+1260h+var_A0C]
 * 00000001800E6D49: call    RtlUIntAdd
 * 00000001800E6D4E: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6D55: mov     r15d, eax
 * 00000001800E6D58: test    eax, eax
 * 00000001800E6D5A: js      loc_1800E6E48
 * 00000001800E6D60: inc     r10d
 * 00000001800E6D63: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6D6A: jmp     loc_1800E6E4D
 * 00000001800E6D6F: mov     r11, [rbp+1260h+var_A0C+4]
 * 00000001800E6D76: xor     eax, eax
 * 00000001800E6D78: mov     [rbp+1260h+var_12D8], r11
 * 00000001800E6D7C: mov     r14d, eax
 * 00000001800E6D7F: test    r10d, r10d
 * 00000001800E6D82: jz      short loc_1800E6DDC
 * 00000001800E6D84: mov     r9d, [rbp+1260h+var_119C]
 * 00000001800E6D8B: nop     dword ptr [rax+rax+00h]
 * 00000001800E6D90: mov     edx, [r11]
 * 00000001800E6D93: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6D98: mov     ecx, 4
 * 00000001800E6D9D: call    RtlUIntAdd
 * 00000001800E6DA2: test    eax, eax
 * 00000001800E6DA4: mov     r15d, eax
 * 00000001800E6DA7: cmovns  r9d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6DAD: mov     [rbp+1260h+var_119C], r9d
 * 00000001800E6DB4: js      loc_1800E6E48
 * 00000001800E6DBA: mov     edx, r9d
 * 00000001800E6DBD: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800E6DC1: mov     rcx, r11
 * 00000001800E6DC4: call    RtlULongLongAdd
 * 00000001800E6DC9: mov     r15d, eax
 * 00000001800E6DCC: test    eax, eax
 * 00000001800E6DCE: js      short loc_1800E6E48
 * 00000001800E6DD0: mov     r11, [rbp+1260h+var_12D8]
 * 00000001800E6DD4: inc     r14d
 * 00000001800E6DD7: cmp     r14d, r10d
 * 00000001800E6DDA: jb      short loc_1800E6D90
 * 00000001800E6DDC: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E6DE0: mov     edx, 4
 * 00000001800E6DE5: mov     rcx, r11
 * 00000001800E6DE8: call    RtlULongLongAdd
 * 00000001800E6DED: mov     r15d, eax
 * 00000001800E6DF0: test    eax, eax
 * 00000001800E6DF2: js      short loc_1800E6E48
 * 00000001800E6DF4: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6DFA: lea     rax, [r11+0Ch]
 * 00000001800E6DFE: add     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E6E05: cmp     rax, rcx
 * 00000001800E6E08: jbe     short loc_1800E6E18
 * 00000001800E6E0A: mov     r15d, 0C0000023h
 * 00000001800E6E10: mov     r12, r13
 * 00000001800E6E13: jmp     loc_1800E979A
 * 00000001800E6E18: mov     rax, [rbp+1260h+var_12C0]
 * 00000001800E6E1C: mov     dword ptr [r11], 8
 * 00000001800E6E23: movsd   xmm0, [rbp+1260h+var_D58]
 * 00000001800E6E2B: movsd   qword ptr [rax], xmm0
 * 00000001800E6E2F: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6E36: inc     r10d
 * 00000001800E6E39: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6E40: jmp     short loc_1800E6E48
 * 00000001800E6E42: mov     r15d, 0C000000Dh
 * 00000001800E6E48: test    r15d, r15d
 * 00000001800E6E4B: js      short loc_1800E6E10
 * 00000001800E6E4D: lea     r13, aShell32License; "shell32-license-ShowProductNameOnDeskto"...
 * 00000001800E6E54: mov     rcx, r13; psz
 * 00000001800E6E57: lea     r8, [rbp+1260h+var_12D8]; pcchLength
 * 00000001800E6E5B: call    StringCchLengthW
 * 00000001800E6E60: test    eax, eax
 * 00000001800E6E62: jns     short loc_1800E6E6F
 * 00000001800E6E64: mov     r15d, 0C000003Eh
 * 00000001800E6E6A: jmp     loc_1800E9796
 * 00000001800E6E6F: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800E6E73: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800E6E77: mov     edx, 1
 * 00000001800E6E7C: call    RtlULongLongAdd
 * 00000001800E6E81: mov     r15d, eax
 * 00000001800E6E84: test    eax, eax
 * 00000001800E6E86: js      short loc_1800E6EA7
 * 00000001800E6E88: mov     eax, dword ptr [rbp+1260h+var_12D8]
 * 00000001800E6E8B: lea     r12d, [rax+rax]
 * 00000001800E6E8F: test    r13, r13
 * 00000001800E6E92: jnz     loc_1800E6F37
 * 00000001800E6E98: test    r12d, r12d
 * 00000001800E6E9B: jz      loc_1800E6F40
 * 00000001800E6EA1: mov     r15d, 0C000000Dh
 * 00000001800E6EA7: test    r15d, r15d
 * 00000001800E6EAA: js      loc_1800E9796
 * 00000001800E6EB0: mov     eax, [rbp+1260h+var_11E8]
 * 00000001800E6EB3: mov     [rbp+1260h+var_1188], eax
 * 00000001800E6EB9: lea     rax, [rbp+1260h+var_1188]
 * 00000001800E6EC0: test    rax, rax
 * 00000001800E6EC3: jz      loc_1800E714C
 * 00000001800E6EC9: cmp     [rbp+1260h+var_A0C+4], 0
 * 00000001800E6ED1: jnz     loc_1800E7089
 * 00000001800E6ED7: mov     edx, 4
 * 00000001800E6EDC: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6EE1: mov     ecx, edx
 * 00000001800E6EE3: call    RtlUIntAdd
 * 00000001800E6EE8: mov     edx, [rbp+1260h+var_117C]
 * 00000001800E6EEE: test    eax, eax
 * 00000001800E6EF0: mov     r15d, eax
 * 00000001800E6EF3: cmovns  edx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6EF8: mov     [rbp+1260h+var_117C], edx
 * 00000001800E6EFE: js      loc_1800E7152
 * 00000001800E6F04: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6F0A: lea     r8, [rbp+1260h+var_A0C]
 * 00000001800E6F11: call    RtlUIntAdd
 * 00000001800E6F16: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6F1D: mov     r15d, eax
 * 00000001800E6F20: test    eax, eax
 * 00000001800E6F22: js      loc_1800E7152
 * 00000001800E6F28: inc     r10d
 * 00000001800E6F2B: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6F32: jmp     loc_1800E715B
 * 00000001800E6F37: test    r12d, r12d
 * 00000001800E6F3A: jz      loc_1800E6EA1
 * 00000001800E6F40: cmp     [rbp+1260h+var_A0C+4], 0
 * 00000001800E6F48: jnz     short loc_1800E6FB0
 * 00000001800E6F4A: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6F4F: mov     edx, r12d
 * 00000001800E6F52: mov     ecx, 4
 * 00000001800E6F57: call    RtlUIntAdd
 * 00000001800E6F5C: mov     edx, [rbp+1260h+var_1194]
 * 00000001800E6F62: test    eax, eax
 * 00000001800E6F64: mov     r15d, eax
 * 00000001800E6F67: cmovns  edx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6F6C: mov     [rbp+1260h+var_1194], edx
 * 00000001800E6F72: js      loc_1800E6EA7
 * 00000001800E6F78: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E6F7E: lea     r8, [rbp+1260h+var_A0C]
 * 00000001800E6F85: call    RtlUIntAdd
 * 00000001800E6F8A: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E6F91: mov     r15d, eax
 * 00000001800E6F94: test    eax, eax
 * 00000001800E6F96: js      loc_1800E6EA7
 * 00000001800E6F9C: inc     r10d
 * 00000001800E6F9F: xor     eax, eax
 * 00000001800E6FA1: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E6FA8: mov     r15d, eax
 * 00000001800E6FAB: jmp     loc_1800E6EA7
 * 00000001800E6FB0: mov     r11, [rbp+1260h+var_A0C+4]
 * 00000001800E6FB7: xor     eax, eax
 * 00000001800E6FB9: mov     [rbp+1260h+var_12D8], r11
 * 00000001800E6FBD: mov     r14d, eax
 * 00000001800E6FC0: test    r10d, r10d
 * 00000001800E6FC3: jz      short loc_1800E7020
 * 00000001800E6FC5: mov     r9d, [rbp+1260h+var_1194]
 * 00000001800E6FCC: nop     dword ptr [rax+00h]
 * 00000001800E6FD0: mov     edx, [r11]
 * 00000001800E6FD3: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E6FD8: mov     ecx, 4
 * 00000001800E6FDD: call    RtlUIntAdd
 * 00000001800E6FE2: test    eax, eax
 * 00000001800E6FE4: mov     r15d, eax
 * 00000001800E6FE7: cmovns  r9d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E6FED: mov     [rbp+1260h+var_1194], r9d
 * 00000001800E6FF4: js      loc_1800E6EA7
 * 00000001800E6FFA: mov     edx, r9d
 * 00000001800E6FFD: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800E7001: mov     rcx, r11
 * 00000001800E7004: call    RtlULongLongAdd
 * 00000001800E7009: mov     r15d, eax
 * 00000001800E700C: test    eax, eax
 * 00000001800E700E: js      loc_1800E6EA7
 * 00000001800E7014: mov     r11, [rbp+1260h+var_12D8]
 * 00000001800E7018: inc     r14d
 * 00000001800E701B: cmp     r14d, r10d
 * 00000001800E701E: jb      short loc_1800E6FD0
 * 00000001800E7020: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E7024: mov     edx, 4
 * 00000001800E7029: mov     rcx, r11
 * 00000001800E702C: call    RtlULongLongAdd
 * 00000001800E7031: mov     r15d, eax
 * 00000001800E7034: test    eax, eax
 * 00000001800E7036: js      loc_1800E6EA7
 * 00000001800E703C: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E7042: lea     rax, [r12+4]
 * 00000001800E7047: add     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E704E: add     rax, r11
 * 00000001800E7051: mov     r8d, r12d; Size
 * 00000001800E7054: cmp     rax, rcx
 * 00000001800E7057: jbe     short loc_1800E7064
 * 00000001800E7059: mov     r15d, 0C0000023h
 * 00000001800E705F: jmp     loc_1800E6EA7
 * 00000001800E7064: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E7068: mov     rdx, r13; Src
 * 00000001800E706B: mov     [r11], r12d
 * 00000001800E706E: call    memcpy_0
 * 00000001800E7073: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E707A: inc     r10d
 * 00000001800E707D: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E7084: jmp     loc_1800E6EA7
 * 00000001800E7089: mov     r11, [rbp+1260h+var_A0C+4]
 * 00000001800E7090: xor     eax, eax
 * 00000001800E7092: mov     [rbp+1260h+var_12D8], r11
 * 00000001800E7096: mov     r14d, eax
 * 00000001800E7099: test    r10d, r10d
 * 00000001800E709C: jz      short loc_1800E70F8
 * 00000001800E709E: mov     r9d, [rbp+1260h+var_117C]
 * 00000001800E70A5: nop     word ptr [rax+rax+00000000h]
 * 00000001800E70B0: mov     edx, [r11]
 * 00000001800E70B3: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E70B8: mov     ecx, 4
 * 00000001800E70BD: call    RtlUIntAdd
 * 00000001800E70C2: test    eax, eax
 * 00000001800E70C4: mov     r15d, eax
 * 00000001800E70C7: cmovns  r9d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E70CD: mov     [rbp+1260h+var_117C], r9d
 * 00000001800E70D4: js      short loc_1800E7152
 * 00000001800E70D6: mov     edx, r9d
 * 00000001800E70D9: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800E70DD: mov     rcx, r11
 * 00000001800E70E0: call    RtlULongLongAdd
 * 00000001800E70E5: mov     r15d, eax
 * 00000001800E70E8: test    eax, eax
 * 00000001800E70EA: js      short loc_1800E7152
 * 00000001800E70EC: mov     r11, [rbp+1260h+var_12D8]
 * 00000001800E70F0: inc     r14d
 * 00000001800E70F3: cmp     r14d, r10d
 * 00000001800E70F6: jb      short loc_1800E70B0
 * 00000001800E70F8: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E70FC: mov     edx, 4
 * 00000001800E7101: mov     rcx, r11
 * 00000001800E7104: call    RtlULongLongAdd
 * 00000001800E7109: mov     r15d, eax
 * 00000001800E710C: test    eax, eax
 * 00000001800E710E: js      short loc_1800E7152
 * 00000001800E7110: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E7116: lea     rax, [r11+8]
 * 00000001800E711A: add     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E7121: cmp     rax, rcx
 * 00000001800E7124: ja      loc_1800E9790
 * 00000001800E712A: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E712E: mov     [r11], edx
 * 00000001800E7131: mov     eax, [rbp+1260h+var_1188]
 * 00000001800E7137: mov     [rcx], eax
 * 00000001800E7139: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E7140: inc     r10d
 * 00000001800E7143: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E714A: jmp     short loc_1800E7152
 * 00000001800E714C: mov     r15d, 0C000000Dh
 * 00000001800E7152: test    r15d, r15d
 * 00000001800E7155: js      loc_1800E9796
 * 00000001800E715B: lea     rax, [rbp+1260h+var_1170]
 * 00000001800E7162: mov     [rbp+1260h+var_1170], 4
 * 00000001800E716C: test    rax, rax
 * 00000001800E716F: jz      loc_1800E729C
 * 00000001800E7175: cmp     [rbp+1260h+var_A0C+4], 0
 * 00000001800E717D: jnz     short loc_1800E71DF
 * 00000001800E717F: mov     edx, 4
 * 00000001800E7184: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E7189: mov     ecx, edx
 * 00000001800E718B: call    RtlUIntAdd
 * 00000001800E7190: mov     edx, [rbp+1260h+var_1164]
 * 00000001800E7196: test    eax, eax
 * 00000001800E7198: mov     r15d, eax
 * 00000001800E719B: cmovns  edx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E71A0: mov     [rbp+1260h+var_1164], edx
 * 00000001800E71A6: js      loc_1800E72A2
 * 00000001800E71AC: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E71B2: lea     r8, [rbp+1260h+var_A0C]
 * 00000001800E71B9: call    RtlUIntAdd
 * 00000001800E71BE: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E71C5: mov     r15d, eax
 * 00000001800E71C8: test    eax, eax
 * 00000001800E71CA: js      loc_1800E72A2
 * 00000001800E71D0: inc     r10d
 * 00000001800E71D3: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E71DA: jmp     loc_1800E72AB
 * 00000001800E71DF: mov     r11, [rbp+1260h+var_A0C+4]
 * 00000001800E71E6: xor     eax, eax
 * 00000001800E71E8: mov     [rbp+1260h+var_12D8], r11
 * 00000001800E71EC: mov     r14d, eax
 * 00000001800E71EF: test    r10d, r10d
 * 00000001800E71F2: jz      short loc_1800E7248
 * 00000001800E71F4: mov     r9d, [rbp+1260h+var_1164]
 * 00000001800E71FB: nop     dword ptr [rax+rax+00h]
 * 00000001800E7200: mov     edx, [r11]
 * 00000001800E7203: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E7208: mov     ecx, 4
 * 00000001800E720D: call    RtlUIntAdd
 * 00000001800E7212: test    eax, eax
 * 00000001800E7214: mov     r15d, eax
 * 00000001800E7217: cmovns  r9d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E721D: mov     [rbp+1260h+var_1164], r9d
 * 00000001800E7224: js      short loc_1800E72A2
 * 00000001800E7226: mov     edx, r9d
 * 00000001800E7229: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800E722D: mov     rcx, r11
 * 00000001800E7230: call    RtlULongLongAdd
 * 00000001800E7235: mov     r15d, eax
 * 00000001800E7238: test    eax, eax
 * 00000001800E723A: js      short loc_1800E72A2
 * 00000001800E723C: mov     r11, [rbp+1260h+var_12D8]
 * 00000001800E7240: inc     r14d
 * 00000001800E7243: cmp     r14d, r10d
 * 00000001800E7246: jb      short loc_1800E7200
 * 00000001800E7248: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E724C: mov     edx, 4
 * 00000001800E7251: mov     rcx, r11
 * 00000001800E7254: call    RtlULongLongAdd
 * 00000001800E7259: mov     r15d, eax
 * 00000001800E725C: test    eax, eax
 * 00000001800E725E: js      short loc_1800E72A2
 * 00000001800E7260: mov     ecx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E7266: lea     rax, [r11+8]
 * 00000001800E726A: add     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E7271: cmp     rax, rcx
 * 00000001800E7274: ja      loc_1800E9790
 * 00000001800E727A: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E727E: mov     [r11], edx
 * 00000001800E7281: mov     eax, [rbp+1260h+var_1170]
 * 00000001800E7287: mov     [rcx], eax
 * 00000001800E7289: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E7290: inc     r10d
 * 00000001800E7293: mov     [rbp+1260h+var_A10], r10d
 * 00000001800E729A: jmp     short loc_1800E72A2
 * 00000001800E729C: mov     r15d, 0C000000Dh
 * 00000001800E72A2: test    r15d, r15d
 * 00000001800E72A5: js      loc_1800E9796
 * 00000001800E72AB: mov     edx, 4
 * 00000001800E72B0: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E72B5: mov     ecx, edx
 * 00000001800E72B7: call    RtlUIntAdd
 * 00000001800E72BC: mov     r11d, [rbp+1260h+var_129C]
 * 00000001800E72C0: test    eax, eax
 * 00000001800E72C2: mov     r15d, eax
 * 00000001800E72C5: cmovns  r11d, dword ptr [rsp+1360h+var_1318]
 * 00000001800E72CB: mov     [rbp+1260h+var_129C], r11d
 * 00000001800E72CF: js      loc_1800E740F
 * 00000001800E72D5: lea     r8, [rbp+1260h+var_129C]
 * 00000001800E72D9: mov     dword ptr [rsp+1360h+var_1318], r11d
 * 00000001800E72DE: mov     edx, 8
 * 00000001800E72E3: call    RtlUIntAdd
 * 00000001800E72E8: test    eax, eax
 * 00000001800E72EA: mov     r9d, r11d
 * 00000001800E72ED: mov     r15d, eax
 * 00000001800E72F0: cmovns  r9d, [rbp+1260h+var_129C]
 * 00000001800E72F5: mov     [rbp+1260h+var_129C], r9d
 * 00000001800E72F9: js      loc_1800E740F
 * 00000001800E72FF: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E7304: mov     edx, r9d
 * 00000001800E7307: mov     ecx, r11d
 * 00000001800E730A: call    RtlUIntAdd
 * 00000001800E730F: mov     r15d, eax
 * 00000001800E7312: test    eax, eax
 * 00000001800E7314: js      loc_1800E740F
 * 00000001800E731A: mov     edx, 4
 * 00000001800E731F: lea     r8, [rbp+1260h+var_129C]
 * 00000001800E7323: mov     ecx, edx
 * 00000001800E7325: call    RtlUIntAdd
 * 00000001800E732A: test    eax, eax
 * 00000001800E732C: mov     r15d, eax
 * 00000001800E732F: cmovns  r9d, [rbp+1260h+var_129C]
 * 00000001800E7334: mov     [rbp+1260h+var_129C], r9d
 * 00000001800E7338: js      loc_1800E740F
 * 00000001800E733E: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E7342: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E7347: mov     edx, r9d
 * 00000001800E734A: call    RtlUIntAdd
 * 00000001800E734F: mov     r15d, eax
 * 00000001800E7352: test    eax, eax
 * 00000001800E7354: js      loc_1800E740F
 * 00000001800E735A: mov     edx, 4
 * 00000001800E735F: lea     r8, [rbp+1260h+var_129C]
 * 00000001800E7363: mov     ecx, edx
 * 00000001800E7365: call    RtlUIntAdd
 * 00000001800E736A: test    eax, eax
 * 00000001800E736C: mov     r15d, eax
 * 00000001800E736F: cmovns  r9d, [rbp+1260h+var_129C]
 * 00000001800E7374: mov     [rbp+1260h+var_129C], r9d
 * 00000001800E7378: js      loc_1800E740F
 * 00000001800E737E: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E7382: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E7387: mov     edx, r9d
 * 00000001800E738A: call    RtlUIntAdd
 * 00000001800E738F: mov     r15d, eax
 * 00000001800E7392: test    eax, eax
 * 00000001800E7394: js      short loc_1800E740F
 * 00000001800E7396: mov     edx, 4
 * 00000001800E739B: lea     r8, [rbp+1260h+var_129C]
 * 00000001800E739F: mov     ecx, edx
 * 00000001800E73A1: call    RtlUIntAdd
 * 00000001800E73A6: test    eax, eax
 * 00000001800E73A8: mov     r15d, eax
 * 00000001800E73AB: cmovns  r9d, [rbp+1260h+var_129C]
 * 00000001800E73B0: mov     [rbp+1260h+var_129C], r9d
 * 00000001800E73B4: js      short loc_1800E740F
 * 00000001800E73B6: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E73BA: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E73BF: mov     edx, r9d
 * 00000001800E73C2: call    RtlUIntAdd
 * 00000001800E73C7: mov     r15d, eax
 * 00000001800E73CA: test    eax, eax
 * 00000001800E73CC: js      short loc_1800E740F
 * 00000001800E73CE: mov     edx, 4
 * 00000001800E73D3: lea     r8, [rbp+1260h+var_129C]
 * 00000001800E73D7: mov     ecx, edx
 * 00000001800E73D9: call    RtlUIntAdd
 * 00000001800E73DE: test    eax, eax
 * 00000001800E73E0: mov     r15d, eax
 * 00000001800E73E3: cmovns  r9d, [rbp+1260h+var_129C]
 * 00000001800E73E8: mov     [rbp+1260h+var_129C], r9d
 * 00000001800E73EC: js      short loc_1800E740F
 * 00000001800E73EE: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E73F2: lea     r8, [rsp+1360h+var_1318]
 * 00000001800E73F7: mov     edx, r9d
 * 00000001800E73FA: call    RtlUIntAdd
 * 00000001800E73FF: mov     r15d, eax
 * 00000001800E7402: mov     eax, [rbp+1260h+var_129C]
 * 00000001800E7405: test    r15d, r15d
 * 00000001800E7408: cmovns  eax, dword ptr [rsp+1360h+var_1318]
 * 00000001800E740D: jmp     short loc_1800E7412
 * 00000001800E740F: mov     eax, [rbp+1260h+var_129C]
 * 00000001800E7412: mov     dword ptr [rsp+1360h+var_1318], eax
 * 00000001800E7416: test    r15d, r15d
 * 00000001800E7419: js      loc_1800E9796
 * 00000001800E741F: xor     r9d, r9d
 * 00000001800E7422: mov     r13d, r9d
 * 00000001800E7425: mov     [rbp+1260h+var_12D8], r9
 * 00000001800E7429: mov     r12d, r9d
 * 00000001800E742C: mov     [rbp+1260h+var_D48], r9
 * 00000001800E7433: mov     [rbp+1260h+var_1290], r9
 * 00000001800E7437: mov     dword ptr [rbp+1260h+var_1280], r9d
 * 00000001800E743B: mov     [rsp+1360h+var_12E8], r9
 * 00000001800E7440: mov     dword ptr [rbp+1260h+var_1158+4], r9d
 * 00000001800E7447: mov     [rbp+1260h+var_1268], r9
 * 00000001800E744B: mov     [rbp+1260h+var_1260], r9
 * 00000001800E744F: mov     [rbp+1260h+var_114C], r9d
 * 00000001800E7456: mov     [rbp+1260h+var_D28], r9
 * 00000001800E745D: rdtsc
 * 00000001800E745F: shl     rdx, 20h
 * 00000001800E7463: or      rax, rdx
 * 00000001800E7466: mov     [rbp+1260h+var_D28], rax
 * 00000001800E746D: mov     [rbp+1260h+var_1144], 8
 * 00000001800E7477: mov     edx, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E747D: lea     r8, [rbp+1260h+var_1144]
 * 00000001800E7484: lea     ecx, [r9+8]
 * 00000001800E7488: call    RtlUIntAdd
 * 00000001800E748D: mov     r15d, eax
 * 00000001800E7490: test    eax, eax
 * 00000001800E7492: js      loc_1800E7584
 * 00000001800E7498: mov     eax, [rbp+1260h+var_1144]
 * 00000001800E749E: lea     rcx, [rax+7]
 * 00000001800E74A2: and     ecx, 0FFFFFFF8h
 * 00000001800E74A5: cmp     ecx, eax
 * 00000001800E74A7: jnb     short loc_1800E74B4
 * 00000001800E74A9: mov     r15d, 0C0000095h
 * 00000001800E74AF: jmp     loc_1800E7584
 * 00000001800E74B4: mov     [rbp+1260h+var_1144], ecx
 * 00000001800E74BA: mov     r14d, ecx
 * 00000001800E74BD: call    cs:__imp_GetProcessHeap
 * 00000001800E74C3: mov     r8d, r14d; dwBytes
 * 00000001800E74C6: mov     edx, 8; dwFlags
 * 00000001800E74CB: mov     rcx, rax; hHeap
 * 00000001800E74CE: call    cs:__imp_HeapAlloc
 * 00000001800E74D4: mov     r14, rax
 * 00000001800E74D7: test    rax, rax
 * 00000001800E74DA: jnz     short loc_1800E74E7
 * 00000001800E74DC: mov     r15d, 0C0000017h
 * 00000001800E74E2: jmp     loc_1800E757A
 * 00000001800E74E7: mov     [rsp+1360h+h], rax
 * 00000001800E74EC: lea     r8, [rsp+1360h+h]
 * 00000001800E74F1: mov     eax, [rbp+1260h+var_A10]
 * 00000001800E74F7: mov     edx, 4
 * 00000001800E74FC: mov     rcx, r14
 * 00000001800E74FF: mov     [r14], eax
 * 00000001800E7502: call    RtlULongLongAdd
 * 00000001800E7507: mov     r15d, eax
 * 00000001800E750A: test    eax, eax
 * 00000001800E750C: js      short loc_1800E7566
 * 00000001800E750E: mov     rcx, [rsp+1360h+h]
 * 00000001800E7513: lea     r8, [rsp+1360h+h]
 * 00000001800E7518: mov     eax, dword ptr [rbp+1260h+var_A0C]
 * 00000001800E751E: mov     [rcx], eax
 * 00000001800E7520: call    RtlULongLongAdd
 * 00000001800E7525: mov     r15d, eax
 * 00000001800E7528: test    eax, eax
 * 00000001800E752A: js      short loc_1800E7566
 * 00000001800E752C: mov     ecx, [rbp+1260h+var_1144]
 * 00000001800E7532: mov     rax, [rbp+1260h+var_D28]
 * 00000001800E7539: mov     [rcx+r14-8], rax
 * 00000001800E753E: mov     r8d, dword ptr [rbp+1260h+var_A0C]; Size
 * 00000001800E7545: mov     rdx, [rbp+1260h+var_A0C+4]; Src
 * 00000001800E754C: mov     rcx, [rsp+1360h+h]; void *
 * 00000001800E7551: call    memcpy_0
 * 00000001800E7556: mov     r12d, [rbp+1260h+var_1144]
 * 00000001800E755D: mov     r13, r14
 * 00000001800E7560: mov     [rbp+1260h+var_12D8], r14
 * 00000001800E7564: jmp     short loc_1800E757A
 * 00000001800E7566: call    cs:__imp_GetProcessHeap
 * 00000001800E756C: mov     r8, r14; lpMem
 * 00000001800E756F: xor     edx, edx; dwFlags
 * 00000001800E7571: mov     rcx, rax; hHeap
 * 00000001800E7574: call    cs:__imp_HeapFree
 * 00000001800E757A: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E7581: xor     r9d, r9d
 * 00000001800E7584: or      r15d, 10000000h
 * 00000001800E758B: jl      loc_1800E90FD
 * 00000001800E7591: mov     r15, [rbp+1260h+var_12D8]
 * 00000001800E7595: mov     r14, r9
 * 00000001800E7598: mov     [rbp+1260h+var_D18], r9
 * 00000001800E759F: mov     [rbp+1260h+var_D08], r9
 * 00000001800E75A6: mov     [rbp+1260h+var_CF8], r9
 * 00000001800E75AD: mov     [rbp+1260h+var_CE8], r9
 * 00000001800E75B4: mov     [rbp+1260h+var_CD8], r9
 * 00000001800E75BB: mov     [rbp+1260h+var_CC8], r9
 * 00000001800E75C2: mov     [rbp+1260h+var_1278], r9
 * 00000001800E75C6: test    r15, r15
 * 00000001800E75C9: jnz     short loc_1800E75D6
 * 00000001800E75CB: mov     r15d, 0C000000Dh
 * 00000001800E75D1: jmp     loc_1800E7E43
 * 00000001800E75D6: mov     r13d, r12d
 * 00000001800E75D9: test    r12d, r12d
 * 00000001800E75DC: jz      loc_1800E7D84
 * 00000001800E75E2: lea     rcx, [r13+8]; this
 * 00000001800E75E6: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800E75EB: mov     [rbp+1260h+var_12A8], rax
 * 00000001800E75EF: mov     rcx, rax
 * 00000001800E75F2: test    rax, rax
 * 00000001800E75F5: jz      loc_1800E7D7D
 * 00000001800E75FB: xor     al, al
 * 00000001800E75FD: xor     r9d, r9d
 * 00000001800E7600: mov     dword ptr [rsp+1360h+var_1308], eax
 * 00000001800E7604: mov     edx, r9d
 * 00000001800E7607: test    r12d, r12d
 * 00000001800E760A: jz      loc_1800E76B1
 * 00000001800E7610: cmp     r13, 20h ; ' '
 * 00000001800E7614: jb      loc_1800E769C
 * 00000001800E761A: mov     ecx, r13d
 * 00000001800E761D: lea     rax, [r15+10h]
 * 00000001800E7621: and     ecx, 1Fh
 * 00000001800E7624: mov     r8d, r13d
 * 00000001800E7627: xorps   xmm1, xmm1
 * 00000001800E762A: sub     r8, rcx
 * 00000001800E762D: movdqa  xmm2, xmm1
 * 00000001800E7631: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800E7636: add     rdx, 20h ; ' '
 * 00000001800E763A: lea     rax, [rax+20h]
 * 00000001800E763E: pxor    xmm0, xmm1
 * 00000001800E7642: movdqa  xmm1, xmm0
 * 00000001800E7646: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800E764B: pxor    xmm0, xmm2
 * 00000001800E764F: movdqa  xmm2, xmm0
 * 00000001800E7653: cmp     rdx, r8
 * 00000001800E7656: jb      short loc_1800E7631
 * 00000001800E7658: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E765C: pxor    xmm1, xmm0
 * 00000001800E7660: movdqa  xmm0, xmm1
 * 00000001800E7664: psrldq  xmm0, 8
 * 00000001800E7669: pxor    xmm1, xmm0
 * 00000001800E766D: movdqa  xmm0, xmm1
 * 00000001800E7671: psrldq  xmm0, 4
 * 00000001800E7676: pxor    xmm1, xmm0
 * 00000001800E767A: movdqa  xmm0, xmm1
 * 00000001800E767E: psrldq  xmm0, 2
 * 00000001800E7683: pxor    xmm1, xmm0
 * 00000001800E7687: movdqa  xmm0, xmm1
 * 00000001800E768B: psrldq  xmm0, 1
 * 00000001800E7690: pxor    xmm1, xmm0
 * 00000001800E7694: movd    eax, xmm1
 * 00000001800E7698: mov     dword ptr [rsp+1360h+var_1308], eax
 * 00000001800E769C: cmp     rdx, r13
 * 00000001800E769F: jnb     short loc_1800E76B1
 * 00000001800E76A1: xor     al, [rdx+r15]
 * 00000001800E76A5: inc     rdx
 * 00000001800E76A8: cmp     rdx, r13
 * 00000001800E76AB: jb      short loc_1800E76A1
 * 00000001800E76AD: mov     dword ptr [rsp+1360h+var_1308], eax
 * 00000001800E76B1: mov     rdx, r15
 * 00000001800E76B4: mov     [rbp+1260h+var_112C], r9d
 * 00000001800E76BB: or      r14d, 0FFFFFFFFh
 * 00000001800E76BF: mov     dword ptr [rsp+1360h+h], r9d
 * 00000001800E76C4: mov     r15, r13
 * 00000001800E76C7: mov     [rbp+1260h+var_1124], r14d
 * 00000001800E76CE: mov     r8, rcx
 * 00000001800E76D1: mov     r11d, r9d
 * 00000001800E76D4: mov     r12d, r9d
 * 00000001800E76D7: and     r15d, 7
 * 00000001800E76DB: jz      loc_1800E77C0
 * 00000001800E76E1: mov     dword ptr [rsp+1360h+h], r9d
 * 00000001800E76E6: mov     r10d, r9d
 * 00000001800E76E9: test    r15d, r15d
 * 00000001800E76EC: jle     short loc_1800E7727
 * 00000001800E76EE: mov     r9d, 38h ; '8'
 * 00000001800E76F4: movzx   eax, byte ptr [rdx]
 * 00000001800E76F7: cmp     r10d, 4
 * 00000001800E76FB: jge     short loc_1800E7708
 * 00000001800E76FD: lea     ecx, [r9-20h]
 * 00000001800E7701: shl     eax, cl
 * 00000001800E7703: or      r11d, eax
 * 00000001800E7706: jmp     short loc_1800E7710
 * 00000001800E7708: mov     ecx, r9d
 * 00000001800E770B: shl     eax, cl
 * 00000001800E770D: or      r12d, eax
 * 00000001800E7710: inc     rdx
 * 00000001800E7713: inc     r10d
 * 00000001800E7716: sub     r9d, 8
 * 00000001800E771A: cmp     r10d, r15d
 * 00000001800E771D: jl      short loc_1800E76F4
 * 00000001800E771F: mov     dword ptr [rsp+1360h+h], r11d
 * 00000001800E7724: xor     r9d, r9d
 * 00000001800E7727: xor     r11d, 0E0E72D5Ch
 * 00000001800E772E: mov     r14d, r12d
 * 00000001800E7731: xor     r14d, 90DDC3B0h
 * 00000001800E7738: mov     [rbp+1260h+var_112C], r11d
 * 00000001800E773F: mov     [rbp+1260h+var_1124], r14d
 * 00000001800E7746: mov     eax, r9d
 * 00000001800E7749: test    r15d, r15d
 * 00000001800E774C: jle     short loc_1800E777D
 * 00000001800E774E: xchg    ax, ax
 * 00000001800E7750: cmp     eax, 4
 * 00000001800E7753: jge     short loc_1800E775E
 * 00000001800E7755: rol     r11d, 8
 * 00000001800E7759: mov     [r8], r11b
 * 00000001800E775C: jmp     short loc_1800E7765
 * 00000001800E775E: rol     r14d, 8
 * 00000001800E7762: mov     [r8], r14b
 * 00000001800E7765: inc     r8
 * 00000001800E7768: inc     eax
 * 00000001800E776A: cmp     eax, r15d
 * 00000001800E776D: jl      short loc_1800E7750
 * 00000001800E776F: mov     r11d, [rbp+1260h+var_112C]
 * 00000001800E7776: mov     r14d, [rbp+1260h+var_1124]
 * 00000001800E777D: lea     eax, [r15-4]
 * 00000001800E7781: test    eax, eax
 * 00000001800E7783: jle     short loc_1800E779E
 * 00000001800E7785: mov     ecx, 4
 * 00000001800E778A: sub     ecx, eax
 * 00000001800E778C: shl     ecx, 3
 * 00000001800E778F: shr     r14d, cl
 * 00000001800E7792: shl     r14d, cl
 * 00000001800E7795: mov     [rbp+1260h+var_1124], r14d
 * 00000001800E779C: jmp     short loc_1800E77C0
 * 00000001800E779E: mov     [rbp+1260h+var_1124], r9d
 * 00000001800E77A5: mov     r14d, r9d
 * 00000001800E77A8: test    eax, eax
 * 00000001800E77AA: jns     short loc_1800E77C0
 * 00000001800E77AC: neg     eax
 * 00000001800E77AE: shl     eax, 3
 * 00000001800E77B1: mov     ecx, eax
 * 00000001800E77B3: shr     r11d, cl
 * 00000001800E77B6: shl     r11d, cl
 * 00000001800E77B9: mov     [rbp+1260h+var_112C], r11d
 * 00000001800E77C0: mov     r15, r13
 * 00000001800E77C3: shr     r15, 3
 * 00000001800E77C7: test    r15, r15
 * 00000001800E77CA: jz      loc_1800E7B4D
 * 00000001800E77D0: mov     esi, dword ptr [rsp+1360h+h]
 * 00000001800E77D4: lea     rdi, [r8+7]
 * 00000001800E77D8: lea     rbx, [rdx+2]
 * 00000001800E77DC: nop     dword ptr [rax+00h]
 * 00000001800E77E0: movzx   eax, byte ptr [rbx-1]
 * 00000001800E77E4: movzx   r10d, byte ptr [rbx-2]
 * 00000001800E77E9: movzx   r9d, byte ptr [rbx+2]
 * 00000001800E77EE: lea     rbx, [rbx+8]
 * 00000001800E77F2: shl     r10d, 8
 * 00000001800E77F6: or      r10d, eax
 * 00000001800E77F9: shl     r9d, 8
 * 00000001800E77FD: movzx   eax, byte ptr [rbx-8]
 * 00000001800E7801: shl     r10d, 8
 * 00000001800E7805: or      r10d, eax
 * 00000001800E7808: movzx   eax, byte ptr [rbx-7]
 * 00000001800E780C: shl     r10d, 8
 * 00000001800E7810: or      r10d, eax
 * 00000001800E7813: movzx   eax, byte ptr [rbx-5]
 * 00000001800E7817: or      r9d, eax
 * 00000001800E781A: movzx   eax, byte ptr [rbx-4]
 * 00000001800E781E: shl     r9d, 8
 * 00000001800E7822: or      r9d, eax
 * 00000001800E7825: movzx   eax, byte ptr [rbx-3]
 * 00000001800E7829: shl     r9d, 8
 * 00000001800E782D: or      r9d, eax
 * 00000001800E7830: mov     eax, 8A6A6C1Ch
 * 00000001800E7835: xor     r14d, r9d
 * 00000001800E7838: sub     eax, r14d
 * 00000001800E783B: rol     eax, 0Bh
 * 00000001800E783E: imul    ecx, eax, 479Dh
 * 00000001800E7844: mov     eax, r14d
 * 00000001800E7847: ror     eax, 5
 * 00000001800E784A: add     ecx, eax
 * 00000001800E784C: xor     ecx, r10d
 * 00000001800E784F: xor     r11d, ecx
 * 00000001800E7852: mov     eax, r11d
 * 00000001800E7855: mov     edx, r11d
 * 00000001800E7858: xor     eax, 479Dh
 * 00000001800E785D: ror     edx, 1
 * 00000001800E785F: imul    ecx, eax, 0B7FAh
 * 00000001800E7865: xor     edx, ecx
 * 00000001800E7867: xor     r14d, edx
 * 00000001800E786A: mov     eax, r14d
 * 00000001800E786D: xor     eax, 8A6Ah
 * 00000001800E7872: rol     eax, 2
 * 00000001800E7875: imul    ecx, eax, 6C1Ch
 * 00000001800E787B: mov     eax, r14d
 * 00000001800E787E: ror     eax, 1
 * 00000001800E7880: xor     ecx, eax
 * 00000001800E7882: xor     r11d, ecx
 * 00000001800E7885: mov     eax, r11d
 * 00000001800E7888: xor     eax, 0B7FA479Dh
 * 00000001800E788D: rol     eax, 5
 * 00000001800E7890: imul    ecx, eax, 8A6Ah
 * 00000001800E7896: mov     eax, r11d
 * 00000001800E7899: shr     eax, 8
 * 00000001800E789C: sub     ecx, eax
 * 00000001800E789E: xor     r14d, ecx
 * 00000001800E78A1: mov     eax, r14d
 * 00000001800E78A4: xor     eax, 8A6Ah
 * 00000001800E78A9: imul    ecx, eax, 479Dh
 * 00000001800E78AF: mov     eax, r14d
 * 00000001800E78B2: shr     eax, 1
 * 00000001800E78B4: xor     ecx, eax
 * 00000001800E78B6: xor     r11d, ecx
 * 00000001800E78B9: lea     eax, [r11-479Dh]
 * 00000001800E78C0: rol     eax, 5
 * 00000001800E78C3: imul    ecx, eax, 0B7FAh
 * 00000001800E78C9: mov     eax, r11d
 * 00000001800E78CC: shr     eax, 2
 * 00000001800E78CF: xor     ecx, eax
 * 00000001800E78D1: xor     r14d, ecx
 * 00000001800E78D4: mov     eax, r14d
 * 00000001800E78D7: xor     eax, 0B7FAh
 * 00000001800E78DC: rol     eax, 1
 * 00000001800E78DE: imul    ecx, eax, 6C1Ch
 * 00000001800E78E4: mov     eax, r14d
 * 00000001800E78E7: rol     eax, 0Eh
 * 00000001800E78EA: add     ecx, eax
 * 00000001800E78EC: xor     r11d, ecx
 * 00000001800E78EF: lea     r8d, [r11-8A6Ah]
 * 00000001800E78F6: xor     r8d, r14d
 * 00000001800E78F9: xor     r8d, 0B7FA479Dh
 * 00000001800E7900: mov     eax, r8d
 * 00000001800E7903: ror     eax, 8
 * 00000001800E7906: sub     eax, 479Dh
 * 00000001800E790B: imul    eax, 0B7FAh
 * 00000001800E7911: xor     r11d, eax
 * 00000001800E7914: mov     eax, 0B7FA479Dh
 * 00000001800E7919: xor     r8d, r11d
 * 00000001800E791C: xor     r8d, 3D902B81h
 * 00000001800E7923: sub     eax, r8d
 * 00000001800E7926: ror     eax, 4
 * 00000001800E7929: imul    ecx, eax, 6C1Ch
 * 00000001800E792F: mov     eax, r8d
 * 00000001800E7932: ror     eax, 9
 * 00000001800E7935: xor     ecx, eax
 * 00000001800E7937: xor     r11d, ecx
 * 00000001800E793A: mov     eax, r11d
 * 00000001800E793D: xor     eax, 479Dh
 * 00000001800E7942: rol     eax, 6
 * 00000001800E7945: imul    ecx, eax, 8A6Ah
 * 00000001800E794B: mov     eax, r11d
 * 00000001800E794E: shr     eax, 0Dh
 * 00000001800E7951: add     ecx, eax
 * 00000001800E7953: xor     r8d, ecx
 * 00000001800E7956: lea     eax, [r8+75954C47h]
 * 00000001800E795D: xor     r11d, eax
 * 00000001800E7960: lea     eax, [r8-6C1Ch]
 * 00000001800E7967: rol     eax, 3
 * 00000001800E796A: imul    ecx, eax, 479Dh
 * 00000001800E7970: mov     eax, r8d
 * 00000001800E7973: shr     eax, 0Fh
 * 00000001800E7976: xor     ecx, eax
 * 00000001800E7978: xor     r11d, ecx
 * 00000001800E797B: lea     eax, [r11-6C1Ch]
 * 00000001800E7982: imul    ecx, eax, 0B7FAh
 * 00000001800E7988: mov     eax, r11d
 * 00000001800E798B: shr     eax, 0Dh
 * 00000001800E798E: sub     ecx, eax
 * 00000001800E7990: mov     eax, 0B7FA479Dh
 * 00000001800E7995: xor     r8d, ecx
 * 00000001800E7998: sub     eax, r8d
 * 00000001800E799B: ror     eax, 9
 * 00000001800E799E: imul    ecx, eax, 6C1Ch
 * 00000001800E79A4: mov     eax, r8d
 * 00000001800E79A7: ror     eax, 0Bh
 * 00000001800E79AA: xor     ecx, eax
 * 00000001800E79AC: xor     r11d, ecx
 * 00000001800E79AF: lea     eax, [r11+48052DF9h]
 * 00000001800E79B6: xor     r8d, eax
 * 00000001800E79B9: mov     eax, r8d
 * 00000001800E79BC: mov     edx, r8d
 * 00000001800E79BF: xor     eax, 0B7FAh
 * 00000001800E79C4: ror     edx, 7
 * 00000001800E79C7: imul    ecx, eax, 479Dh
 * 00000001800E79CD: sub     ecx, edx
 * 00000001800E79CF: xor     r11d, ecx
 * 00000001800E79D2: mov     eax, r11d
 * 00000001800E79D5: xor     eax, 8A6Ah
 * 00000001800E79DA: rol     eax, 4
 * 00000001800E79DD: imul    ecx, eax, 0B7FAh
 * 00000001800E79E3: mov     eax, r11d
 * 00000001800E79E6: ror     eax, 10h
 * 00000001800E79E9: sub     ecx, eax
 * 00000001800E79EB: mov     eax, 0B7FA479Dh
 * 00000001800E79F0: xor     r8d, ecx
 * 00000001800E79F3: sub     eax, r8d
 * 00000001800E79F6: ror     eax, 0Ah
 * 00000001800E79F9: imul    ecx, eax, 6C1Ch
 * 00000001800E79FF: mov     eax, r8d
 * 00000001800E7A02: ror     eax, 4
 * 00000001800E7A05: add     ecx, eax
 * 00000001800E7A07: xor     r11d, ecx
 * 00000001800E7A0A: lea     eax, [r11+4805B863h]
 * 00000001800E7A11: ror     eax, 4
 * 00000001800E7A14: imul    ecx, eax, 8A6Ah
 * 00000001800E7A1A: mov     eax, r11d
 * 00000001800E7A1D: ror     eax, 9
 * 00000001800E7A20: xor     ecx, eax
 * 00000001800E7A22: xor     r8d, ecx
 * 00000001800E7A25: mov     eax, r8d
 * 00000001800E7A28: xor     eax, 8A6A6C1Ch
 * 00000001800E7A2D: rol     eax, 8
 * 00000001800E7A30: imul    ecx, eax, 479Dh
 * 00000001800E7A36: mov     eax, r8d
 * 00000001800E7A39: rol     eax, 2
 * 00000001800E7A3C: lea     rdi, [rdi+8]
 * 00000001800E7A40: sub     ecx, eax
 * 00000001800E7A42: mov     eax, 8A6A6C1Ch
 * 00000001800E7A47: xor     r11d, ecx
 * 00000001800E7A4A: sub     eax, r11d
 * 00000001800E7A4D: ror     eax, 0Bh
 * 00000001800E7A50: imul    ecx, eax, 0B7FAh
 * 00000001800E7A56: mov     eax, r11d
 * 00000001800E7A59: ror     eax, 0Ch
 * 00000001800E7A5C: sub     ecx, eax
 * 00000001800E7A5E: xor     r8d, ecx
 * 00000001800E7A61: mov     eax, r8d
 * 00000001800E7A64: xor     eax, 0B7FAh
 * 00000001800E7A69: imul    ecx, eax, 6C1Ch
 * 00000001800E7A6F: mov     eax, r8d
 * 00000001800E7A72: shr     eax, 8
 * 00000001800E7A75: xor     ecx, eax
 * 00000001800E7A77: xor     r11d, ecx
 * 00000001800E7A7A: xor     r8d, r11d
 * 00000001800E7A7D: xor     r11d, esi
 * 00000001800E7A80: mov     [rbp+1260h+var_112C], r11d
 * 00000001800E7A87: xor     r8d, 3D902B81h
 * 00000001800E7A8E: xor     r8d, r12d
 * 00000001800E7A91: mov     esi, r10d
 * 00000001800E7A94: mov     [rbp+1260h+var_1124], r8d
 * 00000001800E7A9B: mov     r12d, r9d
 * 00000001800E7A9E: mov     [rdi-0Ch], r11b
 * 00000001800E7AA2: movzx   eax, byte ptr [rbp+1260h+var_1124]
 * 00000001800E7AA9: ror     [rbp+1260h+var_112C], 8
 * 00000001800E7AB0: mov     [rdi-8], al
 * 00000001800E7AB3: ror     [rbp+1260h+var_1124], 8
 * 00000001800E7ABA: movzx   eax, byte ptr [rbp+1260h+var_112C]
 * 00000001800E7AC1: mov     [rdi-0Dh], al
 * 00000001800E7AC4: movzx   eax, byte ptr [rbp+1260h+var_1124]
 * 00000001800E7ACB: ror     [rbp+1260h+var_112C], 8
 * 00000001800E7AD2: mov     [rdi-9], al
 * 00000001800E7AD5: ror     [rbp+1260h+var_1124], 8
 * 00000001800E7ADC: movzx   eax, byte ptr [rbp+1260h+var_112C]
 * 00000001800E7AE3: mov     [rdi-0Eh], al
 * 00000001800E7AE6: ror     [rbp+1260h+var_112C], 8
 * 00000001800E7AED: movzx   eax, byte ptr [rbp+1260h+var_1124]
 * 00000001800E7AF4: mov     [rdi-0Ah], al
 * 00000001800E7AF7: ror     [rbp+1260h+var_1124], 8
 * 00000001800E7AFE: movzx   eax, byte ptr [rbp+1260h+var_112C]
 * 00000001800E7B05: mov     [rdi-0Fh], al
 * 00000001800E7B08: movzx   eax, byte ptr [rbp+1260h+var_1124]
 * 00000001800E7B0F: mov     [rdi-0Bh], al
 * 00000001800E7B12: mov     r11d, [rbp+1260h+var_112C]
 * 00000001800E7B19: mov     r14d, [rbp+1260h+var_1124]
 * 00000001800E7B20: ror     r11d, 8
 * 00000001800E7B24: ror     r14d, 8
 * 00000001800E7B28: mov     [rbp+1260h+var_112C], r11d
 * 00000001800E7B2F: mov     [rbp+1260h+var_1124], r14d
 * 00000001800E7B36: sub     r15, 1
 * 00000001800E7B3A: jnz     loc_1800E77E0
 * 00000001800E7B40: mov     rbx, [rbp+1260h+var_12B0]
 * 00000001800E7B44: mov     rdi, [rbp+1260h+var_12B8]
 * 00000001800E7B48: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E7B4D: mov     r12, [rbp+1260h+var_12A8]
 * 00000001800E7B51: lea     r15, [r13+8]
 * 00000001800E7B55: movzx   eax, byte ptr [rsp+1360h+var_1308]
 * 00000001800E7B5A: mov     [r12+r13], rax
 * 00000001800E7B5E: lea     rax, qword_180713770
 * 00000001800E7B65: lea     r13, xmmword_1807136D0
 * 00000001800E7B6C: mov     [rbp+1260h+var_D18], rax
 * 00000001800E7B73: mov     [rbp+1260h+var_CF8], r13
 * 00000001800E7B7A: mov     [rbp+1260h+var_CD8], r12
 * 00000001800E7B81: mov     [rbp+1260h+var_CC8], r15
 * 00000001800E7B88: mov     [rbp+1260h+var_D08], 8
 * 00000001800E7B93: mov     [rbp+1260h+var_CE8], 0A0h
 * 00000001800E7B9E: call    cs:__imp_GetProcessHeap
 * 00000001800E7BA4: mov     edx, 8; dwFlags
 * 00000001800E7BA9: mov     rcx, rax; hHeap
 * 00000001800E7BAC: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800E7BB0: call    cs:__imp_HeapAlloc
 * 00000001800E7BB6: mov     r14, rax
 * 00000001800E7BB9: test    rax, rax
 * 00000001800E7BBC: jnz     short loc_1800E7BCF
 * 00000001800E7BBE: mov     r14, [rbp+1260h+var_1278]
 * 00000001800E7BC2: mov     r15d, 0C0000017h
 * 00000001800E7BC8: xor     ecx, ecx
 * 00000001800E7BCA: jmp     loc_1800E7D65
 * 00000001800E7BCF: mov     [rax], r15d
 * 00000001800E7BD2: mov     r15d, r15d
 * 00000001800E7BD5: call    cs:__imp_GetProcessHeap
 * 00000001800E7BDB: mov     r8d, r15d; dwBytes
 * 00000001800E7BDE: mov     edx, 8; dwFlags
 * 00000001800E7BE3: mov     rcx, rax; hHeap
 * 00000001800E7BE6: call    cs:__imp_HeapAlloc
 * 00000001800E7BEC: test    rax, rax
 * 00000001800E7BEF: jz      loc_1800E7CC3
 * 00000001800E7BF5: mov     r8d, r15d; Size
 * 00000001800E7BF8: mov     [r14+8], rax
 * 00000001800E7BFC: mov     rdx, r12; Src
 * 00000001800E7BFF: mov     rcx, rax; void *
 * 00000001800E7C02: call    memcpy_0
 * 00000001800E7C07: mov     dword ptr [r14+10h], 0A0h
 * 00000001800E7C0F: call    cs:__imp_GetProcessHeap
 * 00000001800E7C15: mov     edx, 8; dwFlags
 * 00000001800E7C1A: mov     r8d, 0A0h; dwBytes
 * 00000001800E7C20: mov     rcx, rax; hHeap
 * 00000001800E7C23: call    cs:__imp_HeapAlloc
 * 00000001800E7C29: test    rax, rax
 * 00000001800E7C2C: jz      loc_1800E7CC3
 * 00000001800E7C32: mov     [r14+18h], rax
 * 00000001800E7C36: movups  xmm0, xmmword ptr [r13+0]
 * 00000001800E7C3B: movups  xmmword ptr [rax], xmm0
 * 00000001800E7C3E: movups  xmm1, xmmword ptr [r13+10h]
 * 00000001800E7C43: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800E7C47: movups  xmm0, xmmword ptr [r13+20h]
 * 00000001800E7C4C: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800E7C50: movups  xmm1, xmmword ptr [r13+30h]
 * 00000001800E7C55: movups  xmmword ptr [rax+30h], xmm1
 * 00000001800E7C59: movups  xmm0, xmmword ptr [r13+40h]
 * 00000001800E7C5E: movups  xmmword ptr [rax+40h], xmm0
 * 00000001800E7C62: movups  xmm1, xmmword ptr [r13+50h]
 * 00000001800E7C67: movups  xmmword ptr [rax+50h], xmm1
 * 00000001800E7C6B: movups  xmm0, xmmword ptr [r13+60h]
 * 00000001800E7C70: movups  xmmword ptr [rax+60h], xmm0
 * 00000001800E7C74: movups  xmm1, xmmword ptr [r13+70h]
 * 00000001800E7C79: movups  xmmword ptr [rax+70h], xmm1
 * 00000001800E7C7D: movups  xmm0, xmmword ptr [r13+80h]
 * 00000001800E7C85: movups  xmmword ptr [rax+80h], xmm0
 * 00000001800E7C8C: movups  xmm1, xmmword ptr [r13+90h]
 * 00000001800E7C94: movups  xmmword ptr [rax+90h], xmm1
 * 00000001800E7C9B: mov     dword ptr [r14+20h], 8
 * 00000001800E7CA3: call    cs:__imp_GetProcessHeap
 * 00000001800E7CA9: mov     edx, 8; dwFlags
 * 00000001800E7CAE: mov     rcx, rax; hHeap
 * 00000001800E7CB1: mov     r8d, edx; dwBytes
 * 00000001800E7CB4: call    cs:__imp_HeapAlloc
 * 00000001800E7CBA: test    rax, rax
 * 00000001800E7CBD: jnz     loc_1800E7D50
 * 00000001800E7CC3: mov     r15d, 0C0000017h
 * 00000001800E7CC9: mov     r12, [r14+8]
 * 00000001800E7CCD: test    r12, r12
 * 00000001800E7CD0: jz      short loc_1800E7CEF
 * 00000001800E7CD2: call    cs:__imp_GetProcessHeap
 * 00000001800E7CD8: mov     r8, r12; lpMem
 * 00000001800E7CDB: xor     edx, edx; dwFlags
 * 00000001800E7CDD: mov     rcx, rax; hHeap
 * 00000001800E7CE0: call    cs:__imp_HeapFree
 * 00000001800E7CE6: xor     r13d, r13d
 * 00000001800E7CE9: mov     [r14+8], r13
 * 00000001800E7CED: jmp     short loc_1800E7CF2
 * 00000001800E7CEF: xor     r13d, r13d
 * 00000001800E7CF2: mov     r12, [r14+18h]
 * 00000001800E7CF6: test    r12, r12
 * 00000001800E7CF9: jz      short loc_1800E7D13
 * 00000001800E7CFB: call    cs:__imp_GetProcessHeap
 * 00000001800E7D01: mov     r8, r12; lpMem
 * 00000001800E7D04: xor     edx, edx; dwFlags
 * 00000001800E7D06: mov     rcx, rax; hHeap
 * 00000001800E7D09: call    cs:__imp_HeapFree
 * 00000001800E7D0F: mov     [r14+18h], r13
 * 00000001800E7D13: mov     r12, [r14+28h]
 * 00000001800E7D17: test    r12, r12
 * 00000001800E7D1A: jz      short loc_1800E7D34
 * 00000001800E7D1C: call    cs:__imp_GetProcessHeap
 * 00000001800E7D22: mov     r8, r12; lpMem
 * 00000001800E7D25: xor     edx, edx; dwFlags
 * 00000001800E7D27: mov     rcx, rax; hHeap
 * 00000001800E7D2A: call    cs:__imp_HeapFree
 * 00000001800E7D30: mov     [r14+28h], r13
 * 00000001800E7D34: call    cs:__imp_GetProcessHeap
 * 00000001800E7D3A: mov     r8, r14; lpMem
 * 00000001800E7D3D: xor     edx, edx; dwFlags
 * 00000001800E7D3F: mov     rcx, rax; hHeap
 * 00000001800E7D42: call    cs:__imp_HeapFree
 * 00000001800E7D48: mov     r14, [rbp+1260h+var_1278]
 * 00000001800E7D4C: xor     ecx, ecx
 * 00000001800E7D4E: jmp     short loc_1800E7D65
 * 00000001800E7D50: mov     [r14+28h], rax
 * 00000001800E7D54: xor     ecx, ecx
 * 00000001800E7D56: movsd   xmm0, cs:qword_180713770
 * 00000001800E7D5E: mov     r15d, ecx
 * 00000001800E7D61: movsd   qword ptr [rax], xmm0
 * 00000001800E7D65: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E7D6C: test    r15d, r15d
 * 00000001800E7D6F: js      short loc_1800E7D8A
 * 00000001800E7D71: mov     [rbp+1260h+var_D48], r14
 * 00000001800E7D78: mov     r14, rcx
 * 00000001800E7D7B: jmp     short loc_1800E7D8A
 * 00000001800E7D7D: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E7D84: mov     r15d, 0C0000001h
 * 00000001800E7D8A: mov     r12, [rbp+1260h+var_CD8]
 * 00000001800E7D91: test    r12, r12
 * 00000001800E7D94: jz      short loc_1800E7DBD
 * 00000001800E7D96: call    cs:__imp_GetProcessHeap
 * 00000001800E7D9C: mov     r8, r12; lpMem
 * 00000001800E7D9F: xor     edx, edx; dwFlags
 * 00000001800E7DA1: mov     rcx, rax; hHeap
 * 00000001800E7DA4: call    cs:__imp_HeapFree
 * 00000001800E7DAA: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E7DB1: xor     r13d, r13d
 * 00000001800E7DB4: mov     [rbp+1260h+var_CD8], r13
 * 00000001800E7DBB: jmp     short loc_1800E7DC0
 * 00000001800E7DBD: xor     r13d, r13d
 * 00000001800E7DC0: test    r14, r14
 * 00000001800E7DC3: jz      short loc_1800E7E43
 * 00000001800E7DC5: mov     r12, [r14+8]
 * 00000001800E7DC9: test    r12, r12
 * 00000001800E7DCC: jz      short loc_1800E7DE6
 * 00000001800E7DCE: call    cs:__imp_GetProcessHeap
 * 00000001800E7DD4: mov     r8, r12; lpMem
 * 00000001800E7DD7: xor     edx, edx; dwFlags
 * 00000001800E7DD9: mov     rcx, rax; hHeap
 * 00000001800E7DDC: call    cs:__imp_HeapFree
 * 00000001800E7DE2: mov     [r14+8], r13
 * 00000001800E7DE6: mov     r12, [r14+18h]
 * 00000001800E7DEA: test    r12, r12
 * 00000001800E7DED: jz      short loc_1800E7E07
 * 00000001800E7DEF: call    cs:__imp_GetProcessHeap
 * 00000001800E7DF5: mov     r8, r12; lpMem
 * 00000001800E7DF8: xor     edx, edx; dwFlags
 * 00000001800E7DFA: mov     rcx, rax; hHeap
 * 00000001800E7DFD: call    cs:__imp_HeapFree
 * 00000001800E7E03: mov     [r14+18h], r13
 * 00000001800E7E07: mov     r12, [r14+28h]
 * 00000001800E7E0B: test    r12, r12
 * 00000001800E7E0E: jz      short loc_1800E7E28
 * 00000001800E7E10: call    cs:__imp_GetProcessHeap
 * 00000001800E7E16: mov     r8, r12; lpMem
 * 00000001800E7E19: xor     edx, edx; dwFlags
 * 00000001800E7E1B: mov     rcx, rax; hHeap
 * 00000001800E7E1E: call    cs:__imp_HeapFree
 * 00000001800E7E24: mov     [r14+28h], r13
 * 00000001800E7E28: call    cs:__imp_GetProcessHeap
 * 00000001800E7E2E: mov     r8, r14; lpMem
 * 00000001800E7E31: xor     edx, edx; dwFlags
 * 00000001800E7E33: mov     rcx, rax; hHeap
 * 00000001800E7E36: call    cs:__imp_HeapFree
 * 00000001800E7E3C: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E7E43: or      r15d, 10000000h
 * 00000001800E7E4A: jl      loc_1800E90F9
 * 00000001800E7E50: mov     r12, [rbp+1260h+var_D48]
 * 00000001800E7E57: lea     r8, [rsp+1360h+h]
 * 00000001800E7E5C: mov     ecx, 4
 * 00000001800E7E61: mov     dword ptr [rsp+1360h+h], 4
 * 00000001800E7E69: mov     edx, [r12]
 * 00000001800E7E6D: call    RtlUIntAdd
 * 00000001800E7E72: mov     r15d, eax
 * 00000001800E7E75: test    eax, eax
 * 00000001800E7E77: js      short loc_1800E7EF0
 * 00000001800E7E79: mov     edx, ecx
 * 00000001800E7E7B: lea     r8, [rsp+1360h+h]
 * 00000001800E7E80: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E7E84: call    RtlUIntAdd
 * 00000001800E7E89: mov     r15d, eax
 * 00000001800E7E8C: test    eax, eax
 * 00000001800E7E8E: js      short loc_1800E7EF0
 * 00000001800E7E90: mov     edx, [r12+10h]
 * 00000001800E7E95: lea     r8, [rsp+1360h+h]
 * 00000001800E7E9A: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E7E9E: call    RtlUIntAdd
 * 00000001800E7EA3: mov     r15d, eax
 * 00000001800E7EA6: test    eax, eax
 * 00000001800E7EA8: js      short loc_1800E7EF0
 * 00000001800E7EAA: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E7EAE: lea     r8, [rsp+1360h+h]
 * 00000001800E7EB3: mov     edx, 4
 * 00000001800E7EB8: call    RtlUIntAdd
 * 00000001800E7EBD: mov     r15d, eax
 * 00000001800E7EC0: test    eax, eax
 * 00000001800E7EC2: js      short loc_1800E7EF0
 * 00000001800E7EC4: mov     edx, [r12+20h]
 * 00000001800E7EC9: lea     r8, [rsp+1360h+h]
 * 00000001800E7ECE: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E7ED2: call    RtlUIntAdd
 * 00000001800E7ED7: mov     r15d, eax
 * 00000001800E7EDA: mov     eax, [rbp+1260h+var_1114]
 * 00000001800E7EE0: test    r15d, r15d
 * 00000001800E7EE3: cmovns  eax, dword ptr [rsp+1360h+h]
 * 00000001800E7EE8: mov     [rbp+1260h+var_1114], eax
 * 00000001800E7EEE: jmp     short loc_1800E7EF6
 * 00000001800E7EF0: mov     eax, [rbp+1260h+var_1114]
 * 00000001800E7EF6: test    r15d, r15d
 * 00000001800E7EF9: js      loc_1800E8048
 * 00000001800E7EFF: mov     r14d, eax
 * 00000001800E7F02: call    cs:__imp_GetProcessHeap
 * 00000001800E7F08: mov     r8d, r14d; dwBytes
 * 00000001800E7F0B: mov     edx, 8; dwFlags
 * 00000001800E7F10: mov     rcx, rax; hHeap
 * 00000001800E7F13: call    cs:__imp_HeapAlloc
 * 00000001800E7F19: mov     r13, rax
 * 00000001800E7F1C: test    rax, rax
 * 00000001800E7F1F: jnz     short loc_1800E7F2C
 * 00000001800E7F21: mov     r15d, 0C0000017h
 * 00000001800E7F27: jmp     loc_1800E8041
 * 00000001800E7F2C: mov     [rbp+1260h+var_12A8], rax
 * 00000001800E7F30: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E7F34: mov     eax, [r12]
 * 00000001800E7F38: mov     edx, 4
 * 00000001800E7F3D: mov     rcx, r13
 * 00000001800E7F40: mov     [r13+0], eax
 * 00000001800E7F44: call    RtlULongLongAdd
 * 00000001800E7F49: mov     r15d, eax
 * 00000001800E7F4C: test    eax, eax
 * 00000001800E7F4E: js      loc_1800E802D
 * 00000001800E7F54: mov     r8d, [r12]; Size
 * 00000001800E7F58: mov     rdx, [r12+8]; Src
 * 00000001800E7F5D: mov     rcx, [rbp+1260h+var_12A8]; void *
 * 00000001800E7F61: call    memcpy_0
 * 00000001800E7F66: mov     edx, [r12]
 * 00000001800E7F6A: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E7F6E: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E7F72: call    RtlULongLongAdd
 * 00000001800E7F77: mov     r15d, eax
 * 00000001800E7F7A: test    eax, eax
 * 00000001800E7F7C: js      loc_1800E802D
 * 00000001800E7F82: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E7F86: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E7F8A: mov     eax, [r12+10h]
 * 00000001800E7F8F: mov     edx, 4
 * 00000001800E7F94: mov     [rcx], eax
 * 00000001800E7F96: call    RtlULongLongAdd
 * 00000001800E7F9B: mov     r15d, eax
 * 00000001800E7F9E: test    eax, eax
 * 00000001800E7FA0: js      loc_1800E802D
 * 00000001800E7FA6: mov     r8d, [r12+10h]; Size
 * 00000001800E7FAB: mov     rdx, [r12+18h]; Src
 * 00000001800E7FB0: mov     rcx, [rbp+1260h+var_12A8]; void *
 * 00000001800E7FB4: call    memcpy_0
 * 00000001800E7FB9: mov     edx, [r12+10h]
 * 00000001800E7FBE: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E7FC2: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E7FC6: call    RtlULongLongAdd
 * 00000001800E7FCB: mov     r15d, eax
 * 00000001800E7FCE: test    eax, eax
 * 00000001800E7FD0: js      short loc_1800E802D
 * 00000001800E7FD2: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E7FD6: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E7FDA: mov     eax, [r12+20h]
 * 00000001800E7FDF: mov     edx, 4
 * 00000001800E7FE4: mov     [rcx], eax
 * 00000001800E7FE6: call    RtlULongLongAdd
 * 00000001800E7FEB: mov     r15d, eax
 * 00000001800E7FEE: test    eax, eax
 * 00000001800E7FF0: js      short loc_1800E802D
 * 00000001800E7FF2: mov     r8d, [r12+20h]; Size
 * 00000001800E7FF7: mov     rdx, [r12+28h]; Src
 * 00000001800E7FFC: mov     rcx, [rbp+1260h+var_12A8]; void *
 * 00000001800E8000: call    memcpy_0
 * 00000001800E8005: mov     edx, [r12+20h]
 * 00000001800E800A: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E800E: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E8012: call    RtlULongLongAdd
 * 00000001800E8017: mov     r15d, eax
 * 00000001800E801A: test    eax, eax
 * 00000001800E801C: js      short loc_1800E802D
 * 00000001800E801E: mov     eax, [rbp+1260h+var_1114]
 * 00000001800E8024: mov     dword ptr [rbp+1260h+var_1280], eax
 * 00000001800E8027: mov     [rbp+1260h+var_1290], r13
 * 00000001800E802B: jmp     short loc_1800E8041
 * 00000001800E802D: call    cs:__imp_GetProcessHeap
 * 00000001800E8033: mov     r8, r13; lpMem
 * 00000001800E8036: xor     edx, edx; dwFlags
 * 00000001800E8038: mov     rcx, rax; hHeap
 * 00000001800E803B: call    cs:__imp_HeapFree
 * 00000001800E8041: mov     r10d, [rbp+1260h+var_A10]
 * 00000001800E8048: or      r15d, 10000000h
 * 00000001800E804F: jl      loc_1800E90F9
 * 00000001800E8055: xor     r11d, r11d
 * 00000001800E8058: mov     [rbp+1260h+var_10FC], 8
 * 00000001800E8062: mov     [rbp+1260h+var_C98], r11
 * 00000001800E8069: mov     r12d, r11d
 * 00000001800E806C: mov     [rbp+1260h+var_110C], r11d
 * 00000001800E8073: mov     r13d, r11d
 * 00000001800E8076: mov     [rbp+1260h+var_C88], r11
 * 00000001800E807D: mov     [rbp+1260h+var_1104], r11d
 * 00000001800E8084: mov     edx, dword ptr [rsp+1360h+var_1318]
 * 00000001800E8088: lea     r8, [rbp+1260h+var_10FC]
 * 00000001800E808F: lea     ecx, [r11+8]
 * 00000001800E8093: call    RtlUIntAdd
 * 00000001800E8098: mov     r15d, eax
 * 00000001800E809B: or      r15d, 10000000h
 * 00000001800E80A2: jl      loc_1800E8314
 * 00000001800E80A8: mov     eax, [rbp+1260h+var_10FC]
 * 00000001800E80AE: lea     rcx, [rax+7]
 * 00000001800E80B2: and     ecx, 0FFFFFFF8h
 * 00000001800E80B5: cmp     ecx, eax
 * 00000001800E80B7: jnb     short loc_1800E80C8
 * 00000001800E80B9: mov     r14d, [rbp+1260h+var_10F4]
 * 00000001800E80C0: mov     r15d, 0C0000095h
 * 00000001800E80C6: jmp     short loc_1800E80FA
 * 00000001800E80C8: mov     [rbp+1260h+var_10EC], ecx
 * 00000001800E80CE: lea     r8, [rbp+1260h+var_10EC]
 * 00000001800E80D5: mov     edx, 8
 * 00000001800E80DA: call    RtlUIntAdd
 * 00000001800E80DF: mov     r14d, [rbp+1260h+var_10F4]
 * 00000001800E80E6: test    eax, eax
 * 00000001800E80E8: mov     r15d, eax
 * 00000001800E80EB: cmovns  r14d, [rbp+1260h+var_10EC]
 * 00000001800E80F3: mov     [rbp+1260h+var_10F4], r14d
 * 00000001800E80FA: test    r15d, r15d
 * 00000001800E80FD: js      loc_1800E90F9
 * 00000001800E8103: cmp     [rbp+1260h+var_A0C+4], r11
 * 00000001800E810A: jnz     short loc_1800E8117
 * 00000001800E810C: mov     r15d, 0C000000Dh
 * 00000001800E8112: jmp     loc_1800E8314
 * 00000001800E8117: cmp     r10d, 1
 * 00000001800E811B: ja      short loc_1800E8128
 * 00000001800E811D: mov     r15d, 0C000000Dh
 * 00000001800E8123: jmp     loc_1800E8314
 * 00000001800E8128: mov     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E812F: mov     r9d, r11d
 * 00000001800E8132: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E8136: nop     word ptr [rax+rax+00000000h]
 * 00000001800E8140: mov     r11d, [rcx]
 * 00000001800E8143: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E8147: mov     edx, 4
 * 00000001800E814C: call    RtlULongLongAdd
 * 00000001800E8151: mov     r15d, eax
 * 00000001800E8154: test    eax, eax
 * 00000001800E8156: js      short loc_1800E81B5
 * 00000001800E8158: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E815C: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E8160: mov     edx, r11d
 * 00000001800E8163: call    RtlULongLongAdd
 * 00000001800E8168: mov     r15d, eax
 * 00000001800E816B: test    eax, eax
 * 00000001800E816D: js      short loc_1800E81B5
 * 00000001800E816F: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E8173: inc     r9d
 * 00000001800E8176: cmp     r9d, 1
 * 00000001800E817A: jb      short loc_1800E8140
 * 00000001800E817C: mov     r9d, [rcx]
 * 00000001800E817F: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E8183: mov     edx, 4
 * 00000001800E8188: call    RtlULongLongAdd
 * 00000001800E818D: mov     r15d, eax
 * 00000001800E8190: test    eax, eax
 * 00000001800E8192: js      short loc_1800E81B5
 * 00000001800E8194: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E8198: test    r9d, r9d
 * 00000001800E819B: mov     r12d, r9d
 * 00000001800E819E: mov     [rbp+1260h+var_110C], r9d
 * 00000001800E81A5: cmovz   rax, r13
 * 00000001800E81A9: mov     r11, r13
 * 00000001800E81AC: mov     [rbp+1260h+var_C98], rax
 * 00000001800E81B3: jmp     short loc_1800E81B8
 * 00000001800E81B5: xor     r11d, r11d
 * 00000001800E81B8: test    r15d, r15d
 * 00000001800E81BB: js      loc_1800E90F9
 * 00000001800E81C1: cmp     r10d, 2
 * 00000001800E81C5: ja      short loc_1800E81D2
 * 00000001800E81C7: mov     r15d, 0C000000Dh
 * 00000001800E81CD: jmp     loc_1800E8314
 * 00000001800E81D2: mov     rcx, [rbp+1260h+var_A0C+4]
 * 00000001800E81D9: mov     r9d, r11d
 * 00000001800E81DC: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E81E0: mov     r10d, [rcx]
 * 00000001800E81E3: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E81E7: mov     edx, 4
 * 00000001800E81EC: call    RtlULongLongAdd
 * 00000001800E81F1: mov     r15d, eax
 * 00000001800E81F4: test    eax, eax
 * 00000001800E81F6: js      short loc_1800E8250
 * 00000001800E81F8: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E81FC: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E8200: mov     edx, r10d
 * 00000001800E8203: call    RtlULongLongAdd
 * 00000001800E8208: mov     r15d, eax
 * 00000001800E820B: test    eax, eax
 * 00000001800E820D: js      short loc_1800E8250
 * 00000001800E820F: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E8213: inc     r9d
 * 00000001800E8216: cmp     r9d, 2
 * 00000001800E821A: jb      short loc_1800E81E0
 * 00000001800E821C: mov     r9d, [rcx]
 * 00000001800E821F: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E8223: mov     edx, 4
 * 00000001800E8228: call    RtlULongLongAdd
 * 00000001800E822D: mov     r15d, eax
 * 00000001800E8230: test    eax, eax
 * 00000001800E8232: js      short loc_1800E8250
 * 00000001800E8234: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E8238: test    r9d, r9d
 * 00000001800E823B: mov     r13d, r9d
 * 00000001800E823E: mov     [rbp+1260h+var_1104], r9d
 * 00000001800E8245: cmovz   rax, r11
 * 00000001800E8249: mov     [rbp+1260h+var_C88], rax
 * 00000001800E8250: test    r15d, r15d
 * 00000001800E8253: js      loc_1800E90F9
 * 00000001800E8259: lea     r8, [rsp+1360h+h]
 * 00000001800E825E: mov     dword ptr [rsp+1360h+h], 4
 * 00000001800E8266: mov     edx, r14d
 * 00000001800E8269: mov     ecx, 4
 * 00000001800E826E: call    RtlUIntAdd
 * 00000001800E8273: mov     r15d, eax
 * 00000001800E8276: test    eax, eax
 * 00000001800E8278: js      short loc_1800E82ED
 * 00000001800E827A: mov     edx, ecx
 * 00000001800E827C: lea     r8, [rsp+1360h+h]
 * 00000001800E8281: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E8285: call    RtlUIntAdd
 * 00000001800E828A: mov     r15d, eax
 * 00000001800E828D: test    eax, eax
 * 00000001800E828F: js      short loc_1800E82ED
 * 00000001800E8291: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E8295: lea     r8, [rsp+1360h+h]
 * 00000001800E829A: mov     edx, r12d
 * 00000001800E829D: call    RtlUIntAdd
 * 00000001800E82A2: mov     r15d, eax
 * 00000001800E82A5: test    eax, eax
 * 00000001800E82A7: js      short loc_1800E82ED
 * 00000001800E82A9: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E82AD: lea     r8, [rsp+1360h+h]
 * 00000001800E82B2: mov     edx, 4
 * 00000001800E82B7: call    RtlUIntAdd
 * 00000001800E82BC: mov     r15d, eax
 * 00000001800E82BF: test    eax, eax
 * 00000001800E82C1: js      short loc_1800E82ED
 * 00000001800E82C3: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E82C7: lea     r8, [rsp+1360h+h]
 * 00000001800E82CC: mov     edx, r13d
 * 00000001800E82CF: call    RtlUIntAdd
 * 00000001800E82D4: mov     r15d, eax
 * 00000001800E82D7: mov     eax, [rbp+1260h+var_10E4]
 * 00000001800E82DD: test    r15d, r15d
 * 00000001800E82E0: cmovns  eax, dword ptr [rsp+1360h+h]
 * 00000001800E82E5: mov     [rbp+1260h+var_10E4], eax
 * 00000001800E82EB: jmp     short loc_1800E82F3
 * 00000001800E82ED: mov     eax, [rbp+1260h+var_10E4]
 * 00000001800E82F3: test    r15d, r15d
 * 00000001800E82F6: js      loc_1800E90F9
 * 00000001800E82FC: cmp     eax, 400000h
 * 00000001800E8301: jbe     short loc_1800E830E
 * 00000001800E8303: mov     r15d, 8000FFFFh
 * 00000001800E8309: jmp     loc_1800E90F9
 * 00000001800E830E: mov     dword ptr [rbp+1260h+var_1158+4], eax
 * 00000001800E8314: test    r15d, r15d
 * 00000001800E8317: js      loc_1800E90F9
 * 00000001800E831D: mov     r14d, dword ptr [rbp+1260h+var_1158+4]
 * 00000001800E8324: mov     r15d, r11d
 * 00000001800E8327: call    cs:__imp_GetProcessHeap
 * 00000001800E832D: mov     r8d, r14d; dwBytes
 * 00000001800E8330: mov     edx, 8; dwFlags
 * 00000001800E8335: mov     rcx, rax; hHeap
 * 00000001800E8338: call    cs:__imp_HeapAlloc
 * 00000001800E833E: test    rax, rax
 * 00000001800E8341: jnz     short loc_1800E8350
 * 00000001800E8343: mov     r12, [rsp+1360h+var_12E8]
 * 00000001800E8348: mov     r15d, 0C0000017h
 * 00000001800E834E: jmp     short loc_1800E8358
 * 00000001800E8350: mov     r12, rax
 * 00000001800E8353: mov     [rsp+1360h+var_12E8], rax
 * 00000001800E8358: or      r15d, 10000000h
 * 00000001800E835F: jl      loc_1800E90F9
 * 00000001800E8365: mov     r15, [rbp+1260h+var_1290]
 * 00000001800E8369: test    r15, r15
 * 00000001800E836C: jnz     short loc_1800E8379
 * 00000001800E836E: mov     r15d, 80070057h
 * 00000001800E8374: jmp     loc_1800E90F9
 * 00000001800E8379: test    r12, r12
 * 00000001800E837C: jnz     short loc_1800E8389
 * 00000001800E837E: mov     r15d, 80070057h
 * 00000001800E8384: jmp     loc_1800E90F9
 * 00000001800E8389: lea     r8, [rbp+1260h+var_C78]; phModule
 * 00000001800E8390: mov     ecx, 1; dwFlags
 * 00000001800E8395: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001800E839C: call    cs:__imp_GetModuleHandleExW
 * 00000001800E83A2: test    eax, eax
 * 00000001800E83A4: jnz     short loc_1800E83F7
 * 00000001800E83A6: call    cs:__imp_GetLastError
 * 00000001800E83AC: mov     r15d, eax
 * 00000001800E83AF: test    eax, eax
 * 00000001800E83B1: jle     short loc_1800E83BE
 * 00000001800E83B3: movzx   r15d, ax
 * 00000001800E83B7: or      r15d, 80070000h
 * 00000001800E83BE: mov     edx, dword ptr [rbp+1260h+var_1158+4]
 * 00000001800E83C4: test    r15d, r15d
 * 00000001800E83C7: js      loc_1800E8479
 * 00000001800E83CD: mov     r15d, 80004005h
 * 00000001800E83D3: test    r15d, r15d
 * 00000001800E83D6: js      loc_1800E90F9
 * 00000001800E83DC: xor     ecx, ecx
 * 00000001800E83DE: mov     r13d, ecx
 * 00000001800E83E1: cmp     edx, 4
 * 00000001800E83E4: jnb     loc_1800E8491
 * 00000001800E83EA: mov     r15d, 0C000003Eh
 * 00000001800E83F0: mov     eax, ecx
 * 00000001800E83F2: jmp     loc_1800E882E
 * 00000001800E83F7: mov     rcx, [rbp+1260h+var_C78]; hModule
 * 00000001800E83FE: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001800E8405: call    cs:__imp_GetProcAddress
 * 00000001800E840B: mov     r14, rax
 * 00000001800E840E: test    rax, rax
 * 00000001800E8411: jz      short loc_1800E83A6
 * 00000001800E8413: mov     eax, dword ptr [rbp+1260h+var_1280]
 * 00000001800E8416: mov     rcx, r14; pObjectName
 * 00000001800E8419: mov     [rbp+1260h+var_910], eax
 * 00000001800E841F: mov     eax, dword ptr [rbp+1260h+var_1158+4]
 * 00000001800E8425: mov     [rbp+1260h+var_90C], eax
 * 00000001800E842B: xor     eax, eax
 * 00000001800E842D: mov     [rbp+1260h+var_908], eax
 * 00000001800E8433: mov     [rbp+1260h+var_920], r15
 * 00000001800E843A: mov     [rbp+1260h+var_918], r12
 * 00000001800E8441: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001800E8447: xor     r9d, r9d
 * 00000001800E844A: lea     rdx, [rbp+1260h+var_920]
 * 00000001800E8451: lea     r8d, [r9+20h]
 * 00000001800E8455: lea     ecx, [r8+66h]
 * 00000001800E8459: call    r14
 * 00000001800E845C: mov     edx, dword ptr [rbp+1260h+var_1158+4]
 * 00000001800E8462: mov     r15d, eax
 * 00000001800E8465: or      r15d, 10000000h
 * 00000001800E846C: cmovns  edx, [rbp+1260h+var_90C]
 * 00000001800E8473: mov     dword ptr [rbp+1260h+var_1158+4], edx
 * 00000001800E8479: cmp     r15d, 0D0000023h
 * 00000001800E8480: jnz     loc_1800E83D3
 * 00000001800E8486: mov     r15d, 8007007Ah
 * 00000001800E848C: jmp     loc_1800E90F9
 * 00000001800E8491: mov     r9d, [r12]
 * 00000001800E8495: lea     rcx, [r12+4]
 * 00000001800E849A: mov     dword ptr [rsp+1360h+h], r9d
 * 00000001800E849F: cmp     rcx, r12
 * 00000001800E84A2: jb      loc_1800E88EB
 * 00000001800E84A8: lea     eax, [rdx-4]
 * 00000001800E84AB: cmp     eax, r9d
 * 00000001800E84AE: jnb     short loc_1800E84BE
 * 00000001800E84B0: mov     r15d, 0C000003Eh
 * 00000001800E84B6: mov     rax, r13
 * 00000001800E84B9: jmp     loc_1800E882C
 * 00000001800E84BE: lea     r8, [r9+rcx]
 * 00000001800E84C2: mov     [rbp+1260h+var_12A8], r9
 * 00000001800E84C6: cmp     r8, rcx
 * 00000001800E84C9: jb      loc_1800E88EB
 * 00000001800E84CF: lea     ecx, [r9+4]
 * 00000001800E84D3: cmp     ecx, 4
 * 00000001800E84D6: jb      loc_1800E88EB
 * 00000001800E84DC: mov     eax, edx
 * 00000001800E84DE: sub     eax, ecx
 * 00000001800E84E0: cmp     eax, 4
 * 00000001800E84E3: jnb     short loc_1800E84F3
 * 00000001800E84E5: mov     r15d, 0C000003Eh
 * 00000001800E84EB: mov     rax, r13
 * 00000001800E84EE: jmp     loc_1800E882C
 * 00000001800E84F3: mov     r11d, [r8]
 * 00000001800E84F6: lea     r10, [r8+4]
 * 00000001800E84FA: mov     dword ptr [rsp+1360h+var_1308], r11d
 * 00000001800E84FF: mov     [rbp+1260h+var_1278], r10
 * 00000001800E8503: cmp     r10, r8
 * 00000001800E8506: jb      loc_1800E88EB
 * 00000001800E850C: lea     r8d, [rcx+4]
 * 00000001800E8510: cmp     r8d, ecx
 * 00000001800E8513: jb      loc_1800E88EB
 * 00000001800E8519: mov     eax, edx
 * 00000001800E851B: sub     eax, r8d
 * 00000001800E851E: cmp     eax, r11d
 * 00000001800E8521: jnb     short loc_1800E8531
 * 00000001800E8523: mov     r15d, 0C000003Eh
 * 00000001800E8529: mov     rax, r13
 * 00000001800E852C: jmp     loc_1800E882C
 * 00000001800E8531: lea     rcx, [r11+r10]
 * 00000001800E8535: mov     [rsp+1360h+var_1318], r11
 * 00000001800E853A: cmp     rcx, r10
 * 00000001800E853D: jb      loc_1800E88EB
 * 00000001800E8543: lea     r10d, [r11+r8]
 * 00000001800E8547: cmp     r10d, r8d
 * 00000001800E854A: jb      loc_1800E88EB
 * 00000001800E8550: mov     eax, edx
 * 00000001800E8552: sub     eax, r10d
 * 00000001800E8555: cmp     eax, 4
 * 00000001800E8558: jnb     short loc_1800E8568
 * 00000001800E855A: mov     r15d, 0C000003Eh
 * 00000001800E8560: mov     rax, r13
 * 00000001800E8563: jmp     loc_1800E882C
 * 00000001800E8568: mov     r12d, [rcx]
 * 00000001800E856B: lea     rax, [rcx+4]
 * 00000001800E856F: mov     [rbp+1260h+var_1280], rax
 * 00000001800E8573: cmp     rax, rcx
 * 00000001800E8576: jb      loc_1800E88EB
 * 00000001800E857C: lea     ecx, [r10+4]
 * 00000001800E8580: cmp     ecx, r10d
 * 00000001800E8583: jb      loc_1800E88EB
 * 00000001800E8589: mov     eax, edx
 * 00000001800E858B: sub     eax, ecx
 * 00000001800E858D: cmp     eax, r12d
 * 00000001800E8590: jnb     short loc_1800E85A0
 * 00000001800E8592: mov     r15d, 0C000003Eh
 * 00000001800E8598: mov     rax, r13
 * 00000001800E859B: jmp     loc_1800E882C
 * 00000001800E85A0: lea     r8d, [r12+rcx]
 * 00000001800E85A4: cmp     r8d, ecx
 * 00000001800E85A7: jb      loc_1800E88EB
 * 00000001800E85AD: cmp     edx, r8d
 * 00000001800E85B0: jz      short loc_1800E85C0
 * 00000001800E85B2: mov     r15d, 0C000003Eh
 * 00000001800E85B8: mov     rax, r13
 * 00000001800E85BB: jmp     loc_1800E882C
 * 00000001800E85C0: lea     ecx, [r12+r11]
 * 00000001800E85C4: mov     eax, edx
 * 00000001800E85C6: add     ecx, r9d
 * 00000001800E85C9: add     rcx, 0Ch
 * 00000001800E85CD: cmp     rcx, rax
 * 00000001800E85D0: jz      short loc_1800E85E0
 * 00000001800E85D2: mov     r15d, 0C000003Eh
 * 00000001800E85D8: mov     rax, r13
 * 00000001800E85DB: jmp     loc_1800E882C
 * 00000001800E85E0: call    cs:__imp_GetProcessHeap
 * 00000001800E85E6: mov     edx, 8; dwFlags
 * 00000001800E85EB: mov     rcx, rax; hHeap
 * 00000001800E85EE: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800E85F2: call    cs:__imp_HeapAlloc
 * 00000001800E85F8: mov     r14, rax
 * 00000001800E85FB: test    rax, rax
 * 00000001800E85FE: jnz     short loc_1800E860B
 * 00000001800E8600: mov     r15d, 0C0000017h
 * 00000001800E8606: jmp     loc_1800E8793
 * 00000001800E860B: mov     rax, [rsp+1360h+var_12E8]
 * 00000001800E8610: xor     edx, edx
 * 00000001800E8612: mov     r15d, edx
 * 00000001800E8615: add     rax, 4
 * 00000001800E8619: jz      short loc_1800E8662
 * 00000001800E861B: mov     eax, dword ptr [rsp+1360h+h]
 * 00000001800E861F: mov     [r14], eax
 * 00000001800E8622: call    cs:__imp_GetProcessHeap
 * 00000001800E8628: mov     r8, [rbp+1260h+var_12A8]; dwBytes
 * 00000001800E862C: mov     edx, 8; dwFlags
 * 00000001800E8631: mov     rcx, rax; hHeap
 * 00000001800E8634: call    cs:__imp_HeapAlloc
 * 00000001800E863A: mov     rcx, rax; void *
 * 00000001800E863D: test    rax, rax
 * 00000001800E8640: jz      loc_1800E86E9
 * 00000001800E8646: mov     rdx, [rsp+1360h+var_12E8]
 * 00000001800E864B: mov     r8, [rbp+1260h+var_12A8]; Size
 * 00000001800E864F: add     rdx, 4; Src
 * 00000001800E8653: mov     [r14+8], rax
 * 00000001800E8657: xor     eax, eax
 * 00000001800E8659: call    memcpy_0
 * 00000001800E865E: xor     edx, edx
 * 00000001800E8660: jmp     short loc_1800E8669
 * 00000001800E8662: mov     [r14], edx
 * 00000001800E8665: mov     [r14+8], rdx
 * 00000001800E8669: cmp     [rbp+1260h+var_1278], r13
 * 00000001800E866D: jz      short loc_1800E86B3
 * 00000001800E866F: mov     eax, dword ptr [rsp+1360h+var_1308]
 * 00000001800E8673: mov     [r14+10h], eax
 * 00000001800E8677: call    cs:__imp_GetProcessHeap
 * 00000001800E867D: mov     r8, [rsp+1360h+var_1318]; dwBytes
 * 00000001800E8682: mov     edx, 8; dwFlags
 * 00000001800E8687: mov     rcx, rax; hHeap
 * 00000001800E868A: call    cs:__imp_HeapAlloc
 * 00000001800E8690: test    rax, rax
 * 00000001800E8693: jz      short loc_1800E86E9
 * 00000001800E8695: mov     r8, [rsp+1360h+var_1318]; Size
 * 00000001800E869A: xor     ecx, ecx
 * 00000001800E869C: mov     rdx, [rbp+1260h+var_1278]; Src
 * 00000001800E86A0: mov     r15d, ecx
 * 00000001800E86A3: mov     rcx, rax; void *
 * 00000001800E86A6: mov     [r14+18h], rax
 * 00000001800E86AA: call    memcpy_0
 * 00000001800E86AF: xor     edx, edx
 * 00000001800E86B1: jmp     short loc_1800E86BB
 * 00000001800E86B3: mov     [r14+10h], edx
 * 00000001800E86B7: mov     [r14+18h], rdx
 * 00000001800E86BB: cmp     [rbp+1260h+var_1280], r13
 * 00000001800E86BF: jz      loc_1800E8788
 * 00000001800E86C5: mov     [r14+20h], r12d
 * 00000001800E86C9: call    cs:__imp_GetProcessHeap
 * 00000001800E86CF: mov     r8, r12; dwBytes
 * 00000001800E86D2: mov     edx, 8; dwFlags
 * 00000001800E86D7: mov     rcx, rax; hHeap
 * 00000001800E86DA: call    cs:__imp_HeapAlloc
 * 00000001800E86E0: test    rax, rax
 * 00000001800E86E3: jnz     loc_1800E876E
 * 00000001800E86E9: mov     r15d, 0C0000017h
 * 00000001800E86EF: mov     r12, [r14+8]
 * 00000001800E86F3: test    r12, r12
 * 00000001800E86F6: jz      short loc_1800E8712
 * 00000001800E86F8: call    cs:__imp_GetProcessHeap
 * 00000001800E86FE: mov     r8, r12; lpMem
 * 00000001800E8701: xor     edx, edx; dwFlags
 * 00000001800E8703: mov     rcx, rax; hHeap
 * 00000001800E8706: call    cs:__imp_HeapFree
 * 00000001800E870C: xor     eax, eax
 * 00000001800E870E: mov     [r14+8], rax
 * 00000001800E8712: mov     r12, [r14+18h]
 * 00000001800E8716: test    r12, r12
 * 00000001800E8719: jz      short loc_1800E8735
 * 00000001800E871B: call    cs:__imp_GetProcessHeap
 * 00000001800E8721: mov     r8, r12; lpMem
 * 00000001800E8724: xor     edx, edx; dwFlags
 * 00000001800E8726: mov     rcx, rax; hHeap
 * 00000001800E8729: call    cs:__imp_HeapFree
 * 00000001800E872F: xor     eax, eax
 * 00000001800E8731: mov     [r14+18h], rax
 * 00000001800E8735: mov     r12, [r14+28h]
 * 00000001800E8739: test    r12, r12
 * 00000001800E873C: jz      short loc_1800E8758
 * 00000001800E873E: call    cs:__imp_GetProcessHeap
 * 00000001800E8744: mov     r8, r12; lpMem
 * 00000001800E8747: xor     edx, edx; dwFlags
 * 00000001800E8749: mov     rcx, rax; hHeap
 * 00000001800E874C: call    cs:__imp_HeapFree
 * 00000001800E8752: xor     eax, eax
 * 00000001800E8754: mov     [r14+28h], rax
 * 00000001800E8758: call    cs:__imp_GetProcessHeap
 * 00000001800E875E: mov     r8, r14; lpMem
 * 00000001800E8761: xor     edx, edx; dwFlags
 * 00000001800E8763: mov     rcx, rax; hHeap
 * 00000001800E8766: call    cs:__imp_HeapFree
 * 00000001800E876C: jmp     short loc_1800E8793
 * 00000001800E876E: mov     rdx, [rbp+1260h+var_1280]; Src
 * 00000001800E8772: xor     ecx, ecx
 * 00000001800E8774: mov     r15d, ecx
 * 00000001800E8777: mov     [r14+28h], rax
 * 00000001800E877B: mov     rcx, rax; void *
 * 00000001800E877E: mov     r8, r12; Size
 * 00000001800E8781: call    memcpy_0
 * 00000001800E8786: jmp     short loc_1800E8790
 * 00000001800E8788: mov     [r14+20h], edx
 * 00000001800E878C: mov     [r14+28h], rdx
 * 00000001800E8790: mov     r13, r14
 * 00000001800E8793: test    r15d, r15d
 * 00000001800E8796: js      short loc_1800E87A4
 * 00000001800E8798: mov     rax, r13
 * 00000001800E879B: mov     [rbp+1260h+var_1268], rax
 * 00000001800E879F: jmp     loc_1800E882C
 * 00000001800E87A4: test    r13, r13
 * 00000001800E87A7: jz      short loc_1800E8828
 * 00000001800E87A9: mov     r14, [r13+8]
 * 00000001800E87AD: test    r14, r14
 * 00000001800E87B0: jz      short loc_1800E87CF
 * 00000001800E87B2: call    cs:__imp_GetProcessHeap
 * 00000001800E87B8: mov     r8, r14; lpMem
 * 00000001800E87BB: xor     edx, edx; dwFlags
 * 00000001800E87BD: mov     rcx, rax; hHeap
 * 00000001800E87C0: call    cs:__imp_HeapFree
 * 00000001800E87C6: xor     r12d, r12d
 * 00000001800E87C9: mov     [r13+8], r12
 * 00000001800E87CD: jmp     short loc_1800E87D2
 * 00000001800E87CF: xor     r12d, r12d
 * 00000001800E87D2: mov     r14, [r13+18h]
 * 00000001800E87D6: test    r14, r14
 * 00000001800E87D9: jz      short loc_1800E87F3
 * 00000001800E87DB: call    cs:__imp_GetProcessHeap
 * 00000001800E87E1: mov     r8, r14; lpMem
 * 00000001800E87E4: xor     edx, edx; dwFlags
 * 00000001800E87E6: mov     rcx, rax; hHeap
 * 00000001800E87E9: call    cs:__imp_HeapFree
 * 00000001800E87EF: mov     [r13+18h], r12
 * 00000001800E87F3: mov     r14, [r13+28h]
 * 00000001800E87F7: test    r14, r14
 * 00000001800E87FA: jz      short loc_1800E8814
 * 00000001800E87FC: call    cs:__imp_GetProcessHeap
 * 00000001800E8802: mov     r8, r14; lpMem
 * 00000001800E8805: xor     edx, edx; dwFlags
 * 00000001800E8807: mov     rcx, rax; hHeap
 * 00000001800E880A: call    cs:__imp_HeapFree
 * 00000001800E8810: mov     [r13+28h], r12
 * 00000001800E8814: call    cs:__imp_GetProcessHeap
 * 00000001800E881A: mov     r8, r13; lpMem
 * 00000001800E881D: xor     edx, edx; dwFlags
 * 00000001800E881F: mov     rcx, rax; hHeap
 * 00000001800E8822: call    cs:__imp_HeapFree
 * 00000001800E8828: mov     rax, [rbp+1260h+var_1268]
 * 00000001800E882C: xor     ecx, ecx
 * 00000001800E882E: or      r15d, 10000000h
 * 00000001800E8835: jl      loc_1800E90F9
 * 00000001800E883B: mov     [rbp+1260h+var_C68], rcx
 * 00000001800E8842: mov     r14, rcx
 * 00000001800E8845: mov     [rbp+1260h+var_C58], rcx
 * 00000001800E884C: mov     r15d, ecx
 * 00000001800E884F: test    rax, rax
 * 00000001800E8852: jz      loc_1800E8E9D
 * 00000001800E8858: mov     r12, [rax+8]
 * 00000001800E885C: mov     [rbp+1260h+var_12A8], r12
 * 00000001800E8860: test    r12, r12
 * 00000001800E8863: jz      loc_1800E8E9D
 * 00000001800E8869: mov     eax, [rax]
 * 00000001800E886B: test    eax, eax
 * 00000001800E886D: jz      loc_1800E8E9D
 * 00000001800E8873: mov     r13d, eax
 * 00000001800E8876: add     r13, 0FFFFFFFFFFFFFFF8h
 * 00000001800E887A: mov     rcx, r13; this
 * 00000001800E887D: mov     [rbp+1260h+var_1278], r13
 * 00000001800E8881: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800E8886: mov     [rbp+1260h+var_1280], rax
 * 00000001800E888A: test    rax, rax
 * 00000001800E888D: jz      loc_1800E8E68
 * 00000001800E8893: mov     rdx, r12
 * 00000001800E8896: mov     byte ptr [rsp+1360h+h], 0
 * 00000001800E889B: mov     r12, r13
 * 00000001800E889E: mov     r8, rax
 * 00000001800E88A1: and     r12d, 7
 * 00000001800E88A5: jz      loc_1800E8DF5
 * 00000001800E88AB: xor     ecx, ecx
 * 00000001800E88AD: mov     dword ptr [rbp+1260h+var_10D8+4], 0FFFFFFFFh
 * 00000001800E88B7: mov     [rbp+1260h+var_10DC], ecx
 * 00000001800E88BD: mov     r11d, ecx
 * 00000001800E88C0: mov     dword ptr [rsp+1360h+var_1308], ecx
 * 00000001800E88C4: mov     r14d, ecx
 * 00000001800E88C7: mov     dword ptr [rsp+1360h+var_1318], ecx
 * 00000001800E88CB: mov     r10d, ecx
 * 00000001800E88CE: test    r12d, r12d
 * 00000001800E88D1: jle     short loc_1800E891C
 * 00000001800E88D3: lea     r9d, [rcx+38h]
 * 00000001800E88D7: movzx   eax, byte ptr [rdx]
 * 00000001800E88DA: cmp     r10d, 4
 * 00000001800E88DE: jge     short loc_1800E88F9
 * 00000001800E88E0: lea     ecx, [r9-20h]
 * 00000001800E88E4: shl     eax, cl
 * 00000001800E88E6: or      r14d, eax
 * 00000001800E88E9: jmp     short loc_1800E8901
 * 00000001800E88EB: mov     r15d, 0C0000095h
 * 00000001800E88F1: mov     rax, r13
 * 00000001800E88F4: jmp     loc_1800E882C
 * 00000001800E88F9: mov     ecx, r9d
 * 00000001800E88FC: shl     eax, cl
 * 00000001800E88FE: or      r11d, eax
 * 00000001800E8901: inc     rdx
 * 00000001800E8904: inc     r10d
 * 00000001800E8907: sub     r9d, 8
 * 00000001800E890B: cmp     r10d, r12d
 * 00000001800E890E: jl      short loc_1800E88D7
 * 00000001800E8910: mov     dword ptr [rsp+1360h+var_1318], r14d
 * 00000001800E8915: xor     ecx, ecx
 * 00000001800E8917: mov     dword ptr [rsp+1360h+var_1308], r11d
 * 00000001800E891C: xor     r14d, 9612A092h
 * 00000001800E8923: xor     r11d, 0EDC2E29Bh
 * 00000001800E892A: mov     [rbp+1260h+var_10DC], r14d
 * 00000001800E8931: mov     eax, ecx
 * 00000001800E8933: mov     dword ptr [rbp+1260h+var_10D8+4], r11d
 * 00000001800E893A: test    r12d, r12d
 * 00000001800E893D: jle     short loc_1800E896D
 * 00000001800E893F: nop
 * 00000001800E8940: cmp     eax, 4
 * 00000001800E8943: jge     short loc_1800E894E
 * 00000001800E8945: rol     r14d, 8
 * 00000001800E8949: mov     [r8], r14b
 * 00000001800E894C: jmp     short loc_1800E8955
 * 00000001800E894E: rol     r11d, 8
 * 00000001800E8952: mov     [r8], r11b
 * 00000001800E8955: inc     r8
 * 00000001800E8958: inc     eax
 * 00000001800E895A: cmp     eax, r12d
 * 00000001800E895D: jl      short loc_1800E8940
 * 00000001800E895F: mov     r14d, [rbp+1260h+var_10DC]
 * 00000001800E8966: mov     r11d, dword ptr [rbp+1260h+var_10D8+4]
 * 00000001800E896D: lea     eax, [r12-4]
 * 00000001800E8972: test    eax, eax
 * 00000001800E8974: jle     loc_1800E8DCB
 * 00000001800E897A: mov     ecx, 4
 * 00000001800E897F: sub     ecx, eax
 * 00000001800E8981: shl     ecx, 3
 * 00000001800E8984: shr     r11d, cl
 * 00000001800E8987: shl     r11d, cl
 * 00000001800E898A: mov     dword ptr [rbp+1260h+var_10D8+4], r11d
 * 00000001800E8991: mov     r12d, dword ptr [rsp+1360h+var_1308]
 * 00000001800E8996: mov     rax, r13
 * 00000001800E8999: shr     rax, 3
 * 00000001800E899D: test    rax, rax
 * 00000001800E89A0: jz      loc_1800E8D2E
 * 00000001800E89A6: mov     edi, dword ptr [rsp+1360h+var_1318]
 * 00000001800E89AA: lea     rbx, [r8+7]
 * 00000001800E89AE: lea     r13, [rdx+2]
 * 00000001800E89B2: mov     rsi, rax
 * 00000001800E89B5: nop     word ptr [rax+rax+00000000h]
 * 00000001800E89C0: movzx   eax, byte ptr [r13-1]
 * 00000001800E89C5: movzx   r10d, byte ptr [r13-2]
 * 00000001800E89CA: movzx   r9d, byte ptr [r13+2]
 * 00000001800E89CF: lea     r13, [r13+8]
 * 00000001800E89D3: shl     r10d, 8
 * 00000001800E89D7: or      r10d, eax
 * 00000001800E89DA: shl     r9d, 8
 * 00000001800E89DE: movzx   eax, byte ptr [r13-8]
 * 00000001800E89E3: shl     r10d, 8
 * 00000001800E89E7: or      r10d, eax
 * 00000001800E89EA: movzx   eax, byte ptr [r13-7]
 * 00000001800E89EF: shl     r10d, 8
 * 00000001800E89F3: or      r10d, eax
 * 00000001800E89F6: movzx   eax, byte ptr [r13-5]
 * 00000001800E89FB: or      r9d, eax
 * 00000001800E89FE: xor     r14d, r10d
 * 00000001800E8A01: movzx   eax, byte ptr [r13-4]
 * 00000001800E8A06: shl     r9d, 8
 * 00000001800E8A0A: or      r9d, eax
 * 00000001800E8A0D: movzx   eax, byte ptr [r13-3]
 * 00000001800E8A12: shl     r9d, 8
 * 00000001800E8A16: or      r9d, eax
 * 00000001800E8A19: xor     r11d, r9d
 * 00000001800E8A1C: xor     r11d, r14d
 * 00000001800E8A1F: xor     r11d, 0A1FA10AFh
 * 00000001800E8A26: lea     eax, [r11+5A00E04Eh]
 * 00000001800E8A2D: rol     eax, 5
 * 00000001800E8A30: imul    ecx, eax, 0F1Dh
 * 00000001800E8A36: mov     eax, r11d
 * 00000001800E8A39: rol     eax, 0Ah
 * 00000001800E8A3C: add     ecx, eax
 * 00000001800E8A3E: xor     r14d, ecx
 * 00000001800E8A41: lea     eax, [r14+4050F1Dh]
 * 00000001800E8A48: ror     eax, 9
 * 00000001800E8A4B: imul    ecx, eax, 0A5FFh
 * 00000001800E8A51: mov     eax, r14d
 * 00000001800E8A54: rol     eax, 2
 * 00000001800E8A57: sub     ecx, eax
 * 00000001800E8A59: xor     r11d, ecx
 * 00000001800E8A5C: lea     eax, [r11-0F1Dh]
 * 00000001800E8A63: imul    ecx, eax, 1FB2h
 * 00000001800E8A69: mov     eax, r11d
 * 00000001800E8A6C: shr     eax, 0Dh
 * 00000001800E8A6F: sub     ecx, eax
 * 00000001800E8A71: xor     r14d, ecx
 * 00000001800E8A74: mov     eax, r14d
 * 00000001800E8A77: xor     eax, 0A5FFh
 * 00000001800E8A7C: rol     eax, 6
 * 00000001800E8A7F: imul    ecx, eax, 405h
 * 00000001800E8A85: mov     eax, r14d
 * 00000001800E8A88: rol     eax, 2
 * 00000001800E8A8B: sub     ecx, eax
 * 00000001800E8A8D: mov     eax, 4050F1Dh
 * 00000001800E8A92: xor     r11d, ecx
 * 00000001800E8A95: mov     ecx, r11d
 * 00000001800E8A98: xor     ecx, 0A5FF1FB2h
 * 00000001800E8A9E: sub     eax, ecx
 * 00000001800E8AA0: xor     r14d, eax
 * 00000001800E8AA3: mov     eax, r14d
 * 00000001800E8AA6: mov     edx, r14d
 * 00000001800E8AA9: xor     eax, 0F1Dh
 * 00000001800E8AAE: ror     edx, 6
 * 00000001800E8AB1: imul    ecx, eax, 0A5FFh
 * 00000001800E8AB7: xor     edx, ecx
 * 00000001800E8AB9: xor     r11d, edx
 * 00000001800E8ABC: lea     eax, [r11+4050F1Dh]
 * 00000001800E8AC3: ror     eax, 0Fh
 * 00000001800E8AC6: imul    ecx, eax, 1FB2h
 * 00000001800E8ACC: mov     eax, r11d
 * 00000001800E8ACF: rol     eax, 2
 * 00000001800E8AD2: add     ecx, eax
 * 00000001800E8AD4: xor     r14d, ecx
 * 00000001800E8AD7: lea     eax, [r14+5A00E04Eh]
 * 00000001800E8ADE: ror     eax, 0Eh
 * 00000001800E8AE1: imul    ecx, eax, 405h
 * 00000001800E8AE7: mov     eax, r14d
 * 00000001800E8AEA: rol     eax, 8
 * 00000001800E8AED: sub     ecx, eax
 * 00000001800E8AEF: xor     r11d, ecx
 * 00000001800E8AF2: mov     eax, r11d
 * 00000001800E8AF5: xor     eax, 0A5FF1FB2h
 * 00000001800E8AFA: ror     eax, 0Ch
 * 00000001800E8AFD: imul    ecx, eax, 0F1Dh
 * 00000001800E8B03: mov     eax, r11d
 * 00000001800E8B06: ror     eax, 0Ah
 * 00000001800E8B09: xor     ecx, eax
 * 00000001800E8B0B: xor     r14d, ecx
 * 00000001800E8B0E: mov     eax, r14d
 * 00000001800E8B11: xor     eax, 405h
 * 00000001800E8B16: imul    ecx, eax, 0A5FFh
 * 00000001800E8B1C: mov     eax, r14d
 * 00000001800E8B1F: shr     eax, 0Ah
 * 00000001800E8B22: xor     ecx, eax
 * 00000001800E8B24: xor     r11d, ecx
 * 00000001800E8B27: mov     eax, r11d
 * 00000001800E8B2A: not     eax
 * 00000001800E8B2C: ror     eax, 5
 * 00000001800E8B2F: add     eax, 1FB2h
 * 00000001800E8B34: imul    eax, 405h
 * 00000001800E8B3A: xor     r14d, eax
 * 00000001800E8B3D: xor     r11d, r14d
 * 00000001800E8B40: xor     r11d, 0A1FA10AFh
 * 00000001800E8B47: lea     eax, [r11-5A00E04Eh]
 * 00000001800E8B4E: rol     eax, 0Dh
 * 00000001800E8B51: imul    ecx, eax, 0F1Dh
 * 00000001800E8B57: mov     eax, r11d
 * 00000001800E8B5A: ror     eax, 10h
 * 00000001800E8B5D: add     ecx, eax
 * 00000001800E8B5F: xor     r14d, ecx
 * 00000001800E8B62: lea     eax, [r14-4050F1Dh]
 * 00000001800E8B69: ror     eax, 6
 * 00000001800E8B6C: imul    ecx, eax, 0A5FFh
 * 00000001800E8B72: mov     eax, r14d
 * 00000001800E8B75: ror     eax, 4
 * 00000001800E8B78: sub     ecx, eax
 * 00000001800E8B7A: mov     eax, 4050F1Dh
 * 00000001800E8B7F: xor     r11d, ecx
 * 00000001800E8B82: sub     eax, r11d
 * 00000001800E8B85: ror     eax, 8
 * 00000001800E8B88: imul    ecx, eax, 1FB2h
 * 00000001800E8B8E: mov     eax, r11d
 * 00000001800E8B91: ror     eax, 0Ah
 * 00000001800E8B94: sub     ecx, eax
 * 00000001800E8B96: xor     r14d, ecx
 * 00000001800E8B99: mov     eax, r14d
 * 00000001800E8B9C: mov     edx, r14d
 * 00000001800E8B9F: xor     eax, 1FB2h
 * 00000001800E8BA4: ror     edx, 0Bh
 * 00000001800E8BA7: imul    ecx, eax, 405h
 * 00000001800E8BAD: add     edx, ecx
 * 00000001800E8BAF: xor     r11d, edx
 * 00000001800E8BB2: lea     r8d, [r11-0F1Dh]
 * 00000001800E8BB9: xor     r8d, r14d
 * 00000001800E8BBC: xor     r8d, 0A5FF1FB2h
 * 00000001800E8BC3: mov     eax, r8d
 * 00000001800E8BC6: mov     edx, r8d
 * 00000001800E8BC9: xor     eax, 405h
 * 00000001800E8BCE: ror     edx, 7
 * 00000001800E8BD1: imul    ecx, eax, 0A5FFh
 * 00000001800E8BD7: xor     edx, ecx
 * 00000001800E8BD9: xor     r11d, edx
 * 00000001800E8BDC: mov     eax, r11d
 * 00000001800E8BDF: xor     eax, 0A5FFh
 * 00000001800E8BE4: imul    ecx, eax, 1FB2h
 * 00000001800E8BEA: mov     eax, r11d
 * 00000001800E8BED: shr     eax, 5
 * 00000001800E8BF0: add     ecx, eax
 * 00000001800E8BF2: xor     r8d, ecx
 * 00000001800E8BF5: mov     eax, r8d
 * 00000001800E8BF8: mov     edx, r8d
 * 00000001800E8BFB: xor     eax, 0F1Dh
 * 00000001800E8C00: ror     edx, 0Bh; void *
 * 00000001800E8C03: imul    ecx, eax, 405h
 * 00000001800E8C09: sub     ecx, edx
 * 00000001800E8C0B: xor     r11d, ecx
 * 00000001800E8C0E: lea     eax, [r11+5A00E04Eh]
 * 00000001800E8C15: ror     eax, 9
 * 00000001800E8C18: imul    ecx, eax, 0F1Dh
 * 00000001800E8C1E: mov     eax, r11d
 * 00000001800E8C21: rol     eax, 2
 * 00000001800E8C24: add     ecx, eax
 * 00000001800E8C26: xor     r8d, ecx
 * 00000001800E8C29: mov     eax, r8d
 * 00000001800E8C2C: lea     rbx, [rbx+8]
 * 00000001800E8C30: xor     eax, 0F1Dh
 * 00000001800E8C35: imul    ecx, eax, 0A5FFh
 * 00000001800E8C3B: mov     eax, r8d
 * 00000001800E8C3E: shr     eax, 0Eh
 * 00000001800E8C41: xor     ecx, eax
 * 00000001800E8C43: xor     r11d, ecx
 * 00000001800E8C46: mov     eax, r11d
 * 00000001800E8C49: xor     eax, 4050F1Dh
 * 00000001800E8C4E: rol     eax, 5
 * 00000001800E8C51: imul    ecx, eax, 1FB2h
 * 00000001800E8C57: mov     eax, r11d
 * 00000001800E8C5A: shr     eax, 2
 * 00000001800E8C5D: xor     r11d, r12d
 * 00000001800E8C60: mov     dword ptr [rbp+1260h+var_10D8+4], r11d
 * 00000001800E8C67: mov     r12d, r9d
 * 00000001800E8C6A: sub     ecx, eax
 * 00000001800E8C6C: xor     ecx, edi
 * 00000001800E8C6E: mov     edi, r10d
 * 00000001800E8C71: xor     r8d, ecx
 * 00000001800E8C74: mov     [rbp+1260h+var_10DC], r8d
 * 00000001800E8C7B: mov     [rbx-0Ch], r8b
 * 00000001800E8C7F: movzx   eax, byte ptr [rbp+1260h+var_10D8+4]
 * 00000001800E8C86: ror     [rbp+1260h+var_10DC], 8
 * 00000001800E8C8D: mov     [rbx-8], al
 * 00000001800E8C90: ror     dword ptr [rbp+1260h+var_10D8+4], 8
 * 00000001800E8C97: movzx   eax, byte ptr [rbp+1260h+var_10DC]
 * 00000001800E8C9E: mov     [rbx-0Dh], al
 * 00000001800E8CA1: movzx   eax, byte ptr [rbp+1260h+var_10D8+4]
 * 00000001800E8CA8: ror     [rbp+1260h+var_10DC], 8
 * 00000001800E8CAF: mov     [rbx-9], al
 * 00000001800E8CB2: ror     dword ptr [rbp+1260h+var_10D8+4], 8
 * 00000001800E8CB9: movzx   eax, byte ptr [rbp+1260h+var_10DC]
 * 00000001800E8CC0: mov     [rbx-0Eh], al
 * 00000001800E8CC3: ror     [rbp+1260h+var_10DC], 8
 * 00000001800E8CCA: movzx   eax, byte ptr [rbp+1260h+var_10D8+4]
 * 00000001800E8CD1: mov     [rbx-0Ah], al
 * 00000001800E8CD4: ror     dword ptr [rbp+1260h+var_10D8+4], 8
 * 00000001800E8CDB: movzx   eax, byte ptr [rbp+1260h+var_10DC]
 * 00000001800E8CE2: mov     [rbx-0Fh], al
 * 00000001800E8CE5: movzx   eax, byte ptr [rbp+1260h+var_10D8+4]
 * 00000001800E8CEC: mov     [rbx-0Bh], al
 * 00000001800E8CEF: mov     r14d, [rbp+1260h+var_10DC]
 * 00000001800E8CF6: mov     r11d, dword ptr [rbp+1260h+var_10D8+4]
 * 00000001800E8CFD: ror     r14d, 8
 * 00000001800E8D01: ror     r11d, 8
 * 00000001800E8D05: mov     [rbp+1260h+var_10DC], r14d
 * 00000001800E8D0C: mov     dword ptr [rbp+1260h+var_10D8+4], r11d
 * 00000001800E8D13: sub     rsi, 1
 * 00000001800E8D17: jnz     loc_1800E89C0
 * 00000001800E8D1D: mov     rbx, [rbp+1260h+var_12B0]
 * 00000001800E8D21: mov     rdi, [rbp+1260h+var_12B8]
 * 00000001800E8D25: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800E8D2A: mov     r13, [rbp+1260h+var_1278]
 * 00000001800E8D2E: xor     r14d, r14d
 * 00000001800E8D31: mov     ecx, r14d
 * 00000001800E8D34: test    r13, r13
 * 00000001800E8D37: jz      loc_1800E8E30
 * 00000001800E8D3D: mov     r8, [rbp+1260h+var_1280]
 * 00000001800E8D41: cmp     r13, 20h ; ' '
 * 00000001800E8D45: jb      loc_1800E8E16
 * 00000001800E8D4B: mov     rax, r13
 * 00000001800E8D4E: mov     rdx, r13
 * 00000001800E8D51: and     eax, 1Fh
 * 00000001800E8D54: xorps   xmm2, xmm2
 * 00000001800E8D57: sub     rdx, rax
 * 00000001800E8D5A: movdqa  xmm1, xmm2
 * 00000001800E8D5E: lea     rax, [r8+10h]
 * 00000001800E8D62: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800E8D67: add     rcx, 20h ; ' '
 * 00000001800E8D6B: lea     rax, [rax+20h]
 * 00000001800E8D6F: pxor    xmm0, xmm2
 * 00000001800E8D73: movdqa  xmm2, xmm0
 * 00000001800E8D77: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800E8D7C: pxor    xmm0, xmm1
 * 00000001800E8D80: movdqa  xmm1, xmm0
 * 00000001800E8D84: cmp     rcx, rdx
 * 00000001800E8D87: jb      short loc_1800E8D62
 * 00000001800E8D89: pxor    xmm1, xmm2
 * 00000001800E8D8D: movdqa  xmm0, xmm1
 * 00000001800E8D91: psrldq  xmm0, 8
 * 00000001800E8D96: pxor    xmm1, xmm0
 * 00000001800E8D9A: movdqa  xmm0, xmm1
 * 00000001800E8D9E: psrldq  xmm0, 4
 * 00000001800E8DA3: pxor    xmm1, xmm0
 * 00000001800E8DA7: movdqa  xmm0, xmm1
 * 00000001800E8DAB: psrldq  xmm0, 2
 * 00000001800E8DB0: pxor    xmm1, xmm0
 * 00000001800E8DB4: movdqa  xmm0, xmm1
 * 00000001800E8DB8: psrldq  xmm0, 1
 * 00000001800E8DBD: pxor    xmm1, xmm0
 * 00000001800E8DC1: movd    eax, xmm1
 * 00000001800E8DC5: mov     dword ptr [rsp+1360h+h], eax
 * 00000001800E8DC9: jmp     short loc_1800E8E1A
 * 00000001800E8DCB: mov     dword ptr [rbp+1260h+var_10D8+4], ecx
 * 00000001800E8DD1: mov     r11d, ecx
 * 00000001800E8DD4: test    eax, eax
 * 00000001800E8DD6: jns     loc_1800E8991
 * 00000001800E8DDC: neg     eax
 * 00000001800E8DDE: shl     eax, 3
 * 00000001800E8DE1: mov     ecx, eax
 * 00000001800E8DE3: shr     r14d, cl
 * 00000001800E8DE6: shl     r14d, cl
 * 00000001800E8DE9: mov     [rbp+1260h+var_10DC], r14d
 * 00000001800E8DF0: jmp     loc_1800E8991
 * 00000001800E8DF5: xor     eax, eax
 * 00000001800E8DF7: mov     dword ptr [rsp+1360h+var_1318], eax
 * 00000001800E8DFB: or      r12d, 0FFFFFFFFh
 * 00000001800E8DFF: mov     r11d, eax
 * 00000001800E8E02: mov     dword ptr [rbp+1260h+var_10D8+4], eax
 * 00000001800E8E08: mov     r14d, eax
 * 00000001800E8E0B: mov     [rbp+1260h+var_10DC], eax
 * 00000001800E8E11: jmp     loc_1800E8996
 * 00000001800E8E16: mov     eax, dword ptr [rsp+1360h+h]
 * 00000001800E8E1A: cmp     rcx, r13
 * 00000001800E8E1D: jnb     short loc_1800E8E30
 * 00000001800E8E1F: nop
 * 00000001800E8E20: xor     al, [rcx+r8]
 * 00000001800E8E24: inc     rcx
 * 00000001800E8E27: cmp     rcx, r13
 * 00000001800E8E2A: jb      short loc_1800E8E20
 * 00000001800E8E2C: mov     dword ptr [rsp+1360h+h], eax
 * 00000001800E8E30: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E8E34: movzx   eax, byte ptr [rsp+1360h+h]
 * 00000001800E8E39: cmp     rax, [r13+rcx+0]
 * 00000001800E8E3E: jnz     short loc_1800E8E5F
 * 00000001800E8E40: mov     r11, [rbp+1260h+var_1280]
 * 00000001800E8E44: mov     [rbp+1260h+var_1260], r11
 * 00000001800E8E48: mov     [rbp+1260h+var_C58], r13
 * 00000001800E8E4F: mov     [rbp+1260h+var_C68], r14
 * 00000001800E8E56: mov     [rbp+1260h+var_114C], r13d
 * 00000001800E8E5D: jmp     short loc_1800E8EAA
 * 00000001800E8E5F: mov     rcx, [rbp+1260h+var_1280]; this
 * 00000001800E8E63: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001800E8E68: mov     r14, [rbp+1260h+var_C68]
 * 00000001800E8E6F: mov     r15d, 0C0000001h
 * 00000001800E8E75: test    r14, r14
 * 00000001800E8E78: jz      short loc_1800E8EA3
 * 00000001800E8E7A: call    cs:__imp_GetProcessHeap
 * 00000001800E8E80: mov     r8, r14; lpMem
 * 00000001800E8E83: xor     edx, edx; dwFlags
 * 00000001800E8E85: mov     rcx, rax; hHeap
 * 00000001800E8E88: call    cs:__imp_HeapFree
 * 00000001800E8E8E: xor     r14d, r14d
 * 00000001800E8E91: mov     [rbp+1260h+var_C68], r14
 * 00000001800E8E98: mov     r11d, r14d
 * 00000001800E8E9B: jmp     short loc_1800E8EAA
 * 00000001800E8E9D: mov     r15d, 0C000000Dh
 * 00000001800E8EA3: mov     r11, [rbp+1260h+var_1260]
 * 00000001800E8EA7: xor     r14d, r14d
 * 00000001800E8EAA: or      r15d, 10000000h
 * 00000001800E8EB1: jl      loc_1800E90F9
 * 00000001800E8EB7: cmp     [rbp+1260h+var_114C], 4
 * 00000001800E8EBE: mov     dword ptr [rsp+1360h+h], r14d
 * 00000001800E8EC3: mov     [rbp+1260h+var_12A8], r11
 * 00000001800E8EC7: jb      loc_1800E90EE
 * 00000001800E8ECD: mov     eax, [r11]
 * 00000001800E8ED0: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E8ED4: mov     edx, 4
 * 00000001800E8ED9: mov     dword ptr [rsp+1360h+var_1308], eax
 * 00000001800E8EDD: mov     rcx, r11
 * 00000001800E8EE0: call    RtlULongLongAdd
 * 00000001800E8EE5: mov     r15d, eax
 * 00000001800E8EE8: test    eax, eax
 * 00000001800E8EEA: js      loc_1800E90F4
 * 00000001800E8EF0: lea     r8, [rsp+1360h+h]
 * 00000001800E8EF5: xor     ecx, ecx
 * 00000001800E8EF7: call    RtlUIntAdd
 * 00000001800E8EFC: mov     r15d, eax
 * 00000001800E8EFF: test    eax, eax
 * 00000001800E8F01: js      loc_1800E90F4
 * 00000001800E8F07: mov     eax, [rbp+1260h+var_114C]
 * 00000001800E8F0D: mov     r9d, dword ptr [rsp+1360h+h]
 * 00000001800E8F12: sub     eax, r9d
 * 00000001800E8F15: cmp     eax, edx
 * 00000001800E8F17: jb      loc_1800E90EE
 * 00000001800E8F1D: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E8F21: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E8F25: mov     r10d, [rcx]
 * 00000001800E8F28: call    RtlULongLongAdd
 * 00000001800E8F2D: mov     r15d, eax
 * 00000001800E8F30: test    eax, eax
 * 00000001800E8F32: js      loc_1800E90F4
 * 00000001800E8F38: lea     r8, [rsp+1360h+h]
 * 00000001800E8F3D: mov     ecx, r9d
 * 00000001800E8F40: call    RtlUIntAdd
 * 00000001800E8F45: mov     r15d, eax
 * 00000001800E8F48: test    eax, eax
 * 00000001800E8F4A: js      loc_1800E90F4
 * 00000001800E8F50: mov     eax, [rbp+1260h+var_114C]
 * 00000001800E8F56: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E8F5A: sub     eax, ecx
 * 00000001800E8F5C: cmp     eax, r10d
 * 00000001800E8F5F: jb      loc_1800E90EE
 * 00000001800E8F65: lea     r8, [rsp+1360h+h]
 * 00000001800E8F6A: mov     edx, r10d
 * 00000001800E8F6D: call    RtlUIntAdd
 * 00000001800E8F72: mov     r15d, eax
 * 00000001800E8F75: test    eax, eax
 * 00000001800E8F77: js      loc_1800E90F4
 * 00000001800E8F7D: mov     edx, [rbp+1260h+var_114C]
 * 00000001800E8F83: mov     r13d, r10d
 * 00000001800E8F86: mov     r12, [rbp+1260h+var_12A8]
 * 00000001800E8F8A: lea     rax, [rdx+r11]
 * 00000001800E8F8E: lea     rcx, [r12+r10]
 * 00000001800E8F92: cmp     rax, rcx
 * 00000001800E8F95: jb      loc_1800E90EE
 * 00000001800E8F9B: sub     rdx, r10
 * 00000001800E8F9E: sub     rdx, r12
 * 00000001800E8FA1: add     rdx, r11
 * 00000001800E8FA4: cmp     rdx, 8
 * 00000001800E8FA8: jnb     loc_1800E90EE
 * 00000001800E8FAE: mov     rax, r14
 * 00000001800E8FB1: mov     r15d, r14d
 * 00000001800E8FB4: mov     [rbp+1260h+var_12A8], rax
 * 00000001800E8FB8: test    r12, r12
 * 00000001800E8FBB: jz      loc_1800E907D
 * 00000001800E8FC1: lea     r8, [rbp+1260h+var_1278]
 * 00000001800E8FC5: mov     edx, r10d
 * 00000001800E8FC8: mov     rcx, r12
 * 00000001800E8FCB: mov     r9, r12
 * 00000001800E8FCE: call    RtlULongLongAdd
 * 00000001800E8FD3: mov     r15d, eax
 * 00000001800E8FD6: test    eax, eax
 * 00000001800E8FD8: js      loc_1800E90DD
 * 00000001800E8FDE: mov     r11, [rbp+1260h+var_1278]
 * 00000001800E8FE2: cmp     r12, r11
 * 00000001800E8FE5: jnb     loc_1800E906C
 * 00000001800E8FEB: mov     r10d, [rbp+1260h+var_10CC]
 * 00000001800E8FF2: lea     r8, [rbp+1260h+var_1278]
 * 00000001800E8FF6: mov     edx, 4
 * 00000001800E8FFB: mov     rcx, r9
 * 00000001800E8FFE: call    RtlULongLongAdd
 * 00000001800E9003: mov     r15d, eax
 * 00000001800E9006: test    eax, eax
 * 00000001800E9008: js      loc_1800E90DD
 * 00000001800E900E: cmp     [rbp+1260h+var_1278], r11
 * 00000001800E9012: ja      short loc_1800E9071
 * 00000001800E9014: mov     edx, [r9]
 * 00000001800E9017: lea     r8, [rsp+1360h+h]
 * 00000001800E901C: mov     ecx, 4
 * 00000001800E9021: call    RtlUIntAdd
 * 00000001800E9026: test    eax, eax
 * 00000001800E9028: mov     r15d, eax
 * 00000001800E902B: cmovns  r10d, dword ptr [rsp+1360h+h]
 * 00000001800E9031: mov     [rbp+1260h+var_10CC], r10d
 * 00000001800E9038: js      loc_1800E90DD
 * 00000001800E903E: mov     edx, r10d
 * 00000001800E9041: lea     r8, [rbp+1260h+var_12B0]
 * 00000001800E9045: mov     rcx, r9
 * 00000001800E9048: call    RtlULongLongAdd
 * 00000001800E904D: mov     r15d, eax
 * 00000001800E9050: test    eax, eax
 * 00000001800E9052: js      loc_1800E90DD
 * 00000001800E9058: mov     r9, [rbp+1260h+var_12B0]
 * 00000001800E905C: cmp     r9, r11
 * 00000001800E905F: ja      short loc_1800E9071
 * 00000001800E9061: inc     r14d
 * 00000001800E9064: cmp     r9, r11
 * 00000001800E9067: jb      short loc_1800E8FF2
 * 00000001800E9069: mov     r10d, r13d
 * 00000001800E906C: cmp     r9, r11
 * 00000001800E906F: jz      short loc_1800E9079
 * 00000001800E9071: mov     r15d, 0C000000Dh
 * 00000001800E9077: jmp     short loc_1800E90F4
 * 00000001800E9079: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E907D: test    r10d, r10d
 * 00000001800E9080: jz      short loc_1800E90AF
 * 00000001800E9082: call    cs:__imp_GetProcessHeap
 * 00000001800E9088: mov     r8, r13; dwBytes
 * 00000001800E908B: mov     edx, 8; dwFlags
 * 00000001800E9090: mov     rcx, rax; hHeap
 * 00000001800E9093: call    cs:__imp_HeapAlloc
 * 00000001800E9099: mov     [rbp+1260h+var_12A8], rax
 * 00000001800E909D: test    rax, rax
 * 00000001800E90A0: jnz     short loc_1800E90AA
 * 00000001800E90A2: mov     r15d, 0C0000017h
 * 00000001800E90A8: jmp     short loc_1800E90DD
 * 00000001800E90AA: xor     ecx, ecx
 * 00000001800E90AC: mov     r15d, ecx
 * 00000001800E90AF: test    r12, r12
 * 00000001800E90B2: jz      short loc_1800E90C6
 * 00000001800E90B4: mov     r8, r13; Size
 * 00000001800E90B7: mov     rdx, r12; Src
 * 00000001800E90BA: mov     rcx, rax; void *
 * 00000001800E90BD: call    memcpy_0
 * 00000001800E90C2: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E90C6: mov     [rbp+1260h+var_9EC+4], rax
 * 00000001800E90CD: mov     eax, r13d
 * 00000001800E90D0: mov     dword ptr [rbp+1260h+var_9EC], eax
 * 00000001800E90D6: mov     [rbp+1260h+var_9F0], r14d
 * 00000001800E90DD: test    r15d, r15d
 * 00000001800E90E0: js      short loc_1800E90F4
 * 00000001800E90E2: mov     eax, dword ptr [rsp+1360h+var_1308]
 * 00000001800E90E6: cmp     eax, [rbp+1260h+var_9F0]
 * 00000001800E90EC: jz      short loc_1800E90F4
 * 00000001800E90EE: mov     r15d, 0C000003Eh
 * 00000001800E90F4: bts     r15d, 1Ch
 * 00000001800E90F9: mov     r13, [rbp+1260h+var_12D8]
 * 00000001800E90FD: test    r13, r13
 * 00000001800E9100: jz      short loc_1800E9116
 * 00000001800E9102: call    cs:__imp_GetProcessHeap
 * 00000001800E9108: mov     r8, r13; lpMem
 * 00000001800E910B: xor     edx, edx; dwFlags
 * 00000001800E910D: mov     rcx, rax; hHeap
 * 00000001800E9110: call    cs:__imp_HeapFree
 * 00000001800E9116: mov     r12, [rbp+1260h+var_D48]
 * 00000001800E911D: test    r12, r12
 * 00000001800E9120: jz      loc_1800E91B4
 * 00000001800E9126: mov     r14, [r12+8]
 * 00000001800E912B: test    r14, r14
 * 00000001800E912E: jz      short loc_1800E914E
 * 00000001800E9130: call    cs:__imp_GetProcessHeap
 * 00000001800E9136: mov     r8, r14; lpMem
 * 00000001800E9139: xor     edx, edx; dwFlags
 * 00000001800E913B: mov     rcx, rax; hHeap
 * 00000001800E913E: call    cs:__imp_HeapFree
 * 00000001800E9144: xor     r13d, r13d
 * 00000001800E9147: mov     [r12+8], r13
 * 00000001800E914C: jmp     short loc_1800E9151
 * 00000001800E914E: xor     r13d, r13d
 * 00000001800E9151: mov     r14, [r12+18h]
 * 00000001800E9156: test    r14, r14
 * 00000001800E9159: jz      short loc_1800E9174
 * 00000001800E915B: call    cs:__imp_GetProcessHeap
 * 00000001800E9161: mov     r8, r14; lpMem
 * 00000001800E9164: xor     edx, edx; dwFlags
 * 00000001800E9166: mov     rcx, rax; hHeap
 * 00000001800E9169: call    cs:__imp_HeapFree
 * 00000001800E916F: mov     [r12+18h], r13
 * 00000001800E9174: mov     r14, [r12+28h]
 * 00000001800E9179: test    r14, r14
 * 00000001800E917C: jz      short loc_1800E9197
 * 00000001800E917E: call    cs:__imp_GetProcessHeap
 * 00000001800E9184: mov     r8, r14; lpMem
 * 00000001800E9187: xor     edx, edx; dwFlags
 * 00000001800E9189: mov     rcx, rax; hHeap
 * 00000001800E918C: call    cs:__imp_HeapFree
 * 00000001800E9192: mov     [r12+28h], r13
 * 00000001800E9197: call    cs:__imp_GetProcessHeap
 * 00000001800E919D: mov     r8, r12; lpMem
 * 00000001800E91A0: xor     edx, edx; dwFlags
 * 00000001800E91A2: mov     rcx, rax; hHeap
 * 00000001800E91A5: call    cs:__imp_HeapFree
 * 00000001800E91AB: mov     [rbp+1260h+var_D48], r13
 * 00000001800E91B2: jmp     short loc_1800E91B7
 * 00000001800E91B4: xor     r13d, r13d
 * 00000001800E91B7: mov     r14, [rbp+1260h+var_1290]
 * 00000001800E91BB: test    r14, r14
 * 00000001800E91BE: jz      short loc_1800E91D4
 * 00000001800E91C0: call    cs:__imp_GetProcessHeap
 * 00000001800E91C6: mov     r8, r14; lpMem
 * 00000001800E91C9: xor     edx, edx; dwFlags
 * 00000001800E91CB: mov     rcx, rax; hHeap
 * 00000001800E91CE: call    cs:__imp_HeapFree
 * 00000001800E91D4: mov     r14, [rsp+1360h+var_12E8]
 * 00000001800E91D9: test    r14, r14
 * 00000001800E91DC: jz      short loc_1800E91F2
 * 00000001800E91DE: call    cs:__imp_GetProcessHeap
 * 00000001800E91E4: mov     r8, r14; lpMem
 * 00000001800E91E7: xor     edx, edx; dwFlags
 * 00000001800E91E9: mov     rcx, rax; hHeap
 * 00000001800E91EC: call    cs:__imp_HeapFree
 * 00000001800E91F2: mov     r12, [rbp+1260h+var_1268]
 * 00000001800E91F6: test    r12, r12
 * 00000001800E91F9: jz      short loc_1800E9278
 * 00000001800E91FB: mov     r14, [r12+8]
 * 00000001800E9200: test    r14, r14
 * 00000001800E9203: jz      short loc_1800E921E
 * 00000001800E9205: call    cs:__imp_GetProcessHeap
 * 00000001800E920B: mov     r8, r14; lpMem
 * 00000001800E920E: xor     edx, edx; dwFlags
 * 00000001800E9210: mov     rcx, rax; hHeap
 * 00000001800E9213: call    cs:__imp_HeapFree
 * 00000001800E9219: mov     [r12+8], r13
 * 00000001800E921E: mov     r14, [r12+18h]
 * 00000001800E9223: test    r14, r14
 * 00000001800E9226: jz      short loc_1800E9241
 * 00000001800E9228: call    cs:__imp_GetProcessHeap
 * 00000001800E922E: mov     r8, r14; lpMem
 * 00000001800E9231: xor     edx, edx; dwFlags
 * 00000001800E9233: mov     rcx, rax; hHeap
 * 00000001800E9236: call    cs:__imp_HeapFree
 * 00000001800E923C: mov     [r12+18h], r13
 * 00000001800E9241: mov     r14, [r12+28h]
 * 00000001800E9246: test    r14, r14
 * 00000001800E9249: jz      short loc_1800E9264
 * 00000001800E924B: call    cs:__imp_GetProcessHeap
 * 00000001800E9251: mov     r8, r14; lpMem
 * 00000001800E9254: xor     edx, edx; dwFlags
 * 00000001800E9256: mov     rcx, rax; hHeap
 * 00000001800E9259: call    cs:__imp_HeapFree
 * 00000001800E925F: mov     [r12+28h], r13
 * 00000001800E9264: call    cs:__imp_GetProcessHeap
 * 00000001800E926A: mov     r8, r12; lpMem
 * 00000001800E926D: xor     edx, edx; dwFlags
 * 00000001800E926F: mov     rcx, rax; hHeap
 * 00000001800E9272: call    cs:__imp_HeapFree
 * 00000001800E9278: mov     r14, [rbp+1260h+var_1260]
 * 00000001800E927C: test    r14, r14
 * 00000001800E927F: jz      short loc_1800E9295
 * 00000001800E9281: call    cs:__imp_GetProcessHeap
 * 00000001800E9287: mov     r8, r14; lpMem
 * 00000001800E928A: xor     edx, edx; dwFlags
 * 00000001800E928C: mov     rcx, rax; hHeap
 * 00000001800E928F: call    cs:__imp_HeapFree
 * 00000001800E9295: test    r15d, r15d
 * 00000001800E9298: js      loc_1800E9796
 * 00000001800E929E: cmp     [rbp+1260h+var_9F0], 1
 * 00000001800E92A5: jnb     short loc_1800E92B2
 * 00000001800E92A7: mov     r15d, 0C004D501h
 * 00000001800E92AD: jmp     loc_1800E9796
 * 00000001800E92B2: cmp     [rbp+1260h+var_9EC+4], 0
 * 00000001800E92BA: jz      short loc_1800E932C
 * 00000001800E92BC: cmp     [rbp+1260h+var_9F0], 0
 * 00000001800E92C3: jbe     short loc_1800E932C
 * 00000001800E92C5: mov     r14, [rbp+1260h+var_9EC+4]
 * 00000001800E92CC: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E92D0: mov     edx, 4
 * 00000001800E92D5: mov     [rbp+1260h+var_12A8], r14
 * 00000001800E92D9: mov     rcx, r14
 * 00000001800E92DC: mov     r9d, [r14]
 * 00000001800E92DF: call    RtlULongLongAdd
 * 00000001800E92E4: mov     r15d, eax
 * 00000001800E92E7: test    eax, eax
 * 00000001800E92E9: js      short loc_1800E9306
 * 00000001800E92EB: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E92EF: test    r9d, r9d
 * 00000001800E92F2: mov     [rbp+1260h+var_10C4], r9d
 * 00000001800E92F9: cmovz   rax, r13
 * 00000001800E92FD: mov     [rbp+1260h+var_C48], rax
 * 00000001800E9304: jmp     short loc_1800E9314
 * 00000001800E9306: mov     r9d, [rbp+1260h+var_10C4]
 * 00000001800E930D: mov     rax, [rbp+1260h+var_C48]
 * 00000001800E9314: test    r15d, r15d
 * 00000001800E9317: js      short loc_1800E9332
 * 00000001800E9319: cmp     r9d, edx
 * 00000001800E931C: jnz     loc_1800E9790
 * 00000001800E9322: mov     eax, [rax]
 * 00000001800E9324: mov     [rbp+1260h+var_11D0], eax
 * 00000001800E932A: jmp     short loc_1800E9338
 * 00000001800E932C: mov     r15d, 0C000000Dh
 * 00000001800E9332: mov     eax, [rbp+1260h+var_11D0]
 * 00000001800E9338: test    r15d, r15d
 * 00000001800E933B: js      loc_1800E9796
 * 00000001800E9341: cmp     eax, 0D0000023h
 * 00000001800E9346: jnz     short loc_1800E9354
 * 00000001800E9348: mov     [rbp+1260h+var_11D0], 8007007Ah
 * 00000001800E9352: jmp     short loc_1800E9366
 * 00000001800E9354: cmp     eax, 8007007Ah
 * 00000001800E9359: jz      short loc_1800E9366
 * 00000001800E935B: mov     r15d, eax
 * 00000001800E935E: test    eax, eax
 * 00000001800E9360: js      loc_1800E9796
 * 00000001800E9366: cmp     [rbp+1260h+var_9F0], 6
 * 00000001800E936D: jz      short loc_1800E937A
 * 00000001800E936F: mov     r15d, 0C004D501h
 * 00000001800E9375: jmp     loc_1800E9796
 * 00000001800E937A: cmp     [rbp+1260h+var_9EC+4], 0
 * 00000001800E9382: jnz     short loc_1800E938F
 * 00000001800E9384: mov     r15d, 0C000000Dh
 * 00000001800E938A: jmp     loc_1800E943A
 * 00000001800E938F: mov     rcx, [rbp+1260h+var_9EC+4]
 * 00000001800E9396: mov     r9d, r13d
 * 00000001800E9399: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E939D: nop     dword ptr [rax]
 * 00000001800E93A0: mov     r10d, [rcx]
 * 00000001800E93A3: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E93A7: mov     edx, 4
 * 00000001800E93AC: call    RtlULongLongAdd
 * 00000001800E93B1: mov     r15d, eax
 * 00000001800E93B4: test    eax, eax
 * 00000001800E93B6: js      short loc_1800E940F
 * 00000001800E93B8: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E93BC: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E93C0: mov     edx, r10d
 * 00000001800E93C3: call    RtlULongLongAdd
 * 00000001800E93C8: mov     r15d, eax
 * 00000001800E93CB: test    eax, eax
 * 00000001800E93CD: js      short loc_1800E940F
 * 00000001800E93CF: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E93D3: inc     r9d
 * 00000001800E93D6: cmp     r9d, 1
 * 00000001800E93DA: jb      short loc_1800E93A0
 * 00000001800E93DC: mov     r9d, [rcx]
 * 00000001800E93DF: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E93E3: mov     edx, 4
 * 00000001800E93E8: call    RtlULongLongAdd
 * 00000001800E93ED: mov     r15d, eax
 * 00000001800E93F0: test    eax, eax
 * 00000001800E93F2: js      short loc_1800E940F
 * 00000001800E93F4: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E93F8: test    r9d, r9d
 * 00000001800E93FB: mov     [rbp+1260h+var_10BC], r9d
 * 00000001800E9402: cmovz   rax, r13
 * 00000001800E9406: mov     [rbp+1260h+var_C38], rax
 * 00000001800E940D: jmp     short loc_1800E941D
 * 00000001800E940F: mov     r9d, [rbp+1260h+var_10BC]
 * 00000001800E9416: mov     rax, [rbp+1260h+var_C38]
 * 00000001800E941D: test    r15d, r15d
 * 00000001800E9420: js      loc_1800E9796
 * 00000001800E9426: cmp     r9d, 8
 * 00000001800E942A: jnz     loc_1800E9790
 * 00000001800E9430: mov     rax, [rax]
 * 00000001800E9433: mov     [rbp+1260h+var_C28], rax
 * 00000001800E943A: test    r15d, r15d
 * 00000001800E943D: js      loc_1800E9796
 * 00000001800E9443: cmp     [rbp+1260h+var_9EC+4], 0
 * 00000001800E944B: jnz     short loc_1800E9458
 * 00000001800E944D: mov     r15d, 0C000000Dh
 * 00000001800E9453: jmp     loc_1800E9508
 * 00000001800E9458: mov     rcx, [rbp+1260h+var_9EC+4]
 * 00000001800E945F: mov     r9d, r13d
 * 00000001800E9462: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E9466: nop     word ptr [rax+rax+00000000h]
 * 00000001800E9470: mov     r10d, [rcx]
 * 00000001800E9473: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E9477: mov     edx, 4
 * 00000001800E947C: call    RtlULongLongAdd
 * 00000001800E9481: mov     r15d, eax
 * 00000001800E9484: test    eax, eax
 * 00000001800E9486: js      short loc_1800E94DF
 * 00000001800E9488: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E948C: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E9490: mov     edx, r10d
 * 00000001800E9493: call    RtlULongLongAdd
 * 00000001800E9498: mov     r15d, eax
 * 00000001800E949B: test    eax, eax
 * 00000001800E949D: js      short loc_1800E94DF
 * 00000001800E949F: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E94A3: inc     r9d
 * 00000001800E94A6: cmp     r9d, 2
 * 00000001800E94AA: jb      short loc_1800E9470
 * 00000001800E94AC: mov     r9d, [rcx]
 * 00000001800E94AF: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E94B3: mov     edx, 4
 * 00000001800E94B8: call    RtlULongLongAdd
 * 00000001800E94BD: mov     r15d, eax
 * 00000001800E94C0: test    eax, eax
 * 00000001800E94C2: js      short loc_1800E94DF
 * 00000001800E94C4: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E94C8: test    r9d, r9d
 * 00000001800E94CB: mov     [rbp+1260h+var_10B4], r9d
 * 00000001800E94D2: cmovz   rax, r13
 * 00000001800E94D6: mov     [rbp+1260h+var_C18], rax
 * 00000001800E94DD: jmp     short loc_1800E94ED
 * 00000001800E94DF: mov     r9d, [rbp+1260h+var_10B4]
 * 00000001800E94E6: mov     rax, [rbp+1260h+var_C18]
 * 00000001800E94ED: test    r15d, r15d
 * 00000001800E94F0: js      loc_1800E9796
 * 00000001800E94F6: cmp     r9d, 4
 * 00000001800E94FA: jnz     loc_1800E9790
 * 00000001800E9500: mov     eax, [rax]
 * 00000001800E9502: mov     [rbp+1260h+var_10AC], eax
 * 00000001800E9508: test    r15d, r15d
 * 00000001800E950B: js      loc_1800E9796
 * 00000001800E9511: cmp     [rbp+1260h+var_9EC+4], 0
 * 00000001800E9519: jnz     short loc_1800E9526
 * 00000001800E951B: mov     r15d, 0C000000Dh
 * 00000001800E9521: jmp     loc_1800E9796
 * 00000001800E9526: mov     rcx, [rbp+1260h+var_9EC+4]
 * 00000001800E952D: mov     r9d, r13d
 * 00000001800E9530: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E9534: mov     r10d, [rcx]
 * 00000001800E9537: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E953B: mov     edx, 4
 * 00000001800E9540: call    RtlULongLongAdd
 * 00000001800E9545: mov     r15d, eax
 * 00000001800E9548: test    eax, eax
 * 00000001800E954A: js      short loc_1800E95A3
 * 00000001800E954C: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E9550: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E9554: mov     edx, r10d
 * 00000001800E9557: call    RtlULongLongAdd
 * 00000001800E955C: mov     r15d, eax
 * 00000001800E955F: test    eax, eax
 * 00000001800E9561: js      short loc_1800E95A3
 * 00000001800E9563: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E9567: inc     r9d
 * 00000001800E956A: cmp     r9d, 3
 * 00000001800E956E: jb      short loc_1800E9534
 * 00000001800E9570: mov     r14d, [rcx]
 * 00000001800E9573: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E9577: mov     edx, 4
 * 00000001800E957C: call    RtlULongLongAdd
 * 00000001800E9581: mov     r15d, eax
 * 00000001800E9584: test    eax, eax
 * 00000001800E9586: js      short loc_1800E95A3
 * 00000001800E9588: mov     r12, [rbp+1260h+var_12A8]
 * 00000001800E958C: test    r14d, r14d
 * 00000001800E958F: mov     [rbp+1260h+var_10A4], r14d
 * 00000001800E9596: cmovz   r12, r13
 * 00000001800E959A: mov     [rbp+1260h+var_C08], r12
 * 00000001800E95A1: jmp     short loc_1800E95B1
 * 00000001800E95A3: mov     r14d, [rbp+1260h+var_10A4]
 * 00000001800E95AA: mov     r12, [rbp+1260h+var_C08]
 * 00000001800E95B1: test    r15d, r15d
 * 00000001800E95B4: js      loc_1800E9796
 * 00000001800E95BA: mov     rcx, [rbp+1260h+var_9EC+4]
 * 00000001800E95C1: mov     r9d, r13d
 * 00000001800E95C4: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E95C8: nop     dword ptr [rax+rax+00000000h]
 * 00000001800E95D0: mov     r10d, [rcx]
 * 00000001800E95D3: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E95D7: mov     edx, 4
 * 00000001800E95DC: call    RtlULongLongAdd
 * 00000001800E95E1: mov     r15d, eax
 * 00000001800E95E4: test    eax, eax
 * 00000001800E95E6: js      short loc_1800E963F
 * 00000001800E95E8: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E95EC: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E95F0: mov     edx, r10d
 * 00000001800E95F3: call    RtlULongLongAdd
 * 00000001800E95F8: mov     r15d, eax
 * 00000001800E95FB: test    eax, eax
 * 00000001800E95FD: js      short loc_1800E963F
 * 00000001800E95FF: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E9603: inc     r9d
 * 00000001800E9606: cmp     r9d, 4
 * 00000001800E960A: jb      short loc_1800E95D0
 * 00000001800E960C: mov     r9d, [rcx]
 * 00000001800E960F: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E9613: mov     edx, 4
 * 00000001800E9618: call    RtlULongLongAdd
 * 00000001800E961D: mov     r15d, eax
 * 00000001800E9620: test    eax, eax
 * 00000001800E9622: js      short loc_1800E963F
 * 00000001800E9624: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E9628: test    r9d, r9d
 * 00000001800E962B: mov     [rbp+1260h+var_109C], r9d
 * 00000001800E9632: cmovz   rax, r13
 * 00000001800E9636: mov     [rbp+1260h+var_BF8], rax
 * 00000001800E963D: jmp     short loc_1800E964D
 * 00000001800E963F: mov     r9d, [rbp+1260h+var_109C]
 * 00000001800E9646: mov     rax, [rbp+1260h+var_BF8]
 * 00000001800E964D: test    r15d, r15d
 * 00000001800E9650: js      short loc_1800E9668
 * 00000001800E9652: cmp     r9d, 4
 * 00000001800E9656: jnz     loc_1800E9790
 * 00000001800E965C: mov     r11d, [rax]
 * 00000001800E965F: mov     [rbp+1260h+var_1094], r11d
 * 00000001800E9666: jmp     short loc_1800E966F
 * 00000001800E9668: mov     r11d, [rbp+1260h+var_1094]
 * 00000001800E966F: test    r15d, r15d
 * 00000001800E9672: js      loc_1800E9796
 * 00000001800E9678: mov     rcx, [rbp+1260h+var_9EC+4]
 * 00000001800E967F: mov     r9d, r13d
 * 00000001800E9682: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E9686: nop     word ptr [rax+rax+00000000h]
 * 00000001800E9690: mov     r10d, [rcx]
 * 00000001800E9693: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E9697: mov     edx, 4
 * 00000001800E969C: call    RtlULongLongAdd
 * 00000001800E96A1: mov     r15d, eax
 * 00000001800E96A4: test    eax, eax
 * 00000001800E96A6: js      short loc_1800E96FF
 * 00000001800E96A8: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E96AC: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E96B0: mov     edx, r10d
 * 00000001800E96B3: call    RtlULongLongAdd
 * 00000001800E96B8: mov     r15d, eax
 * 00000001800E96BB: test    eax, eax
 * 00000001800E96BD: js      short loc_1800E96FF
 * 00000001800E96BF: mov     rcx, [rbp+1260h+var_12A8]
 * 00000001800E96C3: inc     r9d
 * 00000001800E96C6: cmp     r9d, 5
 * 00000001800E96CA: jb      short loc_1800E9690
 * 00000001800E96CC: mov     r9d, [rcx]
 * 00000001800E96CF: lea     r8, [rbp+1260h+var_12A8]
 * 00000001800E96D3: mov     edx, 4
 * 00000001800E96D8: call    RtlULongLongAdd
 * 00000001800E96DD: mov     r15d, eax
 * 00000001800E96E0: test    eax, eax
 * 00000001800E96E2: js      short loc_1800E96FF
 * 00000001800E96E4: mov     rax, [rbp+1260h+var_12A8]
 * 00000001800E96E8: test    r9d, r9d
 * 00000001800E96EB: mov     [rbp+1260h+var_108C], r9d
 * 00000001800E96F2: cmovz   rax, r13
 * 00000001800E96F6: mov     [rbp+1260h+var_BE8], rax
 * 00000001800E96FD: jmp     short loc_1800E970D
 * 00000001800E96FF: mov     r9d, [rbp+1260h+var_108C]
 * 00000001800E9706: mov     rax, [rbp+1260h+var_BE8]
 * 00000001800E970D: test    r15d, r15d
 * 00000001800E9710: js      short loc_1800E9722
 * 00000001800E9712: cmp     r9d, 4
 * 00000001800E9716: jnz     short loc_1800E9790
 * 00000001800E9718: mov     ecx, [rax]
 * 00000001800E971A: mov     [rbp+1260h+var_11D8], ecx
 * 00000001800E9720: jmp     short loc_1800E9728
 * 00000001800E9722: mov     ecx, [rbp+1260h+var_11D8]
 * 00000001800E9728: test    r15d, r15d
 * 00000001800E972B: js      short loc_1800E9796
 * 00000001800E972D: mov     rax, [rbp+1260h+var_C28]
 * 00000001800E9734: cmp     [rbp+1260h+var_D68], rax
 * 00000001800E973B: jz      short loc_1800E9745
 * 00000001800E973D: mov     r15d, 0C004D501h
 * 00000001800E9743: jmp     short loc_1800E9796
 * 00000001800E9745: mov     eax, [rbp+1260h+var_10AC]
 * 00000001800E974B: mov     [rbp+1260h+var_11F0], eax
 * 00000001800E974E: mov     [rbp+1260h+var_11E0], r11d
 * 00000001800E9755: mov     [rbp+1260h+var_11E8], ecx
 * 00000001800E9758: cmp     r11d, 4
 * 00000001800E975C: jbe     short loc_1800E9766
 * 00000001800E975E: mov     r15d, 8007007Ah
 * 00000001800E9764: jmp     short loc_1800E9796
 * 00000001800E9766: cmp     r14d, 4
 * 00000001800E976A: jbe     short loc_1800E9774
 * 00000001800E976C: mov     r15d, 8007007Ah
 * 00000001800E9772: jmp     short loc_1800E9796
 * 00000001800E9774: mov     r8d, r14d; Size
 * 00000001800E9777: mov     rdx, r12; Src
 * 00000001800E977A: mov     rcx, rsi; void *
 * 00000001800E977D: call    memcpy_0
 * 00000001800E9782: mov     eax, [rbp+1260h+var_11D0]
 * 00000001800E9788: test    eax, eax
 * 00000001800E978A: cmovnz  r15d, eax
 * 00000001800E978E: jmp     short loc_1800E9796
 * 00000001800E9790: mov     r15d, 0C0000023h
 * 00000001800E9796: mov     r12, [rbp+1260h+var_1288]
 * 00000001800E979A: mov     r14, [rbp+1260h+var_A0C+4]
 * 00000001800E97A1: xor     r13d, r13d
 * 00000001800E97A4: mov     dword ptr [rbp+1260h+var_A0C], r13d
 * 00000001800E97AB: mov     [rbp+1260h+var_A10], r13d
 * 00000001800E97B2: test    r14, r14
 * 00000001800E97B5: jz      short loc_1800E97D2
 * 00000001800E97B7: call    cs:__imp_GetProcessHeap
 * 00000001800E97BD: mov     r8, r14; lpMem
 * 00000001800E97C0: xor     edx, edx; dwFlags
 * 00000001800E97C2: mov     rcx, rax; hHeap
 * 00000001800E97C5: call    cs:__imp_HeapFree
 * 00000001800E97CB: mov     [rbp+1260h+var_A0C+4], r13
 * 00000001800E97D2: mov     r14, [rbp+1260h+var_9EC+4]
 * 00000001800E97D9: mov     dword ptr [rbp+1260h+var_9EC], r13d
 * 00000001800E97E0: mov     [rbp+1260h+var_9F0], r13d
 * 00000001800E97E7: test    r14, r14
 * 00000001800E97EA: jz      short loc_1800E9807
 * 00000001800E97EC: call    cs:__imp_GetProcessHeap
 * 00000001800E97F2: mov     r8, r14; lpMem
 * 00000001800E97F5: xor     edx, edx; dwFlags
 * 00000001800E97F7: mov     rcx, rax; hHeap
 * 00000001800E97FA: call    cs:__imp_HeapFree
 * 00000001800E9800: mov     [rbp+1260h+var_9EC+4], r13
 * 00000001800E9807: test    r12, r12
 * 00000001800E980A: jz      short loc_1800E9820
 * 00000001800E980C: call    cs:__imp_GetProcessHeap
 * 00000001800E9812: mov     r8, r12; lpMem
 * 00000001800E9815: xor     edx, edx; dwFlags
 * 00000001800E9817: mov     rcx, rax; hHeap
 * 00000001800E981A: call    cs:__imp_HeapFree
 * 00000001800E9820: mov     r14, [rbp+1260h+var_12E0]
 * 00000001800E9824: test    r14, r14
 * 00000001800E9827: jz      short loc_1800E983D
 * 00000001800E9829: call    cs:__imp_GetProcessHeap
 * 00000001800E982F: mov     r8, r14; lpMem
 * 00000001800E9832: xor     edx, edx; dwFlags
 * 00000001800E9834: mov     rcx, rax; hHeap
 * 00000001800E9837: call    cs:__imp_HeapFree
 * 00000001800E983D: test    r15d, r15d
 * 00000001800E9840: js      loc_1800EBE8A
 * 00000001800E9846: cmp     [rbp+1260h+var_11E8], r13d
 * 00000001800E984A: jz      loc_1800E9D04
 * 00000001800E9850: xor     eax, eax
 * 00000001800E9852: mov     [rbp+1260h+var_BC8], 0A0h
 * 00000001800E985D: xor     ecx, ecx
 * 00000001800E985F: mov     [rbp+1260h+var_9CC], rax
 * 00000001800E9866: mov     [rbp+1260h+var_9C4], eax
 * 00000001800E986C: mov     r14d, ecx
 * 00000001800E986F: mov     [rbp+1260h+var_A7C], rax
 * 00000001800E9876: mov     [rbp+1260h+var_A74], eax
 * 00000001800E987C: lea     rax, unk_180713620
 * 00000001800E9883: mov     [rbp+1260h+var_BD8], rax
 * 00000001800E988A: mov     [rbp+1260h+var_12A8], rcx
 * 00000001800E988E: mov     [rbp+1260h+var_9D0], ecx
 * 00000001800E9894: mov     [rbp+1260h+var_A80], ecx
 * 00000001800E989A: mov     [rbp+1260h+var_1084], ecx
 * 00000001800E98A0: call    cs:__imp_GetProcessHeap
 * 00000001800E98A6: lea     edx, [r14+8]; dwFlags
 * 00000001800E98AA: mov     r8d, 0A0h; dwBytes
 * 00000001800E98B0: mov     rcx, rax; hHeap
 * 00000001800E98B3: call    cs:__imp_HeapAlloc
 * 00000001800E98B9: mov     r12, rax
 * 00000001800E98BC: test    rax, rax
 * 00000001800E98BF: jz      loc_1800E9C62
 * 00000001800E98C5: mov     r8, [rbp+1260h+var_BC8]; Size
 * 00000001800E98CC: mov     rcx, rax; void *
 * 00000001800E98CF: mov     rdx, [rbp+1260h+var_BD8]; Src
 * 00000001800E98D6: call    memcpy_0
 * 00000001800E98DB: mov     r14d, dword ptr [rbp+1260h+var_BC8]
 * 00000001800E98E2: lea     rax, unk_1807136C0
 * 00000001800E98E9: mov     [rbp+1260h+var_BB8], rax
 * 00000001800E98F0: mov     r13, r12
 * 00000001800E98F3: mov     [rbp+1260h+var_1278], r12
 * 00000001800E98F7: mov     [rbp+1260h+var_BA8], 8
 * 00000001800E9902: call    cs:__imp_GetProcessHeap
 * 00000001800E9908: mov     edx, 8; dwFlags
 * 00000001800E990D: mov     rcx, rax; hHeap
 * 00000001800E9910: mov     r8d, edx; dwBytes
 * 00000001800E9913: call    cs:__imp_HeapAlloc
 * 00000001800E9919: mov     [rbp+1260h+var_1260], rax
 * 00000001800E991D: mov     rbx, rax
 * 00000001800E9920: test    rax, rax
 * 00000001800E9923: jz      loc_1800E9C5E
 * 00000001800E9929: mov     r8, [rbp+1260h+var_BA8]; Size
 * 00000001800E9930: mov     rcx, rax; void *
 * 00000001800E9933: mov     rdx, [rbp+1260h+var_BB8]; Src
 * 00000001800E993A: call    memcpy_0
 * 00000001800E993F: mov     r13, [rbp+1260h+var_BA8]
 * 00000001800E9946: mov     [rbp+1260h+var_12A8], rbx
 * 00000001800E994A: rdtsc
 * 00000001800E994C: shl     rdx, 20h
 * 00000001800E9950: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E9955: or      rax, rdx
 * 00000001800E9958: mov     edx, 4
 * 00000001800E995D: mov     [rbp+1260h+var_B98], rax
 * 00000001800E9964: mov     ecx, edx
 * 00000001800E9966: xor     eax, eax
 * 00000001800E9968: mov     dword ptr [rsp+1360h+h], eax
 * 00000001800E996C: call    RtlUIntAdd
 * 00000001800E9971: test    eax, eax
 * 00000001800E9973: js      loc_1800EBE7F
 * 00000001800E9979: mov     edx, dword ptr [rsp+1360h+var_1308]
 * 00000001800E997D: mov     [rbp+1260h+var_107C], edx
 * 00000001800E9983: lea     r8, [rsp+1360h+h]
 * 00000001800E9988: xor     ecx, ecx
 * 00000001800E998A: call    RtlUIntAdd
 * 00000001800E998F: or      eax, 10000000h
 * 00000001800E9994: jl      loc_1800EBE7F
 * 00000001800E999A: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E999F: mov     edx, r14d
 * 00000001800E99A2: mov     ecx, 4
 * 00000001800E99A7: call    RtlUIntAdd
 * 00000001800E99AC: test    eax, eax
 * 00000001800E99AE: js      loc_1800EBE7F
 * 00000001800E99B4: mov     edx, dword ptr [rsp+1360h+var_1308]
 * 00000001800E99B8: mov     [rbp+1260h+var_107C], edx
 * 00000001800E99BE: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E99C2: lea     r8, [rsp+1360h+h]
 * 00000001800E99C7: call    RtlUIntAdd
 * 00000001800E99CC: or      eax, 10000000h
 * 00000001800E99D1: jl      loc_1800EBE7F
 * 00000001800E99D7: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E99DC: mov     edx, r13d
 * 00000001800E99DF: mov     ecx, 4
 * 00000001800E99E4: call    RtlUIntAdd
 * 00000001800E99E9: test    eax, eax
 * 00000001800E99EB: js      loc_1800EBE7F
 * 00000001800E99F1: mov     edx, dword ptr [rsp+1360h+var_1308]
 * 00000001800E99F5: mov     [rbp+1260h+var_107C], edx
 * 00000001800E99FB: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E99FF: lea     r8, [rsp+1360h+h]
 * 00000001800E9A04: call    RtlUIntAdd
 * 00000001800E9A09: or      eax, 10000000h
 * 00000001800E9A0E: jl      loc_1800EBE7F
 * 00000001800E9A14: mov     edx, 8
 * 00000001800E9A19: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E9A1E: lea     ecx, [rdx-4]
 * 00000001800E9A21: call    RtlUIntAdd
 * 00000001800E9A26: test    eax, eax
 * 00000001800E9A28: js      loc_1800EBE7F
 * 00000001800E9A2E: mov     edx, dword ptr [rsp+1360h+var_1308]
 * 00000001800E9A32: mov     [rbp+1260h+var_107C], edx
 * 00000001800E9A38: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800E9A3C: lea     r8, [rsp+1360h+h]
 * 00000001800E9A41: call    RtlUIntAdd
 * 00000001800E9A46: or      eax, 10000000h
 * 00000001800E9A4B: jl      loc_1800EBE7F
 * 00000001800E9A51: mov     eax, dword ptr [rsp+1360h+h]
 * 00000001800E9A55: mov     dword ptr [rbp+1260h+var_9CC], eax
 * 00000001800E9A5B: mov     ebx, eax
 * 00000001800E9A5D: call    cs:__imp_GetProcessHeap
 * 00000001800E9A63: mov     r8d, ebx; dwBytes
 * 00000001800E9A66: mov     edx, 8; dwFlags
 * 00000001800E9A6B: mov     rcx, rax; hHeap
 * 00000001800E9A6E: call    cs:__imp_HeapAlloc
 * 00000001800E9A74: mov     rbx, rax
 * 00000001800E9A77: test    rax, rax
 * 00000001800E9A7A: jz      loc_1800E9C5B
 * 00000001800E9A80: xor     r10d, r10d
 * 00000001800E9A83: mov     [rbp+1260h+var_9CC+4], rax
 * 00000001800E9A8A: lea     rax, [rbp+1260h+var_1070]
 * 00000001800E9A91: mov     [rbp+1260h+var_9D0], r10d
 * 00000001800E9A98: mov     [rbp+1260h+var_1070], 4
 * 00000001800E9AA2: test    rax, rax
 * 00000001800E9AA5: jz      loc_1800E9C5B
 * 00000001800E9AAB: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E9AAF: mov     rcx, rbx
 * 00000001800E9AB2: lea     edx, [r10+4]
 * 00000001800E9AB6: call    RtlULongLongAdd
 * 00000001800E9ABB: test    eax, eax
 * 00000001800E9ABD: js      loc_1800E9C5B
 * 00000001800E9AC3: mov     ecx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9AC9: lea     rax, [rbx+8]
 * 00000001800E9ACD: add     rcx, rbx
 * 00000001800E9AD0: cmp     rax, rcx
 * 00000001800E9AD3: ja      loc_1800E9C5B
 * 00000001800E9AD9: mov     rcx, [rbp+1260h+var_12C0]
 * 00000001800E9ADD: mov     [rbx], edx
 * 00000001800E9ADF: mov     eax, [rbp+1260h+var_1070]
 * 00000001800E9AE5: mov     [rcx], eax
 * 00000001800E9AE7: mov     r11d, [rbp+1260h+var_9D0]
 * 00000001800E9AEE: inc     r11d
 * 00000001800E9AF1: mov     [rbp+1260h+var_9D0], r11d
 * 00000001800E9AF8: test    r14d, r14d
 * 00000001800E9AFB: jz      loc_1800E9C5B
 * 00000001800E9B01: cmp     [rbp+1260h+var_9CC+4], r10
 * 00000001800E9B08: jnz     short loc_1800E9B56
 * 00000001800E9B0A: lea     r8, [rsp+1360h+h]
 * 00000001800E9B0F: mov     edx, r14d
 * 00000001800E9B12: lea     ecx, [r10+4]
 * 00000001800E9B16: call    RtlUIntAdd
 * 00000001800E9B1B: test    eax, eax
 * 00000001800E9B1D: js      loc_1800E9C5B
 * 00000001800E9B23: mov     edx, dword ptr [rsp+1360h+h]
 * 00000001800E9B27: mov     [rbp+1260h+var_1064], edx
 * 00000001800E9B2D: mov     ecx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9B33: lea     r8, [rbp+1260h+var_9CC]
 * 00000001800E9B3A: call    RtlUIntAdd
 * 00000001800E9B3F: test    eax, eax
 * 00000001800E9B41: js      loc_1800E9C5B
 * 00000001800E9B47: mov     r11d, [rbp+1260h+var_9D0]
 * 00000001800E9B4E: inc     r11d
 * 00000001800E9B51: jmp     loc_1800E9C07
 * 00000001800E9B56: mov     r9, [rbp+1260h+var_9CC+4]
 * 00000001800E9B5D: mov     [rbp+1260h+var_1268], r9
 * 00000001800E9B61: test    r11d, r11d
 * 00000001800E9B64: jz      short loc_1800E9BB6
 * 00000001800E9B66: nop     word ptr [rax+rax+00000000h]
 * 00000001800E9B70: mov     edx, [r9]
 * 00000001800E9B73: lea     r8, [rsp+1360h+h]
 * 00000001800E9B78: mov     ecx, 4
 * 00000001800E9B7D: call    RtlUIntAdd
 * 00000001800E9B82: test    eax, eax
 * 00000001800E9B84: js      loc_1800E9C5B
 * 00000001800E9B8A: mov     eax, dword ptr [rsp+1360h+h]
 * 00000001800E9B8E: mov     [rbp+1260h+var_1064], eax
 * 00000001800E9B94: mov     edx, eax
 * 00000001800E9B96: lea     r8, [rbp+1260h+var_1268]
 * 00000001800E9B9A: mov     rcx, r9
 * 00000001800E9B9D: call    RtlULongLongAdd
 * 00000001800E9BA2: test    eax, eax
 * 00000001800E9BA4: js      loc_1800E9C5B
 * 00000001800E9BAA: mov     r9, [rbp+1260h+var_1268]
 * 00000001800E9BAE: inc     r10d
 * 00000001800E9BB1: cmp     r10d, r11d
 * 00000001800E9BB4: jb      short loc_1800E9B70
 * 00000001800E9BB6: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E9BBA: mov     edx, 4
 * 00000001800E9BBF: mov     rcx, r9
 * 00000001800E9BC2: call    RtlULongLongAdd
 * 00000001800E9BC7: test    eax, eax
 * 00000001800E9BC9: js      loc_1800E9C5B
 * 00000001800E9BCF: mov     ecx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9BD5: lea     rax, [r14+4]
 * 00000001800E9BD9: add     rcx, [rbp+1260h+var_9CC+4]
 * 00000001800E9BE0: add     rax, r9
 * 00000001800E9BE3: mov     r8, r14; Size
 * 00000001800E9BE6: cmp     rax, rcx
 * 00000001800E9BE9: ja      short loc_1800E9C5B
 * 00000001800E9BEB: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E9BEF: mov     rdx, r12; Src
 * 00000001800E9BF2: mov     [r9], r14d
 * 00000001800E9BF5: call    memcpy_0
 * 00000001800E9BFA: mov     r11d, [rbp+1260h+var_9D0]
 * 00000001800E9C01: inc     r11d
 * 00000001800E9C04: xor     r10d, r10d
 * 00000001800E9C07: mov     [rbp+1260h+var_9D0], r11d
 * 00000001800E9C0E: test    r13d, r13d
 * 00000001800E9C11: jz      short loc_1800E9C5B
 * 00000001800E9C13: cmp     [rbp+1260h+var_9CC+4], 0
 * 00000001800E9C1B: jnz     loc_1800E9D20
 * 00000001800E9C21: lea     r8, [rsp+1360h+h]
 * 00000001800E9C26: mov     edx, r13d
 * 00000001800E9C29: mov     ecx, 4
 * 00000001800E9C2E: call    RtlUIntAdd
 * 00000001800E9C33: test    eax, eax
 * 00000001800E9C35: js      short loc_1800E9C5B
 * 00000001800E9C37: mov     edx, dword ptr [rsp+1360h+h]
 * 00000001800E9C3B: mov     [rbp+1260h+var_105C], edx
 * 00000001800E9C41: mov     ecx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9C47: lea     r8, [rbp+1260h+var_9CC]
 * 00000001800E9C4E: call    RtlUIntAdd
 * 00000001800E9C53: test    eax, eax
 * 00000001800E9C55: jns     loc_1800E9DBF
 * 00000001800E9C5B: mov     r13, r12
 * 00000001800E9C5E: mov     r14, [rbp+1260h+var_12A8]
 * 00000001800E9C62: mov     rbx, [rbp+1260h+var_9CC+4]
 * 00000001800E9C69: xor     r12d, r12d
 * 00000001800E9C6C: mov     dword ptr [rbp+1260h+var_9CC], r12d
 * 00000001800E9C73: mov     [rbp+1260h+var_9D0], r12d
 * 00000001800E9C7A: test    rbx, rbx
 * 00000001800E9C7D: jz      short loc_1800E9C9A
 * 00000001800E9C7F: call    cs:__imp_GetProcessHeap
 * 00000001800E9C85: mov     r8, rbx; lpMem
 * 00000001800E9C88: xor     edx, edx; dwFlags
 * 00000001800E9C8A: mov     rcx, rax; hHeap
 * 00000001800E9C8D: call    cs:__imp_HeapFree
 * 00000001800E9C93: mov     [rbp+1260h+var_9CC+4], r12
 * 00000001800E9C9A: mov     rbx, [rbp+1260h+var_A7C+4]
 * 00000001800E9CA1: mov     dword ptr [rbp+1260h+var_A7C], r12d
 * 00000001800E9CA8: mov     [rbp+1260h+var_A80], r12d
 * 00000001800E9CAF: test    rbx, rbx
 * 00000001800E9CB2: jz      short loc_1800E9CCF
 * 00000001800E9CB4: call    cs:__imp_GetProcessHeap
 * 00000001800E9CBA: mov     r8, rbx; lpMem
 * 00000001800E9CBD: xor     edx, edx; dwFlags
 * 00000001800E9CBF: mov     rcx, rax; hHeap
 * 00000001800E9CC2: call    cs:__imp_HeapFree
 * 00000001800E9CC8: mov     [rbp+1260h+var_A7C+4], r12
 * 00000001800E9CCF: test    r13, r13
 * 00000001800E9CD2: jz      short loc_1800E9CE8
 * 00000001800E9CD4: call    cs:__imp_GetProcessHeap
 * 00000001800E9CDA: mov     r8, r13; lpMem
 * 00000001800E9CDD: xor     edx, edx; dwFlags
 * 00000001800E9CDF: mov     rcx, rax; hHeap
 * 00000001800E9CE2: call    cs:__imp_HeapFree
 * 00000001800E9CE8: test    r14, r14
 * 00000001800E9CEB: jz      short loc_1800E9D01
 * 00000001800E9CED: call    cs:__imp_GetProcessHeap
 * 00000001800E9CF3: mov     r8, r14; lpMem
 * 00000001800E9CF6: xor     edx, edx; dwFlags
 * 00000001800E9CF8: mov     rcx, rax; hHeap
 * 00000001800E9CFB: call    cs:__imp_HeapFree
 * 00000001800E9D01: xor     r13d, r13d
 * 00000001800E9D04: mov     eax, [rbp+1260h+var_11E0]
 * 00000001800E9D0A: mov     rbx, r13
 * 00000001800E9D0D: mov     r14d, [rbp+1260h+var_11F0]
 * 00000001800E9D11: mov     [rbp+1260h+var_1270], eax
 * 00000001800E9D14: mov     [rbp+1260h+var_DB8], rsi
 * 00000001800E9D1B: jmp     loc_1800EBE95
 * 00000001800E9D20: mov     r9, [rbp+1260h+var_9CC+4]
 * 00000001800E9D27: mov     [rbp+1260h+var_1268], r9
 * 00000001800E9D2B: test    r11d, r11d
 * 00000001800E9D2E: jz      short loc_1800E9D76
 * 00000001800E9D30: mov     edx, [r9]
 * 00000001800E9D33: lea     r8, [rsp+1360h+h]
 * 00000001800E9D38: mov     ecx, 4
 * 00000001800E9D3D: call    RtlUIntAdd
 * 00000001800E9D42: test    eax, eax
 * 00000001800E9D44: js      loc_1800E9C5B
 * 00000001800E9D4A: mov     eax, dword ptr [rsp+1360h+h]
 * 00000001800E9D4E: mov     [rbp+1260h+var_105C], eax
 * 00000001800E9D54: mov     edx, eax
 * 00000001800E9D56: lea     r8, [rbp+1260h+var_1268]
 * 00000001800E9D5A: mov     rcx, r9
 * 00000001800E9D5D: call    RtlULongLongAdd
 * 00000001800E9D62: test    eax, eax
 * 00000001800E9D64: js      loc_1800E9C5B
 * 00000001800E9D6A: mov     r9, [rbp+1260h+var_1268]
 * 00000001800E9D6E: inc     r10d
 * 00000001800E9D71: cmp     r10d, r11d
 * 00000001800E9D74: jb      short loc_1800E9D30
 * 00000001800E9D76: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E9D7A: mov     edx, 4
 * 00000001800E9D7F: mov     rcx, r9
 * 00000001800E9D82: call    RtlULongLongAdd
 * 00000001800E9D87: test    eax, eax
 * 00000001800E9D89: js      loc_1800E9C5B
 * 00000001800E9D8F: mov     ecx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9D95: add     rcx, [rbp+1260h+var_9CC+4]
 * 00000001800E9D9C: mov     r8d, r13d; Size
 * 00000001800E9D9F: lea     rax, [r8+4]
 * 00000001800E9DA3: add     rax, r9
 * 00000001800E9DA6: cmp     rax, rcx
 * 00000001800E9DA9: ja      loc_1800E9C5B
 * 00000001800E9DAF: mov     rdx, [rbp+1260h+var_1260]; Src
 * 00000001800E9DB3: mov     rcx, [rbp+1260h+var_12C0]; void *
 * 00000001800E9DB7: mov     [r9], r13d
 * 00000001800E9DBA: call    memcpy_0
 * 00000001800E9DBF: mov     r11d, [rbp+1260h+var_9D0]
 * 00000001800E9DC6: inc     r11d
 * 00000001800E9DC9: mov     [rbp+1260h+var_9D0], r11d
 * 00000001800E9DD0: mov     rax, [rbp+1260h+var_B98]
 * 00000001800E9DD7: mov     [rbp+1260h+var_B88], rax
 * 00000001800E9DDE: lea     rax, [rbp+1260h+var_B88]
 * 00000001800E9DE5: test    rax, rax
 * 00000001800E9DE8: jz      loc_1800E9C5B
 * 00000001800E9DEE: cmp     [rbp+1260h+var_9CC+4], 0
 * 00000001800E9DF6: jnz     short loc_1800E9E3B
 * 00000001800E9DF8: mov     edx, 8
 * 00000001800E9DFD: lea     r8, [rsp+1360h+h]
 * 00000001800E9E02: lea     ecx, [rdx-4]
 * 00000001800E9E05: call    RtlUIntAdd
 * 00000001800E9E0A: test    eax, eax
 * 00000001800E9E0C: js      loc_1800E9C5B
 * 00000001800E9E12: mov     edx, dword ptr [rsp+1360h+h]
 * 00000001800E9E16: mov     [rbp+1260h+var_1054], edx
 * 00000001800E9E1C: mov     ecx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9E22: lea     r8, [rbp+1260h+var_9CC]
 * 00000001800E9E29: call    RtlUIntAdd
 * 00000001800E9E2E: test    eax, eax
 * 00000001800E9E30: jns     loc_1800E9EE0
 * 00000001800E9E36: jmp     loc_1800E9C5B
 * 00000001800E9E3B: mov     r9, [rbp+1260h+var_9CC+4]
 * 00000001800E9E42: xor     eax, eax
 * 00000001800E9E44: mov     [rbp+1260h+var_1260], r9
 * 00000001800E9E48: mov     r10d, eax
 * 00000001800E9E4B: test    r11d, r11d
 * 00000001800E9E4E: jz      short loc_1800E9E96
 * 00000001800E9E50: mov     edx, [r9]
 * 00000001800E9E53: lea     r8, [rsp+1360h+h]
 * 00000001800E9E58: mov     ecx, 4
 * 00000001800E9E5D: call    RtlUIntAdd
 * 00000001800E9E62: test    eax, eax
 * 00000001800E9E64: js      loc_1800E9C5B
 * 00000001800E9E6A: mov     eax, dword ptr [rsp+1360h+h]
 * 00000001800E9E6E: mov     [rbp+1260h+var_1054], eax
 * 00000001800E9E74: mov     edx, eax
 * 00000001800E9E76: lea     r8, [rbp+1260h+var_1260]
 * 00000001800E9E7A: mov     rcx, r9
 * 00000001800E9E7D: call    RtlULongLongAdd
 * 00000001800E9E82: test    eax, eax
 * 00000001800E9E84: js      loc_1800E9C5B
 * 00000001800E9E8A: mov     r9, [rbp+1260h+var_1260]
 * 00000001800E9E8E: inc     r10d
 * 00000001800E9E91: cmp     r10d, r11d
 * 00000001800E9E94: jb      short loc_1800E9E50
 * 00000001800E9E96: lea     r8, [rbp+1260h+var_12C0]
 * 00000001800E9E9A: mov     edx, 4
 * 00000001800E9E9F: mov     rcx, r9
 * 00000001800E9EA2: call    RtlULongLongAdd
 * 00000001800E9EA7: test    eax, eax
 * 00000001800E9EA9: js      loc_1800E9C5B
 * 00000001800E9EAF: mov     ecx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9EB5: lea     rax, [r9+0Ch]
 * 00000001800E9EB9: add     rcx, [rbp+1260h+var_9CC+4]
 * 00000001800E9EC0: cmp     rax, rcx
 * 00000001800E9EC3: ja      loc_1800E9C5B
 * 00000001800E9EC9: mov     rax, [rbp+1260h+var_12C0]
 * 00000001800E9ECD: mov     dword ptr [r9], 8
 * 00000001800E9ED4: movsd   xmm0, [rbp+1260h+var_B88]
 * 00000001800E9EDC: movsd   qword ptr [rax], xmm0
 * 00000001800E9EE0: inc     [rbp+1260h+var_9D0]
 * 00000001800E9EE6: mov     edx, 4
 * 00000001800E9EEB: lea     r8, [rsp+1360h+h]
 * 00000001800E9EF0: mov     ecx, edx
 * 00000001800E9EF2: call    RtlUIntAdd
 * 00000001800E9EF7: test    eax, eax
 * 00000001800E9EF9: js      loc_1800E9C5B
 * 00000001800E9EFF: mov     r9d, dword ptr [rsp+1360h+h]
 * 00000001800E9F04: mov     [rbp+1260h+var_1048], r9d
 * 00000001800E9F0B: lea     r8, [rsp+1360h+var_1308]
 * 00000001800E9F10: mov     dword ptr [rsp+1360h+h], r9d
 * 00000001800E9F15: mov     edx, 8
 * 00000001800E9F1A: call    RtlUIntAdd
 * 00000001800E9F1F: test    eax, eax
 * 00000001800E9F21: js      loc_1800E9C5B
 * 00000001800E9F27: mov     edx, dword ptr [rsp+1360h+var_1308]
 * 00000001800E9F2B: mov     [rbp+1260h+var_1048], edx
 * 00000001800E9F31: lea     r8, [rsp+1360h+h]
 * 00000001800E9F36: mov     ecx, r9d
 * 00000001800E9F39: call    RtlUIntAdd
 * 00000001800E9F3E: test    eax, eax
 * 00000001800E9F40: js      loc_1800E9C5B
 * 00000001800E9F46: xor     r9d, r9d
 * 00000001800E9F49: mov     r13d, r9d
 * 00000001800E9F4C: mov     [rbp+1260h+var_1260], r9
 * 00000001800E9F50: mov     r12d, r9d
 * 00000001800E9F53: mov     [rbp+1260h+var_B78], r9
 * 00000001800E9F5A: mov     [rbp+1260h+var_1268], r9
 * 00000001800E9F5E: mov     dword ptr [rsp+1360h+var_1308], r9d
 * 00000001800E9F63: mov     [rbp+1260h+var_12B0], r9
 * 00000001800E9F67: mov     dword ptr [rbp+1260h+var_1040], r9d
 * 00000001800E9F6E: mov     [rbp+1260h+var_12E0], r9
 * 00000001800E9F72: mov     [rbp+1260h+var_1288], r9
 * 00000001800E9F76: mov     [rbp+1260h+var_1038], r9d
 * 00000001800E9F7D: mov     [rbp+1260h+var_B68], r9
 * 00000001800E9F84: rdtsc
 * 00000001800E9F86: shl     rdx, 20h
 * 00000001800E9F8A: or      rax, rdx
 * 00000001800E9F8D: mov     [rbp+1260h+var_B68], rax
 * 00000001800E9F94: mov     [rbp+1260h+var_1030], 8
 * 00000001800E9F9E: mov     edx, dword ptr [rbp+1260h+var_9CC]
 * 00000001800E9FA4: lea     r8, [rbp+1260h+var_1030]
 * 00000001800E9FAB: lea     ecx, [r9+8]
 * 00000001800E9FAF: call    RtlUIntAdd
 * 00000001800E9FB4: mov     r14d, eax
 * 00000001800E9FB7: test    eax, eax
 * 00000001800E9FB9: js      loc_1800EA09D
 * 00000001800E9FBF: mov     eax, [rbp+1260h+var_1030]
 * 00000001800E9FC5: lea     rcx, [rax+7]
 * 00000001800E9FC9: and     ecx, 0FFFFFFF8h
 * 00000001800E9FCC: cmp     ecx, eax
 * 00000001800E9FCE: jnb     short loc_1800E9FDB
 * 00000001800E9FD0: mov     r14d, 0C0000095h
 * 00000001800E9FD6: jmp     loc_1800EA09D
 * 00000001800E9FDB: mov     [rbp+1260h+var_1030], ecx
 * 00000001800E9FE1: mov     ebx, ecx
 * 00000001800E9FE3: call    cs:__imp_GetProcessHeap
 * 00000001800E9FE9: mov     r8d, ebx; dwBytes
 * 00000001800E9FEC: mov     edx, 8; dwFlags
 * 00000001800E9FF1: mov     rcx, rax; hHeap
 * 00000001800E9FF4: call    cs:__imp_HeapAlloc
 * 00000001800E9FFA: mov     rbx, rax
 * 00000001800E9FFD: test    rax, rax
 * 00000001800EA000: jnz     short loc_1800EA00D
 * 00000001800EA002: mov     r14d, 0C0000017h
 * 00000001800EA008: jmp     loc_1800EA09A
 * 00000001800EA00D: mov     [rbp+1260h+var_12D8], rax
 * 00000001800EA011: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EA015: mov     eax, [rbp+1260h+var_9D0]
 * 00000001800EA01B: mov     edx, 4
 * 00000001800EA020: mov     rcx, rbx
 * 00000001800EA023: mov     [rbx], eax
 * 00000001800EA025: call    RtlULongLongAdd
 * 00000001800EA02A: mov     r14d, eax
 * 00000001800EA02D: test    eax, eax
 * 00000001800EA02F: js      short loc_1800EA086
 * 00000001800EA031: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EA035: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EA039: mov     eax, dword ptr [rbp+1260h+var_9CC]
 * 00000001800EA03F: mov     [rcx], eax
 * 00000001800EA041: call    RtlULongLongAdd
 * 00000001800EA046: mov     r14d, eax
 * 00000001800EA049: test    eax, eax
 * 00000001800EA04B: js      short loc_1800EA086
 * 00000001800EA04D: mov     ecx, [rbp+1260h+var_1030]
 * 00000001800EA053: mov     rax, [rbp+1260h+var_B68]
 * 00000001800EA05A: mov     [rcx+rbx-8], rax
 * 00000001800EA05F: mov     r8d, dword ptr [rbp+1260h+var_9CC]; Size
 * 00000001800EA066: mov     rdx, [rbp+1260h+var_9CC+4]; Src
 * 00000001800EA06D: mov     rcx, [rbp+1260h+var_12D8]; void *
 * 00000001800EA071: call    memcpy_0
 * 00000001800EA076: mov     r12d, [rbp+1260h+var_1030]
 * 00000001800EA07D: mov     r13, rbx
 * 00000001800EA080: mov     [rbp+1260h+var_1260], rbx
 * 00000001800EA084: jmp     short loc_1800EA09A
 * 00000001800EA086: call    cs:__imp_GetProcessHeap
 * 00000001800EA08C: mov     r8, rbx; lpMem
 * 00000001800EA08F: xor     edx, edx; dwFlags
 * 00000001800EA091: mov     rcx, rax; hHeap
 * 00000001800EA094: call    cs:__imp_HeapFree
 * 00000001800EA09A: xor     r9d, r9d
 * 00000001800EA09D: or      r14d, 10000000h
 * 00000001800EA0A4: jl      loc_1800EBBCB
 * 00000001800EA0AA: mov     r14, [rbp+1260h+var_1260]
 * 00000001800EA0AE: mov     rbx, r9
 * 00000001800EA0B1: mov     [rbp+1260h+var_B58], r9
 * 00000001800EA0B8: mov     [rbp+1260h+var_B48], r9
 * 00000001800EA0BF: mov     [rbp+1260h+var_B38], r9
 * 00000001800EA0C6: mov     [rbp+1260h+var_B28], r9
 * 00000001800EA0CD: mov     [rbp+1260h+var_B18], r9
 * 00000001800EA0D4: mov     [rbp+1260h+var_B08], r9
 * 00000001800EA0DB: mov     [rbp+1260h+var_12D8], rbx
 * 00000001800EA0DF: test    r14, r14
 * 00000001800EA0E2: jnz     short loc_1800EA0EF
 * 00000001800EA0E4: mov     r14d, 0C000000Dh
 * 00000001800EA0EA: jmp     loc_1800EA92E
 * 00000001800EA0EF: mov     r13d, r12d
 * 00000001800EA0F2: mov     [rbp+1260h+var_1290], r13
 * 00000001800EA0F6: test    r12d, r12d
 * 00000001800EA0F9: jz      loc_1800EA87D
 * 00000001800EA0FF: lea     rcx, [r13+8]; this
 * 00000001800EA103: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800EA108: mov     [rsp+1360h+var_12E8], rax
 * 00000001800EA10D: mov     rcx, rax
 * 00000001800EA110: test    rax, rax
 * 00000001800EA113: jz      loc_1800EA87D
 * 00000001800EA119: xor     al, al
 * 00000001800EA11B: xor     r9d, r9d
 * 00000001800EA11E: mov     dword ptr [rsp+1360h+var_1318], eax
 * 00000001800EA122: mov     edx, r9d
 * 00000001800EA125: test    r12d, r12d
 * 00000001800EA128: jz      loc_1800EA1D1
 * 00000001800EA12E: cmp     r13, 20h ; ' '
 * 00000001800EA132: jb      loc_1800EA1BC
 * 00000001800EA138: mov     ecx, r13d
 * 00000001800EA13B: lea     rax, [r14+10h]
 * 00000001800EA13F: and     ecx, 1Fh
 * 00000001800EA142: mov     r8d, r13d
 * 00000001800EA145: xorps   xmm2, xmm2
 * 00000001800EA148: sub     r8, rcx
 * 00000001800EA14B: movdqa  xmm1, xmm2
 * 00000001800EA14F: nop
 * 00000001800EA150: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800EA155: add     rdx, 20h ; ' '
 * 00000001800EA159: lea     rax, [rax+20h]
 * 00000001800EA15D: pxor    xmm0, xmm2
 * 00000001800EA161: movdqa  xmm2, xmm0
 * 00000001800EA165: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800EA16A: pxor    xmm0, xmm1
 * 00000001800EA16E: movdqa  xmm1, xmm0
 * 00000001800EA172: cmp     rdx, r8
 * 00000001800EA175: jb      short loc_1800EA150
 * 00000001800EA177: mov     rcx, [rsp+1360h+var_12E8]
 * 00000001800EA17C: pxor    xmm1, xmm2
 * 00000001800EA180: movdqa  xmm0, xmm1
 * 00000001800EA184: psrldq  xmm0, 8
 * 00000001800EA189: pxor    xmm1, xmm0
 * 00000001800EA18D: movdqa  xmm0, xmm1
 * 00000001800EA191: psrldq  xmm0, 4
 * 00000001800EA196: pxor    xmm1, xmm0
 * 00000001800EA19A: movdqa  xmm0, xmm1
 * 00000001800EA19E: psrldq  xmm0, 2
 * 00000001800EA1A3: pxor    xmm1, xmm0
 * 00000001800EA1A7: movdqa  xmm0, xmm1
 * 00000001800EA1AB: psrldq  xmm0, 1
 * 00000001800EA1B0: pxor    xmm1, xmm0
 * 00000001800EA1B4: movd    eax, xmm1
 * 00000001800EA1B8: mov     dword ptr [rsp+1360h+var_1318], eax
 * 00000001800EA1BC: cmp     rdx, r13
 * 00000001800EA1BF: jnb     short loc_1800EA1D1
 * 00000001800EA1C1: xor     al, [r14+rdx]
 * 00000001800EA1C5: inc     rdx
 * 00000001800EA1C8: cmp     rdx, r13
 * 00000001800EA1CB: jb      short loc_1800EA1C1
 * 00000001800EA1CD: mov     dword ptr [rsp+1360h+var_1318], eax
 * 00000001800EA1D1: mov     r8, r14
 * 00000001800EA1D4: mov     [rbp+1260h+var_1028], r9d
 * 00000001800EA1DB: or      ebx, 0FFFFFFFFh
 * 00000001800EA1DE: mov     dword ptr [rbp+1260h+var_1280], r9d
 * 00000001800EA1E2: mov     r14, r13
 * 00000001800EA1E5: mov     [rbp+1260h+var_1020], ebx
 * 00000001800EA1EB: mov     rdx, rcx
 * 00000001800EA1EE: mov     r11d, r9d
 * 00000001800EA1F1: mov     r12d, r9d
 * 00000001800EA1F4: and     r14d, 7
 * 00000001800EA1F8: jz      loc_1800EA2D1
 * 00000001800EA1FE: mov     dword ptr [rbp+1260h+var_1280], r9d
 * 00000001800EA202: mov     r10d, r9d
 * 00000001800EA205: test    r14d, r14d
 * 00000001800EA208: jle     short loc_1800EA243
 * 00000001800EA20A: mov     r9d, 38h ; '8'
 * 00000001800EA210: movzx   eax, byte ptr [r8]
 * 00000001800EA214: cmp     r10d, 4
 * 00000001800EA218: jge     short loc_1800EA225
 * 00000001800EA21A: lea     ecx, [r9-20h]
 * 00000001800EA21E: shl     eax, cl
 * 00000001800EA220: or      r11d, eax
 * 00000001800EA223: jmp     short loc_1800EA22D
 * 00000001800EA225: mov     ecx, r9d
 * 00000001800EA228: shl     eax, cl
 * 00000001800EA22A: or      r12d, eax
 * 00000001800EA22D: inc     r8
 * 00000001800EA230: inc     r10d
 * 00000001800EA233: sub     r9d, 8
 * 00000001800EA237: cmp     r10d, r14d
 * 00000001800EA23A: jl      short loc_1800EA210
 * 00000001800EA23C: mov     dword ptr [rbp+1260h+var_1280], r11d
 * 00000001800EA240: xor     r9d, r9d
 * 00000001800EA243: xor     r11d, 0E0E72D5Ch
 * 00000001800EA24A: mov     ebx, r12d
 * 00000001800EA24D: xor     ebx, 90DDC3B0h
 * 00000001800EA253: mov     [rbp+1260h+var_1028], r11d
 * 00000001800EA25A: mov     [rbp+1260h+var_1020], ebx
 * 00000001800EA260: mov     eax, r9d
 * 00000001800EA263: test    r14d, r14d
 * 00000001800EA266: jle     short loc_1800EA292
 * 00000001800EA268: cmp     eax, 4
 * 00000001800EA26B: jge     short loc_1800EA276
 * 00000001800EA26D: rol     r11d, 8
 * 00000001800EA271: mov     [rdx], r11b
 * 00000001800EA274: jmp     short loc_1800EA27B
 * 00000001800EA276: rol     ebx, 8
 * 00000001800EA279: mov     [rdx], bl
 * 00000001800EA27B: inc     rdx
 * 00000001800EA27E: inc     eax
 * 00000001800EA280: cmp     eax, r14d
 * 00000001800EA283: jl      short loc_1800EA268
 * 00000001800EA285: mov     r11d, [rbp+1260h+var_1028]
 * 00000001800EA28C: mov     ebx, [rbp+1260h+var_1020]
 * 00000001800EA292: lea     eax, [r14-4]
 * 00000001800EA296: test    eax, eax
 * 00000001800EA298: jle     short loc_1800EA2B0
 * 00000001800EA29A: mov     ecx, 4
 * 00000001800EA29F: sub     ecx, eax
 * 00000001800EA2A1: shl     ecx, 3
 * 00000001800EA2A4: shr     ebx, cl
 * 00000001800EA2A6: shl     ebx, cl
 * 00000001800EA2A8: mov     [rbp+1260h+var_1020], ebx
 * 00000001800EA2AE: jmp     short loc_1800EA2D1
 * 00000001800EA2B0: mov     ebx, r9d
 * 00000001800EA2B3: mov     [rbp+1260h+var_1020], ebx
 * 00000001800EA2B9: test    eax, eax
 * 00000001800EA2BB: jns     short loc_1800EA2D1
 * 00000001800EA2BD: neg     eax
 * 00000001800EA2BF: shl     eax, 3
 * 00000001800EA2C2: mov     ecx, eax
 * 00000001800EA2C4: shr     r11d, cl
 * 00000001800EA2C7: shl     r11d, cl
 * 00000001800EA2CA: mov     [rbp+1260h+var_1028], r11d
 * 00000001800EA2D1: mov     r14, r13
 * 00000001800EA2D4: shr     r14, 3
 * 00000001800EA2D8: test    r14, r14
 * 00000001800EA2DB: jz      loc_1800EA655
 * 00000001800EA2E1: mov     edi, dword ptr [rbp+1260h+var_1280]
 * 00000001800EA2E4: lea     rsi, [rdx+7]
 * 00000001800EA2E8: lea     r13, [r8+2]
 * 00000001800EA2EC: nop     dword ptr [rax+00h]
 * 00000001800EA2F0: movzx   eax, byte ptr [r13-1]
 * 00000001800EA2F5: movzx   r10d, byte ptr [r13-2]
 * 00000001800EA2FA: movzx   r9d, byte ptr [r13+2]
 * 00000001800EA2FF: lea     r13, [r13+8]
 * 00000001800EA303: shl     r10d, 8
 * 00000001800EA307: or      r10d, eax
 * 00000001800EA30A: shl     r9d, 8
 * 00000001800EA30E: movzx   eax, byte ptr [r13-8]
 * 00000001800EA313: shl     r10d, 8
 * 00000001800EA317: or      r10d, eax
 * 00000001800EA31A: movzx   eax, byte ptr [r13-7]
 * 00000001800EA31F: shl     r10d, 8
 * 00000001800EA323: or      r10d, eax
 * 00000001800EA326: movzx   eax, byte ptr [r13-5]
 * 00000001800EA32B: or      r9d, eax
 * 00000001800EA32E: movzx   eax, byte ptr [r13-4]
 * 00000001800EA333: shl     r9d, 8
 * 00000001800EA337: or      r9d, eax
 * 00000001800EA33A: movzx   eax, byte ptr [r13-3]
 * 00000001800EA33F: shl     r9d, 8
 * 00000001800EA343: or      r9d, eax
 * 00000001800EA346: mov     eax, 8A6A6C1Ch
 * 00000001800EA34B: xor     ebx, r9d
 * 00000001800EA34E: sub     eax, ebx
 * 00000001800EA350: rol     eax, 0Bh
 * 00000001800EA353: imul    ecx, eax, 479Dh
 * 00000001800EA359: mov     eax, ebx
 * 00000001800EA35B: ror     eax, 5
 * 00000001800EA35E: add     ecx, eax
 * 00000001800EA360: xor     ecx, r10d
 * 00000001800EA363: xor     r11d, ecx
 * 00000001800EA366: mov     eax, r11d
 * 00000001800EA369: mov     edx, r11d
 * 00000001800EA36C: xor     eax, 479Dh
 * 00000001800EA371: ror     edx, 1
 * 00000001800EA373: imul    ecx, eax, 0B7FAh
 * 00000001800EA379: xor     edx, ecx
 * 00000001800EA37B: xor     ebx, edx
 * 00000001800EA37D: mov     eax, ebx
 * 00000001800EA37F: xor     eax, 8A6Ah
 * 00000001800EA384: rol     eax, 2
 * 00000001800EA387: imul    ecx, eax, 6C1Ch
 * 00000001800EA38D: mov     eax, ebx
 * 00000001800EA38F: ror     eax, 1
 * 00000001800EA391: xor     ecx, eax
 * 00000001800EA393: xor     r11d, ecx
 * 00000001800EA396: mov     eax, r11d
 * 00000001800EA399: xor     eax, 0B7FA479Dh
 * 00000001800EA39E: rol     eax, 5
 * 00000001800EA3A1: imul    ecx, eax, 8A6Ah
 * 00000001800EA3A7: mov     eax, r11d
 * 00000001800EA3AA: shr     eax, 8
 * 00000001800EA3AD: sub     ecx, eax
 * 00000001800EA3AF: xor     ebx, ecx
 * 00000001800EA3B1: mov     eax, ebx
 * 00000001800EA3B3: xor     eax, 8A6Ah
 * 00000001800EA3B8: imul    ecx, eax, 479Dh
 * 00000001800EA3BE: mov     eax, ebx
 * 00000001800EA3C0: shr     eax, 1
 * 00000001800EA3C2: xor     ecx, eax
 * 00000001800EA3C4: xor     r11d, ecx
 * 00000001800EA3C7: lea     eax, [r11-479Dh]
 * 00000001800EA3CE: rol     eax, 5
 * 00000001800EA3D1: imul    ecx, eax, 0B7FAh
 * 00000001800EA3D7: mov     eax, r11d
 * 00000001800EA3DA: shr     eax, 2
 * 00000001800EA3DD: xor     ecx, eax
 * 00000001800EA3DF: xor     ebx, ecx
 * 00000001800EA3E1: mov     eax, ebx
 * 00000001800EA3E3: xor     eax, 0B7FAh
 * 00000001800EA3E8: rol     eax, 1
 * 00000001800EA3EA: imul    ecx, eax, 6C1Ch
 * 00000001800EA3F0: mov     eax, ebx
 * 00000001800EA3F2: rol     eax, 0Eh
 * 00000001800EA3F5: add     ecx, eax
 * 00000001800EA3F7: xor     r11d, ecx
 * 00000001800EA3FA: lea     r8d, [r11-8A6Ah]
 * 00000001800EA401: xor     r8d, ebx
 * 00000001800EA404: xor     r8d, 0B7FA479Dh
 * 00000001800EA40B: mov     eax, r8d
 * 00000001800EA40E: ror     eax, 8
 * 00000001800EA411: sub     eax, 479Dh
 * 00000001800EA416: imul    eax, 0B7FAh
 * 00000001800EA41C: xor     r11d, eax
 * 00000001800EA41F: mov     eax, 0B7FA479Dh
 * 00000001800EA424: xor     r8d, r11d
 * 00000001800EA427: xor     r8d, 3D902B81h
 * 00000001800EA42E: sub     eax, r8d
 * 00000001800EA431: ror     eax, 4
 * 00000001800EA434: imul    ecx, eax, 6C1Ch
 * 00000001800EA43A: mov     eax, r8d
 * 00000001800EA43D: ror     eax, 9
 * 00000001800EA440: xor     ecx, eax
 * 00000001800EA442: xor     r11d, ecx
 * 00000001800EA445: mov     eax, r11d
 * 00000001800EA448: xor     eax, 479Dh
 * 00000001800EA44D: rol     eax, 6
 * 00000001800EA450: imul    ecx, eax, 8A6Ah
 * 00000001800EA456: mov     eax, r11d
 * 00000001800EA459: shr     eax, 0Dh
 * 00000001800EA45C: add     ecx, eax
 * 00000001800EA45E: xor     r8d, ecx
 * 00000001800EA461: lea     eax, [r8+75954C47h]
 * 00000001800EA468: xor     r11d, eax
 * 00000001800EA46B: lea     eax, [r8-6C1Ch]
 * 00000001800EA472: rol     eax, 3
 * 00000001800EA475: imul    ecx, eax, 479Dh
 * 00000001800EA47B: mov     eax, r8d
 * 00000001800EA47E: shr     eax, 0Fh
 * 00000001800EA481: xor     ecx, eax
 * 00000001800EA483: xor     r11d, ecx
 * 00000001800EA486: lea     eax, [r11-6C1Ch]
 * 00000001800EA48D: imul    ecx, eax, 0B7FAh
 * 00000001800EA493: mov     eax, r11d
 * 00000001800EA496: shr     eax, 0Dh
 * 00000001800EA499: sub     ecx, eax
 * 00000001800EA49B: mov     eax, 0B7FA479Dh
 * 00000001800EA4A0: xor     r8d, ecx
 * 00000001800EA4A3: sub     eax, r8d
 * 00000001800EA4A6: ror     eax, 9
 * 00000001800EA4A9: imul    ecx, eax, 6C1Ch
 * 00000001800EA4AF: mov     eax, r8d
 * 00000001800EA4B2: ror     eax, 0Bh
 * 00000001800EA4B5: xor     ecx, eax
 * 00000001800EA4B7: xor     r11d, ecx
 * 00000001800EA4BA: lea     eax, [r11+48052DF9h]
 * 00000001800EA4C1: xor     r8d, eax
 * 00000001800EA4C4: mov     eax, r8d
 * 00000001800EA4C7: mov     edx, r8d
 * 00000001800EA4CA: xor     eax, 0B7FAh
 * 00000001800EA4CF: ror     edx, 7
 * 00000001800EA4D2: imul    ecx, eax, 479Dh
 * 00000001800EA4D8: sub     ecx, edx
 * 00000001800EA4DA: xor     r11d, ecx
 * 00000001800EA4DD: mov     eax, r11d
 * 00000001800EA4E0: xor     eax, 8A6Ah
 * 00000001800EA4E5: rol     eax, 4
 * 00000001800EA4E8: imul    ecx, eax, 0B7FAh
 * 00000001800EA4EE: mov     eax, r11d
 * 00000001800EA4F1: ror     eax, 10h
 * 00000001800EA4F4: sub     ecx, eax
 * 00000001800EA4F6: mov     eax, 0B7FA479Dh
 * 00000001800EA4FB: xor     r8d, ecx
 * 00000001800EA4FE: sub     eax, r8d
 * 00000001800EA501: ror     eax, 0Ah
 * 00000001800EA504: imul    ecx, eax, 6C1Ch
 * 00000001800EA50A: mov     eax, r8d
 * 00000001800EA50D: ror     eax, 4
 * 00000001800EA510: add     ecx, eax
 * 00000001800EA512: xor     r11d, ecx
 * 00000001800EA515: lea     eax, [r11+4805B863h]
 * 00000001800EA51C: ror     eax, 4
 * 00000001800EA51F: imul    ecx, eax, 8A6Ah
 * 00000001800EA525: mov     eax, r11d
 * 00000001800EA528: ror     eax, 9
 * 00000001800EA52B: xor     ecx, eax
 * 00000001800EA52D: xor     r8d, ecx
 * 00000001800EA530: mov     eax, r8d
 * 00000001800EA533: xor     eax, 8A6A6C1Ch
 * 00000001800EA538: rol     eax, 8
 * 00000001800EA53B: imul    ecx, eax, 479Dh
 * 00000001800EA541: mov     eax, r8d
 * 00000001800EA544: rol     eax, 2
 * 00000001800EA547: lea     rsi, [rsi+8]
 * 00000001800EA54B: sub     ecx, eax
 * 00000001800EA54D: mov     eax, 8A6A6C1Ch
 * 00000001800EA552: xor     r11d, ecx
 * 00000001800EA555: sub     eax, r11d
 * 00000001800EA558: ror     eax, 0Bh
 * 00000001800EA55B: imul    ecx, eax, 0B7FAh
 * 00000001800EA561: mov     eax, r11d
 * 00000001800EA564: ror     eax, 0Ch
 * 00000001800EA567: sub     ecx, eax
 * 00000001800EA569: xor     r8d, ecx
 * 00000001800EA56C: mov     eax, r8d
 * 00000001800EA56F: xor     eax, 0B7FAh
 * 00000001800EA574: imul    ecx, eax, 6C1Ch
 * 00000001800EA57A: mov     eax, r8d
 * 00000001800EA57D: shr     eax, 8
 * 00000001800EA580: xor     ecx, eax
 * 00000001800EA582: xor     r11d, ecx
 * 00000001800EA585: xor     r8d, r11d
 * 00000001800EA588: xor     r11d, edi
 * 00000001800EA58B: mov     [rbp+1260h+var_1028], r11d
 * 00000001800EA592: xor     r8d, 3D902B81h
 * 00000001800EA599: xor     r8d, r12d
 * 00000001800EA59C: mov     edi, r10d
 * 00000001800EA59F: mov     [rbp+1260h+var_1020], r8d
 * 00000001800EA5A6: mov     r12d, r9d
 * 00000001800EA5A9: mov     [rsi-0Ch], r11b
 * 00000001800EA5AD: movzx   eax, byte ptr [rbp+1260h+var_1020]
 * 00000001800EA5B4: ror     [rbp+1260h+var_1028], 8
 * 00000001800EA5BB: mov     [rsi-8], al
 * 00000001800EA5BE: ror     [rbp+1260h+var_1020], 8
 * 00000001800EA5C5: movzx   eax, byte ptr [rbp+1260h+var_1028]
 * 00000001800EA5CC: mov     [rsi-0Dh], al
 * 00000001800EA5CF: movzx   eax, byte ptr [rbp+1260h+var_1020]
 * 00000001800EA5D6: ror     [rbp+1260h+var_1028], 8
 * 00000001800EA5DD: mov     [rsi-9], al
 * 00000001800EA5E0: ror     [rbp+1260h+var_1020], 8
 * 00000001800EA5E7: movzx   eax, byte ptr [rbp+1260h+var_1028]
 * 00000001800EA5EE: mov     [rsi-0Eh], al
 * 00000001800EA5F1: ror     [rbp+1260h+var_1028], 8
 * 00000001800EA5F8: movzx   eax, byte ptr [rbp+1260h+var_1020]
 * 00000001800EA5FF: mov     [rsi-0Ah], al
 * 00000001800EA602: ror     [rbp+1260h+var_1020], 8
 * 00000001800EA609: movzx   eax, byte ptr [rbp+1260h+var_1028]
 * 00000001800EA610: mov     [rsi-0Fh], al
 * 00000001800EA613: movzx   eax, byte ptr [rbp+1260h+var_1020]
 * 00000001800EA61A: mov     [rsi-0Bh], al
 * 00000001800EA61D: mov     r11d, [rbp+1260h+var_1028]
 * 00000001800EA624: mov     ebx, [rbp+1260h+var_1020]
 * 00000001800EA62A: ror     r11d, 8
 * 00000001800EA62E: ror     ebx, 8
 * 00000001800EA631: mov     [rbp+1260h+var_1028], r11d
 * 00000001800EA638: mov     [rbp+1260h+var_1020], ebx
 * 00000001800EA63E: sub     r14, 1
 * 00000001800EA642: jnz     loc_1800EA2F0
 * 00000001800EA648: mov     rdi, [rbp+1260h+var_12B8]
 * 00000001800EA64C: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800EA651: mov     r13, [rbp+1260h+var_1290]
 * 00000001800EA655: mov     r12, [rsp+1360h+var_12E8]
 * 00000001800EA65A: lea     r14, [r13+8]
 * 00000001800EA65E: movzx   eax, byte ptr [rsp+1360h+var_1318]
 * 00000001800EA663: mov     [r12+r13], rax
 * 00000001800EA667: lea     rax, qword_180713770
 * 00000001800EA66E: lea     r13, xmmword_1807136D0
 * 00000001800EA675: mov     [rbp+1260h+var_B58], rax
 * 00000001800EA67C: mov     [rbp+1260h+var_B38], r13
 * 00000001800EA683: mov     [rbp+1260h+var_B18], r12
 * 00000001800EA68A: mov     [rbp+1260h+var_B08], r14
 * 00000001800EA691: mov     [rbp+1260h+var_B48], 8
 * 00000001800EA69C: mov     [rbp+1260h+var_B28], 0A0h
 * 00000001800EA6A7: call    cs:__imp_GetProcessHeap
 * 00000001800EA6AD: mov     edx, 8; dwFlags
 * 00000001800EA6B2: mov     rcx, rax; hHeap
 * 00000001800EA6B5: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800EA6B9: call    cs:__imp_HeapAlloc
 * 00000001800EA6BF: mov     rbx, rax
 * 00000001800EA6C2: test    rax, rax
 * 00000001800EA6C5: jnz     short loc_1800EA6D8
 * 00000001800EA6C7: mov     rbx, [rbp+1260h+var_12D8]
 * 00000001800EA6CB: mov     r14d, 0C0000017h
 * 00000001800EA6D1: xor     ecx, ecx
 * 00000001800EA6D3: jmp     loc_1800EA86C
 * 00000001800EA6D8: mov     [rax], r14d
 * 00000001800EA6DB: mov     r14d, r14d
 * 00000001800EA6DE: call    cs:__imp_GetProcessHeap
 * 00000001800EA6E4: mov     r8d, r14d; dwBytes
 * 00000001800EA6E7: mov     edx, 8; dwFlags
 * 00000001800EA6EC: mov     rcx, rax; hHeap
 * 00000001800EA6EF: call    cs:__imp_HeapAlloc
 * 00000001800EA6F5: test    rax, rax
 * 00000001800EA6F8: jz      loc_1800EA7CA
 * 00000001800EA6FE: mov     r8d, r14d; Size
 * 00000001800EA701: mov     [rbx+8], rax
 * 00000001800EA705: mov     rdx, r12; Src
 * 00000001800EA708: mov     rcx, rax; void *
 * 00000001800EA70B: call    memcpy_0
 * 00000001800EA710: mov     dword ptr [rbx+10h], 0A0h
 * 00000001800EA717: call    cs:__imp_GetProcessHeap
 * 00000001800EA71D: mov     edx, 8; dwFlags
 * 00000001800EA722: mov     r8d, 0A0h; dwBytes
 * 00000001800EA728: mov     rcx, rax; hHeap
 * 00000001800EA72B: call    cs:__imp_HeapAlloc
 * 00000001800EA731: test    rax, rax
 * 00000001800EA734: jz      loc_1800EA7CA
 * 00000001800EA73A: mov     [rbx+18h], rax
 * 00000001800EA73E: movups  xmm0, xmmword ptr [r13+0]
 * 00000001800EA743: movups  xmmword ptr [rax], xmm0
 * 00000001800EA746: movups  xmm1, xmmword ptr [r13+10h]
 * 00000001800EA74B: movups  xmmword ptr [rax+10h], xmm1
 * 00000001800EA74F: movups  xmm0, xmmword ptr [r13+20h]
 * 00000001800EA754: movups  xmmword ptr [rax+20h], xmm0
 * 00000001800EA758: movups  xmm1, xmmword ptr [r13+30h]
 * 00000001800EA75D: movups  xmmword ptr [rax+30h], xmm1
 * 00000001800EA761: movups  xmm0, xmmword ptr [r13+40h]
 * 00000001800EA766: movups  xmmword ptr [rax+40h], xmm0
 * 00000001800EA76A: movups  xmm1, xmmword ptr [r13+50h]
 * 00000001800EA76F: movups  xmmword ptr [rax+50h], xmm1
 * 00000001800EA773: movups  xmm0, xmmword ptr [r13+60h]
 * 00000001800EA778: movups  xmmword ptr [rax+60h], xmm0
 * 00000001800EA77C: movups  xmm1, xmmword ptr [r13+70h]
 * 00000001800EA781: movups  xmmword ptr [rax+70h], xmm1
 * 00000001800EA785: movups  xmm0, xmmword ptr [r13+80h]
 * 00000001800EA78D: movups  xmmword ptr [rax+80h], xmm0
 * 00000001800EA794: movups  xmm1, xmmword ptr [r13+90h]
 * 00000001800EA79C: movups  xmmword ptr [rax+90h], xmm1
 * 00000001800EA7A3: mov     dword ptr [rbx+20h], 8
 * 00000001800EA7AA: call    cs:__imp_GetProcessHeap
 * 00000001800EA7B0: mov     edx, 8; dwFlags
 * 00000001800EA7B5: mov     rcx, rax; hHeap
 * 00000001800EA7B8: mov     r8d, edx; dwBytes
 * 00000001800EA7BB: call    cs:__imp_HeapAlloc
 * 00000001800EA7C1: test    rax, rax
 * 00000001800EA7C4: jnz     loc_1800EA857
 * 00000001800EA7CA: mov     r14d, 0C0000017h
 * 00000001800EA7D0: mov     r12, [rbx+8]
 * 00000001800EA7D4: test    r12, r12
 * 00000001800EA7D7: jz      short loc_1800EA7F6
 * 00000001800EA7D9: call    cs:__imp_GetProcessHeap
 * 00000001800EA7DF: mov     r8, r12; lpMem
 * 00000001800EA7E2: xor     edx, edx; dwFlags
 * 00000001800EA7E4: mov     rcx, rax; hHeap
 * 00000001800EA7E7: call    cs:__imp_HeapFree
 * 00000001800EA7ED: xor     r13d, r13d
 * 00000001800EA7F0: mov     [rbx+8], r13
 * 00000001800EA7F4: jmp     short loc_1800EA7F9
 * 00000001800EA7F6: xor     r13d, r13d
 * 00000001800EA7F9: mov     r12, [rbx+18h]
 * 00000001800EA7FD: test    r12, r12
 * 00000001800EA800: jz      short loc_1800EA81A
 * 00000001800EA802: call    cs:__imp_GetProcessHeap
 * 00000001800EA808: mov     r8, r12; lpMem
 * 00000001800EA80B: xor     edx, edx; dwFlags
 * 00000001800EA80D: mov     rcx, rax; hHeap
 * 00000001800EA810: call    cs:__imp_HeapFree
 * 00000001800EA816: mov     [rbx+18h], r13
 * 00000001800EA81A: mov     r12, [rbx+28h]
 * 00000001800EA81E: test    r12, r12
 * 00000001800EA821: jz      short loc_1800EA83B
 * 00000001800EA823: call    cs:__imp_GetProcessHeap
 * 00000001800EA829: mov     r8, r12; lpMem
 * 00000001800EA82C: xor     edx, edx; dwFlags
 * 00000001800EA82E: mov     rcx, rax; hHeap
 * 00000001800EA831: call    cs:__imp_HeapFree
 * 00000001800EA837: mov     [rbx+28h], r13
 * 00000001800EA83B: call    cs:__imp_GetProcessHeap
 * 00000001800EA841: mov     r8, rbx; lpMem
 * 00000001800EA844: xor     edx, edx; dwFlags
 * 00000001800EA846: mov     rcx, rax; hHeap
 * 00000001800EA849: call    cs:__imp_HeapFree
 * 00000001800EA84F: mov     rbx, [rbp+1260h+var_12D8]
 * 00000001800EA853: xor     ecx, ecx
 * 00000001800EA855: jmp     short loc_1800EA86C
 * 00000001800EA857: mov     [rbx+28h], rax
 * 00000001800EA85B: xor     ecx, ecx
 * 00000001800EA85D: movsd   xmm0, cs:qword_180713770
 * 00000001800EA865: mov     r14d, ecx
 * 00000001800EA868: movsd   qword ptr [rax], xmm0
 * 00000001800EA86C: test    r14d, r14d
 * 00000001800EA86F: js      short loc_1800EA883
 * 00000001800EA871: mov     [rbp+1260h+var_B78], rbx
 * 00000001800EA878: mov     rbx, rcx
 * 00000001800EA87B: jmp     short loc_1800EA883
 * 00000001800EA87D: mov     r14d, 0C0000001h
 * 00000001800EA883: mov     r12, [rbp+1260h+var_B18]
 * 00000001800EA88A: test    r12, r12
 * 00000001800EA88D: jz      short loc_1800EA8AF
 * 00000001800EA88F: call    cs:__imp_GetProcessHeap
 * 00000001800EA895: mov     r8, r12; lpMem
 * 00000001800EA898: xor     edx, edx; dwFlags
 * 00000001800EA89A: mov     rcx, rax; hHeap
 * 00000001800EA89D: call    cs:__imp_HeapFree
 * 00000001800EA8A3: xor     r13d, r13d
 * 00000001800EA8A6: mov     [rbp+1260h+var_B18], r13
 * 00000001800EA8AD: jmp     short loc_1800EA8B2
 * 00000001800EA8AF: xor     r13d, r13d
 * 00000001800EA8B2: test    rbx, rbx
 * 00000001800EA8B5: jz      short loc_1800EA92E
 * 00000001800EA8B7: mov     r12, [rbx+8]
 * 00000001800EA8BB: test    r12, r12
 * 00000001800EA8BE: jz      short loc_1800EA8D8
 * 00000001800EA8C0: call    cs:__imp_GetProcessHeap
 * 00000001800EA8C6: mov     r8, r12; lpMem
 * 00000001800EA8C9: xor     edx, edx; dwFlags
 * 00000001800EA8CB: mov     rcx, rax; hHeap
 * 00000001800EA8CE: call    cs:__imp_HeapFree
 * 00000001800EA8D4: mov     [rbx+8], r13
 * 00000001800EA8D8: mov     r12, [rbx+18h]
 * 00000001800EA8DC: test    r12, r12
 * 00000001800EA8DF: jz      short loc_1800EA8F9
 * 00000001800EA8E1: call    cs:__imp_GetProcessHeap
 * 00000001800EA8E7: mov     r8, r12; lpMem
 * 00000001800EA8EA: xor     edx, edx; dwFlags
 * 00000001800EA8EC: mov     rcx, rax; hHeap
 * 00000001800EA8EF: call    cs:__imp_HeapFree
 * 00000001800EA8F5: mov     [rbx+18h], r13
 * 00000001800EA8F9: mov     r12, [rbx+28h]
 * 00000001800EA8FD: test    r12, r12
 * 00000001800EA900: jz      short loc_1800EA91A
 * 00000001800EA902: call    cs:__imp_GetProcessHeap
 * 00000001800EA908: mov     r8, r12; lpMem
 * 00000001800EA90B: xor     edx, edx; dwFlags
 * 00000001800EA90D: mov     rcx, rax; hHeap
 * 00000001800EA910: call    cs:__imp_HeapFree
 * 00000001800EA916: mov     [rbx+28h], r13
 * 00000001800EA91A: call    cs:__imp_GetProcessHeap
 * 00000001800EA920: mov     r8, rbx; lpMem
 * 00000001800EA923: xor     edx, edx; dwFlags
 * 00000001800EA925: mov     rcx, rax; hHeap
 * 00000001800EA928: call    cs:__imp_HeapFree
 * 00000001800EA92E: or      r14d, 10000000h
 * 00000001800EA935: jl      loc_1800EBBC7
 * 00000001800EA93B: mov     r12, [rbp+1260h+var_B78]
 * 00000001800EA942: lea     r8, [rsp+1360h+var_1318]
 * 00000001800EA947: mov     ecx, 4
 * 00000001800EA94C: mov     dword ptr [rsp+1360h+var_1318], 4
 * 00000001800EA954: mov     edx, [r12]
 * 00000001800EA958: call    RtlUIntAdd
 * 00000001800EA95D: mov     r14d, eax
 * 00000001800EA960: test    eax, eax
 * 00000001800EA962: js      short loc_1800EA9DB
 * 00000001800EA964: mov     edx, ecx
 * 00000001800EA966: lea     r8, [rsp+1360h+var_1318]
 * 00000001800EA96B: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800EA96F: call    RtlUIntAdd
 * 00000001800EA974: mov     r14d, eax
 * 00000001800EA977: test    eax, eax
 * 00000001800EA979: js      short loc_1800EA9DB
 * 00000001800EA97B: mov     edx, [r12+10h]
 * 00000001800EA980: lea     r8, [rsp+1360h+var_1318]
 * 00000001800EA985: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800EA989: call    RtlUIntAdd
 * 00000001800EA98E: mov     r14d, eax
 * 00000001800EA991: test    eax, eax
 * 00000001800EA993: js      short loc_1800EA9DB
 * 00000001800EA995: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800EA999: lea     r8, [rsp+1360h+var_1318]
 * 00000001800EA99E: mov     edx, 4
 * 00000001800EA9A3: call    RtlUIntAdd
 * 00000001800EA9A8: mov     r14d, eax
 * 00000001800EA9AB: test    eax, eax
 * 00000001800EA9AD: js      short loc_1800EA9DB
 * 00000001800EA9AF: mov     edx, [r12+20h]
 * 00000001800EA9B4: lea     r8, [rsp+1360h+var_1318]
 * 00000001800EA9B9: mov     ecx, dword ptr [rsp+1360h+var_1318]
 * 00000001800EA9BD: call    RtlUIntAdd
 * 00000001800EA9C2: mov     r14d, eax
 * 00000001800EA9C5: mov     eax, [rbp+1260h+var_1018]
 * 00000001800EA9CB: test    r14d, r14d
 * 00000001800EA9CE: cmovns  eax, dword ptr [rsp+1360h+var_1318]
 * 00000001800EA9D3: mov     [rbp+1260h+var_1018], eax
 * 00000001800EA9D9: jmp     short loc_1800EA9E1
 * 00000001800EA9DB: mov     eax, [rbp+1260h+var_1018]
 * 00000001800EA9E1: test    r14d, r14d
 * 00000001800EA9E4: js      loc_1800EAB29
 * 00000001800EA9EA: mov     ebx, eax
 * 00000001800EA9EC: call    cs:__imp_GetProcessHeap
 * 00000001800EA9F2: mov     r8d, ebx; dwBytes
 * 00000001800EA9F5: mov     edx, 8; dwFlags
 * 00000001800EA9FA: mov     rcx, rax; hHeap
 * 00000001800EA9FD: call    cs:__imp_HeapAlloc
 * 00000001800EAA03: mov     r13, rax
 * 00000001800EAA06: test    rax, rax
 * 00000001800EAA09: jnz     short loc_1800EAA16
 * 00000001800EAA0B: mov     r14d, 0C0000017h
 * 00000001800EAA11: jmp     loc_1800EAB29
 * 00000001800EAA16: mov     [rbp+1260h+var_12D8], rax
 * 00000001800EAA1A: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAA1E: mov     eax, [r12]
 * 00000001800EAA22: mov     edx, 4
 * 00000001800EAA27: mov     rcx, r13
 * 00000001800EAA2A: mov     [r13+0], eax
 * 00000001800EAA2E: call    RtlULongLongAdd
 * 00000001800EAA33: mov     r14d, eax
 * 00000001800EAA36: test    eax, eax
 * 00000001800EAA38: js      loc_1800EAB15
 * 00000001800EAA3E: mov     r8d, [r12]; Size
 * 00000001800EAA42: mov     rdx, [r12+8]; Src
 * 00000001800EAA47: mov     rcx, [rbp+1260h+var_12D8]; void *
 * 00000001800EAA4B: call    memcpy_0
 * 00000001800EAA50: mov     edx, [r12]
 * 00000001800EAA54: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAA58: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EAA5C: call    RtlULongLongAdd
 * 00000001800EAA61: mov     r14d, eax
 * 00000001800EAA64: test    eax, eax
 * 00000001800EAA66: js      loc_1800EAB15
 * 00000001800EAA6C: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EAA70: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAA74: mov     eax, [r12+10h]
 * 00000001800EAA79: mov     edx, 4
 * 00000001800EAA7E: mov     [rcx], eax
 * 00000001800EAA80: call    RtlULongLongAdd
 * 00000001800EAA85: mov     r14d, eax
 * 00000001800EAA88: test    eax, eax
 * 00000001800EAA8A: js      loc_1800EAB15
 * 00000001800EAA90: mov     r8d, [r12+10h]; Size
 * 00000001800EAA95: mov     rdx, [r12+18h]; Src
 * 00000001800EAA9A: mov     rcx, [rbp+1260h+var_12D8]; void *
 * 00000001800EAA9E: call    memcpy_0
 * 00000001800EAAA3: mov     edx, [r12+10h]
 * 00000001800EAAA8: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAAAC: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EAAB0: call    RtlULongLongAdd
 * 00000001800EAAB5: mov     r14d, eax
 * 00000001800EAAB8: test    eax, eax
 * 00000001800EAABA: js      short loc_1800EAB15
 * 00000001800EAABC: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EAAC0: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAAC4: mov     eax, [r12+20h]
 * 00000001800EAAC9: mov     edx, 4
 * 00000001800EAACE: mov     [rcx], eax
 * 00000001800EAAD0: call    RtlULongLongAdd
 * 00000001800EAAD5: mov     r14d, eax
 * 00000001800EAAD8: test    eax, eax
 * 00000001800EAADA: js      short loc_1800EAB15
 * 00000001800EAADC: mov     r8d, [r12+20h]; Size
 * 00000001800EAAE1: mov     rdx, [r12+28h]; Src
 * 00000001800EAAE6: mov     rcx, [rbp+1260h+var_12D8]; void *
 * 00000001800EAAEA: call    memcpy_0
 * 00000001800EAAEF: mov     edx, [r12+20h]
 * 00000001800EAAF4: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAAF8: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EAAFC: call    RtlULongLongAdd
 * 00000001800EAB01: mov     r14d, eax
 * 00000001800EAB04: test    eax, eax
 * 00000001800EAB06: js      short loc_1800EAB15
 * 00000001800EAB08: mov     [rbp+1260h+var_1268], r13
 * 00000001800EAB0C: mov     r13d, [rbp+1260h+var_1018]
 * 00000001800EAB13: jmp     short loc_1800EAB2E
 * 00000001800EAB15: call    cs:__imp_GetProcessHeap
 * 00000001800EAB1B: mov     r8, r13; lpMem
 * 00000001800EAB1E: xor     edx, edx; dwFlags
 * 00000001800EAB20: mov     rcx, rax; hHeap
 * 00000001800EAB23: call    cs:__imp_HeapFree
 * 00000001800EAB29: mov     r13d, dword ptr [rsp+1360h+var_1308]
 * 00000001800EAB2E: or      r14d, 10000000h
 * 00000001800EAB35: jl      loc_1800EBBC7
 * 00000001800EAB3B: xor     r9d, r9d
 * 00000001800EAB3E: mov     [rbp+1260h+var_1000], 8
 * 00000001800EAB48: mov     ebx, r9d
 * 00000001800EAB4B: mov     [rbp+1260h+var_AF8], r9
 * 00000001800EAB52: mov     [rbp+1260h+var_1010], ebx
 * 00000001800EAB58: mov     r12d, r9d
 * 00000001800EAB5B: mov     [rbp+1260h+var_AE8], r9
 * 00000001800EAB62: mov     [rbp+1260h+var_1008], r9d
 * 00000001800EAB69: mov     edx, dword ptr [rsp+1360h+h]
 * 00000001800EAB6D: lea     r8, [rbp+1260h+var_1000]
 * 00000001800EAB74: lea     ecx, [r9+8]
 * 00000001800EAB78: call    RtlUIntAdd
 * 00000001800EAB7D: mov     r14d, eax
 * 00000001800EAB80: or      r14d, 10000000h
 * 00000001800EAB87: jl      loc_1800EADFE
 * 00000001800EAB8D: mov     eax, [rbp+1260h+var_1000]
 * 00000001800EAB93: lea     rcx, [rax+7]
 * 00000001800EAB97: and     ecx, 0FFFFFFF8h
 * 00000001800EAB9A: cmp     ecx, eax
 * 00000001800EAB9C: jnb     short loc_1800EABAD
 * 00000001800EAB9E: mov     r11d, [rbp+1260h+var_FF8]
 * 00000001800EABA5: mov     r14d, 0C0000095h
 * 00000001800EABAB: jmp     short loc_1800EABDF
 * 00000001800EABAD: mov     [rbp+1260h+var_FF0], ecx
 * 00000001800EABB3: lea     r8, [rbp+1260h+var_FF0]
 * 00000001800EABBA: mov     edx, 8
 * 00000001800EABBF: call    RtlUIntAdd
 * 00000001800EABC4: mov     r11d, [rbp+1260h+var_FF8]
 * 00000001800EABCB: test    eax, eax
 * 00000001800EABCD: mov     r14d, eax
 * 00000001800EABD0: cmovns  r11d, [rbp+1260h+var_FF0]
 * 00000001800EABD8: mov     [rbp+1260h+var_FF8], r11d
 * 00000001800EABDF: test    r14d, r14d
 * 00000001800EABE2: js      loc_1800EBBC7
 * 00000001800EABE8: cmp     [rbp+1260h+var_9CC+4], rbx
 * 00000001800EABEF: jnz     short loc_1800EABFC
 * 00000001800EABF1: mov     r14d, 0C000000Dh
 * 00000001800EABF7: jmp     loc_1800EADFE
 * 00000001800EABFC: cmp     [rbp+1260h+var_9D0], 1
 * 00000001800EAC03: ja      short loc_1800EAC10
 * 00000001800EAC05: mov     r14d, 0C000000Dh
 * 00000001800EAC0B: jmp     loc_1800EADFE
 * 00000001800EAC10: mov     rcx, [rbp+1260h+var_9CC+4]
 * 00000001800EAC17: mov     [rbp+1260h+var_12D8], rcx
 * 00000001800EAC1B: nop     dword ptr [rax+rax+00h]
 * 00000001800EAC20: mov     r10d, [rcx]
 * 00000001800EAC23: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAC27: mov     edx, 4
 * 00000001800EAC2C: call    RtlULongLongAdd
 * 00000001800EAC31: mov     r14d, eax
 * 00000001800EAC34: test    eax, eax
 * 00000001800EAC36: js      short loc_1800EAC94
 * 00000001800EAC38: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EAC3C: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAC40: mov     edx, r10d
 * 00000001800EAC43: call    RtlULongLongAdd
 * 00000001800EAC48: mov     r14d, eax
 * 00000001800EAC4B: test    eax, eax
 * 00000001800EAC4D: js      short loc_1800EAC94
 * 00000001800EAC4F: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EAC53: inc     r9d
 * 00000001800EAC56: cmp     r9d, 1
 * 00000001800EAC5A: jb      short loc_1800EAC20
 * 00000001800EAC5C: mov     r9d, [rcx]
 * 00000001800EAC5F: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAC63: mov     edx, 4
 * 00000001800EAC68: call    RtlULongLongAdd
 * 00000001800EAC6D: mov     r14d, eax
 * 00000001800EAC70: test    eax, eax
 * 00000001800EAC72: js      short loc_1800EAC94
 * 00000001800EAC74: mov     rax, [rbp+1260h+var_12D8]
 * 00000001800EAC78: test    r9d, r9d
 * 00000001800EAC7B: mov     ebx, r9d
 * 00000001800EAC7E: mov     r9, r12
 * 00000001800EAC81: cmovz   rax, r12
 * 00000001800EAC85: mov     [rbp+1260h+var_1010], ebx
 * 00000001800EAC8B: mov     [rbp+1260h+var_AF8], rax
 * 00000001800EAC92: jmp     short loc_1800EAC97
 * 00000001800EAC94: xor     r9d, r9d
 * 00000001800EAC97: test    r14d, r14d
 * 00000001800EAC9A: js      loc_1800EBBC7
 * 00000001800EACA0: cmp     [rbp+1260h+var_9D0], 2
 * 00000001800EACA7: ja      short loc_1800EACB4
 * 00000001800EACA9: mov     r14d, 0C000000Dh
 * 00000001800EACAF: jmp     loc_1800EADFE
 * 00000001800EACB4: mov     rcx, [rbp+1260h+var_9CC+4]
 * 00000001800EACBB: mov     [rbp+1260h+var_12D8], rcx
 * 00000001800EACBF: nop
 * 00000001800EACC0: mov     r10d, [rcx]
 * 00000001800EACC3: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EACC7: mov     edx, 4
 * 00000001800EACCC: call    RtlULongLongAdd
 * 00000001800EACD1: mov     r14d, eax
 * 00000001800EACD4: test    eax, eax
 * 00000001800EACD6: js      short loc_1800EAD38
 * 00000001800EACD8: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EACDC: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EACE0: mov     edx, r10d
 * 00000001800EACE3: call    RtlULongLongAdd
 * 00000001800EACE8: mov     r14d, eax
 * 00000001800EACEB: test    eax, eax
 * 00000001800EACED: js      short loc_1800EAD38
 * 00000001800EACEF: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EACF3: inc     r9d
 * 00000001800EACF6: cmp     r9d, 2
 * 00000001800EACFA: jb      short loc_1800EACC0
 * 00000001800EACFC: mov     r9d, [rcx]
 * 00000001800EACFF: lea     r8, [rbp+1260h+var_12D8]
 * 00000001800EAD03: mov     edx, 4
 * 00000001800EAD08: call    RtlULongLongAdd
 * 00000001800EAD0D: mov     r14d, eax
 * 00000001800EAD10: test    eax, eax
 * 00000001800EAD12: js      short loc_1800EAD38
 * 00000001800EAD14: mov     rax, [rbp+1260h+var_12D8]
 * 00000001800EAD18: test    r9d, r9d
 * 00000001800EAD1B: mov     r12d, r9d
 * 00000001800EAD1E: mov     [rbp+1260h+var_1008], r9d
 * 00000001800EAD25: mov     r9d, 0
 * 00000001800EAD2B: cmovz   rax, r9
 * 00000001800EAD2F: mov     [rbp+1260h+var_AE8], rax
 * 00000001800EAD36: jmp     short loc_1800EAD3B
 * 00000001800EAD38: xor     r9d, r9d
 * 00000001800EAD3B: test    r14d, r14d
 * 00000001800EAD3E: js      loc_1800EBBC7
 * 00000001800EAD44: lea     r8, [rsp+1360h+h]
 * 00000001800EAD49: mov     dword ptr [rsp+1360h+h], 4
 * 00000001800EAD51: mov     edx, r11d
 * 00000001800EAD54: mov     ecx, 4
 * 00000001800EAD59: call    RtlUIntAdd
 * 00000001800EAD5E: mov     r14d, eax
 * 00000001800EAD61: test    eax, eax
 * 00000001800EAD63: js      short loc_1800EADD7
 * 00000001800EAD65: mov     edx, ecx
 * 00000001800EAD67: lea     r8, [rsp+1360h+h]
 * 00000001800EAD6C: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800EAD70: call    RtlUIntAdd
 * 00000001800EAD75: mov     r14d, eax
 * 00000001800EAD78: test    eax, eax
 * 00000001800EAD7A: js      short loc_1800EADD7
 * 00000001800EAD7C: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800EAD80: lea     r8, [rsp+1360h+h]
 * 00000001800EAD85: mov     edx, ebx
 * 00000001800EAD87: call    RtlUIntAdd
 * 00000001800EAD8C: mov     r14d, eax
 * 00000001800EAD8F: test    eax, eax
 * 00000001800EAD91: js      short loc_1800EADD7
 * 00000001800EAD93: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800EAD97: lea     r8, [rsp+1360h+h]
 * 00000001800EAD9C: mov     edx, 4
 * 00000001800EADA1: call    RtlUIntAdd
 * 00000001800EADA6: mov     r14d, eax
 * 00000001800EADA9: test    eax, eax
 * 00000001800EADAB: js      short loc_1800EADD7
 * 00000001800EADAD: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800EADB1: lea     r8, [rsp+1360h+h]
 * 00000001800EADB6: mov     edx, r12d
 * 00000001800EADB9: call    RtlUIntAdd
 * 00000001800EADBE: mov     r14d, eax
 * 00000001800EADC1: mov     eax, [rbp+1260h+var_FE8]
 * 00000001800EADC7: test    r14d, r14d
 * 00000001800EADCA: cmovns  eax, dword ptr [rsp+1360h+h]
 * 00000001800EADCF: mov     [rbp+1260h+var_FE8], eax
 * 00000001800EADD5: jmp     short loc_1800EADDD
 * 00000001800EADD7: mov     eax, [rbp+1260h+var_FE8]
 * 00000001800EADDD: test    r14d, r14d
 * 00000001800EADE0: js      loc_1800EBBC7
 * 00000001800EADE6: cmp     eax, 400000h
 * 00000001800EADEB: jbe     short loc_1800EADF8
 * 00000001800EADED: mov     r14d, 8000FFFFh
 * 00000001800EADF3: jmp     loc_1800EBBC7
 * 00000001800EADF8: mov     dword ptr [rbp+1260h+var_1040], eax
 * 00000001800EADFE: test    r14d, r14d
 * 00000001800EAE01: js      loc_1800EBBC7
 * 00000001800EAE07: mov     ebx, dword ptr [rbp+1260h+var_1040]
 * 00000001800EAE0D: mov     r14d, r9d
 * 00000001800EAE10: call    cs:__imp_GetProcessHeap
 * 00000001800EAE16: mov     r8d, ebx; dwBytes
 * 00000001800EAE19: mov     edx, 8; dwFlags
 * 00000001800EAE1E: mov     rcx, rax; hHeap
 * 00000001800EAE21: call    cs:__imp_HeapAlloc
 * 00000001800EAE27: test    rax, rax
 * 00000001800EAE2A: jnz     short loc_1800EAE38
 * 00000001800EAE2C: mov     r12, [rbp+1260h+var_12B0]
 * 00000001800EAE30: mov     r14d, 0C0000017h
 * 00000001800EAE36: jmp     short loc_1800EAE3F
 * 00000001800EAE38: mov     r12, rax
 * 00000001800EAE3B: mov     [rbp+1260h+var_12B0], rax
 * 00000001800EAE3F: or      r14d, 10000000h
 * 00000001800EAE46: jl      loc_1800EBBC7
 * 00000001800EAE4C: mov     r14, [rbp+1260h+var_1268]
 * 00000001800EAE50: test    r14, r14
 * 00000001800EAE53: jnz     short loc_1800EAE60
 * 00000001800EAE55: mov     r14d, 80070057h
 * 00000001800EAE5B: jmp     loc_1800EBBC7
 * 00000001800EAE60: test    r12, r12
 * 00000001800EAE63: jnz     short loc_1800EAE70
 * 00000001800EAE65: mov     r14d, 80070057h
 * 00000001800EAE6B: jmp     loc_1800EBBC7
 * 00000001800EAE70: lea     r8, [rbp+1260h+var_AD8]; phModule
 * 00000001800EAE77: mov     ecx, 1; dwFlags
 * 00000001800EAE7C: lea     rdx, ModuleName; "ntdll.dll"
 * 00000001800EAE83: call    cs:__imp_GetModuleHandleExW
 * 00000001800EAE89: test    eax, eax
 * 00000001800EAE8B: jnz     short loc_1800EAEDE
 * 00000001800EAE8D: call    cs:__imp_GetLastError
 * 00000001800EAE93: mov     r14d, eax
 * 00000001800EAE96: test    eax, eax
 * 00000001800EAE98: jle     short loc_1800EAEA5
 * 00000001800EAE9A: movzx   r14d, ax
 * 00000001800EAE9E: or      r14d, 80070000h
 * 00000001800EAEA5: mov     edx, dword ptr [rbp+1260h+var_1040]
 * 00000001800EAEAB: test    r14d, r14d
 * 00000001800EAEAE: js      loc_1800EAF5D
 * 00000001800EAEB4: mov     r14d, 80004005h
 * 00000001800EAEBA: test    r14d, r14d
 * 00000001800EAEBD: js      loc_1800EBBC7
 * 00000001800EAEC3: xor     ecx, ecx
 * 00000001800EAEC5: mov     r13d, ecx
 * 00000001800EAEC8: cmp     edx, 4
 * 00000001800EAECB: jnb     loc_1800EAF75
 * 00000001800EAED1: mov     r14d, 0C000003Eh
 * 00000001800EAED7: mov     eax, ecx
 * 00000001800EAED9: jmp     loc_1800EB319
 * 00000001800EAEDE: mov     rcx, [rbp+1260h+var_AD8]; hModule
 * 00000001800EAEE5: lea     rdx, ProcName; "NtQuerySystemInformation"
 * 00000001800EAEEC: call    cs:__imp_GetProcAddress
 * 00000001800EAEF2: mov     rbx, rax
 * 00000001800EAEF5: test    rax, rax
 * 00000001800EAEF8: jz      short loc_1800EAE8D
 * 00000001800EAEFA: mov     eax, dword ptr [rbp+1260h+var_1040]
 * 00000001800EAF00: mov     rcx, rbx; pObjectName
 * 00000001800EAF03: mov     [rbp+1260h+var_9AC], eax
 * 00000001800EAF09: xor     eax, eax
 * 00000001800EAF0B: mov     [rbp+1260h+var_9A8], eax
 * 00000001800EAF11: mov     [rbp+1260h+var_9C0], r14
 * 00000001800EAF18: mov     [rbp+1260h+var_9B0], r13d
 * 00000001800EAF1F: mov     [rbp+1260h+var_9B8], r12
 * 00000001800EAF26: call    cs:__guard_check_icall_fptr; CStateChangeRegistryPackageChangeListener::SetProgressForApp(ushort const *,uint) ...
 * 00000001800EAF2C: xor     r9d, r9d
 * 00000001800EAF2F: lea     rdx, [rbp+1260h+var_9C0]
 * 00000001800EAF36: lea     r8d, [r9+20h]
 * 00000001800EAF3A: lea     ecx, [r8+66h]
 * 00000001800EAF3E: call    rbx
 * 00000001800EAF40: mov     edx, dword ptr [rbp+1260h+var_1040]
 * 00000001800EAF46: mov     r14d, eax
 * 00000001800EAF49: or      r14d, 10000000h
 * 00000001800EAF50: cmovns  edx, [rbp+1260h+var_9AC]
 * 00000001800EAF57: mov     dword ptr [rbp+1260h+var_1040], edx
 * 00000001800EAF5D: cmp     r14d, 0D0000023h
 * 00000001800EAF64: jnz     loc_1800EAEBA
 * 00000001800EAF6A: mov     r14d, 8007007Ah
 * 00000001800EAF70: jmp     loc_1800EBBC7
 * 00000001800EAF75: mov     ecx, [r12]
 * 00000001800EAF79: lea     r8, [r12+4]
 * 00000001800EAF7E: mov     dword ptr [rsp+1360h+h], ecx
 * 00000001800EAF82: cmp     r8, r12
 * 00000001800EAF85: jb      loc_1800EB3D9
 * 00000001800EAF8B: lea     eax, [rdx-4]
 * 00000001800EAF8E: cmp     eax, ecx
 * 00000001800EAF90: jnb     short loc_1800EAFA0
 * 00000001800EAF92: mov     r14d, 0C000003Eh
 * 00000001800EAF98: mov     rax, r13
 * 00000001800EAF9B: jmp     loc_1800EB317
 * 00000001800EAFA0: lea     r11, [rcx+r8]
 * 00000001800EAFA4: mov     [rbp+1260h+var_12D8], rcx
 * 00000001800EAFA8: mov     [rbp+1260h+var_1290], r11
 * 00000001800EAFAC: cmp     r11, r8
 * 00000001800EAFAF: jb      loc_1800EB3D9
 * 00000001800EAFB5: lea     r10d, [rcx+4]
 * 00000001800EAFB9: cmp     r10d, 4
 * 00000001800EAFBD: jb      loc_1800EB3D9
 * 00000001800EAFC3: mov     eax, edx
 * 00000001800EAFC5: sub     eax, r10d
 * 00000001800EAFC8: cmp     eax, 4
 * 00000001800EAFCB: jnb     short loc_1800EAFDB
 * 00000001800EAFCD: mov     r14d, 0C000003Eh
 * 00000001800EAFD3: mov     rax, r13
 * 00000001800EAFD6: jmp     loc_1800EB317
 * 00000001800EAFDB: mov     r8d, [r11]
 * 00000001800EAFDE: lea     r9, [r11+4]
 * 00000001800EAFE2: mov     dword ptr [rsp+1360h+var_1308], r8d
 * 00000001800EAFE7: cmp     r9, r11
 * 00000001800EAFEA: jb      loc_1800EB3D9
 * 00000001800EAFF0: lea     r11d, [r10+4]
 * 00000001800EAFF4: cmp     r11d, r10d
 * 00000001800EAFF7: jb      loc_1800EB3D9
 * 00000001800EAFFD: mov     eax, edx
 * 00000001800EAFFF: sub     eax, r11d
 * 00000001800EB002: cmp     eax, r8d
 * 00000001800EB005: jnb     short loc_1800EB015
 * 00000001800EB007: mov     r14d, 0C000003Eh
 * 00000001800EB00D: mov     rax, r13
 * 00000001800EB010: jmp     loc_1800EB317
 * 00000001800EB015: lea     rbx, [r8+r9]
 * 00000001800EB019: mov     [rsp+1360h+var_12E8], r8
 * 00000001800EB01E: cmp     rbx, r9
 * 00000001800EB021: jb      loc_1800EB3D9
 * 00000001800EB027: lea     r10d, [r8+r11]
 * 00000001800EB02B: cmp     r10d, r11d
 * 00000001800EB02E: jb      loc_1800EB3D9
 * 00000001800EB034: mov     eax, edx
 * 00000001800EB036: sub     eax, r10d
 * 00000001800EB039: cmp     eax, 4
 * 00000001800EB03C: jnb     short loc_1800EB04C
 * 00000001800EB03E: mov     r14d, 0C000003Eh
 * 00000001800EB044: mov     rax, r13
 * 00000001800EB047: jmp     loc_1800EB317
 * 00000001800EB04C: mov     r12d, [rbx]
 * 00000001800EB04F: lea     rax, [rbx+4]
 * 00000001800EB053: mov     [rsp+1360h+var_1318], rax
 * 00000001800EB058: cmp     rax, rbx
 * 00000001800EB05B: jb      loc_1800EB3D9
 * 00000001800EB061: lea     r9d, [r10+4]
 * 00000001800EB065: cmp     r9d, r10d
 * 00000001800EB068: jb      loc_1800EB3D9
 * 00000001800EB06E: mov     eax, edx
 * 00000001800EB070: sub     eax, r9d
 * 00000001800EB073: cmp     eax, r12d
 * 00000001800EB076: jnb     short loc_1800EB086
 * 00000001800EB078: mov     r14d, 0C000003Eh
 * 00000001800EB07E: mov     rax, r13
 * 00000001800EB081: jmp     loc_1800EB317
 * 00000001800EB086: lea     r10d, [r12+r9]
 * 00000001800EB08A: cmp     r10d, r9d
 * 00000001800EB08D: jb      loc_1800EB3D9
 * 00000001800EB093: cmp     edx, r10d
 * 00000001800EB096: jz      short loc_1800EB0A6
 * 00000001800EB098: mov     r14d, 0C000003Eh
 * 00000001800EB09E: mov     rax, r13
 * 00000001800EB0A1: jmp     loc_1800EB317
 * 00000001800EB0A6: lea     eax, [r12+r8]
 * 00000001800EB0AA: add     ecx, eax
 * 00000001800EB0AC: mov     eax, edx
 * 00000001800EB0AE: add     rcx, 0Ch
 * 00000001800EB0B2: cmp     rcx, rax
 * 00000001800EB0B5: jz      short loc_1800EB0C5
 * 00000001800EB0B7: mov     r14d, 0C000003Eh
 * 00000001800EB0BD: mov     rax, r13
 * 00000001800EB0C0: jmp     loc_1800EB317
 * 00000001800EB0C5: call    cs:__imp_GetProcessHeap
 * 00000001800EB0CB: mov     edx, 8; dwFlags
 * 00000001800EB0D0: mov     rcx, rax; hHeap
 * 00000001800EB0D3: lea     r8d, [rdx+28h]; dwBytes
 * 00000001800EB0D7: call    cs:__imp_HeapAlloc
 * 00000001800EB0DD: mov     rbx, rax
 * 00000001800EB0E0: test    rax, rax
 * 00000001800EB0E3: jnz     short loc_1800EB0F0
 * 00000001800EB0E5: mov     r14d, 0C0000017h
 * 00000001800EB0EB: jmp     loc_1800EB27E
 * 00000001800EB0F0: mov     rax, [rbp+1260h+var_12B0]
 * 00000001800EB0F4: xor     edx, edx
 * 00000001800EB0F6: mov     r14d, edx
 * 00000001800EB0F9: add     rax, 4
 * 00000001800EB0FD: jz      short loc_1800EB144
 * 00000001800EB0FF: mov     eax, dword ptr [rsp+1360h+h]
 * 00000001800EB103: mov     [rbx], eax
 * 00000001800EB105: call    cs:__imp_GetProcessHeap
 * 00000001800EB10B: mov     r8, [rbp+1260h+var_12D8]; dwBytes
 * 00000001800EB10F: mov     edx, 8; dwFlags
 * 00000001800EB114: mov     rcx, rax; hHeap
 * 00000001800EB117: call    cs:__imp_HeapAlloc
 * 00000001800EB11D: mov     rcx, rax; void *
 * 00000001800EB120: test    rax, rax
 * 00000001800EB123: jz      loc_1800EB1D4
 * 00000001800EB129: mov     rdx, [rbp+1260h+var_12B0]
 * 00000001800EB12D: mov     r8, [rbp+1260h+var_12D8]; Size
 * 00000001800EB131: add     rdx, 4; Src
 * 00000001800EB135: mov     [rbx+8], rax
 * 00000001800EB139: xor     eax, eax
 * 00000001800EB13B: call    memcpy_0
 * 00000001800EB140: xor     edx, edx
 * 00000001800EB142: jmp     short loc_1800EB14A
 * 00000001800EB144: mov     [rbx], edx
 * 00000001800EB146: mov     [rbx+8], rdx
 * 00000001800EB14A: mov     rax, [rbp+1260h+var_1290]
 * 00000001800EB14E: add     rax, 4
 * 00000001800EB152: jz      short loc_1800EB19E
 * 00000001800EB154: mov     eax, dword ptr [rsp+1360h+var_1308]
 * 00000001800EB158: mov     [rbx+10h], eax
 * 00000001800EB15B: call    cs:__imp_GetProcessHeap
 * 00000001800EB161: mov     r8, [rsp+1360h+var_12E8]; dwBytes
 * 00000001800EB166: mov     edx, 8; dwFlags
 * 00000001800EB16B: mov     rcx, rax; hHeap
 * 00000001800EB16E: call    cs:__imp_HeapAlloc
 * 00000001800EB174: mov     r9, rax
 * 00000001800EB177: test    rax, rax
 * 00000001800EB17A: jz      short loc_1800EB1D4
 * 00000001800EB17C: mov     rdx, [rbp+1260h+var_1290]
 * 00000001800EB180: mov     rcx, r9; void *
 * 00000001800EB183: mov     r8, [rsp+1360h+var_12E8]; Size
 * 00000001800EB188: add     rdx, 4; Src
 * 00000001800EB18C: mov     [rbx+18h], rax
 * 00000001800EB190: xor     eax, eax
 * 00000001800EB192: mov     r14d, eax
 * 00000001800EB195: call    memcpy_0
 * 00000001800EB19A: xor     edx, edx
 * 00000001800EB19C: jmp     short loc_1800EB1A5
 * 00000001800EB19E: mov     [rbx+10h], edx
 * 00000001800EB1A1: mov     [rbx+18h], rdx
 * 00000001800EB1A5: cmp     [rsp+1360h+var_1318], r13
 * 00000001800EB1AA: jz      loc_1800EB274
 * 00000001800EB1B0: mov     [rbx+20h], r12d
 * 00000001800EB1B4: call    cs:__imp_GetProcessHeap
 * 00000001800EB1BA: mov     r8, r12; dwBytes
 * 00000001800EB1BD: mov     edx, 8; dwFlags
 * 00000001800EB1C2: mov     rcx, rax; hHeap
 * 00000001800EB1C5: call    cs:__imp_HeapAlloc
 * 00000001800EB1CB: test    rax, rax
 * 00000001800EB1CE: jnz     loc_1800EB259
 * 00000001800EB1D4: mov     r14d, 0C0000017h
 * 00000001800EB1DA: mov     r12, [rbx+8]
 * 00000001800EB1DE: test    r12, r12
 * 00000001800EB1E1: jz      short loc_1800EB1FD
 * 00000001800EB1E3: call    cs:__imp_GetProcessHeap
 * 00000001800EB1E9: mov     r8, r12; lpMem
 * 00000001800EB1EC: xor     edx, edx; dwFlags
 * 00000001800EB1EE: mov     rcx, rax; hHeap
 * 00000001800EB1F1: call    cs:__imp_HeapFree
 * 00000001800EB1F7: xor     eax, eax
 * 00000001800EB1F9: mov     [rbx+8], rax
 * 00000001800EB1FD: mov     r12, [rbx+18h]
 * 00000001800EB201: test    r12, r12
 * 00000001800EB204: jz      short loc_1800EB220
 * 00000001800EB206: call    cs:__imp_GetProcessHeap
 * 00000001800EB20C: mov     r8, r12; lpMem
 * 00000001800EB20F: xor     edx, edx; dwFlags
 * 00000001800EB211: mov     rcx, rax; hHeap
 * 00000001800EB214: call    cs:__imp_HeapFree
 * 00000001800EB21A: xor     eax, eax
 * 00000001800EB21C: mov     [rbx+18h], rax
 * 00000001800EB220: mov     r12, [rbx+28h]
 * 00000001800EB224: test    r12, r12
 * 00000001800EB227: jz      short loc_1800EB243
 * 00000001800EB229: call    cs:__imp_GetProcessHeap
 * 00000001800EB22F: mov     r8, r12; lpMem
 * 00000001800EB232: xor     edx, edx; dwFlags
 * 00000001800EB234: mov     rcx, rax; hHeap
 * 00000001800EB237: call    cs:__imp_HeapFree
 * 00000001800EB23D: xor     eax, eax
 * 00000001800EB23F: mov     [rbx+28h], rax
 * 00000001800EB243: call    cs:__imp_GetProcessHeap
 * 00000001800EB249: mov     r8, rbx; lpMem
 * 00000001800EB24C: xor     edx, edx; dwFlags
 * 00000001800EB24E: mov     rcx, rax; hHeap
 * 00000001800EB251: call    cs:__imp_HeapFree
 * 00000001800EB257: jmp     short loc_1800EB27E
 * 00000001800EB259: mov     rdx, [rsp+1360h+var_1318]; Src
 * 00000001800EB25E: xor     ecx, ecx
 * 00000001800EB260: mov     r14d, ecx
 * 00000001800EB263: mov     [rbx+28h], rax
 * 00000001800EB267: mov     rcx, rax; void *
 * 00000001800EB26A: mov     r8, r12; Size
 * 00000001800EB26D: call    memcpy_0
 * 00000001800EB272: jmp     short loc_1800EB27B
 * 00000001800EB274: mov     [rbx+20h], edx
 * 00000001800EB277: mov     [rbx+28h], rdx
 * 00000001800EB27B: mov     r13, rbx
 * 00000001800EB27E: test    r14d, r14d
 * 00000001800EB281: js      short loc_1800EB28F
 * 00000001800EB283: mov     rax, r13
 * 00000001800EB286: mov     [rbp+1260h+var_12E0], rax
 * 00000001800EB28A: jmp     loc_1800EB317
 * 00000001800EB28F: test    r13, r13
 * 00000001800EB292: jz      short loc_1800EB313
 * 00000001800EB294: mov     rbx, [r13+8]
 * 00000001800EB298: test    rbx, rbx
 * 00000001800EB29B: jz      short loc_1800EB2BA
 * 00000001800EB29D: call    cs:__imp_GetProcessHeap
 * 00000001800EB2A3: mov     r8, rbx; lpMem
 * 00000001800EB2A6: xor     edx, edx; dwFlags
 * 00000001800EB2A8: mov     rcx, rax; hHeap
 * 00000001800EB2AB: call    cs:__imp_HeapFree
 * 00000001800EB2B1: xor     r12d, r12d
 * 00000001800EB2B4: mov     [r13+8], r12
 * 00000001800EB2B8: jmp     short loc_1800EB2BD
 * 00000001800EB2BA: xor     r12d, r12d
 * 00000001800EB2BD: mov     rbx, [r13+18h]
 * 00000001800EB2C1: test    rbx, rbx
 * 00000001800EB2C4: jz      short loc_1800EB2DE
 * 00000001800EB2C6: call    cs:__imp_GetProcessHeap
 * 00000001800EB2CC: mov     r8, rbx; lpMem
 * 00000001800EB2CF: xor     edx, edx; dwFlags
 * 00000001800EB2D1: mov     rcx, rax; hHeap
 * 00000001800EB2D4: call    cs:__imp_HeapFree
 * 00000001800EB2DA: mov     [r13+18h], r12
 * 00000001800EB2DE: mov     rbx, [r13+28h]
 * 00000001800EB2E2: test    rbx, rbx
 * 00000001800EB2E5: jz      short loc_1800EB2FF
 * 00000001800EB2E7: call    cs:__imp_GetProcessHeap
 * 00000001800EB2ED: mov     r8, rbx; lpMem
 * 00000001800EB2F0: xor     edx, edx; dwFlags
 * 00000001800EB2F2: mov     rcx, rax; hHeap
 * 00000001800EB2F5: call    cs:__imp_HeapFree
 * 00000001800EB2FB: mov     [r13+28h], r12
 * 00000001800EB2FF: call    cs:__imp_GetProcessHeap
 * 00000001800EB305: mov     r8, r13; lpMem
 * 00000001800EB308: xor     edx, edx; dwFlags
 * 00000001800EB30A: mov     rcx, rax; hHeap
 * 00000001800EB30D: call    cs:__imp_HeapFree
 * 00000001800EB313: mov     rax, [rbp+1260h+var_12E0]
 * 00000001800EB317: xor     ecx, ecx
 * 00000001800EB319: or      r14d, 10000000h
 * 00000001800EB320: jl      loc_1800EBBC7
 * 00000001800EB326: mov     [rbp+1260h+var_AC8], rcx
 * 00000001800EB32D: mov     rbx, rcx
 * 00000001800EB330: mov     [rbp+1260h+var_AB8], rcx
 * 00000001800EB337: mov     r14d, ecx
 * 00000001800EB33A: mov     dword ptr [rsp+1360h+h], ecx
 * 00000001800EB33E: test    rax, rax
 * 00000001800EB341: jz      loc_1800EB95F
 * 00000001800EB347: mov     r13, [rax+8]
 * 00000001800EB34B: mov     [rbp+1260h+var_12D8], r13
 * 00000001800EB34F: test    r13, r13
 * 00000001800EB352: jz      loc_1800EB95F
 * 00000001800EB358: mov     eax, [rax]
 * 00000001800EB35A: test    eax, eax
 * 00000001800EB35C: jz      loc_1800EB95F
 * 00000001800EB362: mov     r12d, eax
 * 00000001800EB365: add     r12, 0FFFFFFFFFFFFFFF8h
 * 00000001800EB369: mov     rcx, r12; this
 * 00000001800EB36C: mov     [rbp+1260h+var_1290], r12
 * 00000001800EB370: call    ?HAlloc@DirectUI@@YAPEAX_K@Z; DirectUI::HAlloc(unsigned __int64)
 * 00000001800EB375: mov     [rsp+1360h+var_12E8], rax
 * 00000001800EB37A: test    rax, rax
 * 00000001800EB37D: jz      loc_1800EB92B
 * 00000001800EB383: mov     r10, r12
 * 00000001800EB386: mov     byte ptr [rsp+1360h+var_1308], 0
 * 00000001800EB38B: mov     r8, r13
 * 00000001800EB38E: mov     rdx, rax
 * 00000001800EB391: and     r10d, 7
 * 00000001800EB395: jz      loc_1800EB49B
 * 00000001800EB39B: xor     ecx, ecx
 * 00000001800EB39D: mov     [rbp+1260h+var_FD8], 0FFFFFFFFh
 * 00000001800EB3A7: mov     [rbp+1260h+var_FE0], ecx
 * 00000001800EB3AD: mov     r13d, ecx
 * 00000001800EB3B0: mov     dword ptr [rsp+1360h+var_1318], ecx
 * 00000001800EB3B4: mov     r11d, ecx
 * 00000001800EB3B7: mov     dword ptr [rbp+1260h+var_1280], ecx
 * 00000001800EB3BA: mov     r9d, ecx
 * 00000001800EB3BD: test    r10d, r10d
 * 00000001800EB3C0: jle     short loc_1800EB407
 * 00000001800EB3C2: lea     ebx, [rcx+38h]
 * 00000001800EB3C5: movzx   eax, byte ptr [r8]
 * 00000001800EB3C9: cmp     r9d, 4
 * 00000001800EB3CD: jge     short loc_1800EB3E7
 * 00000001800EB3CF: lea     ecx, [rbx-20h]
 * 00000001800EB3D2: shl     eax, cl
 * 00000001800EB3D4: or      r11d, eax
 * 00000001800EB3D7: jmp     short loc_1800EB3EE
 * 00000001800EB3D9: mov     r14d, 0C0000095h
 * 00000001800EB3DF: mov     rax, r13
 * 00000001800EB3E2: jmp     loc_1800EB317
 * 00000001800EB3E7: mov     ecx, ebx
 * 00000001800EB3E9: shl     eax, cl
 * 00000001800EB3EB: or      r13d, eax
 * 00000001800EB3EE: inc     r8
 * 00000001800EB3F1: inc     r9d
 * 00000001800EB3F4: sub     ebx, 8
 * 00000001800EB3F7: cmp     r9d, r10d
 * 00000001800EB3FA: jl      short loc_1800EB3C5
 * 00000001800EB3FC: mov     dword ptr [rbp+1260h+var_1280], r11d
 * 00000001800EB400: xor     ecx, ecx
 * 00000001800EB402: mov     dword ptr [rsp+1360h+var_1318], r13d
 * 00000001800EB407: mov     ebx, r11d
 * 00000001800EB40A: mov     eax, ecx
 * 00000001800EB40C: xor     ebx, 9612A092h
 * 00000001800EB412: mov     r11d, r13d
 * 00000001800EB415: xor     r11d, 0EDC2E29Bh
 * 00000001800EB41C: mov     [rbp+1260h+var_FE0], ebx
 * 00000001800EB422: mov     [rbp+1260h+var_FD8], r11d
 * 00000001800EB429: test    r10d, r10d
 * 00000001800EB42C: jle     short loc_1800EB45A
 * 00000001800EB42E: xchg    ax, ax
 * 00000001800EB430: cmp     eax, 4
 * 00000001800EB433: jge     short loc_1800EB43C
 * 00000001800EB435: rol     ebx, 8
 * 00000001800EB438: mov     [rdx], bl
 * 00000001800EB43A: jmp     short loc_1800EB443
 * 00000001800EB43C: rol     r11d, 8
 * 00000001800EB440: mov     [rdx], r11b
 * 00000001800EB443: inc     rdx
 * 00000001800EB446: inc     eax
 * 00000001800EB448: cmp     eax, r10d
 * 00000001800EB44B: jl      short loc_1800EB430
 * 00000001800EB44D: mov     ebx, [rbp+1260h+var_FE0]
 * 00000001800EB453: mov     r11d, [rbp+1260h+var_FD8]
 * 00000001800EB45A: lea     eax, [r10-4]
 * 00000001800EB45E: test    eax, eax
 * 00000001800EB460: jle     short loc_1800EB47B
 * 00000001800EB462: mov     ecx, 4
 * 00000001800EB467: sub     ecx, eax
 * 00000001800EB469: shl     ecx, 3
 * 00000001800EB46C: shr     r11d, cl
 * 00000001800EB46F: shl     r11d, cl
 * 00000001800EB472: mov     [rbp+1260h+var_FD8], r11d
 * 00000001800EB479: jmp     short loc_1800EB4B9
 * 00000001800EB47B: mov     [rbp+1260h+var_FD8], ecx
 * 00000001800EB481: mov     r11d, ecx
 * 00000001800EB484: test    eax, eax
 * 00000001800EB486: jns     short loc_1800EB4B9
 * 00000001800EB488: neg     eax
 * 00000001800EB48A: shl     eax, 3
 * 00000001800EB48D: mov     ecx, eax
 * 00000001800EB48F: shr     ebx, cl
 * 00000001800EB491: shl     ebx, cl
 * 00000001800EB493: mov     [rbp+1260h+var_FE0], ebx
 * 00000001800EB499: jmp     short loc_1800EB4B9
 * 00000001800EB49B: xor     eax, eax
 * 00000001800EB49D: mov     dword ptr [rsp+1360h+var_1318], 0FFFFFFFFh
 * 00000001800EB4A5: mov     dword ptr [rbp+1260h+var_1280], eax
 * 00000001800EB4A8: mov     r11d, eax
 * 00000001800EB4AB: mov     [rbp+1260h+var_FD8], eax
 * 00000001800EB4B1: mov     ebx, eax
 * 00000001800EB4B3: mov     [rbp+1260h+var_FE0], eax
 * 00000001800EB4B9: mov     rax, r12
 * 00000001800EB4BC: shr     rax, 3
 * 00000001800EB4C0: test    rax, rax
 * 00000001800EB4C3: jz      loc_1800EB838
 * 00000001800EB4C9: mov     esi, dword ptr [rsp+1360h+var_1318]
 * 00000001800EB4CD: lea     r13, [rdx+7]
 * 00000001800EB4D1: mov     r12d, dword ptr [rbp+1260h+var_1280]
 * 00000001800EB4D5: lea     rdi, [r8+2]
 * 00000001800EB4D9: mov     r14, rax
 * 00000001800EB4DC: nop     dword ptr [rax+00h]
 * 00000001800EB4E0: movzx   eax, byte ptr [rdi-1]
 * 00000001800EB4E4: movzx   r10d, byte ptr [rdi-2]
 * 00000001800EB4E9: movzx   r9d, byte ptr [rdi+2]
 * 00000001800EB4EE: lea     rdi, [rdi+8]
 * 00000001800EB4F2: shl     r10d, 8
 * 00000001800EB4F6: or      r10d, eax
 * 00000001800EB4F9: shl     r9d, 8
 * 00000001800EB4FD: movzx   eax, byte ptr [rdi-8]
 * 00000001800EB501: shl     r10d, 8
 * 00000001800EB505: or      r10d, eax
 * 00000001800EB508: movzx   eax, byte ptr [rdi-7]
 * 00000001800EB50C: shl     r10d, 8
 * 00000001800EB510: or      r10d, eax
 * 00000001800EB513: movzx   eax, byte ptr [rdi-5]
 * 00000001800EB517: or      r9d, eax
 * 00000001800EB51A: xor     ebx, r10d
 * 00000001800EB51D: movzx   eax, byte ptr [rdi-4]
 * 00000001800EB521: shl     r9d, 8
 * 00000001800EB525: or      r9d, eax
 * 00000001800EB528: movzx   eax, byte ptr [rdi-3]
 * 00000001800EB52C: shl     r9d, 8
 * 00000001800EB530: or      r9d, eax
 * 00000001800EB533: xor     r11d, r9d
 * 00000001800EB536: xor     r11d, ebx
 * 00000001800EB539: xor     r11d, 0A1FA10AFh
 * 00000001800EB540: lea     eax, [r11+5A00E04Eh]
 * 00000001800EB547: rol     eax, 5
 * 00000001800EB54A: imul    ecx, eax, 0F1Dh
 * 00000001800EB550: mov     eax, r11d
 * 00000001800EB553: rol     eax, 0Ah
 * 00000001800EB556: add     ecx, eax
 * 00000001800EB558: xor     ebx, ecx
 * 00000001800EB55A: lea     eax, [rbx+4050F1Dh]
 * 00000001800EB560: ror     eax, 9
 * 00000001800EB563: imul    ecx, eax, 0A5FFh
 * 00000001800EB569: mov     eax, ebx
 * 00000001800EB56B: rol     eax, 2
 * 00000001800EB56E: sub     ecx, eax
 * 00000001800EB570: xor     r11d, ecx
 * 00000001800EB573: lea     eax, [r11-0F1Dh]
 * 00000001800EB57A: imul    ecx, eax, 1FB2h
 * 00000001800EB580: mov     eax, r11d
 * 00000001800EB583: shr     eax, 0Dh
 * 00000001800EB586: sub     ecx, eax
 * 00000001800EB588: xor     ebx, ecx
 * 00000001800EB58A: mov     eax, ebx
 * 00000001800EB58C: xor     eax, 0A5FFh
 * 00000001800EB591: rol     eax, 6
 * 00000001800EB594: imul    ecx, eax, 405h
 * 00000001800EB59A: mov     eax, ebx
 * 00000001800EB59C: rol     eax, 2
 * 00000001800EB59F: sub     ecx, eax
 * 00000001800EB5A1: mov     eax, 4050F1Dh
 * 00000001800EB5A6: xor     r11d, ecx
 * 00000001800EB5A9: mov     ecx, r11d
 * 00000001800EB5AC: xor     ecx, 0A5FF1FB2h
 * 00000001800EB5B2: sub     eax, ecx
 * 00000001800EB5B4: xor     ebx, eax
 * 00000001800EB5B6: mov     eax, ebx
 * 00000001800EB5B8: mov     edx, ebx
 * 00000001800EB5BA: xor     eax, 0F1Dh
 * 00000001800EB5BF: ror     edx, 6
 * 00000001800EB5C2: imul    ecx, eax, 0A5FFh
 * 00000001800EB5C8: xor     edx, ecx
 * 00000001800EB5CA: xor     r11d, edx
 * 00000001800EB5CD: lea     eax, [r11+4050F1Dh]
 * 00000001800EB5D4: ror     eax, 0Fh
 * 00000001800EB5D7: imul    ecx, eax, 1FB2h
 * 00000001800EB5DD: mov     eax, r11d
 * 00000001800EB5E0: rol     eax, 2
 * 00000001800EB5E3: add     ecx, eax
 * 00000001800EB5E5: xor     ebx, ecx
 * 00000001800EB5E7: lea     eax, [rbx+5A00E04Eh]
 * 00000001800EB5ED: ror     eax, 0Eh
 * 00000001800EB5F0: imul    ecx, eax, 405h
 * 00000001800EB5F6: mov     eax, ebx
 * 00000001800EB5F8: rol     eax, 8
 * 00000001800EB5FB: sub     ecx, eax
 * 00000001800EB5FD: xor     r11d, ecx
 * 00000001800EB600: mov     eax, r11d
 * 00000001800EB603: xor     eax, 0A5FF1FB2h
 * 00000001800EB608: ror     eax, 0Ch
 * 00000001800EB60B: imul    ecx, eax, 0F1Dh
 * 00000001800EB611: mov     eax, r11d
 * 00000001800EB614: ror     eax, 0Ah
 * 00000001800EB617: xor     ecx, eax
 * 00000001800EB619: xor     ebx, ecx
 * 00000001800EB61B: mov     eax, ebx
 * 00000001800EB61D: xor     eax, 405h
 * 00000001800EB622: imul    ecx, eax, 0A5FFh
 * 00000001800EB628: mov     eax, ebx
 * 00000001800EB62A: shr     eax, 0Ah
 * 00000001800EB62D: xor     ecx, eax
 * 00000001800EB62F: xor     r11d, ecx
 * 00000001800EB632: mov     eax, r11d
 * 00000001800EB635: not     eax
 * 00000001800EB637: ror     eax, 5
 * 00000001800EB63A: add     eax, 1FB2h
 * 00000001800EB63F: imul    eax, 405h
 * 00000001800EB645: xor     ebx, eax
 * 00000001800EB647: xor     r11d, ebx
 * 00000001800EB64A: xor     r11d, 0A1FA10AFh
 * 00000001800EB651: lea     eax, [r11-5A00E04Eh]
 * 00000001800EB658: rol     eax, 0Dh
 * 00000001800EB65B: imul    ecx, eax, 0F1Dh
 * 00000001800EB661: mov     eax, r11d
 * 00000001800EB664: ror     eax, 10h
 * 00000001800EB667: add     ecx, eax
 * 00000001800EB669: xor     ebx, ecx
 * 00000001800EB66B: lea     eax, [rbx-4050F1Dh]
 * 00000001800EB671: ror     eax, 6
 * 00000001800EB674: imul    ecx, eax, 0A5FFh
 * 00000001800EB67A: mov     eax, ebx
 * 00000001800EB67C: ror     eax, 4
 * 00000001800EB67F: sub     ecx, eax
 * 00000001800EB681: mov     eax, 4050F1Dh
 * 00000001800EB686: xor     r11d, ecx
 * 00000001800EB689: sub     eax, r11d
 * 00000001800EB68C: ror     eax, 8
 * 00000001800EB68F: imul    ecx, eax, 1FB2h
 * 00000001800EB695: mov     eax, r11d
 * 00000001800EB698: ror     eax, 0Ah
 * 00000001800EB69B: sub     ecx, eax
 * 00000001800EB69D: xor     ebx, ecx
 * 00000001800EB69F: mov     eax, ebx
 * 00000001800EB6A1: mov     edx, ebx
 * 00000001800EB6A3: xor     eax, 1FB2h
 * 00000001800EB6A8: ror     edx, 0Bh
 * 00000001800EB6AB: imul    ecx, eax, 405h
 * 00000001800EB6B1: add     edx, ecx
 * 00000001800EB6B3: xor     r11d, edx
 * 00000001800EB6B6: lea     r8d, [r11-0F1Dh]
 * 00000001800EB6BD: xor     r8d, ebx
 * 00000001800EB6C0: xor     r8d, 0A5FF1FB2h
 * 00000001800EB6C7: mov     eax, r8d
 * 00000001800EB6CA: mov     edx, r8d
 * 00000001800EB6CD: xor     eax, 405h
 * 00000001800EB6D2: ror     edx, 7
 * 00000001800EB6D5: imul    ecx, eax, 0A5FFh
 * 00000001800EB6DB: xor     edx, ecx
 * 00000001800EB6DD: xor     r11d, edx
 * 00000001800EB6E0: mov     eax, r11d
 * 00000001800EB6E3: xor     eax, 0A5FFh
 * 00000001800EB6E8: imul    ecx, eax, 1FB2h
 * 00000001800EB6EE: mov     eax, r11d
 * 00000001800EB6F1: shr     eax, 5
 * 00000001800EB6F4: add     ecx, eax
 * 00000001800EB6F6: xor     r8d, ecx
 * 00000001800EB6F9: mov     eax, r8d
 * 00000001800EB6FC: mov     edx, r8d
 * 00000001800EB6FF: xor     eax, 0F1Dh
 * 00000001800EB704: ror     edx, 0Bh; void *
 * 00000001800EB707: imul    ecx, eax, 405h
 * 00000001800EB70D: sub     ecx, edx
 * 00000001800EB70F: xor     r11d, ecx
 * 00000001800EB712: lea     eax, [r11+5A00E04Eh]
 * 00000001800EB719: ror     eax, 9
 * 00000001800EB71C: imul    ecx, eax, 0F1Dh
 * 00000001800EB722: mov     eax, r11d
 * 00000001800EB725: rol     eax, 2
 * 00000001800EB728: add     ecx, eax
 * 00000001800EB72A: xor     r8d, ecx
 * 00000001800EB72D: mov     eax, r8d
 * 00000001800EB730: lea     r13, [r13+8]
 * 00000001800EB734: xor     eax, 0F1Dh
 * 00000001800EB739: imul    ecx, eax, 0A5FFh
 * 00000001800EB73F: mov     eax, r8d
 * 00000001800EB742: shr     eax, 0Eh
 * 00000001800EB745: xor     ecx, eax
 * 00000001800EB747: xor     r11d, ecx
 * 00000001800EB74A: mov     eax, r11d
 * 00000001800EB74D: xor     eax, 4050F1Dh
 * 00000001800EB752: rol     eax, 5
 * 00000001800EB755: imul    ecx, eax, 1FB2h
 * 00000001800EB75B: mov     eax, r11d
 * 00000001800EB75E: shr     eax, 2
 * 00000001800EB761: xor     r11d, esi
 * 00000001800EB764: mov     [rbp+1260h+var_FD8], r11d
 * 00000001800EB76B: mov     esi, r9d
 * 00000001800EB76E: sub     ecx, eax
 * 00000001800EB770: xor     ecx, r12d
 * 00000001800EB773: mov     r12d, r10d
 * 00000001800EB776: xor     r8d, ecx
 * 00000001800EB779: mov     [rbp+1260h+var_FE0], r8d
 * 00000001800EB780: mov     [r13-0Ch], r8b
 * 00000001800EB784: movzx   eax, byte ptr [rbp+1260h+var_FD8]
 * 00000001800EB78B: ror     [rbp+1260h+var_FE0], 8
 * 00000001800EB792: mov     [r13-8], al
 * 00000001800EB796: ror     [rbp+1260h+var_FD8], 8
 * 00000001800EB79D: movzx   eax, byte ptr [rbp+1260h+var_FE0]
 * 00000001800EB7A4: mov     [r13-0Dh], al
 * 00000001800EB7A8: movzx   eax, byte ptr [rbp+1260h+var_FD8]
 * 00000001800EB7AF: ror     [rbp+1260h+var_FE0], 8
 * 00000001800EB7B6: mov     [r13-9], al
 * 00000001800EB7BA: ror     [rbp+1260h+var_FD8], 8
 * 00000001800EB7C1: movzx   eax, byte ptr [rbp+1260h+var_FE0]
 * 00000001800EB7C8: mov     [r13-0Eh], al
 * 00000001800EB7CC: ror     [rbp+1260h+var_FE0], 8
 * 00000001800EB7D3: movzx   eax, byte ptr [rbp+1260h+var_FD8]
 * 00000001800EB7DA: mov     [r13-0Ah], al
 * 00000001800EB7DE: ror     [rbp+1260h+var_FD8], 8
 * 00000001800EB7E5: movzx   eax, byte ptr [rbp+1260h+var_FE0]
 * 00000001800EB7EC: mov     [r13-0Fh], al
 * 00000001800EB7F0: movzx   eax, byte ptr [rbp+1260h+var_FD8]
 * 00000001800EB7F7: mov     [r13-0Bh], al
 * 00000001800EB7FB: mov     ebx, [rbp+1260h+var_FE0]
 * 00000001800EB801: mov     r11d, [rbp+1260h+var_FD8]
 * 00000001800EB808: ror     ebx, 8
 * 00000001800EB80B: ror     r11d, 8
 * 00000001800EB80F: mov     [rbp+1260h+var_FE0], ebx
 * 00000001800EB815: mov     [rbp+1260h+var_FD8], r11d
 * 00000001800EB81C: sub     r14, 1
 * 00000001800EB820: jnz     loc_1800EB4E0
 * 00000001800EB826: mov     rdi, [rbp+1260h+var_12B8]
 * 00000001800EB82A: mov     rsi, [rsp+1360h+var_12F8]
 * 00000001800EB82F: mov     r14d, dword ptr [rsp+1360h+h]
 * 00000001800EB834: mov     r12, [rbp+1260h+var_1290]
 * 00000001800EB838: xor     ebx, ebx
 * 00000001800EB83A: mov     ecx, ebx
 * 00000001800EB83C: test    r12, r12
 * 00000001800EB83F: jz      loc_1800EB8F2
 * 00000001800EB845: mov     r8, [rsp+1360h+var_12E8]
 * 00000001800EB84A: cmp     r12, 20h ; ' '
 * 00000001800EB84E: jb      loc_1800EB8D9
 * 00000001800EB854: mov     rax, r12
 * 00000001800EB857: mov     rdx, r12
 * 00000001800EB85A: and     eax, 1Fh
 * 00000001800EB85D: xorps   xmm2, xmm2
 * 00000001800EB860: sub     rdx, rax
 * 00000001800EB863: movdqa  xmm1, xmm2
 * 00000001800EB867: lea     rax, [r8+10h]
 * 00000001800EB86B: nop     dword ptr [rax+rax+00h]
 * 00000001800EB870: movdqu  xmm0, xmmword ptr [rax-10h]
 * 00000001800EB875: add     rcx, 20h ; ' '
 * 00000001800EB879: lea     rax, [rax+20h]
 * 00000001800EB87D: pxor    xmm0, xmm2
 * 00000001800EB881: movdqa  xmm2, xmm0
 * 00000001800EB885: movdqu  xmm0, xmmword ptr [rax-20h]
 * 00000001800EB88A: pxor    xmm0, xmm1
 * 00000001800EB88E: movdqa  xmm1, xmm0
 * 00000001800EB892: cmp     rcx, rdx
 * 00000001800EB895: jb      short loc_1800EB870
 * 00000001800EB897: pxor    xmm1, xmm2
 * 00000001800EB89B: movdqa  xmm0, xmm1
 * 00000001800EB89F: psrldq  xmm0, 8
 * 00000001800EB8A4: pxor    xmm1, xmm0
 * 00000001800EB8A8: movdqa  xmm0, xmm1
 * 00000001800EB8AC: psrldq  xmm0, 4
 * 00000001800EB8B1: pxor    xmm1, xmm0
 * 00000001800EB8B5: movdqa  xmm0, xmm1
 * 00000001800EB8B9: psrldq  xmm0, 2
 * 00000001800EB8BE: pxor    xmm1, xmm0
 * 00000001800EB8C2: movdqa  xmm0, xmm1
 * 00000001800EB8C6: psrldq  xmm0, 1
 * 00000001800EB8CB: pxor    xmm1, xmm0
 * 00000001800EB8CF: movd    eax, xmm1
 * 00000001800EB8D3: mov     dword ptr [rsp+1360h+var_1308], eax
 * 00000001800EB8D7: jmp     short loc_1800EB8DD
 * 00000001800EB8D9: mov     eax, dword ptr [rsp+1360h+var_1308]
 * 00000001800EB8DD: cmp     rcx, r12
 * 00000001800EB8E0: jnb     short loc_1800EB8F2
 * 00000001800EB8E2: xor     al, [rcx+r8]
 * 00000001800EB8E6: inc     rcx
 * 00000001800EB8E9: cmp     rcx, r12
 * 00000001800EB8EC: jb      short loc_1800EB8E2
 * 00000001800EB8EE: mov     dword ptr [rsp+1360h+var_1308], eax
 * 00000001800EB8F2: mov     rcx, [rbp+1260h+var_12D8]
 * 00000001800EB8F6: movzx   eax, byte ptr [rsp+1360h+var_1308]
 * 00000001800EB8FB: cmp     rax, [r12+rcx]
 * 00000001800EB8FF: jnz     short loc_1800EB921
 * 00000001800EB901: mov     r11, [rsp+1360h+var_12E8]
 * 00000001800EB906: mov     [rbp+1260h+var_1288], r11
 * 00000001800EB90A: mov     [rbp+1260h+var_AB8], r12
 * 00000001800EB911: mov     [rbp+1260h+var_AC8], rbx
 * 00000001800EB918: mov     [rbp+1260h+var_1038], r12d
 * 00000001800EB91F: jmp     short loc_1800EB96B
 * 00000001800EB921: mov     rcx, [rsp+1360h+var_12E8]; this
 * 00000001800EB926: call    ?HFree@DirectUI@@YAXPEAX@Z; DirectUI::HFree(void *)
 * 00000001800EB92B: mov     rbx, [rbp+1260h+var_AC8]
 * 00000001800EB932: mov     r14d, 0C0000001h
 * 00000001800EB938: test    rbx, rbx
 * 00000001800EB93B: jz      short loc_1800EB965
 * 00000001800EB93D: call    cs:__imp_GetProcessHeap
 * 00000001800EB943: mov     r8, rbx; lpMem
 * 00000001800EB946: xor     edx, edx; dwFlags
 * 00000001800EB948: mov     rcx, rax; hHeap
 * 00000001800EB94B: call    cs:__imp_HeapFree
 * 00000001800EB951: xor     ebx, ebx
 * 00000001800EB953: mov     [rbp+1260h+var_AC8], rbx
 * 00000001800EB95A: mov     r11d, ebx
 * 00000001800EB95D: jmp     short loc_1800EB96B
 * 00000001800EB95F: mov     r14d, 0C000000Dh
 * 00000001800EB965: mov     r11, [rbp+1260h+var_1288]
 * 00000001800EB969: xor     ebx, ebx
 * 00000001800EB96B: or      r14d, 10000000h
 * 00000001800EB972: jl      loc_1800EBBC7
 * 00000001800EB978: cmp     [rbp+1260h+var_1038], 4
 * 00000001800EB97F: mov     dword ptr [rsp+1360h+h], ebx
 * 00000001800EB983: mov     [rbp+1260h+var_12C8], r11
 * 00000001800EB987: jb      loc_1800EBBBC
 * 00000001800EB98D: mov     eax, [r11]
 * 00000001800EB990: lea     r8, [rbp+1260h+var_12C8]
 * 00000001800EB994: mov     edx, 4
 * 00000001800EB999: mov     dword ptr [rsp+1360h+var_1308], eax
 * 00000001800EB99D: mov     rcx, r11
 * 00000001800EB9A0: call    RtlULongLongAdd
 * 00000001800EB9A5: mov     r14d, eax
 * 00000001800EB9A8: test    eax, eax
 * 00000001800EB9AA: js      loc_1800EBBC2
 * 00000001800EB9B0: lea     r8, [rsp+1360h+h]
 * 00000001800EB9B5: xor     ecx, ecx
 * 00000001800EB9B7: call    RtlUIntAdd
 * 00000001800EB9BC: mov     r14d, eax
 * 00000001800EB9BF: test    eax, eax
 * 00000001800EB9C1: js      loc_1800EBBC2
 * 00000001800EB9C7: mov     eax, [rbp+1260h+var_1038]
 * 00000001800EB9CD: mov     r9d, dword ptr [rsp+1360h+h]
 * 00000001800EB9D2: sub     eax, r9d
 * 00000001800EB9D5: cmp     eax, edx
 * 00000001800EB9D7: jb      loc_1800EBBBC
 * 00000001800EB9DD: mov     rcx, [rbp+1260h+var_12C8]
 * 00000001800EB9E1: lea     r8, [rbp+1260h+var_12C8]
 * 00000001800EB9E5: mov     r10d, [rcx]
 * 00000001800EB9E8: call    RtlULongLongAdd
 * 00000001800EB9ED: mov     r14d, eax
 * 00000001800EB9F0: test    eax, eax
 * 00000001800EB9F2: js      loc_1800EBBC2
 * 00000001800EB9F8: lea     r8, [rsp+1360h+h]
 * 00000001800EB9FD: mov     ecx, r9d
 * 00000001800EBA00: call    RtlUIntAdd
 * 00000001800EBA05: mov     r14d, eax
 * 00000001800EBA08: test    eax, eax
 * 00000001800EBA0A: js      loc_1800EBBC2
 * 00000001800EBA10: mov     eax, [rbp+1260h+var_1038]
 * 00000001800EBA16: mov     ecx, dword ptr [rsp+1360h+h]
 * 00000001800EBA1A: sub     eax, ecx
 * 00000001800EBA1C: cmp     eax, r10d
 * 00000001800EBA1F: jb      loc_1800EBBBC
 * 00000001800EBA25: lea     r8, [rsp+1360h+h]
 * 00000001800EBA2A: mov     edx, r10d
 * 00000001800EBA2D: call    RtlUIntAdd
 * 00000001800EBA32: mov     r14d, eax
 * 00000001800EBA35: test    eax, eax
 * 00000001800EBA37: js      loc_1800EBBC2
 * 00000001800EBA3D: mov     edx, [rbp+1260h+var_1038]
 * 00000001800EBA43: mov     r13d, r10d
 * 00000001800EBA46: mov     r12, [rbp+1260h+var_12C8]
 * 00000001800EBA4A: lea     rcx, [r11+rdx]
 * 00000001800EBA4E: lea     rax, [r12+r10]
 * 00000001800EBA52: cmp     rcx, rax
 * 00000001800EBA55: jb      loc_1800EBBBC
 * 00000001800EBA5B: mov     rax, r11
 * 00000001800EBA5E: sub     rax, r12
 * 00000001800EBA61: sub     rax, r10
 * 00000001800EBA64: add     rax, rdx
 * 00000001800EBA67: cmp     rax, 8
 * 00000001800EBA6B: jnb     loc_1800EBBBC
 * 00000001800EBA71: mov     [rbp+1260h+var_12C8], rbx
 * 00000001800EBA75: mov     rax, rbx
 * 00000001800EBA78: mov     r14d, ebx
 * 00000001800EBA7B: test    r12, r12
 * 00000001800EBA7E: jz      loc_1800EBB4C
 * 00000001800EBA84: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800EBA88: mov     edx, r10d
 * 00000001800EBA8B: mov     rcx, r12
 * 00000001800EBA8E: mov     r9, r12
 * 00000001800EBA91: call    RtlULongLongAdd
 * 00000001800EBA96: mov     r14d, eax
 * 00000001800EBA99: test    eax, eax
 * 00000001800EBA9B: js      loc_1800EBBAB
 * 00000001800EBAA1: mov     r11, [rbp+1260h+var_12B8]
 * 00000001800EBAA5: cmp     r12, r11
 * 00000001800EBAA8: jnb     loc_1800EBB3B
 * 00000001800EBAAE: mov     r10d, [rbp+1260h+var_FD0]
 * 00000001800EBAB5: nop     word ptr [rax+rax+00000000h]
 * 00000001800EBAC0: lea     r8, [rbp+1260h+var_12B8]
 * 00000001800EBAC4: mov     edx, 4
 * 00000001800EBAC9: mov     rcx, r9
 * 00000001800EBACC: call    RtlULongLongAdd
 * 00000001800EBAD1: mov     r14d, eax
 * 00000001800EBAD4: test    eax, eax
 * 00000001800EBAD6: js      loc_1800EBBAB
 * 00000001800EBADC: cmp     [rbp+1260h+var_12B8], r11
 * 00000001800EBAE0: ja      short loc_1800EBB40
 * 00000001800EBAE2: mov     edx, [r9]
 * 00000001800EBAE5: lea     r8, [rsp+1360h+h]
 * 00000001800EBAEA: mov     ecx, 4
 * 00000001800EBAEF: call    RtlUIntAdd
 * 00000001800EBAF4: test    eax, eax
 * 00000001800EBAF6: mov     r14d, eax
 * 00000001800EBAF9: cmovns  r10d, dword ptr [rsp+1360h+h]
 * 00000001800EBAFF: mov     [rbp+1260h+var_FD0], r10d
 * 00000001800EBB06: js      loc_1800EBBAB
 * 00000001800EBB0C: mov     edx, r10d
 * 00000001800EBB0F: lea     r8, [rsp+1360h+var_12F8]
 * 00000001800EBB14: mov     rcx, r9
 * 00000001800EBB17: call    RtlULongLongAdd
 * 00000001800EBB1C: mov     r14d, eax
 * 00000001800EBB1F: test    eax, eax
 * 00000001800EBB21: js      loc_1800EBBAB
 * 00000001800EBB27: mov     r9, [rsp+1360h+var_12F8]
 * 00000001800EBB2C: cmp     r9, r11
 * 00000001800EBB2F: ja      short loc_1800EBB40
 * 00000001800EBB31: inc     ebx
 * 00000001800EBB33: cmp     r9, r11
 * 00000001800EBB36: jb      short loc_1800EBAC0
 * 00000001800EBB38: mov     r10d, r13d
 * 00000001800EBB3B: cmp     r9, r11
 * 00000001800EBB3E: jz      short loc_1800EBB48
 * 00000001800EBB40: mov     r14d, 0C000000Dh
 * 00000001800EBB46: jmp     short loc_1800EBBC2
 * 00000001800EBB48: mov     rax, [rbp+1260h+var_12C8]
 * 00000001800EBB4C: test    r10d, r10d
 * 00000001800EBB4F: jz      short loc_1800EBB7E
 * 00000001800EBB51: call    cs:__imp_GetProcessHeap
 * 00000001800EBB57: mov     r8, r13; dwBytes
 * 00000001800EBB5A: mov     edx, 8; dwFlags
 * 00000001800EBB5F: mov     rcx, rax; hHeap
 * 00000001800EBB62: call    cs:__imp_HeapAlloc
 * 00000001800EBB68: mov     [rbp+1260h+var_12C8], rax
 * 00000001800EBB6C: test    rax, rax
 * 00000001800EBB6F: jnz     short loc_1800EBB79
 * 00000001800EBB71: mov     r14d, 0C0000017h
 * 00000001800EBB77: jmp     short loc_1800EBBAB
 * 00000001800EBB79: xor     ecx, ecx
 * 00000001800EBB7B: mov     r14d, ecx
 * 00000001800EBB7E: test    r12, r12
 * 00000001800EBB81: jz      short loc_1800EBB95
 * 00000001800EBB83: mov     r8, r13; Size
 * 00000001800EBB86: mov     rdx, r12; Src
 * 00000001800EBB89: mov     rcx, rax; void *
 * 00000001800EBB8C: call    memcpy_0
 * 00000001800EBB91: mov     rax, [rbp+1260h+var_12C8]
 * 00000001800EBB95: mov     [rbp+1260h+var_A7C+4], rax
 * 00000001800EBB9C: mov     eax, r13d
 * 00000001800EBB9F: mov     dword ptr [rbp+1260h+var_A7C], eax
 * 00000001800EBBA5: mov     [rbp+1260h+var_A80], ebx
 * 00000001800EBBAB: test    r14d, r14d
 * 00000001800EBBAE: js      short loc_1800EBBC2
 * 00000001800EBBB0: mov     eax, dword ptr [rsp+1360h+var_1308]
 * 00000001800EBBB4: cmp     eax, [rbp+1260h+var_A80]
 * 00000001800EBBBA: jz      short loc_1800EBBC2
 * 00000001800EBBBC: mov     r14d, 0C000003Eh
 * 00000001800EBBC2: bts     r14d, 1Ch
 * 00000001800EBBC7: mov     r13, [rbp+1260h+var_1260]
 * 00000001800EBBCB: test    r13, r13
 * 00000001800EBBCE: jz      short loc_1800EBBE4
 * 00000001800EBBD0: call    cs:__imp_GetProcessHeap
 * 00000001800EBBD6: mov     r8, r13; lpMem
 * 00000001800EBBD9: xor     edx, edx; dwFlags
 * 00000001800EBBDB: mov     rcx, rax; hHeap
 * 00000001800EBBDE: call    cs:__imp_HeapFree
 * 00000001800EBBE4: mov     r12, [rbp+1260h+var_B78]
 * 00000001800EBBEB: test    r12, r12
 * 00000001800EBBEE: jz      loc_1800EBC82
 * 00000001800EBBF4: mov     rbx, [r12+8]
 * 00000001800EBBF9: test    rbx, rbx
 * 00000001800EBBFC: jz      short loc_1800EBC1C
 * 00000001800EBBFE: call    cs:__imp_GetProcessHeap
 * 00000001800EBC04: mov     r8, rbx; lpMem
 * 00000001800EBC07: xor     edx, edx; dwFlags
 * 00000001800EBC09: mov     rcx, rax; hHeap
 * 00000001800EBC0C: call    cs:__imp_HeapFree
 * 00000001800EBC12: xor     r13d, r13d
 * 00000001800EBC15: mov     [r12+8], r13
 * 00000001800EBC1A: jmp     short loc_1800EBC1F
 * 00000001800EBC1C: xor     r13d, r13d
 * 00000001800EBC1F: mov     rbx, [r12+18h]
 * 00000001800EBC24: test    rbx, rbx
 * 00000001800EBC27: jz      short loc_1800EBC42
 * 00000001800EBC29: call    cs:__imp_GetProcessHeap
 * 00000001800EBC2F: mov     r8, rbx; lpMem
 * 00000001800EBC32: xor     edx, edx; dwFlags
 * 00000001800EBC34: mov     rcx, rax; hHeap
 * 00000001800EBC37: call    cs:__imp_HeapFree
 * 00000001800EBC3D: mov     [r12+18h], r13
 * 00000001800EBC42: mov     rbx, [r12+28h]
 * 00000001800EBC47: test    rbx, rbx
 * 00000001800EBC4A: jz      short loc_1800EBC65
 * 00000001800EBC4C: call    cs:__imp_GetProcessHeap
 * 00000001800EBC52: mov     r8, rbx; lpMem
 * 00000001800EBC55: xor     edx, edx; dwFlags
 * 00000001800EBC57: mov     rcx, rax; hHeap
 * 00000001800EBC5A: call    cs:__imp_HeapFree
 * 00000001800EBC60: mov     [r12+28h], r13
 * 00000001800EBC65: call    cs:__imp_GetProcessHeap
 * 00000001800EBC6B: mov     r8, r12; lpMem
 * 00000001800EBC6E: xor     edx, edx; dwFlags
 * 00000001800EBC70: mov     rcx, rax; hHeap
 * 00000001800EBC73: call    cs:__imp_HeapFree
 * 00000001800EBC79: mov     [rbp+1260h+var_B78], r13
 * 00000001800EBC80: jmp     short loc_1800EBC85
 * 00000001800EBC82: xor     r13d, r13d
 * 00000001800EBC85: mov     rbx, [rbp+1260h+var_1268]
 * 00000001800EBC89: test    rbx, rbx
 * 00000001800EBC8C: jz      short loc_1800EBCA2
 * 00000001800EBC8E: call    cs:__imp_GetProcessHeap
 * 00000001800EBC94: mov     r8, rbx; lpMem
 * 00000001800EBC97: xor     edx, edx; dwFlags
 * 00000001800EBC99: mov     rcx, rax; hHeap
 * 00000001800EBC9C: call    cs:__imp_HeapFree
 * 00000001800EBCA2: mov     rbx, [rbp+1260h+var_12B0]
 * 00000001800EBCA6: test    rbx, rbx
 * 00000001800EBCA9: jz      short loc_1800EBCBF
 * 00000001800EBCAB: call    cs:__imp_GetProcessHeap
 * 00000001800EBCB1: mov     r8, rbx; lpMem
 * 00000001800EBCB4: xor     edx, edx; dwFlags
 * 00000001800EBCB6: mov     rcx, rax; hHeap
 * 00000001800EBCB9: call    cs:__imp_HeapFree
 * 00000001800EBCBF: mov     r12, [rbp+1260h+var_12E0]
 * 00000001800EBCC3: test    r12, r12
 * 00000001800EBCC6: jz      short loc_1800EBD45
 * 00000001800EBCC8: mov     rbx, [r12+8]
 * 00000001800EBCCD: test    rbx, rbx
 * 00000001800EBCD0: jz      short loc_1800EBCEB
 * 00000001800EBCD2: call    cs:__imp_GetProcessHeap
 * 00000001800EBCD8: mov     r8, rbx; lpMem
 * 00000001800EBCDB: xor     edx, edx; dwFlags
 * 00000001800EBCDD: mov     rcx, rax; hHeap
 * 00000001800EBCE0: call    cs:__imp_HeapFree
 * 00000001800EBCE6: mov     [r12+8], r13
 * 00000001800EBCEB: mov     rbx, [r12+18h]
 * 00000001800EBCF0: test    rbx, rbx
 * 00000001800EBCF3: jz      short loc_1800EBD0E
 * 00000001800EBCF5: call    cs:__imp_GetProcessHeap
 * 00000001800EBCFB: mov     r8, rbx; lpMem
 * 00000001800EBCFE: xor     edx, edx; dwFlags
 * 00000001800EBD00: mov     rcx, rax; hHeap
 * 00000001800EBD03: call    cs:__imp_HeapFree
 * 00000001800EBD09: mov     [r12+18h], r13
 * 00000001800EBD0E: mov     rbx, [r12+28h]
 * 00000001800EBD13: test    rbx, rbx
 * 00000001800EBD16: jz      short loc_1800EBD31
 * 00000001800EBD18: call    cs:__imp_GetProcessHeap
 * 00000001800EBD1E: mov     r8, rbx; lpMem
 * 00000001800EBD21: xor     edx, edx; dwFlags
 * 00000001800EBD23: mov     rcx, rax; hHeap
 * 00000001800EBD26: call    cs:__imp_HeapFree
 * 00000001800EBD2C: mov     [r12+28h], r13
 * 00000001800EBD31: call    cs:__imp_GetProcessHeap
 * 00000001800EBD37: mov     r8, r12; lpMem
 * 00000001800EBD3A: xor     edx, edx; dwFlags
 * 00000001800EBD3C: mov     rcx, rax; hHeap
 * 00000001800EBD3F: call    cs:__imp_HeapFree
 * 00000001800EBD45: mov     rbx, [rbp+1260h+var_1288]
 * 00000001800EBD49: test    rbx, rbx
 * 00000001800EBD4C: jz      short loc_1800EBD62
 * 00000001800EBD4E: call    cs:__imp_GetProcessHeap
 * 00000001800EBD54: mov     r8, rbx; lpMem
 * 00000001800EBD57: xor     edx, edx; dwFlags
 * 00000001800EBD59: mov     rcx, rax; hHeap
 * 00000001800EBD5C: call    cs:__imp_HeapFree
 * 00000001800EBD62: test    r14d, r14d
 * 00000001800EBD65: js      loc_1800EBE76
 * 00000001800EBD6B: mov     r9d, [rbp+1260h+var_A80]
 * 00000001800EBD72: cmp     r9d, 1
 * 00000001800EBD76: jb      loc_1800EBE76
 * 00000001800EBD7C: mov     rbx, [rbp+1260h+var_A7C+4]
 * 00000001800EBD83: test    rbx, rbx
 * 00000001800EBD86: jz      loc_1800EBE76
 * 00000001800EBD8C: test    r9d, r9d
 * 00000001800EBD8F: jz      loc_1800EBE76
 * 00000001800EBD95: mov     r10d, [rbx]
 * 00000001800EBD98: lea     r8, [rbp+1260h+var_12C8]
 * 00000001800EBD9C: mov     edx, 4
 * 00000001800EBDA1: mov     [rbp+1260h+var_12C8], rbx
 * 00000001800EBDA5: mov     rcx, rbx
 * 00000001800EBDA8: call    RtlULongLongAdd
 * 00000001800EBDAD: test    eax, eax
 * 00000001800EBDAF: js      loc_1800EBE76
 * 00000001800EBDB5: mov     rax, [rbp+1260h+var_12C8]
 * 00000001800EBDB9: test    r10d, r10d
 * 00000001800EBDBC: mov     dword ptr [rbp+1260h+uBytes+4], r10d
 * 00000001800EBDC3: cmovz   rax, r13
 * 00000001800EBDC7: mov     [rbp+1260h+var_A98], rax
 * 00000001800EBDCE: cmp     r10d, edx
 * 00000001800EBDD1: jnz     loc_1800EBE76
 * 00000001800EBDD7: mov     eax, [rax]
 * 00000001800EBDD9: mov     [rbp+1260h+var_1084], eax
 * 00000001800EBDDF: test    eax, eax
 * 00000001800EBDE1: js      loc_1800EBE76
 * 00000001800EBDE7: cmp     r9d, 1
 * 00000001800EBDEB: jbe     loc_1800EBE76
 * 00000001800EBDF1: mov     [rbp+1260h+var_12C8], rbx
 * 00000001800EBDF5: mov     r9d, r13d
 * 00000001800EBDF8: nop     dword ptr [rax+rax+00000000h]
 * 00000001800EBE00: lea     r8, [rbp+1260h+var_12C8]
 * 00000001800EBE04: mov     edx, 4
 * 00000001800EBE09: mov     rcx, rbx
 * 00000001800EBE0C: call    RtlULongLongAdd
 * 00000001800EBE11: test    eax, eax
 * 00000001800EBE13: js      short loc_1800EBE76
 * 00000001800EBE15: mov     edx, [rbx]
 * 00000001800EBE17: lea     r8, [rbp+1260h+var_12C8]
 * 00000001800EBE1B: mov     rcx, [rbp+1260h+var_12C8]
 * 00000001800EBE1F: call    RtlULongLongAdd
 * 00000001800EBE24: test    eax, eax
 * 00000001800EBE26: js      short loc_1800EBE76
 * 00000001800EBE28: inc     r9d
 * 00000001800EBE2B: cmp     r9d, 1
 * 00000001800EBE2F: jnb     short loc_1800EBE37
 * 00000001800EBE31: mov     rbx, [rbp+1260h+var_12C8]
 * 00000001800EBE35: jmp     short loc_1800EBE00
 * 00000001800EBE37: mov     rcx, [rbp+1260h+var_12C8]
 * 00000001800EBE3B: lea     r8, [rbp+1260h+var_12C8]
 * 00000001800EBE3F: mov     edx, 4
 * 00000001800EBE44: mov     r9d, [rcx]
 * 00000001800EBE47: call    RtlULongLongAdd
 * 00000001800EBE4C: test    eax, eax
 * 00000001800EBE4E: js      short loc_1800EBE76
 * 00000001800EBE50: mov     rax, [rbp+1260h+var_12C8]
 * 00000001800EBE54: test    r9d, r9d
 * 00000001800EBE57: mov     [rbp+1260h+var_1258], r9d
 * 00000001800EBE5B: cmovz   rax, r13
 * 00000001800EBE5F: mov     [rbp+1260h+var_A88], rax
 * 00000001800EBE66: cmp     r9d, 8
 * 00000001800EBE6A: jnz     short loc_1800EBE76
 * 00000001800EBE6C: mov     rax, [rax]
 * 00000001800EBE6F: mov     [rbp+1260h+var_CC0], rax
 * 00000001800EBE76: mov     r13, [rbp+1260h+var_1278]
 * 00000001800EBE7A: jmp     loc_1800E9C5E
 * 00000001800EBE7F: mov     r13, r12
 * 00000001800EBE82: mov     r14, rbx
 * 00000001800EBE85: jmp     loc_1800E9C62
 * 00000001800EBE8A: mov     rsi, [rbp+1260h+var_DB8]
 * 00000001800EBE91: mov     r14d, [rbp+1260h+var_1270]
 * 00000001800EBE95: test    rbx, rbx
 * 00000001800EBE98: jz      short loc_1800EBEAA
 * 00000001800EBE9A: mov     rcx, rbx; hMem
 * 00000001800EBE9D: call    cs:__imp_LocalFree
 * 00000001800EBEA3: mov     rsi, [rbp+1260h+var_DB8]
 * 00000001800EBEAA: test    r15d, r15d
 * 00000001800EBEAD: jns     short loc_1800EBF0B
 * 00000001800EBEAF: cmp     r15d, 0D0000034h
 * 00000001800EBEB6: jnz     short loc_1800EBEBF
 * 00000001800EBEB8: mov     ebx, 0C004F012h
 * 00000001800EBEBD: jmp     short loc_1800EBF24
 * 00000001800EBEBF: cmp     r15d, 0D00000E5h
 * 00000001800EBEC6: jz      short loc_1800EBEE1
 * 00000001800EBEC8: cmp     r15d, 0C004D501h
 * 00000001800EBECF: jz      short loc_1800EBEE1
 * 00000001800EBED1: cmp     r15d, 0D000003Eh
 * 00000001800EBED8: jnz     short loc_1800EBEF3
 * 00000001800EBEDA: mov     ebx, 0C004F028h
 * 00000001800EBEDF: jmp     short loc_1800EBF24
 * 00000001800EBEE1: mov     ebx, 0C004F027h
 * 00000001800EBEE6: jmp     short loc_1800EBF24
 * 00000001800EBEE8: mov     rsi, [rbp+1260h+var_DB8]
 * 00000001800EBEEF: mov     r14d, [rbp+1260h+var_1270]
 * 00000001800EBEF3: mov     ebx, r15d
 * 00000001800EBEF6: test    r15d, r15d
 * 00000001800EBEF9: jns     short loc_1800EBF0B
 * 00000001800EBEFB: cmp     r15d, 8007007Ah
 * 00000001800EBF02: jnz     short loc_1800EBF24
 * 00000001800EBF04: mov     ebx, 0C004F01Eh
 * 00000001800EBF09: jmp     short loc_1800EBF24
 * 00000001800EBF0B: cmp     r14d, 4
 * 00000001800EBF0F: jz      short loc_1800EBF18
 * 00000001800EBF11: mov     ebx, 0C004F01Eh
 * 00000001800EBF16: jmp     short loc_1800EBF24
 * 00000001800EBF18: mov     eax, [rsi]
 * 00000001800EBF1A: mov     ebx, dword ptr [rsp+1360h+dwBytes]
 * 00000001800EBF1E: mov     [rbp+1260h+var_8F0], eax
 * 00000001800EBF24: test    rsi, rsi
 * 00000001800EBF27: jz      short loc_1800EBF39
 * 00000001800EBF29: mov     rcx, rsi; hMem
 * 00000001800EBF2C: call    cs:__imp_LocalFree
 * 00000001800EBF32: mov     [rbp+1260h+var_DB8], r13
 * 00000001800EBF39: test    ebx, ebx
 * 00000001800EBF3B: js      short loc_1800EBF46
 * 00000001800EBF3D: cmp     [rbp+1260h+var_8F0], 0
 * 00000001800EBF44: jz      short loc_1800EBF73
 * 00000001800EBF46: mov     r14d, dword ptr [rsp+1360h+pcchLength]
 * 00000001800EBF4B: test    r14d, r14d
 * 00000001800EBF4E: jnz     short loc_1800EBF78
 * 00000001800EBF50: cmp     cs:?s_fBuildStringRequired@CDesktopWatermark@@0_NA, r14b; bool CDesktopWatermark::s_fBuildStringRequired
 * 00000001800EBF57: jnz     short loc_1800EBF78
 * 00000001800EBF59: mov     ecx, r13d
 * 00000001800EBF5C: mov     [rbp+1260h+var_8C8.cx], r13d
 * 00000001800EBF63: mov     [rbp+1260h+var_8C8.cy], ecx
 * 00000001800EBF69: mov     [rbp+1260h+var_360], r13w
 * 00000001800EBF71: jmp     short loc_1800EBF7E
 * 00000001800EBF73: mov     r14d, dword ptr [rsp+1360h+pcchLength]
 * 00000001800EBF78: mov     ecx, [rbp+1260h+var_8C8.cy]
 * 00000001800EBF7E: add     ecx, [rbp+1260h+var_8D0.cy]
 * 00000001800EBF84: lea     rax, [rbp+1260h+var_FA8]
 * 00000001800EBF8B: mov     [rsp+1360h+pcbData], rax; pcbData
 * 00000001800EBF90: lea     r8, aDisplayversion; "DisplayVersion"
 * 00000001800EBF97: lea     rax, [rbp+1260h+var_8EC+4]
 * 00000001800EBF9E: mov     [rbp+1260h+var_FA8], 4
 * 00000001800EBFA8: add     r14d, ecx
 * 00000001800EBFAB: mov     [rsp+1360h+pvData], rax; pvData
 * 00000001800EBFB0: mov     r9d, 10h; dwFlags
 * 00000001800EBFB6: mov     [rsp+1360h+pdwType], r13; pdwType
 * 00000001800EBFBB: lea     rdx, aSoftwareMicros_197; "Software\\Microsoft\\Windows NT\\Curren"...
 * 00000001800EBFC2: mov     rcx, 0FFFFFFFF80000002h; hkey
 * 00000001800EBFC9: call    cs:__imp_RegGetValueW
 * 00000001800EBFCF: test    eax, eax
 * 00000001800EBFD1: jle     short loc_1800EBFDD
 * 00000001800EBFD3: movzx   eax, ax
 * 00000001800EBFD6: or      eax, 80070000h
 * 00000001800EBFDB: test    eax, eax
 * 00000001800EBFDD: jns     short loc_1800EBFE8
 * 00000001800EBFDF: mov     dword ptr [rbp+1260h+var_8EC+4], r13d
 * 00000001800EBFE6: jmp     short loc_1800EC005
 * 00000001800EBFE8: cmp     dword ptr [rbp+1260h+var_8EC+4], 0
 * 00000001800EBFEF: jz      short loc_1800EC005
 * 00000001800EBFF1: cmp     edi, [rbp+1260h+var_8B8.cx]
 * 00000001800EBFF7: cmovl   edi, [rbp+1260h+var_8B8.cx]
 * 00000001800EBFFE: add     r14d, [rbp+1260h+var_8B8.cy]
 * 00000001800EC005: mov     rax, [rbp+1260h+var_CA0]
 * 00000001800EC00C: mov     r15, [rbp+1260h+hdc]
 * 00000001800EC013: mov     rcx, r15; hdc
 * 00000001800EC016: mov     esi, [rax+8]
 * 00000001800EC019: mov     ebx, [rax+0Ch]
 * 00000001800EC01C: sub     esi, edi
 * 00000001800EC01E: sub     ebx, r14d
 * 00000001800EC021: sub     esi, 5
 * 00000001800EC024: sub     ebx, 5
 * 00000001800EC027: call    cs:__imp_GetLayout
 * 00000001800EC02D: mov     edx, [rbp+1260h+psizl.cy]
 * 00000001800EC033: lea     ecx, [rsi+rdi]
 * 00000001800EC036: add     edx, ebx
 * 00000001800EC038: mov     [rbp+1260h+rect.right], ecx
 * 00000001800EC03E: mov     [rbp+1260h+rect.bottom], edx
 * 00000001800EC044: and     al, 1
 * 00000001800EC046: mov     edx, 2
 * 00000001800EC04B: mov     [rbp+1260h+rect.left], esi
 * 00000001800EC051: cmovnz  edx, r13d
 * 00000001800EC055: mov     [rbp+1260h+rect.top], ebx
 * 00000001800EC05B: or      edx, 8; align
 * 00000001800EC05E: mov     rcx, r15; hdc
 * 00000001800EC061: call    cs:__imp_SetTextAlign
 * 00000001800EC067: or      r14, 0FFFFFFFFFFFFFFFFh
 * 00000001800EC06B: lea     rax, [rbp+1260h+Buffer]
 * 00000001800EC072: mov     rbx, r14
 * 00000001800EC075: inc     rbx
 * 00000001800EC078: cmp     word ptr [rax+rbx*2], 0
 * 00000001800EC07D: jnz     short loc_1800EC075
 * 00000001800EC07F: mov     esi, [rbp+1260h+rect.bottom]
 * 00000001800EC085: mov     edi, [rbp+1260h+rect.right]
 * 00000001800EC08B: test    ebx, ebx
 * 00000001800EC08D: jz      short loc_1800EC0A3
 * 00000001800EC08F: mov     rcx, r15; hdc
 * 00000001800EC092: call    cs:__imp_GetLayout
 * 00000001800EC098: cmp     eax, 0FFFFFFFFh
 * 00000001800EC09B: jz      short loc_1800EC0A3
 * 00000001800EC09D: test    al, 1
 * 00000001800EC09F: jz      short loc_1800EC0A3
 * 00000001800EC0A1: dec     edi
 * 00000001800EC0A3: mov     [rsp+1360h+lpDx], r13; lpDx
 * 00000001800EC0A8: lea     rax, [rbp+1260h+Buffer]
 * 00000001800EC0AF: mov     dword ptr [rsp+1360h+pcbData], ebx; c
 * 00000001800EC0B3: xor     r9d, r9d; options
 * 00000001800EC0B6: mov     [rsp+1360h+pvData], rax; lpString
 * 00000001800EC0BB: mov     r8d, esi; y
 * 00000001800EC0BE: lea     rax, [rbp+1260h+rect]
 * 00000001800EC0C5: mov     edx, edi; x
 * 00000001800EC0C7: mov     rcx, r15; hdc
 * 00000001800EC0CA: mov     [rsp+1360h+pdwType], rax; lprect
 * 00000001800EC0CF: call    cs:__imp_ExtTextOutW
 * 00000001800EC0D5: mov     ecx, [rbp+1260h+rect.bottom]
 * 00000001800EC0DB: lea     rax, [rbp+1260h+String]
 * 00000001800EC0E2: mov     esi, [rbp+1260h+var_8D0.cy]
 * 00000001800EC0E8: inc     ecx
 * 00000001800EC0EA: add     esi, ecx
 * 00000001800EC0EC: mov     [rbp+1260h+rect.top], ecx
 * 00000001800EC0F2: mov     [rbp+1260h+rect.bottom], esi
 * 00000001800EC0F8: mov     rbx, r14
 * 00000001800EC0FB: nop     dword ptr [rax+rax+00h]
 * 00000001800EC100: inc     rbx
 * 00000001800EC103: cmp     word ptr [rax+rbx*2], 0
 * 00000001800EC108: jnz     short loc_1800EC100
 * 00000001800EC10A: mov     edi, [rbp+1260h+rect.right]
 * 00000001800EC110: test    ebx, ebx
 * 00000001800EC112: jz      short loc_1800EC128
 * 00000001800EC114: mov     rcx, r15; hdc
 * 00000001800EC117: call    cs:__imp_GetLayout
 * 00000001800EC11D: cmp     eax, 0FFFFFFFFh
 * 00000001800EC120: jz      short loc_1800EC128
 * 00000001800EC122: test    al, 1
 * 00000001800EC124: jz      short loc_1800EC128
 * 00000001800EC126: dec     edi
 * 00000001800EC128: mov     [rsp+1360h+lpDx], r13; lpDx
 * 00000001800EC12D: lea     rax, [rbp+1260h+String]
 * 00000001800EC134: mov     dword ptr [rsp+1360h+pcbData], ebx; c
 * 00000001800EC138: xor     r9d, r9d; options
 * 00000001800EC13B: mov     [rsp+1360h+pvData], rax; lpString
 * 00000001800EC140: mov     r8d, esi; y
 * 00000001800EC143: lea     rax, [rbp+1260h+rect]
 * 00000001800EC14A: mov     edx, edi; x
 * 00000001800EC14C: mov     rcx, r15; hdc
 * 00000001800EC14F: mov     [rsp+1360h+pdwType], rax; lprect
 * 00000001800EC154: call    cs:__imp_ExtTextOutW
 * 00000001800EC15A: mov     ecx, [rbp+1260h+rect.bottom]
 * 00000001800EC160: lea     rax, [rbp+1260h+var_6B0]
 * 00000001800EC167: mov     esi, [rbp+1260h+var_8C0.cy]
 * 00000001800EC16D: inc     ecx
 * 00000001800EC16F: add     esi, ecx
 * 00000001800EC171: mov     [rbp+1260h+rect.top], ecx
 * 00000001800EC177: mov     [rbp+1260h+rect.bottom], esi
 * 00000001800EC17D: mov     rbx, r14
 * 00000001800EC180: inc     rbx
 * 00000001800EC183: cmp     word ptr [rax+rbx*2], 0
 * 00000001800EC188: jnz     short loc_1800EC180
 * 00000001800EC18A: mov     edi, [rbp+1260h+rect.right]
 * 00000001800EC190: test    ebx, ebx
 * 00000001800EC192: jz      short loc_1800EC1A8
 * 00000001800EC194: mov     rcx, r15; hdc
 * 00000001800EC197: call    cs:__imp_GetLayout
 * 00000001800EC19D: cmp     eax, 0FFFFFFFFh
 * 00000001800EC1A0: jz      short loc_1800EC1A8
 * 00000001800EC1A2: test    al, 1
 * 00000001800EC1A4: jz      short loc_1800EC1A8
 * 00000001800EC1A6: dec     edi
 * 00000001800EC1A8: mov     [rsp+1360h+lpDx], r13; lpDx
 * 00000001800EC1AD: lea     rax, [rbp+1260h+var_6B0]
 * 00000001800EC1B4: mov     dword ptr [rsp+1360h+pcbData], ebx; c
 * 00000001800EC1B8: xor     r9d, r9d; options
 * 00000001800EC1BB: mov     [rsp+1360h+pvData], rax; lpString
 * 00000001800EC1C0: mov     r8d, esi; y
 * 00000001800EC1C3: lea     rax, [rbp+1260h+rect]
 * 00000001800EC1CA: mov     edx, edi; x
 * 00000001800EC1CC: mov     rcx, r15; hdc
 * 00000001800EC1CF: mov     [rsp+1360h+pdwType], rax; lprect
 * 00000001800EC1D4: call    cs:__imp_ExtTextOutW
 * 00000001800EC1DA: mov     ecx, [rbp+1260h+rect.bottom]
 * 00000001800EC1E0: lea     rax, [rbp+1260h+var_7B0]
 * 00000001800EC1E7: mov     esi, [rbp+1260h+var_8A0.cy]
 * 00000001800EC1ED: inc     ecx
 * 00000001800EC1EF: add     esi, ecx
 * 00000001800EC1F1: mov     [rbp+1260h+rect.top], ecx
 * 00000001800EC1F7: mov     [rbp+1260h+rect.bottom], esi
 * 00000001800EC1FD: mov     rbx, r14
 * 00000001800EC200: inc     rbx
 * 00000001800EC203: cmp     word ptr [rax+rbx*2], 0
 * 00000001800EC208: jnz     short loc_1800EC200
 * 00000001800EC20A: mov     edi, [rbp+1260h+rect.right]
 * 00000001800EC210: test    ebx, ebx
 * 00000001800EC212: jz      short loc_1800EC228
 * 00000001800EC214: mov     rcx, r15; hdc
 * 00000001800EC217: call    cs:__imp_GetLayout
 * 00000001800EC21D: cmp     eax, 0FFFFFFFFh
 * 00000001800EC220: jz      short loc_1800EC228
 * 00000001800EC222: test    al, 1
 * 00000001800EC224: jz      short loc_1800EC228
 * 00000001800EC226: dec     edi
 * 00000001800EC228: mov     [rsp+1360h+lpDx], r13; lpDx
 * 00000001800EC22D: lea     rax, [rbp+1260h+var_7B0]
 * 00000001800EC234: mov     dword ptr [rsp+1360h+pcbData], ebx; c
 * 00000001800EC238: xor     r9d, r9d; options
 * 00000001800EC23B: mov     [rsp+1360h+pvData], rax; lpString
 * 00000001800EC240: mov     r8d, esi; y
 * 00000001800EC243: lea     rax, [rbp+1260h+rect]
 * 00000001800EC24A: mov     edx, edi; x
 * 00000001800EC24C: mov     rcx, r15; hdc
 * 00000001800EC24F: mov     [rsp+1360h+pdwType], rax; lprect
 * 00000001800EC254: call    cs:__imp_ExtTextOutW
 * 00000001800EC25A: mov     ecx, [rbp+1260h+rect.bottom]
 * 00000001800EC260: lea     rax, [rbp+1260h+var_4B0]
 * 00000001800EC267: mov     esi, [rbp+1260h+var_8D8.cy]
 * 00000001800EC26D: inc     ecx
 * 00000001800EC26F: add     esi, ecx
 * 00000001800EC271: mov     [rbp+1260h+rect.top], ecx
 * 00000001800EC277: mov     [rbp+1260h+rect.bottom], esi
 * 00000001800EC27D: mov     rbx, r14
 * 00000001800EC280: inc     rbx
 * 00000001800EC283: cmp     word ptr [rax+rbx*2], 0
 * 00000001800EC288: jnz     short loc_1800EC280
 * 00000001800EC28A: mov     edi, [rbp+1260h+rect.right]
 * 00000001800EC290: test    ebx, ebx
 * 00000001800EC292: jz      short loc_1800EC2A8
 * 00000001800EC294: mov     rcx, r15; hdc
 * 00000001800EC297: call    cs:__imp_GetLayout
 * 00000001800EC29D: cmp     eax, 0FFFFFFFFh
 * 00000001800EC2A0: jz      short loc_1800EC2A8
 * 00000001800EC2A2: test    al, 1
 * 00000001800EC2A4: jz      short loc_1800EC2A8
 * 00000001800EC2A6: dec     edi
 * 00000001800EC2A8: mov     [rsp+1360h+lpDx], r13; lpDx
 * 00000001800EC2AD: lea     rax, [rbp+1260h+var_4B0]
 * 00000001800EC2B4: mov     dword ptr [rsp+1360h+pcbData], ebx; c
 * 00000001800EC2B8: xor     r9d, r9d; options
 * 00000001800EC2BB: mov     [rsp+1360h+pvData], rax; lpString
 * 00000001800EC2C0: mov     r8d, esi; y
 * 00000001800EC2C3: lea     rax, [rbp+1260h+rect]
 * 00000001800EC2CA: mov     edx, edi; x
 * 00000001800EC2CC: mov     rcx, r15; hdc
 * 00000001800EC2CF: mov     [rsp+1360h+pdwType], rax; lprect
 * 00000001800EC2D4: call    cs:__imp_ExtTextOutW
 * 00000001800EC2DA: mov     ecx, [rbp+1260h+rect.bottom]
 * 00000001800EC2E0: lea     rax, [rbp+1260h+var_360]
 * 00000001800EC2E7: mov     esi, [rbp+1260h+var_8C8.cy]
 * 00000001800EC2ED: inc     ecx
 * 00000001800EC2EF: add     esi, ecx
 * 00000001800EC2F1: mov     [rbp+1260h+rect.top], ecx
 * 00000001800EC2F7: mov     [rbp+1260h+rect.bottom], esi
 * 00000001800EC2FD: mov     rbx, r14
 * 00000001800EC300: inc     rbx
 * 00000001800EC303: cmp     word ptr [rax+rbx*2], 0
 * 00000001800EC308: jnz     short loc_1800EC300
 * 00000001800EC30A: mov     edi, [rbp+1260h+rect.right]
 * 00000001800EC310: test    ebx, ebx
 * 00000001800EC312: jz      short loc_1800EC328
 * 00000001800EC314: mov     rcx, r15; hdc
 * 00000001800EC317: call    cs:__imp_GetLayout
 * 00000001800EC31D: cmp     eax, 0FFFFFFFFh
 * 00000001800EC320: jz      short loc_1800EC328
 * 00000001800EC322: test    al, 1
 * 00000001800EC324: jz      short loc_1800EC328
 * 00000001800EC326: dec     edi
 * 00000001800EC328: mov     [rsp+1360h+lpDx], r13; lpDx
 * 00000001800EC32D: lea     rax, [rbp+1260h+var_360]
 * 00000001800EC334: mov     dword ptr [rsp+1360h+pcbData], ebx; c
 * 00000001800EC338: xor     r9d, r9d; options
 * 00000001800EC33B: mov     [rsp+1360h+pvData], rax; lpString
 * 00000001800EC340: mov     r8d, esi; y
 * 00000001800EC343: lea     rax, [rbp+1260h+rect]
 * 00000001800EC34A: mov     edx, edi; x
 * 00000001800EC34C: mov     rcx, r15; hdc
 * 00000001800EC34F: mov     [rsp+1360h+pdwType], rax; lprect
 * 00000001800EC354: call    cs:__imp_ExtTextOutW
 * 00000001800EC35A: mov     eax, [rbp+1260h+rect.bottom]
 * 00000001800EC360: lea     r8, aDisplayversion; "DisplayVersion"
 * 00000001800EC367: inc     eax
 * 00000001800EC369: mov     [rbp+1260h+var_FA0], 4
 * 00000001800EC373: mov     [rbp+1260h+rect.top], eax
 * 00000001800EC379: lea     rdx, aSoftwareMicros_197; "Software\\Microsoft\\Windows NT\\Curren"...
 * 00000001800EC380: lea     rax, [rbp+1260h+var_FA0]
 * 00000001800EC387: mov     r9d, 10h; dwFlags
 * 00000001800EC38D: mov     [rsp+1360h+pcbData], rax; pcbData
 * 00000001800EC392: mov     rcx, 0FFFFFFFF80000002h; hkey
 * 00000001800EC399: lea     rax, [rbp+1260h+var_8F4]
 * 00000001800EC3A0: mov     [rsp+1360h+pvData], rax; pvData
 * 00000001800EC3A5: mov     [rsp+1360h+pdwType], r13; pdwType
 * 00000001800EC3AA: call    cs:__imp_RegGetValueW
 * 00000001800EC3B0: test    eax, eax
 * 00000001800EC3B2: jle     short loc_1800EC3BE
 * 00000001800EC3B4: movzx   eax, ax
 * 00000001800EC3B7: or      eax, 80070000h
 * 00000001800EC3BC: test    eax, eax
 * 00000001800EC3BE: jns     short loc_1800EC3C9
 * 00000001800EC3C0: mov     [rbp+1260h+var_8F4], r13d
 * 00000001800EC3C7: jmp     short loc_1800EC432
 * 00000001800EC3C9: cmp     [rbp+1260h+var_8F4], 0
 * 00000001800EC3D0: jz      short loc_1800EC432
 * 00000001800EC3D2: mov     ecx, [rbp+1260h+rect.bottom]
 * 00000001800EC3D8: mov     eax, 7FFE0030h
 * 00000001800EC3DD: mov     r8d, [rbp+1260h+var_8B8.cy]
 * 00000001800EC3E4: inc     ecx
 * 00000001800EC3E6: add     r8d, ecx; y
 * 00000001800EC3E9: mov     [rbp+1260h+rect.top], ecx
 * 00000001800EC3EF: mov     [rbp+1260h+rect.bottom], r8d
 * 00000001800EC3F6: nop     word ptr [rax+rax+00000000h]
 * 00000001800EC400: inc     r14
 * 00000001800EC403: cmp     word ptr [rax+r14*2], 0
 * 00000001800EC409: jnz     short loc_1800EC400
 * 00000001800EC40B: mov     edx, [rbp+1260h+rect.right]; x
 * 00000001800EC411: xor     r9d, r9d; options
 * 00000001800EC414: mov     dword ptr [rsp+1360h+pcbData], r14d; UINT
 * 00000001800EC419: mov     rcx, r15; hdc
 * 00000001800EC41C: mov     [rsp+1360h+pvData], rax; LPCWSTR
 * 00000001800EC421: lea     rax, [rbp+1260h+rect]
 * 00000001800EC428: mov     [rsp+1360h+pdwType], rax; RECT *
 * 00000001800EC42D: call    SHExtTextOutW
 * 00000001800EC432: mov     rax, [rbp+1260h+var_12D0]
 * 00000001800EC436: test    rax, rax
 * 00000001800EC439: jz      short loc_1800EC447
 * 00000001800EC43B: mov     rdx, rax; h
 * 00000001800EC43E: mov     rcx, r15; hdc
 * 00000001800EC441: call    cs:__imp_SelectObject
 * 00000001800EC447: mov     edx, [rbp+1260h+mode]; mode
 * 00000001800EC44A: mov     rcx, r15; hdc
 * 00000001800EC44D: call    cs:__imp_SetBkMode
 * 00000001800EC453: mov     edx, dword ptr [rsp+1360h+var_1320]; color
 * 00000001800EC457: mov     rcx, r15; hdc
 * 00000001800EC45A: call    cs:__imp_SetTextColor
 * 00000001800EC460: mov     edx, [rbp+1260h+align]; align
 * 00000001800EC466: mov     rcx, r15; hdc
 * 00000001800EC469: call    cs:__imp_SetTextAlign
 * 00000001800EC46F: mov     rcx, [rbp+1260h+var_40]
 * 00000001800EC476: xor     rcx, rsp; StackCookie
 * 00000001800EC479: call    __security_check_cookie
 * 00000001800EC47E: mov     rbx, [rsp+1360h+arg_18]
 * 00000001800EC486: add     rsp, 1330h
 * 00000001800EC48D: pop     r15
 * 00000001800EC48F: pop     r14
 * 00000001800EC491: pop     r13
 * 00000001800EC493: pop     r12
 * 00000001800EC495: pop     rdi
 * 00000001800EC496: pop     rsi
 * 00000001800EC497: pop     rbp
 * 00000001800EC498: retn
 */
