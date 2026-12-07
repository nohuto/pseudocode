/*
 * XREFs of sub_140C95040
 * Callers:
 *     sub_140CBAA90
 * Callees:
 *     CmpProtectPool
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExFreePool
 *     ExGenRandom
 *     ExQueryPoolBlockSize
 *     ExSetTimer
 *     HvlIsHypercallOverlayLocked
 *     HvlIsHypervisorPresent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeComputeParallelSha256StateSize
 *     KeGetPrcb
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     KeIsKernelCetEnabled
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiAreCodePatchesAllowed
 *     KiConnectSwInterrupt
 *     KiGetGdtIdt
 *     KiGetHalExtensionList
 *     KiGetHalExtensionModuleFromLinks
 *     KiGetLoadOptions
 *     KiIsKernelCfgActive
 *     KiSwInterruptPresent
 *     LdrResFindResource
 *     memmove
 *     memset_0
 *     MiIsRetpolineEnabled
 *     MmGetPhysicalAddress
 *     MmImageSectionPagable
 *     MmQueryApiSetSchema
 *     MmSetPageProtection
 *     MmStrongCodeGuaranteesEnforced
 *     PsEnumProcessThreads
 *     RtlCaptureImageExceptionValues
 *     RtlDecompressBufferEx
 *     RtlEqualUnicodeString
 *     RtlGetCompressionWorkSpaceSize
 *     RtlGetEnabledExtendedFeatures
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlLookupFunctionEntry
 *     RtlLookupFunctionTable
 *     RtlpConvertFunctionEntry
 *     RtlPcToFileHeader
 *     RtlpSameFunction
 *     RtlSectionTableFromVirtualAddress
 *     SdbpCheckDll
 *     SeMinTcbLowering
 *     strstr
 *     sub_140578B7C
 *     sub_140C82754
 *     sub_140C84E10
 *     sub_140C867A8
 *     sub_140C8703C
 *     sub_140C879D0
 *     sub_140C9383C
 *     sub_140CBAAC4
 *     sub_140CBB154
 *     sub_140CBB1FC
 *     sub_140CBB224
 */

/*
 * Hex-Rays decompilation failed for sub_140C95040
 * Reason: too big function
 * Fallback: raw IDA disassembly follows.
 *
 * mov     [rsp+arg_18], r9
 * mov     [rsp+arg_10], r8d
 * mov     [rsp+arg_0], ecx
 * push    rbx
 * push    rsi
 * push    rdi
 * push    r12
 * push    r13
 * push    r14
 * push    r15
 * sub     rsp, 1CD0h
 * mov     rax, r9
 * mov     edi, edx
 * cli
 * xor     ecx, ecx
 * cmp     cs:KdDebuggerNotPresent, cl
 * jnz     short loc_140C95072
 * jmp     short loc_140C95070
 * sti
 * mov     r15d, 5
 * mov     [rsp+1D08h+var_16D8], r15
 * lea     edx, [r15+24h]
 * lea     r14d, [r15-1]
 * test    rax, rax
 * jnz     short loc_140C950A5
 * lea     eax, [rdi-3]
 * test    eax, 0FFFFFFFDh
 * jnz     short loc_140C9509C
 * xor     eax, eax
 * mov     edi, eax
 * mov     eax, dword ptr [rsp+1D08h+arg_20]
 * jmp     short loc_140C950BD
 * cmp     edi, r15d
 * ja      short loc_140C950AF
 * bt      edx, edi
 * jb      short loc_140C950B3
 * xor     eax, eax
 * mov     edi, eax
 * mov     eax, dword ptr [rsp+1D08h+arg_20]
 * or      eax, r14d
 * mov     dword ptr [rsp+1D08h+var_1754], eax
 * cmp     edi, 7
 * jz      short loc_140C9511C
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140C9511C
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140C9511C
 * call    sub_140CBB1FC
 * test    eax, eax
 * jz      short loc_140C9511C
 * call    KiGetLoadOptions
 * lea     rdx, aDisableIntegri; "DISABLE_INTEGRITY_CHECKS"
 * mov     rcx, rax; Str
 * mov     rbx, rax
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140C9511C
 * lea     rdx, aTestsigning; "TESTSIGNING"
 * mov     rcx, rbx; Str
 * call    strstr
 * test    rax, rax
 * jnz     short loc_140C9511C
 * mov     al, 1
 * jmp     loc_140CBAA71
 * mov     eax, cs:$$29
 * bt      eax, edi
 * mov     eax, 0
 * cmovb   edi, eax
 * mov     [rsp+1D08h+arg_8], edi
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9513F
 * jmp     short loc_140C9513D
 * sti
 * mov     r9, cs:KiInitData; BugCheckParameter3
 * mov     r10d, 0Ch
 * cmp     r9, r10
 * jnz     loc_140CB9D7D
 * mov     ebx, eax
 * lea     rcx, __ts_z
 * lea     rax, __ts_70
 * lea     r8, __ps_z
 * cmp     rax, rcx
 * jz      short loc_140C95189
 * add     ebx, [rax]
 * add     rax, r14
 * cmp     rax, rcx
 * jnz     short loc_140C95172
 * xor     eax, eax
 * mov     edx, eax
 * lea     rax, __ps_0
 * jmp     short loc_140C9519B
 * xor     eax, eax
 * xor     ecx, ecx
 * mov     edx, eax
 * lea     rax, __ps_0
 * cmp     rax, r8
 * jz      short loc_140C951AD
 * add     edx, [rax]
 * add     rax, r14
 * cmp     rax, r8
 * jnz     short loc_140C9519B
 * cmp     ebx, edx
 * jnz     loc_140CB9DA4
 * xor     eax, eax
 * lea     rcx, cs:140000000h; DllHandle
 * cmp     cs:$$28, rax
 * lea     r12d, [rax+6]
 * jnz     loc_140C95BD6
 * mov     [rsp+1D08h+Flags], eax; Flags
 * lea     r8, Name; "FUNCTIONEXTENTLIST"
 * mov     [rsp+1D08h+CultureNameLength], rax; CultureNameLength
 * lea     edx, [r12+4]; Type
 * mov     [rsp+1D08h+CultureName], rax; CultureName
 * xor     r9d, r9d; Language
 * lea     rax, [rsp+1D08h+var_16C8]
 * mov     [rsp+1D08h+var_1168], rcx
 * mov     [rsp+1D08h+ResourceLength], rax; ResourceLength
 * lea     rax, [rsp+1D08h+var_1660]
 * mov     [rsp+1D08h+ResourceBuffer], rax; ResourceBuffer
 * call    LdrResFindResource
 * lea     ebx, [r12-5]
 * mov     [rsp+1D08h+var_1648], rbx
 * lea     r13d, [r12-3]
 * test    eax, eax
 * js      loc_140C95B81
 * mov     rcx, [rsp+1D08h+var_16C8]
 * mov     edx, 0FFFFFFF7h
 * lea     rax, [rcx-8]
 * cmp     rax, rdx
 * ja      loc_140C95B81
 * mov     [rsp+1D08h+FinalUncompressedSize], ecx
 * lea     rcx, cs:140000000h; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      loc_140C95B81
 * mov     r8d, r13d; DirectoryEntry
 * lea     r9, [rsp+1D08h+Size]; Size
 * mov     dl, bl; MappedAsImage
 * lea     rcx, cs:140000000h; BaseOfImage
 * call    RtlImageDirectoryEntryToData
 * mov     r15, rax
 * xor     eax, eax
 * mov     ebx, eax
 * test    r15, r15
 * jnz     short loc_140C9528A
 * lea     r15d, [r12-1]
 * jmp     loc_140C95B86
 * mov     rcx, [rsp+1D08h+var_1660]
 * mov     rdi, rax
 * mov     esi, 0C0000001h
 * mov     edx, [rcx]
 * sub     edx, 45585443h
 * jz      short loc_140C952AF
 * cmp     edx, 9
 * jz      loc_140C9583D
 * jmp     short loc_140C952CD
 * mov     ecx, r14d; CompressionFormatAndEngine
 * lea     r8, [rsp+1D08h+CompressFragmentWorkSpaceSize]; CompressFragmentWorkSpaceSize
 * lea     rdx, [rsp+1D08h+CompressBufferWorkSpaceSize]; CompressBufferWorkSpaceSize
 * call    RtlGetCompressionWorkSpaceSize
 * test    eax, eax
 * jns     short loc_140C952DF
 * xor     eax, eax
 * mov     edi, [rsp+1D08h+arg_8]
 * mov     r15d, 5
 * jmp     loc_140C95B86
 * mov     rax, [rsp+1D08h+var_1660]
 * mov     r14d, [rax+4]
 * cmp     r14d, 8
 * jb      loc_140CB9DCF
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140C9541C
 * jz      loc_140C953FF
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C953DC
 * sub     eax, 1
 * jz      short loc_140C953BC
 * sub     eax, 1
 * jz      short loc_140C9539F
 * cmp     eax, 1
 * jz      short loc_140C9537C
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1734], eax
 * mov     r8d, [rsp+1D08h+var_1734]
 * jmp     short loc_140C953D4
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1730], eax
 * mov     r8d, [rsp+1D08h+var_1730]
 * jmp     loc_140C9554C
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_172C], eax
 * mov     r8d, [rsp+1D08h+var_172C]
 * jmp     loc_140C9554F
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1728], eax
 * mov     r8d, [rsp+1D08h+var_1728]
 * rol     r8d, cl
 * jmp     loc_140C95552
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1724], eax
 * mov     r8d, [rsp+1D08h+var_1724]
 * jmp     loc_140C9554C
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1720], eax
 * mov     r8d, [rsp+1D08h+var_1720]
 * jmp     loc_140C9554F
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140C9552E
 * sub     eax, 1
 * jz      loc_140C95511
 * sub     eax, 1
 * jz      loc_140C954F7
 * cmp     eax, 1
 * jz      loc_140C954D7
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mov     r9d, 4EC4EC4Fh
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140C95552
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_171C], eax
 * mov     r8d, [rsp+1D08h+var_171C]
 * jmp     short loc_140C9554C
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1718], eax
 * mov     r8d, [rsp+1D08h+var_1718]
 * jmp     short loc_140C9554F
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1714], eax
 * mov     r8d, [rsp+1D08h+var_1714]
 * jmp     loc_140C953D4
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1710], eax
 * mov     r8d, [rsp+1D08h+var_1710]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, [rsp+1D08h+CompressBufferWorkSpaceSize]; NumberOfBytes
 * mov     ecx, 42h ; 'B'; Flags
 * call    ExAllocatePool2
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140C9557D
 * mov     edi, [rsp+1D08h+arg_8]
 * lea     r15d, [rax+5]
 * jmp     loc_140C95B83
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140C956A4
 * jz      loc_140C95687
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C95664
 * sub     eax, 1
 * jz      short loc_140C95644
 * sub     eax, 1
 * jz      short loc_140C95627
 * cmp     eax, 1
 * jz      short loc_140C95604
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_170C], eax
 * mov     r8d, [rsp+1D08h+var_170C]
 * jmp     short loc_140C9565C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1708], eax
 * mov     r8d, [rsp+1D08h+var_1708]
 * jmp     loc_140C957D4
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1704], eax
 * mov     r8d, [rsp+1D08h+var_1704]
 * jmp     loc_140C957D7
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1700], eax
 * mov     r8d, [rsp+1D08h+var_1700]
 * rol     r8d, cl
 * jmp     loc_140C957DA
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_16FC], eax
 * mov     r8d, [rsp+1D08h+var_16FC]
 * jmp     loc_140C957D4
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_16F8], eax
 * mov     r8d, [rsp+1D08h+var_16F8]
 * jmp     loc_140C957D7
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140C957B6
 * sub     eax, 1
 * jz      loc_140C95799
 * sub     eax, 1
 * jz      loc_140C9577F
 * cmp     eax, 1
 * jz      loc_140C9575F
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140C957DA
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1B40], eax
 * mov     r8d, [rsp+1D08h+var_1B40]
 * jmp     short loc_140C957D4
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1B3C], eax
 * mov     r8d, [rsp+1D08h+var_1B3C]
 * jmp     short loc_140C957D7
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1B38], eax
 * mov     r8d, [rsp+1D08h+var_1B38]
 * jmp     loc_140C9565C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1B34], eax
 * mov     r8d, [rsp+1D08h+var_1B34]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     rdx, r14; NumberOfBytes
 * mov     ecx, 42h ; 'B'; Flags
 * call    ExAllocatePool2
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C95B57
 * mov     edx, [rsp+1D08h+FinalUncompressedSize]
 * lea     rax, [rsp+1D08h+FinalUncompressedSize]
 * mov     r9, [rsp+1D08h+var_1660]
 * add     edx, 0FFFFFFF8h
 * mov     [rsp+1D08h+CultureName], rdi; WorkSpace
 * add     r9, 8; CompressedBuffer
 * mov     [rsp+1D08h+ResourceLength], rax; FinalUncompressedSize
 * mov     ecx, 4; CompressionFormat
 * mov     dword ptr [rsp+1D08h+ResourceBuffer], edx; CompressedBufferSize
 * mov     r8d, r14d; UncompressedBufferSize
 * mov     rdx, rbx; UncompressedBuffer
 * call    RtlDecompressBufferEx
 * test    eax, eax
 * js      loc_140CB9E0A
 * mov     r14d, 4
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140C95AE6
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140C9596F
 * jz      loc_140C95952
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C9592F
 * sub     eax, 1
 * jz      short loc_140C9590F
 * sub     eax, 1
 * jz      short loc_140C958F2
 * cmp     eax, 1
 * jz      short loc_140C958CF
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1B2C], eax
 * mov     r8d, [rsp+1D08h+var_1B2C]
 * jmp     short loc_140C95927
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1B28], eax
 * mov     r8d, [rsp+1D08h+var_1B28]
 * jmp     loc_140C95A9F
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1B24], eax
 * mov     r8d, [rsp+1D08h+var_1B24]
 * jmp     loc_140C95AA2
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1B20], eax
 * mov     r8d, [rsp+1D08h+var_1B20]
 * rol     r8d, cl
 * jmp     loc_140C95AA5
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1B1C], eax
 * mov     r8d, [rsp+1D08h+var_1B1C]
 * jmp     loc_140C95A9F
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1B18], eax
 * mov     r8d, [rsp+1D08h+var_1B18]
 * jmp     loc_140C95AA2
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140C95A81
 * sub     eax, 1
 * jz      loc_140C95A64
 * sub     eax, 1
 * jz      loc_140C95A4A
 * cmp     eax, 1
 * jz      loc_140C95A2A
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140C95AA5
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1B14], eax
 * mov     r8d, [rsp+1D08h+var_1B14]
 * jmp     short loc_140C95A9F
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1B10], eax
 * mov     r8d, [rsp+1D08h+var_1B10]
 * jmp     short loc_140C95AA2
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1B0C], eax
 * mov     r8d, [rsp+1D08h+var_1B0C]
 * jmp     loc_140C95927
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1B08], eax
 * mov     r8d, [rsp+1D08h+var_1B08]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, [rsp+1D08h+FinalUncompressedSize]
 * mov     ecx, 42h ; 'B'; Flags
 * sub     rdx, r14; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C95B52
 * mov     r8d, [rsp+1D08h+FinalUncompressedSize]
 * mov     rcx, rax; void *
 * mov     rdx, [rsp+1D08h+var_1660]
 * sub     r8, r14; Size
 * add     rdx, 4; Src
 * call    memmove
 * xor     eax, eax
 * mov     r8d, [rsp+1D08h+Size]
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     ecx, r15d
 * mov     edx, eax
 * sub     ecx, r9d
 * test    r8d, r8d
 * jz      short loc_140C95B14
 * mov     eax, edx
 * add     edx, r14d
 * shr     rax, 2
 * add     ecx, [r15+rax*4]
 * cmp     edx, r8d
 * jb      short loc_140C95B02
 * mov     eax, [rbx+4]
 * cmp     ecx, eax
 * jnz     loc_140CB9E40
 * mov     edx, [rbx]
 * cmp     edx, 1FFFFFFFh
 * jnb     loc_140CB9E70
 * mov     r8d, [rsp+1D08h+FinalUncompressedSize]
 * lea     rcx, ds:0[rdx*8]
 * cmp     rcx, r8
 * ja      loc_140CB9E70
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1158], r8d
 * mov     esi, eax
 * test    rdi, rdi
 * jz      short loc_140C95B5F
 * mov     rcx, rdi; P
 * call    ExFreePool
 * test    rbx, rbx
 * jz      loc_140C952CD
 * test    esi, esi
 * jns     loc_140C952CD
 * mov     rcx, rbx; P
 * call    ExFreePool
 * xor     eax, eax
 * mov     ebx, eax
 * jmp     loc_140C952CD
 * xor     eax, eax
 * mov     rbx, rax
 * mov     [rsp+1D08h+var_1160], rbx
 * lea     rdx, [rsp+1D08h+var_1168]
 * mov     ebx, 18h
 * lea     rcx, $$28
 * mov     r8, r13
 * mov     rax, [rdx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     r8, 1
 * jnz     short loc_140C95BA5
 * test    ebx, ebx
 * jz      short loc_140C95C2C
 * mov     al, [rdx]
 * mov     [rcx], al
 * mov     eax, 1
 * add     rcx, rax
 * add     rdx, rax
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C95BC0
 * jmp     short loc_140C95C2C
 * mov     ebx, 18h
 * mov     [rsp+1D08h+var_1648], 1
 * lea     rcx, $$28
 * lea     rdx, [rsp+1D08h+var_1168]
 * lea     r13d, [rbx-15h]
 * mov     r8d, r13d
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r8, 1
 * jnz     short loc_140C95BFD
 * test    ebx, ebx
 * jz      short loc_140C95C2C
 * mov     al, [rcx]
 * mov     [rdx], al
 * mov     eax, 1
 * add     rdx, rax
 * add     rcx, rax
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C95C18
 * lea     rsi, FsRtlUninitializeSmallMcb
 * mov     rcx, rsi; PcValue
 * lea     rdx, [rsp+1D08h+BaseOfImage]; BaseOfImage
 * call    RtlPcToFileHeader
 * xor     ebx, ebx
 * test    rax, rax
 * jz      loc_140CB9D53
 * mov     rcx, [rsp+1D08h+BaseOfImage]; BaseOfImage
 * call    RtlImageNtHeader
 * test    rax, rax
 * jz      loc_140CB9D53
 * mov     rdx, [rsp+1D08h+BaseOfImage]; BaseOfImage
 * mov     r8d, esi
 * sub     r8d, edx; VirtualAddress
 * mov     rcx, rax; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * test    rax, rax
 * jz      loc_140CB9D53
 * mov     ebx, [rax+0Ch]
 * add     rbx, [rsp+1D08h+BaseOfImage]
 * mov     r12d, [rax+8]
 * sub     esi, ebx
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C95CA1
 * jmp     short loc_140C95C9F
 * sti
 * lea     rax, sub_140C87A90
 * sub     eax, ebx
 * lea     rdx, RtlLookupFunctionEntryEx
 * mov     [rsp+1D08h+var_1C98], rax
 * sub     edx, ebx
 * lea     rax, sub_140C88A80
 * mov     [rsp+1D08h+var_1C78], rdx
 * sub     eax, ebx
 * mov     [rsp+1D08h+var_1CB8], rax
 * cmp     edx, 7FFFFFFFh
 * ja      loc_140CB9E98
 * xor     eax, eax
 * mov     r14d, eax
 * call    MmStrongCodeGuaranteesEnforced
 * test    eax, eax
 * jz      short loc_140C95CFB
 * call    sub_140CBB154
 * test    eax, eax
 * mov     eax, 1
 * cmovnz  r14d, eax
 * jmp     short loc_140C95D00
 * mov     eax, 1
 * mov     r9d, [rsp+1D08h+arg_8]
 * mov     r8, 0CCCCCCCCCCCCCCCDh
 * cmp     edi, 7
 * jnz     short loc_140C95D92
 * mov     edi, eax
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140C95DEB
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * xor     r8d, edx
 * and     r8d, 1
 * mov     [rsp+1D08h+var_1CB0], r8
 * xor     eax, eax
 * jmp     short loc_140C95DF1
 * mov     edi, r14d
 * cmp     r9d, r13d
 * jnz     loc_140C95D19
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
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r15
 * jnb     loc_140C95D19
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * jmp     short loc_140C95D8E
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C95DFC
 * jmp     short loc_140C95DFA
 * sti
 * mov     dword ptr [rsp+1D08h+var_1BE0], r12d
 * mov     r15d, esi
 * mov     r14, rbx
 * test    edi, edi
 * jz      short loc_140C95E3B
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     dword ptr [rsp+1D08h+var_1BE0], r12d
 * cmp     r9d, 7
 * jz      short loc_140C95E3B
 * lea     eax, [r9-3]
 * mov     dword ptr [rsp+1D08h+var_1BE0], r12d
 * cmp     eax, 1
 * ja      short loc_140C95E3B
 * xor     eax, eax
 * mov     [rsp+1D08h+arg_8], eax
 * mov     rax, cs:off_140E00838
 * xorps   xmm0, xmm0
 * mov     cs:qword_140E00250, rax
 * xor     eax, eax
 * movups  [rsp+1D08h+var_1BB8], xmm0
 * mov     esi, dword ptr [rsp+1D08h+var_1BB8+4]
 * mov     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1B88], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1BB8+0Ch]
 * mov     dword ptr [rsp+1D08h+var_1BD0], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1BB8+8]
 * movups  xmmword ptr [rsp+1D08h+Timer], xmm0
 * mov     r12, [rsp+1D08h+Timer+8]
 * mov     dword ptr [rsp+1D08h+var_1B50], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1BB8]
 * mov     dword ptr [rsp+1D08h+var_1B48], eax
 * mov     [rsp+1D08h+P], r12
 * mov     eax, ecx
 * lea     rdx, cs:140000000h
 * lea     r8, [rsp+1D08h+var_1AF8]
 * mov     r13, rva qword_140E00250[rdx+rax*8]
 * lea     rdx, [rsp+1D08h+ImageBase]
 * mov     rcx, r13
 * call    RtlLookupFunctionTable
 * mov     [rsp+1D08h+var_FE0], rax
 * test    rax, rax
 * jz      loc_140C96013
 * mov     r12, [rsp+1D08h+var_1160]
 * xor     eax, eax
 * mov     [rsp+1D08h+BugCheckParameter2], rax
 * test    r12, r12
 * jz      loc_140C95FB0
 * mov     rax, [rsp+1D08h+ImageBase]
 * cmp     [rsp+1D08h+var_1168], rax
 * jnz     loc_140C95FB0
 * xor     eax, eax
 * mov     [rsp+1D08h+BugCheckParameter2], r12
 * mov     [rsp+1D08h+var_FB0], rax
 * lea     rdx, [rsp+1D08h+ImageBase]; ImageBase
 * mov     eax, [rsp+1D08h+var_1158]
 * xor     r8d, r8d; HistoryTable
 * mov     [rsp+1D08h+var_FA8], eax
 * mov     rcx, r13; ControlPc
 * xor     eax, eax
 * mov     [rsp+1D08h+var_FA4], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+1D08h+var_FD8], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      short loc_140C95FB0
 * sub     edx, dword ptr [rsp+1D08h+ImageBase]
 * mov     r8d, eax
 * mov     ebx, [r12]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      short loc_140C95F9C
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [r12+rcx*8+8]
 * jns     short loc_140C95F8C
 * test    ecx, ecx
 * jz      short loc_140C95FB0
 * lea     ebx, [rcx-1]
 * jmp     short loc_140C95F95
 * test    r9d, r9d
 * jle     short loc_140C95F9C
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140C95F73
 * jmp     short loc_140C95FB0
 * cmp     ebx, r8d
 * jl      short loc_140C95FB0
 * inc     rcx
 * lea     rcx, [r12+rcx*8]
 * mov     [rsp+1D08h+var_FB0], rcx
 * mov     ecx, [rsp+1D08h+var_1AF8]
 * lea     r8, [rsp+1D08h+var_1628]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+1D08h+var_FE8], r13
 * mov     r13, [rsp+1D08h+ImageBase]
 * mul     rcx
 * mov     [rsp+1D08h+var_FC0], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+1D08h+var_1AF8], eax
 * mov     [rsp+1D08h+var_1C58], r13
 * lea     rcx, [rax+rax*2]
 * mov     rax, [rsp+1D08h+var_FE0]
 * lea     rcx, [rax+rcx*4]
 * mov     [rsp+1D08h+var_FC8], rcx
 * jmp     short loc_140C96023
 * mov     r8, [rsp+1D08h+var_FC0]
 * mov     r13, [rsp+1D08h+var_1C58]
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * mov     rax, [rsp+1D08h+var_FE0]
 * test    rax, rax
 * jz      loc_140C9617C
 * cmp     rax, [rsp+1D08h+var_FC8]
 * jz      loc_140C9617C
 * xor     eax, eax
 * cmp     [rsp+1D08h+BugCheckParameter2], rax
 * jz      loc_140C96125
 * mov     rdx, [rsp+1D08h+var_FD8]
 * test    rdx, rdx
 * jz      loc_140C9617C
 * cmp     [rsp+1D08h+var_FB0], rax
 * jnz     short loc_140C96085
 * mov     [r8], rdx
 * mov     [rsp+1D08h+var_FD8], rax
 * jmp     loc_140C9636A
 * mov     rax, [rsp+1D08h+var_FB0]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140C960B4
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+1D08h+ImageBase]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_FB0], rax
 * jmp     loc_140C9636A
 * mov     r9d, [rsp+1D08h+var_FA4]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140CB9EC5
 * mov     eax, [rsp+1D08h+var_FA8]
 * cmp     rcx, rax
 * ja      loc_140CB9EC5
 * mov     rax, [rsp+1D08h+BugCheckParameter2]
 * add     r9d, 4
 * mov     ebx, [rax+rdx]
 * mov     edx, ebx
 * and     edx, 1
 * mov     [rsp+1D08h+var_FA4], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+1D08h+var_FB0], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+1D08h+ImageBase]
 * mov     [r8], rax
 * jmp     loc_140C9636A
 * mov     rbx, [rsp+1D08h+var_FE0]
 * mov     rdx, [rsp+1D08h+ImageBase]
 * mov     rcx, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+1D08h+var_FE8]
 * mov     rcx, rax; struct _IMAGE_RUNTIME_FUNCTION_ENTRY *
 * mov     rdx, [rsp+1D08h+ImageBase]; unsigned __int64
 * call    RtlpSameFunction
 * mov     rcx, [rsp+1D08h+var_FE0]
 * add     rcx, 0Ch
 * mov     [rsp+1D08h+var_FE0], rcx
 * test    rax, rax
 * jnz     loc_140C96357
 * cmp     rcx, [rsp+1D08h+var_FC8]
 * jnz     short loc_140C96125
 * mov     ecx, dword ptr [rsp+1D08h+var_1B88]
 * inc     ecx
 * mov     dword ptr [rsp+1D08h+var_1B88], ecx
 * cmp     ecx, 0Fh
 * jb      loc_140C95EA5
 * add     dword ptr [rsp+1D08h+var_1BD0], 8
 * lea     r13, off_140E00838
 * and     r13, 0FFFFFFFFFFFFF000h
 * mov     rax, cs:MmPteBase
 * mov     rcx, r13
 * lea     rdx, [rsp+1D08h+Timer]
 * shr     rcx, 9
 * mov     r8, 7FFFFFFFF8h
 * and     rcx, r8
 * mov     r11d, 4
 * add     rcx, rax
 * mov     ebx, r11d
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, r8
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140C961DA
 * mov     r9d, dword ptr [rsp+1D08h+var_1BE0]
 * lea     edx, [rbx+3]
 * xor     r10d, r10d
 * mov     dword ptr [rsp+1D08h+var_1BE0], r9d
 * mov     r8d, r10d
 * lea     r12d, [rbx+1]
 * mov     ebx, edx
 * test    r8d, r8d
 * jnz     short loc_140C9623B
 * test    edx, edx
 * jz      short loc_140C9624B
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+1D08h+Timer]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r12b, al
 * jz      short loc_140C96245
 * dec     edx
 * mov     r8d, r12d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+1D08h+Timer], r10
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140C96215
 * mov     r12, [rsp+1D08h+P]
 * mov     edx, r11d
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * dec     edx
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B78], edx
 * mov     rbx, [rsp+rdx*8+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C58], rbx
 * test    rbx, rbx
 * jz      loc_140C96A54
 * mov     ecx, eax
 * test    esi, esi
 * jz      short loc_140C9629B
 * mov     eax, ecx
 * cmp     rbx, [r12+rax*8]
 * jz      short loc_140C96293
 * inc     ecx
 * cmp     ecx, esi
 * jb      short loc_140C96285
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * cmp     ecx, esi
 * jnz     loc_140C96A4C
 * mov     r9d, dword ptr [rsp+1D08h+var_1B48]
 * cmp     esi, r9d
 * jnz     loc_140C96A38
 * lea     r9d, ds:40h[r9*2]
 * mov     dword ptr [rsp+1D08h+var_1B48], r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ecx, eax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140C96877
 * jz      loc_140C9685B
 * test    ecx, ecx
 * jz      loc_140C9683F
 * sub     ecx, 1
 * jz      loc_140C96824
 * sub     ecx, 1
 * jz      loc_140C96808
 * cmp     ecx, 1
 * jz      loc_140C967E8
 * mov     [rsp+1D08h+var_1AC8], 67076494h
 * mov     r8d, [rsp+1D08h+var_1AC8]
 * rol     r8d, 4
 * jmp     loc_140C9699D
 * mov     rax, [rsp+1D08h+var_FC0]
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * mov     [rax], rbx
 * mov     rax, [rsp+1D08h+var_1628]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * inc     dword ptr [rsp+1D08h+var_1B50]
 * add     r10d, edx
 * lea     rax, [rcx+r13]
 * mov     dword ptr [rsp+1D08h+var_1BD0], r10d
 * mov     r13, rax
 * mov     ecx, edx
 * and     r13, 0FFFFFFFFFFFFF000h
 * add     rcx, rax
 * mov     [rsp+1D08h+var_1C30], rcx
 * mov     rax, cs:MmPteBase
 * mov     rcx, r13
 * lea     rdx, [rsp+1D08h+Timer]
 * shr     rcx, 9
 * mov     r8, 7FFFFFFFF8h
 * and     rcx, r8
 * mov     ebx, 4
 * add     rcx, rax
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, r8
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140C963D1
 * mov     r9d, dword ptr [rsp+1D08h+var_1BE0]
 * lea     edx, [rbx+3]
 * xor     r12d, r12d
 * mov     dword ptr [rsp+1D08h+var_1BE0], r9d
 * mov     r8d, r12d
 * lea     r10d, [rbx+1]
 * mov     ebx, edx
 * test    r8d, r8d
 * jnz     short loc_140C96432
 * test    edx, edx
 * jz      short loc_140C96442
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+1D08h+Timer]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r10b, al
 * jz      short loc_140C9643C
 * dec     edx
 * mov     r8d, r10d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+1D08h+Timer], r12
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140C9640C
 * mov     r12, [rsp+1D08h+P]
 * mov     edx, 4
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * dec     edx
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B78], edx
 * mov     rbx, [rsp+rdx*8+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C60], rbx
 * test    rbx, rbx
 * jz      loc_140C967B0
 * mov     ecx, eax
 * test    esi, esi
 * jz      short loc_140C96494
 * mov     eax, ecx
 * cmp     rbx, [r12+rax*8]
 * jz      short loc_140C9648C
 * inc     ecx
 * cmp     ecx, esi
 * jb      short loc_140C9647E
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * cmp     ecx, esi
 * jnz     loc_140C967A8
 * mov     r9d, dword ptr [rsp+1D08h+var_1B48]
 * cmp     esi, r9d
 * jnz     loc_140C96794
 * lea     r9d, ds:40h[r9*2]
 * mov     dword ptr [rsp+1D08h+var_1B48], r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ecx, eax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140C965D3
 * jz      loc_140C965B7
 * test    ecx, ecx
 * jz      loc_140C9659B
 * sub     ecx, 1
 * jz      short loc_140C96580
 * sub     ecx, 1
 * jz      short loc_140C96564
 * cmp     ecx, 1
 * jz      short loc_140C96544
 * mov     [rsp+1D08h+var_1AF4], 67076494h
 * mov     r8d, [rsp+1D08h+var_1AF4]
 * rol     r8d, 4
 * jmp     loc_140C966F9
 * mov     [rsp+1D08h+var_1AF0], 0A8223938h
 * mov     r8d, [rsp+1D08h+var_1AF0]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140C966F9
 * mov     [rsp+1D08h+var_1AEC], 85B5910Dh
 * mov     r8d, [rsp+1D08h+var_1AEC]
 * ror     r8d, 2
 * jmp     loc_140C966F9
 * mov     [rsp+1D08h+var_1AE8], 0B2AD31A1h
 * mov     r8d, [rsp+1D08h+var_1AE8]
 * rol     r8d, 1
 * jmp     loc_140C966F9
 * mov     [rsp+1D08h+var_1AE4], 0D098D0D8h
 * mov     r8d, [rsp+1D08h+var_1AE4]
 * ror     r8d, 6
 * jmp     loc_140C966F9
 * mov     [rsp+1D08h+var_1AE0], 288C49EDh
 * mov     r8d, [rsp+1D08h+var_1AE0]
 * ror     r8d, 5
 * jmp     loc_140C966F9
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140C966DF
 * sub     ecx, 1
 * jz      loc_140C966C6
 * sub     ecx, 1
 * jz      loc_140C966AD
 * cmp     ecx, 1
 * jz      loc_140C96690
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     eax, r10d
 * xor     r8d, edx
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r10d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     short loc_140C966F9
 * mov     [rsp+1D08h+var_1ADC], 0B0869E85h
 * mov     r8d, [rsp+1D08h+var_1ADC]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140C966F9
 * mov     [rsp+1D08h+var_1AD8], 64664142h
 * mov     r8d, [rsp+1D08h+var_1AD8]
 * ror     r8d, 8
 * jmp     short loc_140C966F9
 * mov     [rsp+1D08h+var_1AD4], 82C6A6D8h
 * mov     r8d, [rsp+1D08h+var_1AD4]
 * rol     r8d, 7
 * jmp     short loc_140C966F9
 * mov     [rsp+1D08h+var_1AD0], 4E574672h
 * mov     r8d, [rsp+1D08h+var_1AD0]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, r9d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     r12, rax
 * xor     eax, eax
 * test    r12, r12
 * jz      loc_140CB9EFA
 * mov     r9, [rsp+1D08h+P]
 * test    r9, r9
 * jz      short loc_140C96778
 * lea     ebx, ds:0[rsi*8]
 * mov     rdx, r9
 * mov     r8, r12
 * cmp     ebx, 8
 * jb      short loc_140C96756
 * mov     ecx, ebx
 * shr     rcx, 3
 * mov     rax, [rdx]
 * add     ebx, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     rcx, 1
 * jnz     short loc_140C9673A
 * mov     r9, [rsp+1D08h+P]
 * test    ebx, ebx
 * jz      short loc_140C96770
 * sub     r8, rdx
 * mov     al, [rdx]
 * mov     [r8+rdx], al
 * inc     rdx
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C9675D
 * mov     r9, [rsp+1D08h+P]
 * mov     rcx, r9; P
 * call    ExFreePool
 * mov     edx, dword ptr [rsp+1D08h+var_1B78]
 * mov     rbx, [rsp+1D08h+var_1C60]
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * mov     [rsp+1D08h+P], r12
 * mov     eax, esi
 * inc     esi
 * add     r10d, 10h
 * mov     dword ptr [rsp+1D08h+var_1BD0], r10d
 * mov     [r12+rax*8], rbx
 * test    edx, edx
 * jnz     loc_140C96454
 * add     r13, 1000h
 * cmp     r13, [rsp+1D08h+var_1C30]
 * jb      loc_140C963A6
 * mov     ecx, dword ptr [rsp+1D08h+var_1BE0]
 * mov     r8, [rsp+1D08h+var_FC0]
 * mov     r13, [rsp+1D08h+var_1C58]
 * mov     dword ptr [rsp+1D08h+var_1BE0], ecx
 * jmp     loc_140C9602B
 * mov     [rsp+1D08h+var_1AC4], 0A8223938h
 * mov     r8d, [rsp+1D08h+var_1AC4]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140C9699D
 * mov     [rsp+1D08h+var_1AC0], 85B5910Dh
 * mov     r8d, [rsp+1D08h+var_1AC0]
 * ror     r8d, 2
 * jmp     loc_140C9699D
 * mov     [rsp+1D08h+var_1ABC], 0B2AD31A1h
 * mov     r8d, [rsp+1D08h+var_1ABC]
 * rol     r8d, 1
 * jmp     loc_140C9699D
 * mov     [rsp+1D08h+var_1AB8], 0D098D0D8h
 * mov     r8d, [rsp+1D08h+var_1AB8]
 * ror     r8d, 6
 * jmp     loc_140C9699D
 * mov     [rsp+1D08h+var_1AB4], 288C49EDh
 * mov     r8d, [rsp+1D08h+var_1AB4]
 * ror     r8d, 5
 * jmp     loc_140C9699D
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140C96983
 * sub     ecx, 1
 * jz      loc_140C9696A
 * sub     ecx, 1
 * jz      loc_140C96951
 * cmp     ecx, 1
 * jz      loc_140C96934
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     eax, r10d
 * xor     r8d, edx
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r10d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     short loc_140C9699D
 * mov     [rsp+1D08h+var_1AB0], 0B0869E85h
 * mov     r8d, [rsp+1D08h+var_1AB0]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140C9699D
 * mov     [rsp+1D08h+var_1AAC], 64664142h
 * mov     r8d, [rsp+1D08h+var_1AAC]
 * ror     r8d, 8
 * jmp     short loc_140C9699D
 * mov     [rsp+1D08h+var_1AA8], 82C6A6D8h
 * mov     r8d, [rsp+1D08h+var_1AA8]
 * rol     r8d, 7
 * jmp     short loc_140C9699D
 * mov     [rsp+1D08h+var_1AA4], 4E574672h
 * mov     r8d, [rsp+1D08h+var_1AA4]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, r9d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     r12, rax
 * xor     eax, eax
 * test    r12, r12
 * jz      loc_140CB9EFA
 * mov     r9, [rsp+1D08h+P]
 * test    r9, r9
 * jz      short loc_140C96A1C
 * lea     edx, ds:0[rsi*8]
 * mov     rcx, r9
 * mov     rbx, r12
 * cmp     edx, 8
 * jb      short loc_140C969FB
 * mov     r8d, edx
 * shr     r8, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C969DF
 * mov     r9, [rsp+1D08h+P]
 * test    edx, edx
 * jz      short loc_140C96A14
 * sub     rbx, rcx
 * mov     al, [rcx]
 * mov     [rcx+rbx], al
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C96A02
 * mov     r9, [rsp+1D08h+P]
 * mov     rcx, r9; P
 * call    ExFreePool
 * mov     edx, dword ptr [rsp+1D08h+var_1B78]
 * mov     rbx, [rsp+1D08h+var_1C58]
 * mov     r10d, dword ptr [rsp+1D08h+var_1BD0]
 * mov     [rsp+1D08h+P], r12
 * mov     eax, esi
 * inc     esi
 * add     r10d, 10h
 * mov     dword ptr [rsp+1D08h+var_1BD0], r10d
 * mov     [r12+rax*8], rbx
 * test    edx, edx
 * jnz     loc_140C9625B
 * add     r13, 1000h
 * lea     rax, qword_140E00840
 * cmp     r13, rax
 * jb      loc_140C961AB
 * mov     eax, dword ptr [rsp+1D08h+var_1B50]
 * inc     eax
 * shl     eax, 4
 * add     eax, 8
 * add     eax, r10d
 * cli
 * xor     r8d, r8d
 * cmp     cs:KdDebuggerNotPresent, r8b
 * jnz     short loc_140C96A8C
 * jmp     short loc_140C96A8A
 * sti
 * test    edi, edi
 * mov     ecx, r8d
 * mov     edx, r8d
 * cmovz   edx, dword ptr [rsp+1D08h+var_1BE0]
 * cmovz   ecx, eax
 * add     ecx, 0AE8h
 * mov     dword ptr [rsp+1D08h+var_1B78], edx
 * mov     dword ptr [rsp+1D08h+var_1B48], ecx
 * lea     ebx, [rdx+rcx]
 * mov     dword ptr [rsp+1D08h+var_1B50], ebx
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     r10d, 7FFh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * xor     eax, edx
 * and     eax, r10d
 * lea     r13d, [rax+100000h]
 * add     r13d, ebx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140C96C16
 * jz      loc_140C96BF9
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C96BD6
 * sub     eax, 1
 * jz      short loc_140C96BB6
 * sub     eax, 1
 * jz      short loc_140C96B99
 * cmp     eax, 1
 * jz      short loc_140C96B76
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1A9C], eax
 * mov     r8d, [rsp+1D08h+var_1A9C]
 * jmp     short loc_140C96BCE
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1A98], eax
 * mov     r8d, [rsp+1D08h+var_1A98]
 * jmp     loc_140C96D46
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1A94], eax
 * mov     r8d, [rsp+1D08h+var_1A94]
 * jmp     loc_140C96D49
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1A90], eax
 * mov     r8d, [rsp+1D08h+var_1A90]
 * rol     r8d, cl
 * jmp     loc_140C96D4C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1A8C], eax
 * mov     r8d, [rsp+1D08h+var_1A8C]
 * jmp     loc_140C96D46
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1A88], eax
 * mov     r8d, [rsp+1D08h+var_1A88]
 * jmp     loc_140C96D49
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C96D28
 * sub     eax, 1
 * jz      loc_140C96D0B
 * sub     eax, 1
 * jz      loc_140C96CF1
 * cmp     eax, 1
 * jz      loc_140C96CD1
 * rdtsc
 * shl     rdx, 20h
 * mov     r11d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r11d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r11d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r11d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r11d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140C96D4C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1A84], eax
 * mov     r8d, [rsp+1D08h+var_1A84]
 * jmp     short loc_140C96D46
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1A80], eax
 * mov     r8d, [rsp+1D08h+var_1A80]
 * jmp     short loc_140C96D49
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1A7C], eax
 * mov     r8d, [rsp+1D08h+var_1A7C]
 * jmp     loc_140C96BCE
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1A78], eax
 * mov     r8d, [rsp+1D08h+var_1A78]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rsi, rdx
 * xor     esi, eax
 * and     esi, r10d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rbx, rcx
 * lea     ecx, [rsi+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     ecx, 82h; Flags
 * mov     r12, rdx
 * lea     edx, [rsi+r13]; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+1D08h+P], rax
 * mov     r9, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     r8d, r12d
 * mov     rbx, rax
 * mov     r10, 7010008004002001h
 * cmp     r12d, 8
 * jb      short loc_140C96E0B
 * mov     r9d, r12d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C96DD6
 * mov     r9, [rsp+1D08h+P]
 * test    r8d, r8d
 * jz      short loc_140C96E3E
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C96E2F
 * mov     eax, r12d
 * sub     esi, r12d
 * add     rax, r9
 * mov     ebx, r13d
 * add     rbx, rax
 * cmp     esi, 8
 * jb      short loc_140C96E8D
 * mov     r8d, esi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     esi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C96E59
 * mov     r9, [rsp+1D08h+P]
 * test    esi, esi
 * jz      short loc_140C96EBE
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     esi, 0FFFFFFFFh
 * jnz     short loc_140C96EB0
 * mov     r13d, r12d
 * add     r13, r9
 * jz      loc_140C9A772
 * mov     r12d, dword ptr [rsp+1D08h+var_1B50]
 * xor     edx, edx; Val
 * mov     rcx, r13; void *
 * lea     r8d, [r12+100000h]; Size
 * call    memset_0
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C96EF1
 * jmp     short loc_140C96EEF
 * sti
 * mov     edx, 8000000h
 * mov     eax, edi
 * neg     eax
 * mov     ebx, 2000h
 * mov     eax, [r13+9D8h]
 * sbb     ecx, ecx
 * btr     eax, 1Bh
 * and     ecx, edx
 * or      ecx, eax
 * mov     [r13+9D8h], ecx
 * test    edx, ecx
 * jz      short loc_140C96F2E
 * bts     ecx, 1Ah
 * mov     [r13+9D8h], ecx
 * or      [r13+9DCh], ebx
 * call    KeIsKernelCetEnabled
 * xor     edx, edx
 * test    al, al
 * mov     ecx, edx
 * mov     eax, [r13+9DCh]
 * setnz   cl
 * and     eax, 0FFFFFFFEh
 * or      eax, ecx
 * mov     [r13+9DCh], eax
 * cmp     cs:$$2f, edx
 * jz      short loc_140C96F60
 * or      eax, ebx
 * mov     [r13+9DCh], eax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C58], r13
 * mov     rsi, r13
 * test    edi, edi
 * jnz     loc_140C97D49
 * mov     rax, cs:off_140E00838
 * lea     rcx, [r13+0AE8h]
 * mov     cs:qword_140E00250, rax
 * xorps   xmm0, xmm0
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C30], rcx
 * movups  [rsp+1D08h+var_1BB8], xmm0
 * mov     edi, dword ptr [rsp+1D08h+var_1BB8+4]
 * mov     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1BD0], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1BB8+0Ch]
 * mov     dword ptr [rsp+1D08h+var_1B88], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1BB8+8]
 * movups  xmmword ptr [rsp+1D08h+Timer], xmm0
 * mov     rsi, [rsp+1D08h+Timer+8]
 * mov     dword ptr [rsp+1D08h+var_1BE0], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1BB8]
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     [rsp+1D08h+var_1C58], r13
 * mov     [rsp+1D08h+var_1C60], rsi
 * mov     eax, ecx
 * lea     r8, [rsp+1D08h+var_1A74]
 * lea     rcx, cs:140000000h
 * lea     rdx, [rsp+1D08h+BugCheckParameter3]
 * mov     r12, rva qword_140E00250[rcx+rax*8]
 * mov     rcx, r12
 * call    RtlLookupFunctionTable
 * mov     [rsp+1D08h+var_F90], rax
 * test    rax, rax
 * jz      loc_140C97165
 * mov     rsi, [rsp+1D08h+var_1160]
 * xor     eax, eax
 * mov     [rsp+1D08h+var_F68], rax
 * test    rsi, rsi
 * jz      loc_140C97102
 * mov     rax, [rsp+1D08h+BugCheckParameter3]
 * cmp     [rsp+1D08h+var_1168], rax
 * jnz     loc_140C97102
 * xor     eax, eax
 * mov     [rsp+1D08h+var_F68], rsi
 * mov     [rsp+1D08h+var_F60], rax
 * lea     rdx, [rsp+1D08h+BugCheckParameter3]; ImageBase
 * mov     eax, [rsp+1D08h+var_1158]
 * xor     r8d, r8d; HistoryTable
 * mov     [rsp+1D08h+var_F58], eax
 * mov     rcx, r12; ControlPc
 * xor     eax, eax
 * mov     [rsp+1D08h+var_F54], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+1D08h+var_F88], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      short loc_140C97102
 * sub     edx, dword ptr [rsp+1D08h+BugCheckParameter3]
 * mov     r8d, eax
 * mov     ebx, [rsi]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      short loc_140C970EE
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [rsi+rcx*8+8]
 * jns     short loc_140C970DE
 * test    ecx, ecx
 * jz      short loc_140C97102
 * lea     ebx, [rcx-1]
 * jmp     short loc_140C970E7
 * test    r9d, r9d
 * jle     short loc_140C970EE
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140C970C5
 * jmp     short loc_140C97102
 * cmp     ebx, r8d
 * jl      short loc_140C97102
 * inc     rcx
 * lea     rcx, [rsi+rcx*8]
 * mov     [rsp+1D08h+var_F60], rcx
 * mov     ecx, [rsp+1D08h+var_1A74]
 * lea     r8, [rsp+1D08h+var_16E8]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+1D08h+var_F98], r12
 * mul     rcx
 * mov     [rsp+1D08h+var_F70], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+1D08h+var_1A74], eax
 * lea     rcx, [rax+rax*2]
 * mov     rax, [rsp+1D08h+var_F90]
 * lea     rcx, [rax+rcx*4]
 * mov     rax, [rsp+1D08h+BugCheckParameter3]
 * mov     [rsp+1D08h+var_1BF0], rax
 * mov     [rsp+1D08h+var_F78], rcx
 * jmp     short loc_140C9716D
 * mov     r8, [rsp+1D08h+var_F70]
 * mov     r12, [rsp+1D08h+var_1C58]
 * mov     rax, [rsp+1D08h+var_F90]
 * test    rax, rax
 * jz      loc_140C972C2
 * cmp     rax, [rsp+1D08h+var_F78]
 * jz      loc_140C972C2
 * xor     eax, eax
 * cmp     [rsp+1D08h+var_F68], rax
 * jz      loc_140C9726F
 * mov     rdx, [rsp+1D08h+var_F88]
 * test    rdx, rdx
 * jz      loc_140C972C2
 * cmp     [rsp+1D08h+var_F60], rax
 * jnz     short loc_140C971CF
 * mov     [r8], rdx
 * mov     [rsp+1D08h+var_F88], rax
 * jmp     loc_140C9731C
 * mov     rax, [rsp+1D08h+var_F60]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140C971FE
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+1D08h+BugCheckParameter3]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_F60], rax
 * jmp     loc_140C9731C
 * mov     r9d, [rsp+1D08h+var_F54]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140CB9F24
 * mov     eax, [rsp+1D08h+var_F58]
 * cmp     rcx, rax
 * ja      loc_140CB9F24
 * mov     rax, [rsp+1D08h+var_F68]
 * add     r9d, 4
 * mov     ebx, [rdx+rax]
 * mov     edx, ebx
 * and     edx, 1
 * mov     [rsp+1D08h+var_F54], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+1D08h+var_F60], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+1D08h+BugCheckParameter3]
 * mov     [r8], rax
 * jmp     loc_140C9731C
 * mov     rbx, [rsp+1D08h+var_F90]
 * mov     rdx, [rsp+1D08h+BugCheckParameter3]
 * mov     rcx, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+1D08h+var_F98]
 * mov     rcx, rax; struct _IMAGE_RUNTIME_FUNCTION_ENTRY *
 * mov     rdx, [rsp+1D08h+BugCheckParameter3]; unsigned __int64
 * call    RtlpSameFunction
 * mov     rcx, [rsp+1D08h+var_F90]
 * add     rcx, 0Ch
 * mov     [rsp+1D08h+var_F90], rcx
 * test    rax, rax
 * jnz     short loc_140C97311
 * cmp     rcx, [rsp+1D08h+var_F78]
 * jnz     short loc_140C9726F
 * mov     ecx, dword ptr [rsp+1D08h+var_1BD0]
 * inc     ecx
 * mov     dword ptr [rsp+1D08h+var_1BD0], ecx
 * cmp     ecx, 0Fh
 * jb      loc_140C96FF9
 * mov     rcx, [rsp+1D08h+var_1C30]
 * lea     rdx, off_140E00838
 * test    rcx, rcx
 * jz      loc_140C977D5
 * mov     ebx, dword ptr [rsp+1D08h+var_1BE0]
 * mov     eax, ebx
 * add     rax, rax
 * mov     dword ptr [rcx+rax*8+10h], 8
 * mov     [rcx+rax*8+8], rdx
 * jmp     loc_140C977DC
 * mov     rax, [rsp+1D08h+var_F70]
 * mov     [rax], rbx
 * mov     rax, [rsp+1D08h+var_16E8]
 * mov     r8, [rsp+1D08h+var_1C30]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * sub     edx, ecx
 * add     rcx, [rsp+1D08h+var_1BF0]
 * test    r8, r8
 * jz      short loc_140C97354
 * mov     eax, dword ptr [rsp+1D08h+var_1BE0]
 * add     rax, rax
 * mov     [r8+rax*8+10h], edx
 * mov     [r8+rax*8+8], rcx
 * inc     dword ptr [rsp+1D08h+var_1BE0]
 * mov     rbx, rcx
 * add     dword ptr [rsp+1D08h+var_1B88], edx
 * and     rbx, 0FFFFFFFFFFFFF000h
 * mov     eax, edx
 * add     rax, rcx
 * mov     [rsp+1D08h+var_1C58], rbx
 * mov     [rsp+1D08h+var_1BE8], rax
 * mov     rax, cs:MmPteBase
 * mov     rcx, rbx
 * lea     rdx, [rsp+1D08h+Timer]
 * shr     rcx, 9
 * mov     r8, 7FFFFFFFF8h
 * and     rcx, r8
 * mov     ebx, 4
 * add     rcx, rax
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, r8
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140C973AC
 * mov     r9, [rsp+1D08h+P]
 * lea     edx, [rbx+3]
 * xor     esi, esi
 * mov     [rsp+1D08h+P], r9
 * mov     r8d, esi
 * lea     r10d, [rbx+1]
 * mov     ebx, edx
 * test    r8d, r8d
 * jnz     short loc_140C97406
 * test    edx, edx
 * jz      short loc_140C97416
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+1D08h+Timer]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    r10b, al
 * jz      short loc_140C97410
 * dec     edx
 * mov     r8d, r10d
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+1D08h+Timer], rsi
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140C973E0
 * mov     rsi, [rsp+1D08h+var_1C60]
 * mov     edx, 4
 * mov     r10d, dword ptr [rsp+1D08h+var_1B88]
 * dec     edx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C08], edx
 * mov     rbx, [rsp+rdx*8+1D08h+Timer]
 * mov     [rsp+1D08h+NtHeaders], rbx
 * test    rbx, rbx
 * jz      loc_140C97791
 * mov     ecx, eax
 * test    edi, edi
 * jz      short loc_140C9746B
 * mov     eax, ecx
 * cmp     rbx, [rsi+rax*8]
 * jz      short loc_140C97463
 * inc     ecx
 * cmp     ecx, edi
 * jb      short loc_140C97455
 * mov     r10d, dword ptr [rsp+1D08h+var_1B88]
 * cmp     ecx, edi
 * jnz     loc_140C97789
 * mov     r9d, dword ptr [rsp+1D08h+var_1B70]
 * cmp     edi, r9d
 * jnz     loc_140C97775
 * lea     r9d, ds:40h[r9*2]
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ecx, eax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140C975AA
 * jz      loc_140C9758E
 * test    ecx, ecx
 * jz      loc_140C97572
 * sub     ecx, 1
 * jz      short loc_140C97557
 * sub     ecx, 1
 * jz      short loc_140C9753B
 * cmp     ecx, 1
 * jz      short loc_140C9751B
 * mov     [rsp+1D08h+var_1A70], 67076494h
 * mov     r8d, [rsp+1D08h+var_1A70]
 * rol     r8d, 4
 * jmp     loc_140C976D0
 * mov     [rsp+1D08h+var_1A6C], 0A8223938h
 * mov     r8d, [rsp+1D08h+var_1A6C]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140C976D0
 * mov     [rsp+1D08h+var_1A68], 85B5910Dh
 * mov     r8d, [rsp+1D08h+var_1A68]
 * ror     r8d, 2
 * jmp     loc_140C976D0
 * mov     [rsp+1D08h+var_1A64], 0B2AD31A1h
 * mov     r8d, [rsp+1D08h+var_1A64]
 * rol     r8d, 1
 * jmp     loc_140C976D0
 * mov     [rsp+1D08h+var_1A60], 0D098D0D8h
 * mov     r8d, [rsp+1D08h+var_1A60]
 * ror     r8d, 6
 * jmp     loc_140C976D0
 * mov     [rsp+1D08h+var_1A5C], 288C49EDh
 * mov     r8d, [rsp+1D08h+var_1A5C]
 * ror     r8d, 5
 * jmp     loc_140C976D0
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140C976B6
 * sub     ecx, 1
 * jz      loc_140C9769D
 * sub     ecx, 1
 * jz      loc_140C97684
 * cmp     ecx, 1
 * jz      loc_140C97667
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r10d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140C976D0
 * mov     [rsp+1D08h+var_1A58], 0B0869E85h
 * mov     r8d, [rsp+1D08h+var_1A58]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140C976D0
 * mov     [rsp+1D08h+var_1A54], 64664142h
 * mov     r8d, [rsp+1D08h+var_1A54]
 * ror     r8d, 8
 * jmp     short loc_140C976D0
 * mov     [rsp+1D08h+var_1A50], 82C6A6D8h
 * mov     r8d, [rsp+1D08h+var_1A50]
 * rol     r8d, 7
 * jmp     short loc_140C976D0
 * mov     [rsp+1D08h+var_1A4C], 4E574672h
 * mov     r8d, [rsp+1D08h+var_1A4C]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, r9d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140CB9F59
 * mov     r10, [rsp+1D08h+var_1C60]
 * test    r10, r10
 * jz      short loc_140C97756
 * lea     ebx, ds:0[rdi*8]
 * mov     rdx, r10
 * mov     r8, rax
 * cmp     ebx, 8
 * jb      short loc_140C97731
 * mov     ecx, ebx
 * shr     rcx, 3
 * mov     rax, [rdx]
 * add     ebx, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     rcx, 1
 * jnz     short loc_140C97712
 * mov     r10, [rsp+1D08h+var_1C60]
 * test    ebx, ebx
 * jz      short loc_140C9774E
 * sub     r8, rdx
 * mov     al, [rdx]
 * mov     [rdx+r8], al
 * inc     rdx
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C97738
 * mov     r10, [rsp+1D08h+var_1C60]
 * mov     rcx, r10; P
 * call    ExFreePool
 * mov     edx, [rsp+1D08h+var_1C08]
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     r10d, dword ptr [rsp+1D08h+var_1B88]
 * mov     [rsp+1D08h+var_1C60], rsi
 * mov     eax, edi
 * inc     edi
 * add     r10d, 10h
 * mov     dword ptr [rsp+1D08h+var_1B88], r10d
 * mov     [rsi+rax*8], rbx
 * test    edx, edx
 * jnz     loc_140C9742B
 * mov     rbx, [rsp+1D08h+var_1C58]
 * add     rbx, 1000h
 * mov     [rsp+1D08h+var_1C58], rbx
 * cmp     rbx, [rsp+1D08h+var_1BE8]
 * jb      loc_140C97381
 * mov     rax, [rsp+1D08h+P]
 * mov     r8, [rsp+1D08h+var_F70]
 * mov     [rsp+1D08h+P], rax
 * mov     [rsp+1D08h+var_1C58], r12
 * jmp     loc_140C97175
 * mov     ebx, dword ptr [rsp+1D08h+var_1BE0]
 * add     dword ptr [rsp+1D08h+var_1B88], 8
 * lea     eax, [rbx+1]
 * and     rdx, 0FFFFFFFFFFFFF000h
 * mov     [rsp+1D08h+var_1C08], eax
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     rax, cs:MmPteBase
 * mov     rcx, rdx
 * mov     r8, 7FFFFFFFF8h
 * shr     rcx, 9
 * lea     rdx, [rsp+1D08h+Timer]
 * and     rcx, r8
 * mov     r10d, 4
 * add     rcx, rax
 * mov     ebx, r10d
 * mov     [rdx], rcx
 * mov     rax, cs:MmPteBase
 * shr     rcx, 9
 * lea     rdx, [rdx+8]
 * and     rcx, r8
 * add     rcx, rax
 * sub     rbx, 1
 * jnz     short loc_140C9782C
 * mov     rax, [rsp+1D08h+P]
 * lea     edx, [rbx+3]
 * xor     r9d, r9d
 * mov     [rsp+1D08h+P], rax
 * mov     r8d, r9d
 * lea     esi, [rbx+1]
 * mov     ebx, edx
 * test    r8d, r8d
 * jnz     short loc_140C97886
 * test    edx, edx
 * jz      short loc_140C97896
 * mov     eax, edx
 * mov     rcx, [rsp+rax*8+1D08h+Timer]
 * mov     eax, [rcx]
 * shr     al, 7
 * test    sil, al
 * jz      short loc_140C97890
 * dec     edx
 * mov     r8d, esi
 * mov     ebx, edx
 * mov     eax, edx
 * mov     [rsp+rax*8+1D08h+Timer], r9
 * dec     edx
 * test    ebx, ebx
 * jnz     short loc_140C97860
 * mov     rsi, [rsp+1D08h+var_1C60]
 * mov     edx, r10d
 * mov     r9d, dword ptr [rsp+1D08h+var_1B88]
 * dec     edx
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1BD0], edx
 * mov     rbx, [rsp+rdx*8+1D08h+Timer]
 * mov     [rsp+1D08h+var_1BE8], rbx
 * test    rbx, rbx
 * jz      loc_140C97C0F
 * mov     ecx, eax
 * test    edi, edi
 * jz      short loc_140C978E9
 * mov     eax, ecx
 * cmp     rbx, [rsi+rax*8]
 * jz      short loc_140C978E1
 * inc     ecx
 * cmp     ecx, edi
 * jb      short loc_140C978D3
 * mov     r9d, dword ptr [rsp+1D08h+var_1B88]
 * cmp     ecx, edi
 * jnz     loc_140C97C07
 * mov     r10d, dword ptr [rsp+1D08h+var_1B70]
 * cmp     edi, r10d
 * jnz     loc_140C97BF3
 * lea     r10d, ds:40h[r10*2]
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ecx, eax
 * mov     eax, 5
 * cmp     ecx, eax
 * ja      loc_140C97A28
 * jz      loc_140C97A0C
 * test    ecx, ecx
 * jz      loc_140C979F0
 * sub     ecx, 1
 * jz      short loc_140C979D5
 * sub     ecx, 1
 * jz      short loc_140C979B9
 * cmp     ecx, 1
 * jz      short loc_140C97999
 * mov     [rsp+1D08h+var_1A44], 67076494h
 * mov     r8d, [rsp+1D08h+var_1A44]
 * rol     r8d, 4
 * jmp     loc_140C97B4E
 * mov     [rsp+1D08h+var_1A40], 0A8223938h
 * mov     r8d, [rsp+1D08h+var_1A40]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140C97B4E
 * mov     [rsp+1D08h+var_1A3C], 85B5910Dh
 * mov     r8d, [rsp+1D08h+var_1A3C]
 * ror     r8d, 2
 * jmp     loc_140C97B4E
 * mov     [rsp+1D08h+var_1A38], 0B2AD31A1h
 * mov     r8d, [rsp+1D08h+var_1A38]
 * rol     r8d, 1
 * jmp     loc_140C97B4E
 * mov     [rsp+1D08h+var_1A34], 0D098D0D8h
 * mov     r8d, [rsp+1D08h+var_1A34]
 * ror     r8d, 6
 * jmp     loc_140C97B4E
 * mov     [rsp+1D08h+var_1A30], 288C49EDh
 * mov     r8d, [rsp+1D08h+var_1A30]
 * ror     r8d, 5
 * jmp     loc_140C97B4E
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140C97B34
 * sub     ecx, 1
 * jz      loc_140C97B1B
 * sub     ecx, 1
 * jz      loc_140C97B02
 * cmp     ecx, 1
 * jz      loc_140C97AE5
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     eax, r9d
 * xor     r8d, edx
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     short loc_140C97B4E
 * mov     [rsp+1D08h+var_1A2C], 0B0869E85h
 * mov     r8d, [rsp+1D08h+var_1A2C]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140C97B4E
 * mov     [rsp+1D08h+var_1A28], 64664142h
 * mov     r8d, [rsp+1D08h+var_1A28]
 * ror     r8d, 8
 * jmp     short loc_140C97B4E
 * mov     [rsp+1D08h+var_1A24], 82C6A6D8h
 * mov     r8d, [rsp+1D08h+var_1A24]
 * rol     r8d, 7
 * jmp     short loc_140C97B4E
 * mov     [rsp+1D08h+var_1A20], 4E574672h
 * mov     r8d, [rsp+1D08h+var_1A20]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, r10d
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140CB9F59
 * mov     r10, [rsp+1D08h+var_1C60]
 * test    r10, r10
 * jz      short loc_140C97BD4
 * lea     edx, ds:0[rdi*8]
 * mov     rcx, r10
 * mov     rbx, rax
 * cmp     edx, 8
 * jb      short loc_140C97BB0
 * mov     r8d, edx
 * shr     r8, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C97B91
 * mov     r10, [rsp+1D08h+var_1C60]
 * test    edx, edx
 * jz      short loc_140C97BCC
 * sub     rbx, rcx
 * mov     al, [rcx]
 * mov     [rcx+rbx], al
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C97BB7
 * mov     r10, [rsp+1D08h+var_1C60]
 * mov     rcx, r10; P
 * call    ExFreePool
 * mov     edx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     rbx, [rsp+1D08h+var_1BE8]
 * mov     r9d, dword ptr [rsp+1D08h+var_1B88]
 * mov     [rsp+1D08h+var_1C60], rsi
 * mov     eax, edi
 * inc     edi
 * add     r9d, 10h
 * mov     dword ptr [rsp+1D08h+var_1B88], r9d
 * mov     [rsi+rax*8], rbx
 * test    edx, edx
 * jnz     loc_140C978A9
 * mov     rdx, [rsp+1D08h+NtHeaders]
 * lea     r8, qword_140E00840
 * mov     r10, [rsp+1D08h+P]
 * add     rdx, 1000h
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     rdx, r8
 * jb      loc_140C977FD
 * mov     rdx, [rsp+1D08h+var_1C30]
 * mov     rsi, r12
 * mov     [rsp+1D08h+P], r10
 * mov     [rsp+1D08h+var_1C58], r12
 * test    rdx, rdx
 * jz      loc_140C97D3F
 * mov     r9d, [rsp+1D08h+var_1C08]
 * shl     r9, 4
 * mov     [rdx+4], edi
 * add     rdx, 8
 * add     r9, rdx
 * mov     [rsp+1D08h+P], r10
 * mov     [rsp+1D08h+var_1BE8], r9
 * mov     r8, r9
 * mov     [rsp+1D08h+var_1C58], r12
 * test    edi, edi
 * jz      short loc_140C97CC1
 * mov     [rsp+1D08h+P], r10
 * mov     r10, [rsp+1D08h+var_1C60]
 * mov     r11d, edi
 * mov     [rsp+1D08h+var_1C58], r12
 * mov     rax, [r10]
 * lea     r10, [r10+8]
 * mov     [r8], rax
 * mov     rax, [rax]
 * mov     [r8+8], rax
 * add     r8, 10h
 * sub     r11, 1
 * jnz     short loc_140C97CA6
 * cmp     rdx, r9
 * jnb     short loc_140C97D2E
 * mov     ebx, [rdx+8]
 * mov     r10, r8
 * mov     rcx, [rdx]
 * cmp     ebx, 8
 * jb      short loc_140C97CFA
 * mov     r11d, ebx
 * shr     r11, 3
 * mov     rax, [rcx]
 * add     ebx, 0FFFFFFF8h
 * mov     [r10], rax
 * add     rcx, 8
 * add     r10, 8
 * sub     r11, 1
 * jnz     short loc_140C97CDB
 * mov     r9, [rsp+1D08h+var_1BE8]
 * test    ebx, ebx
 * jz      short loc_140C97D17
 * sub     r10, rcx
 * mov     al, [rcx]
 * mov     [r10+rcx], al
 * inc     rcx
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C97D01
 * mov     r9, [rsp+1D08h+var_1BE8]
 * mov     eax, [rdx+8]
 * add     rdx, 10h
 * add     r8, rax
 * cmp     rdx, r9
 * jb      short loc_140C97CC6
 * mov     rsi, [rsp+1D08h+var_1C58]
 * mov     rcx, [rsp+1D08h+var_1C30]
 * mov     eax, [rsp+1D08h+var_1C08]
 * mov     [rcx], eax
 * mov     r12d, dword ptr [rsp+1D08h+var_1B50]
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C97D54
 * jmp     short loc_140C97D52
 * sti
 * mov     r8d, 6; DirectoryEntry
 * lea     r9, [rsp+1D08h+var_1A18]; Size
 * lea     rcx, cs:140000000h; BaseOfImage
 * lea     edi, [r8-5]
 * mov     dl, dil; MappedAsImage
 * call    RtlImageDirectoryEntryToData
 * mov     rbx, rax
 * mov     r10, 2492492492492493h
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140C97E28
 * mov     ecx, [rsp+1D08h+var_1A18]
 * mov     rax, r10
 * mul     rcx
 * sub     rcx, rdx
 * shr     rcx, 1
 * add     rcx, rdx
 * shr     rcx, 4
 * imul    rdx, rcx, 1Ch
 * add     rdx, rbx
 * cmp     rbx, rdx
 * jnb     short loc_140C97E26
 * mov     r9d, 50474900h
 * mov     eax, [rbx+0Ch]
 * cmp     eax, 0Ah
 * jnz     short loc_140C97DEC
 * mov     ecx, [rbx+14h]
 * lea     rax, cs:140000000h
 * add     rcx, rax
 * mov     eax, [rbx+10h]
 * shr     rax, 2
 * lea     r8, [rcx+rax*4]
 * jmp     short loc_140C97DE5
 * cmp     [rcx], r9d
 * jz      short loc_140C97E1E
 * add     rcx, 4
 * cmp     rcx, r8
 * jb      short loc_140C97DDC
 * jmp     short loc_140C97E13
 * cmp     eax, 0Dh
 * jnz     short loc_140C97E13
 * mov     ecx, [rbx+14h]
 * lea     rax, cs:140000000h
 * add     rcx, rax
 * mov     eax, [rbx+10h]
 * shr     rax, 2
 * lea     rax, [rcx+rax*4]
 * cmp     rcx, rax
 * jz      short loc_140C97E13
 * cmp     [rcx], r9d
 * jz      short loc_140C97E1E
 * add     rbx, 1Ch
 * cmp     rbx, rdx
 * jb      short loc_140C97DBA
 * jmp     short loc_140C97E26
 * bts     dword ptr [rsi+9DCh], 10h
 * xor     eax, eax
 * cmp     cs:$$31, eax
 * jz      short loc_140C97E3A
 * bts     dword ptr [rsi+9DCh], 0Eh
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C97E45
 * jmp     short loc_140C97E43
 * sti
 * mov     [rsi+804h], r12d
 * lea     eax, [r12+100000h]
 * mov     [rsi+0A64h], eax
 * mov     rdx, [rsp+1D08h+P]
 * mov     rax, [rsp+1D08h+var_1CB0]
 * mov     [rsi+7E8h], rdx
 * mov     edx, 80h
 * mov     [rsi+944h], eax
 * lea     rax, CmpAppendDllSection
 * movups  xmm0, xmmword ptr [rax]
 * lea     rcx, [rdx+rsi]
 * movups  xmmword ptr [rsi], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rsi+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rsi+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rsi+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rsi+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [rsi+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [rsi+60h], xmm0
 * movups  xmm0, xmmword ptr [rax+70h]
 * add     rax, rdx
 * movups  xmmword ptr [rcx-10h], xmm0
 * movups  xmm1, xmmword ptr [rax]
 * movups  xmmword ptr [rcx], xmm1
 * movups  xmm0, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm0
 * movups  xmm1, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm1
 * movups  xmm0, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm0
 * mov     eax, [rax+40h]
 * mov     [rcx+40h], eax
 * mov     ecx, dword ptr [rsp+1D08h+var_1B48]
 * lea     eax, [rcx+r15]
 * mov     [rsi+810h], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1B78]
 * add     eax, ecx
 * mov     [rsi+818h], eax
 * mov     rax, [rsp+1D08h+var_1C98]
 * add     eax, ecx
 * mov     [rsi+808h], eax
 * mov     rax, [rsp+1D08h+var_1C78]
 * add     eax, ecx
 * mov     [rsi+80Ch], eax
 * mov     rax, [rsp+1D08h+var_1CB8]
 * add     eax, ecx
 * mov     [rsi+814h], eax
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C97F3E
 * jmp     short loc_140C97F3C
 * sti
 * lea     rax, _strnicmp
 * mov     [rsi+0E0h], rax
 * lea     rax, KiFreezeDataTableEntry
 * mov     [rsi+0E8h], rax
 * lea     rax, ExAcquireResourceSharedLite
 * mov     [rsi+0F0h], rax
 * lea     rax, ExAcquireResourceExclusiveLite
 * mov     [rsi+0F8h], rax
 * lea     rax, ExAllocatePool2
 * mov     [rsi+100h], rax
 * lea     rax, ExFreePool
 * mov     [rsi+108h], rax
 * lea     rax, ExMapHandleToPointer
 * mov     [rsi+110h], rax
 * lea     rax, ExGetHandlePointer
 * mov     [rsi+118h], rax
 * lea     rax, ExQueueWorkItem
 * mov     [rsi+120h], rax
 * lea     rax, ExReleaseResourceLite
 * mov     [rsi+128h], rax
 * lea     rax, ExUnlockHandleTableEntry
 * mov     [rsi+130h], rax
 * lea     rax, ExAcquirePushLockExclusiveEx
 * mov     [rsi+138h], rax
 * lea     rax, ExReleasePushLockExclusiveEx
 * mov     [rsi+140h], rax
 * lea     rax, ExAcquirePushLockSharedEx
 * mov     [rsi+148h], rax
 * lea     rax, ExReleasePushLockSharedEx
 * mov     [rsi+150h], rax
 * lea     rax, KeAcquireInStackQueuedSpinLockAtDpcLevel
 * mov     [rsi+158h], rax
 * lea     rax, ExAcquireSpinLockSharedAtDpcLevel
 * mov     [rsi+160h], rax
 * lea     rax, KeBugCheckEx
 * mov     [rsi+168h], rax
 * lea     rax, KeDelayExecutionThread
 * mov     [rsi+170h], rax
 * lea     rax, KeEnterCriticalRegionThread
 * mov     [rsi+178h], rax
 * lea     rax, KeLeaveCriticalRegion
 * mov     [rsi+180h], rax
 * lea     rax, KeEnterGuardedRegion
 * mov     [rsi+188h], rax
 * lea     rax, KeLeaveGuardedRegion
 * mov     [rsi+190h], rax
 * lea     rax, KeReleaseInStackQueuedSpinLockFromDpcLevel
 * mov     [rsi+198h], rax
 * lea     rax, ExReleaseSpinLockSharedFromDpcLevel
 * mov     [rsi+1A0h], rax
 * lea     rax, KeRevertToUserGroupAffinityThread
 * mov     [rsi+1A8h], rax
 * lea     rax, KeProcessorGroupAffinity
 * mov     [rsi+1B0h], rax
 * lea     rax, KeInitializeAffinityEx2
 * mov     [rsi+1B8h], rax
 * lea     rax, KeInitializeEnumerationContext
 * mov     [rsi+1C0h], rax
 * lea     rax, KeEnumerateNextProcessor
 * mov     [rsi+1C8h], rax
 * lea     rax, KeCountSetBitsAffinityEx
 * mov     [rsi+1D0h], rax
 * lea     rax, KeQueryAffinityProcess
 * mov     [rsi+1D8h], rax
 * lea     rax, KeSetSystemGroupAffinityThread
 * mov     [rsi+1E0h], rax
 * lea     rax, KeSetCoalescableTimer
 * mov     [rsi+1E8h], rax
 * lea     rax, RtlImageNtHeader
 * mov     [rsi+208h], rax
 * lea     rax, RtlSectionTableFromVirtualAddress
 * mov     [rsi+220h], rax
 * lea     rax, RtlLookupFunctionTableEx
 * mov     [rsi+210h], rax
 * lea     rax, RtlPcToFileHeader
 * mov     [rsi+218h], rax
 * lea     rax, ObfDereferenceObject
 * mov     [rsi+1F0h], rax
 * lea     rax, ObReferenceObjectByName
 * mov     [rsi+1F8h], rax
 * lea     rax, RtlImageDirectoryEntryToData
 * mov     [rsi+200h], rax
 * lea     rax, DbgPrint
 * mov     [rsi+228h], rax
 * lea     rax, MmAllocateIndependentPages
 * mov     [rsi+230h], rax
 * lea     rax, MmFreeIndependentPages
 * mov     [rsi+238h], rax
 * lea     rax, MmProbeAndLockPagesEx
 * mov     [rsi+240h], rax
 * lea     rax, MmSetPageProtection
 * mov     [rsi+248h], rax
 * lea     rax, RtlLookupFunctionEntry
 * mov     [rsi+278h], rax
 * lea     rax, KeAcquireSpinLockRaiseToDpc
 * mov     [rsi+280h], rax
 * lea     rax, KeReleaseSpinLock
 * mov     [rsi+288h], rax
 * lea     rax, PsGetSessionById
 * mov     [rsi+290h], rax
 * lea     rax, PsGetNextSession
 * mov     [rsi+298h], rax
 * lea     rax, PsQuitNextSession
 * mov     [rsi+2A0h], rax
 * lea     rax, PsAttachSession
 * mov     [rsi+2A8h], rax
 * lea     rax, PsDetachSession
 * mov     [rsi+2B0h], rax
 * lea     rax, PsGetSessionIdEx
 * mov     [rsi+2B8h], rax
 * lea     rax, MmIsAddressValid
 * mov     [rsi+2C0h], rax
 * lea     rax, KeInsertQueueApc
 * mov     [rsi+2C8h], rax
 * lea     rax, KeWaitForSingleObject
 * mov     [rsi+2D0h], rax
 * lea     rax, ExReferenceCallBackBlock
 * mov     [rsi+2E0h], rax
 * lea     rax, ExGetCallBackBlockRoutine
 * mov     [rsi+2E8h], rax
 * lea     rax, ExDereferenceCallBackBlock
 * mov     [rsi+2F0h], rax
 * lea     rax, sub_140567E60
 * mov     [rsi+2F8h], rax
 * lea     rax, PspEnumerateCallback
 * mov     [rsi+300h], rax
 * lea     rax, CmpEnumerateCallback
 * mov     [rsi+308h], rax
 * lea     rax, DbgEnumerateCallback
 * mov     [rsi+310h], rax
 * lea     rax, ExpEnumerateCallback
 * mov     [rsi+318h], rax
 * lea     rax, ExpGetNextCallback
 * mov     [rsi+320h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [rsi+328h], rax
 * lea     rax, KiSchedulerApcTerminate
 * mov     [rsi+330h], rax
 * lea     rax, KiSchedulerApc
 * mov     [rsi+338h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [rsi+340h], rax
 * lea     rax, sub_1405697A0
 * mov     [rsi+348h], rax
 * lea     rax, MmAllocatePagesForMdlEx
 * mov     [rsi+350h], rax
 * lea     rax, MmAllocateMappingAddress
 * mov     [rsi+358h], rax
 * lea     rax, MmMapLockedPagesWithReservedMapping
 * mov     [rsi+360h], rax
 * lea     rax, MmUnmapReservedMapping
 * mov     [rsi+368h], rax
 * lea     rax, sub_1405789F0
 * mov     [rsi+370h], rax
 * lea     rax, sub_140578A60
 * mov     [rsi+378h], rax
 * lea     rax, MmAcquireLoadLock
 * mov     [rsi+380h], rax
 * lea     rax, MmReleaseLoadLock
 * mov     [rsi+388h], rax
 * lea     rax, KeEnumerateQueueApc
 * mov     [rsi+390h], rax
 * lea     rax, KeIsApcRunningThread
 * mov     [rsi+398h], rax
 * lea     rax, sub_140569670
 * mov     [rsi+3A0h], rax
 * lea     rax, PsAcquireProcessExitSynchronization
 * mov     [rsi+3A8h], rax
 * lea     rax, ObDereferenceProcessHandleTable
 * mov     [rsi+3B0h], rax
 * lea     rax, PsGetNextProcess
 * mov     [rsi+3B8h], rax
 * lea     rax, PsQuitNextProcessThread
 * mov     [rsi+3C0h], rax
 * lea     rax, PsGetNextProcessEx
 * mov     [rsi+3C8h], rax
 * lea     rax, PsIsSessionLeaderProcess
 * mov     [rsi+3D0h], rax
 * lea     rax, PsInvokeWin32Callout
 * mov     [rsi+3D8h], rax
 * lea     rax, MmEnumerateAddressSpaceAndReferenceImages
 * mov     [rsi+3E0h], rax
 * lea     rax, PsGetProcessProtection
 * mov     [rsi+3E8h], rax
 * lea     rax, PsGetProcessSignatureLevel
 * mov     [rsi+3F0h], rax
 * lea     rax, PsGetProcessSectionBaseAddress
 * mov     [rsi+3F8h], rax
 * lea     rax, SeCompareSigningLevels
 * mov     [rsi+400h], rax
 * lea     rax, RtlIsMultiSessionSku
 * mov     [rsi+430h], rax
 * lea     rax, KiEnumerateCallback
 * mov     [rsi+438h], rax
 * lea     rax, KeStackAttachProcess
 * mov     [rsi+440h], rax
 * lea     rax, KeUnstackDetachProcess
 * mov     [rsi+448h], rax
 * lea     rax, KeIpiGenericCall
 * mov     [rsi+450h], rax
 * lea     rax, MmGetPhysicalAddress
 * mov     [rsi+458h], rax
 * lea     rax, MmUnlockPages
 * mov     [rsi+460h], rax
 * lea     rax, KeComputeSha256
 * mov     [rsi+408h], rax
 * lea     rax, KeComputeParallelSha256
 * mov     [rsi+410h], rax
 * lea     rax, KeSetEvent
 * mov     [rsi+418h], rax
 * lea     rax, VslVerifyPage
 * mov     [rsi+468h], rax
 * lea     rax, PsLookupProcessByProcessId
 * mov     [rsi+480h], rax
 * lea     rax, PsGetProcessId
 * mov     [rsi+488h], rax
 * lea     rax, MmCheckProcessShadow
 * mov     [rsi+490h], rax
 * lea     rax, MmGetImageRetpolineCodePage
 * mov     [rsi+498h], rax
 * mov     rax, [rsp+1D08h+arg_18]
 * test    rax, rax
 * jz      short loc_140C9855B
 * mov     rax, [rax+8]
 * mov     [rsi+2D8h], rax
 * lea     rax, RtlpConvertFunctionEntry
 * mov     [rsi+420h], rax
 * lea     rax, RtlpLookupPrimaryFunctionEntry
 * mov     [rsi+428h], rax
 * lea     rax, KiGetInterruptObjectAddress
 * mov     [rsi+470h], rax
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C98592
 * jmp     short loc_140C98590
 * sti
 * mov     [rsi+980h], r12d
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C985A5
 * jmp     short loc_140C985A3
 * sti
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C985B1
 * jmp     short loc_140C985AF
 * sti
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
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
 * cmp     rcx, 3
 * jnb     short loc_140C9864B
 * mov     dword ptr [r13+948h], 4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     rax, r10
 * xor     rbx, rdx
 * mul     rbx
 * mov     rcx, rbx
 * sub     rcx, rdx
 * shr     rcx, 1
 * add     rcx, rdx
 * shr     rcx, 2
 * imul    eax, ecx, 7
 * sub     ebx, eax
 * xor     eax, eax
 * jmp     short loc_140C9864F
 * xor     eax, eax
 * mov     ebx, eax
 * mov     [r13+948h], ebx
 * mov     rbx, cs:qword_140FFD750
 * cmp     rbx, 1Fh
 * ja      loc_140CB9F8D
 * mov     eax, [rsi+9D8h]
 * and     ebx, 1Fh
 * and     eax, 0FFFFC1FFh
 * shl     ebx, 9
 * or      ebx, eax
 * mov     [rsi+9D8h], ebx
 * mov     eax, cs:dword_140E0F440
 * mov     [rsi+978h], eax
 * xor     eax, eax
 * add     cs:dword_140E0F440, edi
 * mov     [rsi+820h], rax
 * mov     rax, cs:VfExcludeSections
 * mov     [rsi+950h], rax
 * mov     rax, cs:off_140E0A120; "PAGESPEC"
 * mov     [rsi+958h], rax
 * mov     rax, cs:off_140E0A128; "INIT"
 * mov     [rsi+960h], rax
 * mov     rax, cs:off_140E0A130; "PAGEKD"
 * mov     [rsi+968h], rax
 * xor     eax, eax
 * mov     byte ptr [rsi+970h], 77h ; 'w'
 * mov     byte ptr [rsi+971h], 69h ; 'i'
 * mov     byte ptr [rsi+972h], 6Eh ; 'n'
 * mov     byte ptr [rsi+973h], 33h ; '3'
 * mov     byte ptr [rsi+974h], 32h ; '2'
 * mov     [rsi+975h], al
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 624DD2F1A9FBE77h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 9
 * imul    rax, 3E8h
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140C98754
 * or      [rsi+9DFh], dil
 * xor     ecx, ecx
 * call    KeGetPrcb
 * mov     [rsi+7E0h], rax
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9876F
 * jmp     short loc_140C9876D
 * sti
 * mov     eax, 140000h
 * xor     edx, edx
 * div     [rsp+1D08h+arg_10]
 * mov     [rsi+84Ch], eax
 * lea     rax, qword_140E0A760
 * mov     [rsi+4B8h], rax
 * lea     rax, qword_140E0F468
 * mov     [rsi+4C0h], rax
 * lea     rax, qword_140E0F470
 * mov     [rsi+4C8h], rax
 * lea     rax, qword_140E0F478
 * mov     [rsi+4D0h], rax
 * mov     rax, cs:PsInitialSystemProcess
 * mov     [rsi+4D8h], rax
 * mov     rax, cs:KiWaitAlways
 * mov     [rsi+4E0h], rax
 * lea     rax, KiEntropyTimingRoutine
 * mov     [rsi+4E8h], rax
 * lea     rax, KiProcessListHead
 * mov     [rsi+4F0h], rax
 * lea     rax, KiProcessListLock
 * mov     [rsi+4F8h], rax
 * mov     rax, cs:ObpTypeObjectType
 * mov     [rsi+500h], rax
 * mov     rax, cs:IoDriverObjectType
 * mov     [rsi+508h], rax
 * mov     rax, cs:PsProcessType
 * mov     [rsi+510h], rax
 * lea     rax, PsActiveProcessHead
 * mov     [rsi+518h], rax
 * lea     rax, PsInvertedFunctionTable
 * mov     [rsi+520h], rax
 * lea     rax, PsLoadedModuleList
 * mov     [rsi+528h], rax
 * lea     rax, PsLoadedModuleResource
 * mov     [rsi+530h], rax
 * lea     rax, PsLoadedModuleSpinLock
 * mov     [rsi+538h], rax
 * lea     rax, PspActiveProcessLock
 * mov     [rsi+540h], rax
 * lea     rax, PspCidTable
 * mov     [rsi+548h], rax
 * lea     rax, ExpUuidLock
 * mov     [rsi+550h], rax
 * lea     rax, AlpcpPortListLock
 * mov     [rsi+558h], rax
 * lea     rax, KeServiceDescriptorTable
 * mov     [rsi+560h], rax
 * lea     rax, KeServiceDescriptorTableShadow
 * mov     [rsi+568h], rax
 * lea     rax, KeServiceDescriptorTableFilter
 * mov     [rsi+570h], rax
 * lea     rax, VfThunksExtended
 * mov     [rsi+578h], rax
 * lea     rax, PsWin32CallBack
 * mov     [rsi+580h], rax
 * lea     rax, qword_140E0F448
 * mov     [rsi+588h], rax
 * lea     rax, KiTableInformation
 * mov     [rsi+590h], rax
 * lea     rax, HandleTableListHead
 * mov     [rsi+598h], rax
 * lea     rax, HandleTableListLock
 * mov     [rsi+5A0h], rax
 * mov     rax, cs:ObpKernelHandleTable
 * mov     [rsi+5A8h], rax
 * mov     rax, cs:MmWriteableSharedUserData
 * mov     [rsi+5B0h], rax
 * mov     rax, cs:KiWaitNever
 * mov     [rsi+5B8h], rax
 * lea     rax, SeProtectedMapping
 * mov     [rsi+5C0h], rax
 * lea     rax, KiStackProtectNotifyEvent
 * mov     [rsi+5D0h], rax
 * mov     rax, cs:MmPteBase
 * mov     [rsi+5D8h], rax
 * mov     rax, cs:PsNtosImageBase
 * mov     [rsi+5E0h], rax
 * mov     rax, cs:PsHalImageBase
 * mov     [rsi+5E8h], rax
 * lea     rax, KeNumberProcessors_0
 * mov     [rsi+5F0h], rax
 * lea     rcx, [rsi+638h]
 * mov     eax, cs:KeDpcStackSize
 * mov     edx, 2
 * mov     [rsi+5F8h], eax
 * mov     eax, cs:KeExceptionStackSize
 * mov     [rsi+5FCh], eax
 * lea     rax, MaxDataSize
 * mov     [rsi+610h], rax
 * lea     ebx, [rdx+7Eh]
 * lea     rax, qword_140FC1B50
 * mov     [rsi+618h], rax
 * lea     rax, RtlpInvertedFunctionTable
 * mov     [rsi+620h], rax
 * lea     rax, KiInterruptThunk
 * mov     [rsi+5C8h], rax
 * lea     rax, __ti_a
 * movups  xmm0, xmmword ptr [rax]
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rcx+40h], xmm0
 * movups  xmm1, xmmword ptr [rax+50h]
 * movups  xmmword ptr [rcx+50h], xmm1
 * movups  xmm0, xmmword ptr [rax+60h]
 * movups  xmmword ptr [rcx+60h], xmm0
 * add     rcx, rbx
 * movups  xmm1, xmmword ptr [rax+70h]
 * add     rax, rbx
 * movups  xmmword ptr [rcx-10h], xmm1
 * sub     rdx, 1
 * jnz     short loc_140C98A0C
 * movups  xmm0, xmmword ptr [rax]
 * lea     rbx, KiIsrThunkShadow
 * movups  xmmword ptr [rcx], xmm0
 * movups  xmm1, xmmword ptr [rax+10h]
 * movups  xmmword ptr [rcx+10h], xmm1
 * movups  xmm0, xmmword ptr [rax+20h]
 * movups  xmmword ptr [rcx+20h], xmm0
 * movups  xmm1, xmmword ptr [rax+30h]
 * movups  xmmword ptr [rcx+30h], xmm1
 * movups  xmm0, xmmword ptr [rax+40h]
 * movups  xmmword ptr [rcx+40h], xmm0
 * mov     rax, [rax+50h]
 * mov     [rcx+50h], rax
 * lea     rax, KxUnexpectedInterrupt0
 * cmp     cs:KiKvaShadow, dl
 * cmovnz  rax, rbx
 * mov     [rsi+628h], rax
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C98AB0
 * jmp     short loc_140C98AAE
 * sti
 * mov     [rsi+828h], r12d
 * mov     [rsi+0A74h], r12d
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     r13d, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * cmp     ebx, r13d
 * ja      loc_140C98C03
 * jz      loc_140C98BE9
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C98BC6
 * sub     eax, 1
 * jz      short loc_140C98B9E
 * sub     eax, 1
 * jz      short loc_140C98B79
 * mov     [rsp+1D08h+var_1C58], rsi
 * cmp     eax, 1
 * jz      short loc_140C98B56
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1A10], eax
 * mov     r8d, [rsp+1D08h+var_1A10]
 * rol     r8d, cl
 * jmp     loc_140C98D47
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1A0C], eax
 * mov     r8d, [rsp+1D08h+var_1A0C]
 * jmp     loc_140C98D41
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1A08], eax
 * mov     r8d, [rsp+1D08h+var_1A08]
 * mov     [rsp+1D08h+var_1C58], rsi
 * jmp     loc_140C98D44
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1A04], eax
 * mov     r8d, [rsp+1D08h+var_1A04]
 * rol     r8d, cl
 * mov     [rsp+1D08h+var_1C58], rsi
 * jmp     loc_140C98D47
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1A00], eax
 * mov     r8d, [rsp+1D08h+var_1A00]
 * jmp     loc_140C98D39
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19FC], eax
 * mov     r8d, [rsp+1D08h+var_19FC]
 * jmp     short loc_140C98B91
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C98D1B
 * sub     eax, 1
 * jz      loc_140C98CFE
 * sub     eax, 1
 * jz      loc_140C98CE1
 * cmp     eax, 1
 * jz      loc_140C98CC1
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     eax, r10d
 * xor     r8d, edx
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r10d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     loc_140C98D47
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19F8], eax
 * mov     r8d, [rsp+1D08h+var_19F8]
 * jmp     short loc_140C98D39
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19F4], eax
 * mov     r8d, [rsp+1D08h+var_19F4]
 * jmp     loc_140C98B91
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_19F0], eax
 * mov     r8d, [rsp+1D08h+var_19F0]
 * jmp     loc_140C98BB6
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19EC], eax
 * mov     r8d, [rsp+1D08h+var_19EC]
 * mov     [rsp+1D08h+var_1C58], rsi
 * xor     r8d, ebx
 * ror     r8d, cl
 * mov     [rsi+830h], r8d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 410410410410411h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 5
 * imul    eax, 3Fh ; '?'
 * sub     ecx, eax
 * add     ecx, edi
 * mov     [rsi+834h], ecx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mov     ecx, 2BCh
 * mul     rdx
 * sub     ecx, r12d
 * xor     rdx, rax
 * mov     eax, 80000000h
 * mov     [rsi+838h], rdx
 * and     rdx, rax
 * mov     eax, 2D4h
 * sub     eax, r12d
 * test    rdx, rdx
 * cmovnz  ecx, eax
 * mov     eax, 0BC2A27DBh
 * add     ecx, [rsi+980h]
 * xor     ecx, eax
 * mov     [rsi+980h], ecx
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     ebx, 4
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140C98E42
 * or      [rsi+9D8h], ebx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140C98E86
 * bts     dword ptr [rsi+9D8h], 19h
 * mov     r12d, [rsp+1D08h+arg_8]
 * cmp     r12d, 7
 * jz      short loc_140C98ED0
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     short loc_140C98ED7
 * or      dword ptr [rsi+9DCh], 8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140C98F1B
 * bts     dword ptr [rsi+9D8h], 0Eh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140C98F5F
 * bts     dword ptr [rsi+9D8h], 15h
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C98F6C
 * jmp     short loc_140C98F6A
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140C98FB1
 * bts     dword ptr [rsi+9D8h], 1Ah
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140C98FF5
 * bts     dword ptr [rsi+9D8h], 16h
 * mov     r15d, dword ptr [rsp+1D08h+var_1754]
 * xor     eax, eax
 * cmp     [rsp+1D08h+arg_18], rax
 * jz      short loc_140C99059
 * test    r15b, 1
 * jz      short loc_140C99059
 * cmp     r12d, ebx
 * jz      short loc_140C99059
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 6
 * jnb     short loc_140C99057
 * or      dword ptr [rsi+9DCh], 2
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C99064
 * jmp     short loc_140C99062
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 47AE147AE147AE15h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 6
 * imul    rax, 64h ; 'd'
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140C990B9
 * bts     dword ptr [rsi+9DCh], 11h
 * mov     rax, [rsi+430h]
 * call    KeGuardDispatchICall
 * test    al, al
 * jz      short loc_140C990CF
 * or      [rsi+9DCh], ebx
 * call    HvlIsHypervisorPresent
 * test    eax, eax
 * jz      short loc_140C990E0
 * bts     dword ptr [rsi+9DCh], 12h
 * call    MiIsRetpolineEnabled
 * test    al, al
 * jz      short loc_140C990F1
 * bts     dword ptr [rsi+9DCh], 14h
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 7010008004002001h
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
 * cmp     rcx, 1
 * jnb     short loc_140C99146
 * bts     dword ptr [rsi+9DCh], 7
 * cmp     r12d, 7
 * jnz     short loc_140C99161
 * mov     eax, [rsi+9D8h]
 * and     eax, 0FDFFFFFBh
 * bts     eax, 1Dh
 * mov     [rsi+9D8h], eax
 * call    KiSwInterruptPresent
 * test    eax, eax
 * js      short loc_140C9917A
 * bts     dword ptr [rsi+9D8h], 1Eh
 * bts     dword ptr [rsi+9DCh], 0Dh
 * lea     rdi, [rsi+0AD8h]
 * call    KeComputeParallelSha256StateSize
 * mov     [rdi], rax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, rbx
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * cmp     ebx, r13d
 * ja      loc_140C992BD
 * jz      loc_140C992A3
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C99280
 * sub     eax, 1
 * jz      short loc_140C99258
 * sub     eax, 1
 * jz      short loc_140C99233
 * mov     [rsp+1D08h+var_1C58], rsi
 * cmp     eax, 1
 * jz      short loc_140C99210
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_19E8], eax
 * mov     r8d, [rsp+1D08h+var_19E8]
 * rol     r8d, cl
 * jmp     loc_140C99408
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19E4], eax
 * mov     r8d, [rsp+1D08h+var_19E4]
 * jmp     loc_140C99402
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19E0], eax
 * mov     r8d, [rsp+1D08h+var_19E0]
 * mov     [rsp+1D08h+var_1C58], rsi
 * jmp     loc_140C99405
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_19DC], eax
 * mov     r8d, [rsp+1D08h+var_19DC]
 * rol     r8d, cl
 * mov     [rsp+1D08h+var_1C58], rsi
 * jmp     loc_140C99408
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19D8], eax
 * mov     r8d, [rsp+1D08h+var_19D8]
 * jmp     loc_140C993FA
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19D4], eax
 * mov     r8d, [rsp+1D08h+var_19D4]
 * jmp     short loc_140C9924B
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C993DC
 * sub     eax, 1
 * jz      loc_140C993BF
 * sub     eax, 1
 * jz      loc_140C993A2
 * cmp     eax, 1
 * jz      loc_140C99382
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     loc_140C99408
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19D0], eax
 * mov     r8d, [rsp+1D08h+var_19D0]
 * jmp     short loc_140C993FA
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19CC], eax
 * mov     r8d, [rsp+1D08h+var_19CC]
 * jmp     loc_140C9924B
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_19C8], eax
 * mov     r8d, [rsp+1D08h+var_19C8]
 * jmp     loc_140C99270
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19C4], eax
 * mov     r8d, [rsp+1D08h+var_19C4]
 * mov     [rsp+1D08h+var_1C58], rsi
 * xor     r8d, ebx
 * ror     r8d, cl
 * mov     rax, [rsi+100h]
 * mov     ecx, 40h ; '@'
 * mov     rdx, [rdi]
 * call    KeGuardDispatchICall
 * mov     [rsi+0AD0h], rax
 * test    rax, rax
 * jz      loc_140C9A772
 * xor     eax, eax
 * mov     rdi, 7010008004002001h
 * cmp     cs:$$2a, rax
 * jnz     loc_140C996E8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * cmp     ebx, r13d
 * ja      loc_140C9957E
 * jz      loc_140C99561
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C99539
 * sub     eax, 1
 * jz      short loc_140C99511
 * sub     eax, 1
 * jz      short loc_140C994F4
 * mov     [rsp+1D08h+var_1C58], rsi
 * cmp     eax, 1
 * jz      short loc_140C994CC
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_19C0], eax
 * mov     r8d, [rsp+1D08h+var_19C0]
 * rol     r8d, cl
 * jmp     loc_140C996BF
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19BC], eax
 * mov     eax, [rsp+1D08h+var_19BC]
 * xor     r8d, eax
 * jmp     loc_140C996BC
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19B8], eax
 * mov     r8d, [rsp+1D08h+var_19B8]
 * jmp     loc_140C996B4
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_19B4], eax
 * mov     r8d, [rsp+1D08h+var_19B4]
 * rol     r8d, cl
 * mov     [rsp+1D08h+var_1C58], rsi
 * jmp     loc_140C996BF
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19B0], eax
 * mov     eax, [rsp+1D08h+var_19B0]
 * xor     r8d, eax
 * jmp     loc_140C996B4
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19AC], eax
 * mov     r8d, [rsp+1D08h+var_19AC]
 * jmp     loc_140C996B4
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C99693
 * sub     eax, 1
 * jz      loc_140C99676
 * sub     eax, 1
 * jz      loc_140C9965C
 * cmp     eax, 1
 * jz      loc_140C9963C
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     loc_140C996BF
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_19A8], eax
 * mov     r8d, [rsp+1D08h+var_19A8]
 * jmp     short loc_140C996B1
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_19A4], eax
 * mov     r8d, [rsp+1D08h+var_19A4]
 * jmp     short loc_140C996B4
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_19A0], eax
 * mov     r8d, [rsp+1D08h+var_19A0]
 * jmp     loc_140C99529
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_199C], eax
 * mov     r8d, [rsp+1D08h+var_199C]
 * xor     r8d, ebx
 * mov     [rsp+1D08h+var_1C58], rsi
 * ror     r8d, cl
 * mov     rax, [rsi+100h]
 * mov     edx, 8
 * lea     ecx, [rdx+38h]
 * call    KeGuardDispatchICall
 * xor     ebx, ebx
 * mov     cs:$$2a, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     [rax], rbx
 * mov     rax, cs:$$2a
 * mov     [rsi+0A48h], rax
 * call    KiIsKernelCfgActive
 * test    eax, eax
 * jz      short loc_140C99706
 * or      dword ptr [rsi+9DCh], 10h
 * call    KiAreCodePatchesAllowed
 * test    eax, eax
 * jz      short loc_140C99716
 * or      dword ptr [rsi+9DCh], 40h
 * mov     [rsi+858h], r12d
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9972A
 * jmp     short loc_140C99728
 * sti
 * xor     ecx, ecx
 * mov     eax, 80000008h
 * cpuid
 * mov     r8d, eax
 * mov     dword ptr [rsp+1D08h+Timer+4], ebx
 * shr     r8d, 8
 * mov     [rsi+940h], r8b
 * mov     ebx, [rsi+9DCh]
 * mov     dword ptr [rsp+1D08h+Timer+8], ecx
 * mov     dword ptr [rsp+1D08h+Timer+0Ch], edx
 * test    bl, 1
 * jnz     short loc_140C997AF
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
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
 * cmp     rcx, 3
 * jnb     short loc_140C997AF
 * bts     ebx, 8
 * mov     [rsi+9DCh], ebx
 * cmp     r8b, 3Fh ; '?'
 * ja      loc_140CB9FB7
 * test    r15b, 1
 * jz      loc_140C99AAC
 * lea     r15, qword_140E0F480
 * mov     eax, r15d
 * lea     rcx, cs:140000000h; BaseOfImage
 * and     eax, 3Fh
 * mov     [rsp+1D08h+var_1C08], eax
 * call    RtlImageNtHeader
 * mov     [rsp+1D08h+NtHeaders], rax
 * movzx   ebx, word ptr [rax+14h]
 * movzx   ecx, word ptr [rax+6]
 * add     rbx, 18h
 * add     rbx, rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1BE8], rax
 * lea     rdx, [rcx+rcx*4]
 * lea     rdi, [rbx+rdx*8]
 * call    KiSwInterruptPresent
 * xor     edx, edx
 * test    eax, eax
 * js      short loc_140C99839
 * jmp     short loc_140C9982A
 * cmp     dword ptr [rbx], 5043534Bh
 * jnz     short loc_140C99826
 * cmp     [rbx+4], edx
 * jz      short loc_140C99831
 * add     rbx, 28h ; '('
 * cmp     rbx, rdi
 * jnz     short loc_140C99819
 * jmp     short loc_140C99839
 * mov     [rsp+1D08h+var_1BE8], rbx
 * lea     rdi, cs:140000000h
 * mov     rcx, rdi; BaseOfImage
 * call    RtlImageNtHeader
 * lea     r8, [rsp+1D08h+var_1994]
 * mov     rcx, rdi
 * lea     rdx, [rsp+1D08h+var_F40]
 * call    RtlCaptureImageExceptionValues
 * mov     ecx, [rsp+1D08h+var_1994]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     r10, [rsp+1D08h+var_F40]
 * mul     rcx
 * mov     [rsp+1D08h+var_F30], rdi
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+1D08h+var_1994], eax
 * lea     rax, [rax+rax*2]
 * lea     rax, [r10+rax*4]
 * mov     [rsp+1D08h+var_F28], rax
 * lea     rax, [rsp+1D08h+var_16B8]
 * mov     [rsp+1D08h+var_F20], rax
 * mov     [rsp+1D08h+var_1C58], rsi
 * test    r10, r10
 * jz      loc_140C99A54
 * cmp     r10, [rsp+1D08h+var_F28]
 * jz      loc_140C99A54
 * mov     rdx, [rsp+1D08h+var_F30]
 * mov     rcx, r10
 * call    RtlpConvertFunctionEntry
 * mov     rcx, [rsp+1D08h+var_F20]
 * mov     [rcx], rax
 * mov     rax, [rsp+1D08h+var_16B8]
 * mov     r10, [rsp+1D08h+var_F40]
 * add     r10, 0Ch
 * mov     [rsp+1D08h+var_F40], r10
 * mov     r8d, [rax]; VirtualAddress
 * lea     r12, [rdi+r8]
 * mov     edi, [rax+4]
 * sub     edi, r8d
 * xor     eax, eax
 * cmp     [rsp+1D08h+var_1BE8], rax
 * jz      short loc_140C9994A
 * mov     rcx, [rsp+1D08h+NtHeaders]; NtHeaders
 * lea     rdx, cs:140000000h; BaseOfImage
 * call    RtlSectionTableFromVirtualAddress
 * mov     r10, [rsp+1D08h+var_F40]
 * cmp     rax, [rsp+1D08h+var_1BE8]
 * jz      loc_140C99A48
 * mov     r9d, [rsp+1D08h+var_1C08]
 * mov     r8, r12
 * mov     ecx, edi
 * mov     rax, r12
 * add     rcx, r12
 * mov     [rsp+1D08h+var_1C58], rsi
 * cmp     r12, rcx
 * jnb     short loc_140C9997E
 * mov     [rsp+1D08h+var_1C58], rsi
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C99972
 * mov     r11d, edi
 * mov     rbx, r15
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C999F8
 * mov     rsi, 7010008004002001h
 * mov     r10d, 1
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r10
 * jnz     short loc_140C999A2
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r10d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C9999D
 * mov     rsi, [rsp+1D08h+var_1C58]
 * mov     r10, [rsp+1D08h+var_F40]
 * and     edi, 7Fh
 * cmp     edi, 8
 * jb      short loc_140C99A24
 * mov     eax, edi
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edi, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C99A06
 * mov     r10, [rsp+1D08h+var_F40]
 * test    edi, edi
 * jz      short loc_140C99A45
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C99A28
 * mov     r10, [rsp+1D08h+var_F40]
 * mov     r15, rbx
 * lea     rdi, cs:140000000h
 * jmp     loc_140C998B1
 * mov     r12d, [rsp+1D08h+arg_8]
 * mov     edx, 20000h
 * mov     rax, r15
 * sub     rax, cs:qword_140E0F480
 * neg     rax
 * mov     eax, [rsi+9D8h]
 * sbb     ecx, ecx
 * btr     eax, 11h
 * and     ecx, edx
 * or      ecx, eax
 * mov     [rsi+9D8h], ecx
 * test    edx, ecx
 * jz      short loc_140C99AAC
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C58], rsi
 * cmp     [rsi+918h], eax
 * jnz     short loc_140C99AAC
 * mov     rax, [rsi+588h]
 * xor     r15, cs:qword_140E0F480
 * mov     [rax+18h], r15
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, 7010008004002001h
 * or      rax, rdx
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140C99CCE
 * cmp     r12d, 3
 * jz      loc_140C99CCE
 * mov     r8d, [rsi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * mov     [rsp+1D08h+NtHeaders], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r15, rdx
 * mov     [rsp+1D08h+var_1BE8], rdx
 * lea     edx, [rdi+28h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C99B9B
 * inc     dword ptr [rsi+0A60h]
 * jmp     loc_140C99CAA
 * mov     r8d, r15d
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     r15d, 8
 * jb      short loc_140C99BF0
 * mov     r9d, r15d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C99BB8
 * mov     rdi, [rsp+1D08h+NtHeaders]
 * test    r8d, r8d
 * jz      short loc_140C99C23
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C99C14
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 28h ; '('
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C99C73
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C99C3C
 * mov     r15, [rsp+1D08h+var_1BE8]
 * test    edi, edi
 * jz      short loc_140C99CA4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C99C96
 * mov     eax, r15d
 * add     rax, r10
 * mov     [rsi+0A50h], rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * mov     r15, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     loc_140C99FEE
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     loc_140C99FEE
 * mov     r8d, [rsi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * xor     edi, edx
 * and     edi, 7FFh
 * mov     [rsp+1D08h+NtHeaders], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r15, rdx
 * mov     [rsp+1D08h+var_1BE8], rdx
 * lea     edx, [rdi+202h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C99DB2
 * inc     dword ptr [rsi+0A60h]
 * jmp     loc_140CB9FE3
 * mov     r8d, r15d
 * mov     rbx, r10
 * mov     r12d, 0FFFFFFF8h
 * mov     r11, 7010008004002001h
 * cmp     r15d, 8
 * jb      short loc_140C99E0C
 * mov     r9d, r15d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, 1
 * jnz     short loc_140C99DD5
 * mov     rdi, [rsp+1D08h+NtHeaders]
 * test    r8d, r8d
 * jz      short loc_140C99E3F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C99E30
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 202h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140C99E92
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, 1
 * jnz     short loc_140C99E5B
 * mov     r15, [rsp+1D08h+var_1BE8]
 * test    edi, edi
 * jz      short loc_140C99EC3
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C99EB5
 * mov     ebx, r15d
 * add     rbx, r10
 * jz      loc_140CB9FE1
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, 7010008004002001h
 * or      rax, rdx
 * mov     edi, 100h
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * lea     rcx, [rbx+2]
 * mul     rdx
 * xor     rdx, rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1BE8], rdx
 * lea     edx, [rax+1]
 * mov     [rcx], al
 * add     eax, edx
 * add     rcx, rdx
 * cmp     eax, edi
 * jb      short loc_140C99F0E
 * xor     eax, eax
 * lea     r8, [rbx+2]
 * mov     r10b, al
 * mov     r11, rdi
 * mov     rsi, rdx
 * lea     r9, [rax-2]
 * sub     r9, rbx
 * mov     dl, [r8]
 * lea     rcx, [r9+r8]
 * and     ecx, 7
 * mov     al, dl
 * add     al, byte ptr [rsp+rcx+1D08h+var_1BE8]
 * add     r10b, al
 * movzx   ecx, r10b
 * mov     al, [rcx+rbx+2]
 * mov     [rcx+rbx+2], dl
 * mov     [r8], al
 * add     r8, rsi
 * sub     r11, rsi
 * jnz     short loc_140C99F2F
 * mov     rsi, [rsp+1D08h+var_1C58]
 * lea     r8, [rbx+102h]
 * mov     r9d, edi
 * lea     r10d, [r11+20h]
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, r12d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, 1
 * jnz     short loc_140C99F72
 * test    r9d, r9d
 * jz      short loc_140C99FD5
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], dl
 * inc     r8
 * shr     rdx, 8
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C99FC5
 * mov     r12d, [rsp+1D08h+arg_8]
 * mov     [rsi+0AB8h], rbx
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     loc_140C9A686
 * lea     eax, [r12-3]
 * test    eax, 0FFFFFFFAh
 * jnz     short loc_140C9A044
 * cmp     r12d, 8
 * jnz     loc_140C9A686
 * xor     eax, eax
 * mov     [rsp+1D08h+NtHeaders], r14
 * mov     edi, eax
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ecx, eax
 * cmp     ecx, r13d
 * ja      loc_140C9A158
 * jz      loc_140C9A13C
 * test    ecx, ecx
 * jz      loc_140C9A120
 * sub     ecx, 1
 * jz      short loc_140C9A105
 * sub     ecx, 1
 * jz      short loc_140C9A0E9
 * cmp     ecx, 1
 * jz      short loc_140C9A0C9
 * mov     [rsp+1D08h+var_198C], 67076494h
 * mov     r8d, [rsp+1D08h+var_198C]
 * rol     r8d, 4
 * jmp     loc_140C9A27E
 * mov     [rsp+1D08h+var_1988], 0A8223938h
 * mov     r8d, [rsp+1D08h+var_1988]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140C9A27E
 * mov     [rsp+1D08h+var_1984], 85B5910Dh
 * mov     r8d, [rsp+1D08h+var_1984]
 * ror     r8d, 2
 * jmp     loc_140C9A27E
 * mov     [rsp+1D08h+var_1980], 0B2AD31A1h
 * mov     r8d, [rsp+1D08h+var_1980]
 * rol     r8d, 1
 * jmp     loc_140C9A27E
 * mov     [rsp+1D08h+var_197C], 0D098D0D8h
 * mov     r8d, [rsp+1D08h+var_197C]
 * ror     r8d, 6
 * jmp     loc_140C9A27E
 * mov     [rsp+1D08h+var_1978], 288C49EDh
 * mov     r8d, [rsp+1D08h+var_1978]
 * ror     r8d, 5
 * jmp     loc_140C9A27E
 * mov     edx, 6
 * sub     ecx, edx
 * jz      loc_140C9A264
 * sub     ecx, 1
 * jz      loc_140C9A24B
 * sub     ecx, 1
 * jz      loc_140C9A232
 * cmp     ecx, 1
 * jz      loc_140C9A215
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140C9A27E
 * mov     [rsp+1D08h+var_1974], 0B0869E85h
 * mov     r8d, [rsp+1D08h+var_1974]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140C9A27E
 * mov     [rsp+1D08h+var_1970], 64664142h
 * mov     r8d, [rsp+1D08h+var_1970]
 * ror     r8d, 8
 * jmp     short loc_140C9A27E
 * mov     [rsp+1D08h+var_196C], 82C6A6D8h
 * mov     r8d, [rsp+1D08h+var_196C]
 * rol     r8d, 7
 * jmp     short loc_140C9A27E
 * mov     [rsp+1D08h+var_1968], 4E574672h
 * mov     r8d, [rsp+1D08h+var_1968]
 * xor     r8d, edx
 * ror     r8d, 18h; Tag
 * mov     edx, 40h ; '@'; NumberOfBytes
 * lea     ecx, [rdx+2]; Flags
 * call    ExAllocatePool2
 * mov     ecx, edi
 * mov     [rsp+rcx*8+1D08h+var_E58], rax
 * test    rax, rax
 * jz      loc_140CBA00D
 * inc     edi
 * cmp     edi, 10h
 * jb      loc_140C9A050
 * rdtsc
 * shl     rdx, 20h
 * lea     rbx, [rsp+1D08h+var_E58]
 * or      rax, rdx
 * mov     edi, 0Fh
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     r8d, edi
 * xor     rdx, rcx
 * mov     rax, r15
 * mul     rdx
 * mov     r13d, edi
 * xor     eax, edx
 * and     eax, edi
 * sub     r8d, eax
 * shl     r8, 3; Size
 * lea     rcx, [rbx+rax*8]; void *
 * mov     rbx, [rcx]
 * lea     edx, [rax+1]
 * lea     rax, [rsp+1D08h+var_E58]
 * mov     [rsp+1D08h+var_1BE8], rbx
 * lea     rdx, [rax+rdx*8]; Src
 * call    memmove
 * mov     eax, 0E1961900h
 * lea     ecx, [rdi-0Eh]
 * mov     r15, rbx
 * xor     r15, rax
 * lea     rax, qword_140E0F448
 * shr     r15, 4
 * xor     r15, rbx
 * shr     r15, 4
 * xor     r15, rax
 * mov     al, r15b
 * and     al, dil
 * movzx   eax, al
 * cmovz   eax, ecx
 * mov     [rsp+1D08h+var_1C08], eax
 * mov     r14d, eax
 * mov     rdi, r15
 * and     edi, 0Fh
 * add     rdi, rbx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mov     ecx, r13d
 * mul     rdx
 * dec     r13d
 * xor     rax, rdx
 * mov     r8d, r13d
 * xor     edx, edx
 * div     rcx
 * lea     rcx, [rsp+1D08h+var_E58]
 * mov     eax, edx
 * sub     r8d, edx
 * inc     edx
 * shl     r8, 3; Size
 * lea     rcx, [rcx+rax*8]; void *
 * mov     rbx, [rcx]
 * lea     rax, [rsp+1D08h+var_E58]
 * lea     rdx, [rax+rdx*8]; Src
 * call    memmove
 * mov     rax, rbx
 * mov     [rdi], rbx
 * xor     rax, 1E0A00h
 * shr     rax, 4
 * xor     rax, rbx
 * shr     rax, 4
 * xor     r15, rax
 * add     r14b, 0FFh
 * jnz     loc_140C9A33F
 * rdtsc
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     r15, 7010008004002001h
 * shl     rdx, 20h
 * mov     r13d, 5
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * cmp     ebx, r13d
 * ja      loc_140C9A4FD
 * jz      loc_140C9A4E0
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140C9A4C1
 * sub     eax, 1
 * jz      short loc_140C9A4A1
 * sub     eax, 1
 * jz      short loc_140C9A484
 * cmp     eax, 1
 * jz      short loc_140C9A45C
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1964], eax
 * mov     r8d, [rsp+1D08h+var_1964]
 * jmp     short loc_140C9A4B9
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1960], eax
 * mov     eax, [rsp+1D08h+var_1960]
 * mov     r8d, ebx
 * xor     r8d, eax
 * jmp     loc_140C9A630
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_195C], eax
 * mov     r8d, [rsp+1D08h+var_195C]
 * jmp     loc_140C9A630
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1958], eax
 * mov     r8d, [rsp+1D08h+var_1958]
 * rol     r8d, cl
 * jmp     loc_140C9A633
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1954], eax
 * mov     eax, [rsp+1D08h+var_1954]
 * jmp     short loc_140C9A479
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1950], eax
 * mov     r8d, [rsp+1D08h+var_1950]
 * jmp     loc_140C9A630
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140C9A60F
 * sub     eax, 1
 * jz      loc_140C9A5F2
 * sub     eax, 1
 * jz      loc_140C9A5D8
 * cmp     eax, 1
 * jz      loc_140C9A5B8
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140C9A633
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_194C], eax
 * mov     r8d, [rsp+1D08h+var_194C]
 * jmp     short loc_140C9A62D
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1948], eax
 * mov     r8d, [rsp+1D08h+var_1948]
 * jmp     short loc_140C9A630
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1944], eax
 * mov     r8d, [rsp+1D08h+var_1944]
 * jmp     loc_140C9A4B9
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1940], eax
 * mov     r8d, [rsp+1D08h+var_1940]
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, 40h ; '@'; NumberOfBytes
 * lea     ecx, [rdx+2]; Flags
 * call    ExAllocatePool2
 * xor     edx, edx
 * test    rax, rax
 * jz      loc_140CBA00D
 * mov     byte ptr [rax], 13h
 * lea     rcx, sub_1405696C0
 * mov     byte ptr [rax+1], 1
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * mov     [rax+2], dx
 * mov     [rax+18h], rcx
 * mov     rcx, [rsp+1D08h+var_1BE8]
 * mov     [rax+20h], rcx
 * mov     [rax+38h], rdx
 * mov     [rax+10h], rdx
 * mov     [rsi+0AE0h], rax
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9A693
 * jmp     short loc_140C9A691
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     short loc_140C9A6D7
 * bts     dword ptr [rsi+9D8h], 17h
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9A6E4
 * jmp     short loc_140C9A6E2
 * sti
 * mov     r8d, [rsi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rax
 * xor     edi, edx
 * and     edi, 7FFh
 * mov     [rsp+1D08h+NtHeaders], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * lea     ecx, [rdi+1]
 * mul     rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r15, rdx
 * mov     [rsp+1D08h+var_1BE8], rdx
 * lea     edx, [rdi+88h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * test    rax, rax
 * jnz     short loc_140C9A779
 * inc     dword ptr [rsi+0A60h]
 * xor     al, al
 * jmp     loc_140CBAA71
 * mov     r13d, 8
 * mov     r8d, r15d
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     r15d, r13d
 * jb      short loc_140C9A7D2
 * mov     r9d, r15d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r9, 1
 * jnz     short loc_140C9A79B
 * mov     rdi, [rsp+1D08h+NtHeaders]
 * test    r8d, r8d
 * jz      short loc_140C9A805
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9A7F6
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 88h
 * add     rbx, r10
 * cmp     edi, r13d
 * jb      short loc_140C9A857
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r8, 1
 * jnz     short loc_140C9A821
 * mov     r15, [rsp+1D08h+var_1BE8]
 * xor     eax, eax
 * test    edi, edi
 * jz      short loc_140C9A88C
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C9A87C
 * xor     eax, eax
 * mov     r12d, r15d
 * add     r12, r10
 * mov     [rsp+1D08h+NtHeaders], r12
 * jz      loc_140C9A772
 * mov     [rsi+7A8h], r12
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9A8B2
 * jmp     short loc_140C9A8B0
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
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
 * cmp     rcx, 3
 * jnb     loc_140C9AAA0
 * mov     r8d, [rsi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * mov     [rsp+1D08h+var_1BE8], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r15, rdx
 * mov     [rsp+1D08h+var_1C98], rdx
 * lea     edx, [rdi+48h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * test    rax, rax
 * jz      loc_140C9A76C
 * mov     r8d, r15d
 * mov     rbx, rax
 * mov     r11, 7010008004002001h
 * cmp     r15d, r13d
 * jb      short loc_140C9A9DA
 * mov     r9d, r15d
 * shr     r9, 3
 * mov     [rsp+1D08h+NtHeaders], r12
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r9, 1
 * jnz     short loc_140C9A9A3
 * mov     rdi, [rsp+1D08h+var_1BE8]
 * test    r8d, r8d
 * jz      short loc_140C9AA0D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9A9FE
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 48h ; 'H'
 * add     rbx, r10
 * cmp     edi, r13d
 * jb      short loc_140C9AA59
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r8, 1
 * jnz     short loc_140C9AA26
 * mov     r15, [rsp+1D08h+var_1C98]
 * test    edi, edi
 * jz      short loc_140C9AA8A
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C9AA7C
 * mov     eax, r15d
 * add     rax, r10
 * mov     [rsp+1D08h+var_1BE8], rax
 * jz      loc_140C9A772
 * jmp     short loc_140C9AAB5
 * lea     rax, [r12+40h]
 * mov     [rsp+1D08h+NtHeaders], r12
 * mov     [rsp+1D08h+var_1BE8], rax
 * mov     [rsi+7B0h], rax
 * mov     eax, [rsp+1D08h+arg_8]
 * cmp     eax, 4
 * jnz     loc_140C9AD21
 * mov     r8d, [rsi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * mov     [rsp+1D08h+NtHeaders], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r15, rdx
 * mov     [rsp+1D08h+var_1C98], rdx
 * lea     edx, [rdi+58h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C9AB5A
 * inc     dword ptr [rsi+0A60h]
 * jmp     loc_140CBA03A
 * mov     r8d, r15d
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     r15d, r13d
 * jb      short loc_140C9ABAD
 * mov     r9d, r15d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r9, 1
 * jnz     short loc_140C9AB76
 * mov     rdi, [rsp+1D08h+NtHeaders]
 * test    r8d, r8d
 * jz      short loc_140C9ABE0
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9ABD1
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 58h ; 'X'
 * add     rbx, r10
 * cmp     edi, r13d
 * jb      short loc_140C9AC2C
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r8, 1
 * jnz     short loc_140C9ABF9
 * mov     r15, [rsp+1D08h+var_1C98]
 * test    edi, edi
 * jz      short loc_140C9AC5D
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C9AC4F
 * mov     eax, r15d
 * mov     [rsp+1D08h+NtHeaders], r12
 * add     rax, r10
 * jz      loc_140CBA038
 * mov     [rsi+0A28h], rax
 * or      dword ptr [rsi+9D8h], 4
 * rdtsc
 * shl     rdx, 20h
 * mov     r15, 7010008004002001h
 * or      rax, rdx
 * mov     r8, rsi
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * xor     eax, eax
 * mov     [rsi+9E0h], rax
 * mov     rcx, gs:20h
 * mov     rax, [rsi+658h]
 * mov     [rsp+1D08h+var_1C98], rdx
 * lea     rdx, sub_140CBB100
 * mov     rax, [rax+rcx]
 * add     rax, [rsi+6B8h]
 * mov     rcx, [rsi+698h]
 * mov     rcx, [rax+rcx]
 * call    PsEnumProcessThreads
 * cmp     qword ptr [rsi+9E0h], 1
 * jb      loc_140CBA038
 * lea     rax, KiDispatchCallout
 * mov     [rsi+0A30h], rax
 * lea     rax, xHalTimerWatchdogStop
 * mov     [rsi+0A38h], rax
 * mov     dword ptr [rsi+97Ch], 87806939h
 * jmp     loc_140C9AF6D
 * cmp     eax, 5
 * jnz     loc_140C9AF63
 * mov     r8d, [rsi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * mov     [rsp+1D08h+var_1C98], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r15, rdx
 * mov     [rsp+1D08h+var_1C78], rdx
 * lea     edx, [rdi+50h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C9ADB8
 * inc     dword ptr [rsi+0A60h]
 * jmp     loc_140C9AEC1
 * mov     r8d, r15d
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     r15d, r13d
 * jb      short loc_140C9AE08
 * mov     r9d, r15d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r9, 1
 * jnz     short loc_140C9ADD4
 * mov     rdi, [rsp+1D08h+var_1C98]
 * test    r8d, r8d
 * jz      short loc_140C9AE3B
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9AE2C
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 50h ; 'P'
 * add     rbx, r10
 * cmp     edi, r13d
 * jb      short loc_140C9AE8A
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r8, 1
 * jnz     short loc_140C9AE54
 * mov     r15, [rsp+1D08h+var_1C78]
 * test    edi, edi
 * jz      short loc_140C9AEBB
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C9AEAD
 * mov     eax, r15d
 * add     rax, r10
 * xor     ecx, ecx
 * mov     [rsi+9E0h], rax
 * test    rax, rax
 * jz      loc_140CBA064
 * mov     [rax], ecx
 * lea     rcx, KiHardwareTriggerLock; SpinLock
 * mov     rdi, [rsi+9E0h]
 * mov     rax, [rsp+1D08h+arg_18]
 * mov     rbx, [rax+18h]
 * movups  xmm0, xmmword ptr [rbx]
 * movups  xmmword ptr [rdi+8], xmm0
 * movups  xmm1, xmmword ptr [rbx+10h]
 * movups  xmmword ptr [rdi+18h], xmm1
 * movups  xmm0, xmmword ptr [rbx+20h]
 * movups  xmmword ptr [rdi+28h], xmm0
 * movups  xmm1, xmmword ptr [rbx+30h]
 * movups  xmmword ptr [rdi+38h], xmm1
 * call    KeAcquireSpinLockRaiseToDpc
 * lea     rdx, sub_1405788B0
 * xchg    rdx, [rbx+18h]
 * mov     dl, al; NewIrql
 * mov     [rbx+20h], rdi
 * lea     rcx, KiHardwareTriggerLock; SpinLock
 * call    KeReleaseSpinLock
 * mov     rax, [rsi+9E0h]
 * movups  xmm0, xmmword ptr [rax+8]
 * movups  xmmword ptr [rsi+9E8h], xmm0
 * movups  xmm1, xmmword ptr [rax+18h]
 * movups  xmmword ptr [rsi+9F8h], xmm1
 * movups  xmm0, xmmword ptr [rax+28h]
 * movups  xmmword ptr [rsi+0A08h], xmm0
 * movups  xmm1, xmmword ptr [rax+38h]
 * movups  xmmword ptr [rsi+0A18h], xmm1
 * mov     r15, 7010008004002001h
 * rdtsc
 * shl     rdx, 20h
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 1
 * jnb     short loc_140C9AFBA
 * or      dword ptr [rsi+9D8h], 1
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9AFC7
 * jmp     short loc_140C9AFC5
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     short loc_140C9B019
 * mov     eax, [rsi+9D8h]
 * bt      eax, 1Dh
 * jb      short loc_140C9B019
 * or      eax, 40h
 * mov     [rsi+9D8h], eax
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9B026
 * jmp     short loc_140C9B024
 * sti
 * rdtsc
 * shl     rdx, 20h
 * mov     rdi, 0ABCC77118461CEFDh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     loc_140C9B2E4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 7
 * jnb     loc_140C9B26E
 * mov     r8d, [rsi+830h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * mov     [rsp+1D08h+var_1C98], rdi
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     rax, [rsi+100h]
 * mov     ecx, 42h ; 'B'
 * mov     r15, rdx
 * mov     [rsp+1D08h+var_1C78], rdx
 * lea     edx, [rdi+18h]
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140C9B13F
 * inc     dword ptr [rsi+0A60h]
 * jmp     loc_140CBA091
 * mov     r8d, r15d
 * mov     rbx, r10
 * mov     r11, 7010008004002001h
 * cmp     r15d, r13d
 * jb      short loc_140C9B18F
 * mov     r9d, r15d
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r9, 1
 * jnz     short loc_140C9B15B
 * mov     rdi, [rsp+1D08h+var_1C98]
 * test    r8d, r8d
 * jz      short loc_140C9B1C2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9B1B3
 * mov     ebx, r15d
 * sub     edi, r15d
 * add     rbx, 18h
 * add     rbx, r10
 * cmp     edi, r13d
 * jb      short loc_140C9B211
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, r13
 * sub     r8, 1
 * jnz     short loc_140C9B1DB
 * mov     r15, [rsp+1D08h+var_1C78]
 * test    edi, edi
 * jz      short loc_140C9B242
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * inc     rbx
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140C9B234
 * mov     ebx, r15d
 * add     rbx, r10
 * jz      loc_140CBA08F
 * xor     r8d, r8d; State
 * xor     edx, edx; Type
 * mov     rcx, rbx; Event
 * call    KeInitializeEvent
 * mov     [rsi+0A40h], rbx
 * mov     r15, 7010008004002001h
 * jmp     short loc_140C9B2DA
 * mov     r8d, r13d; Attributes
 * xor     edx, edx; CallbackContext
 * xor     ecx, ecx; Callback
 * call    ExAllocateTimer
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CBA091
 * mov     [rsi+0A40h], rbx
 * rdtsc
 * shl     rdx, 20h
 * xor     r9d, r9d; Parameters
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * shr     rdx, 1Ah
 * sub     rdx, 0Ch
 * imul    rdx, 5F5E100h
 * sub     rdx, rcx; DueTime
 * mov     rcx, rbx; Timer
 * mov     r8, rdx
 * neg     r8; Period
 * call    ExSetTimer
 * mov     rbx, 0CCCCCCCCCCCCCCCDh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, rbx
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 2
 * jnb     short loc_140C9B334
 * test    dword ptr [rsi+9D8h], 40000000h
 * jnz     short loc_140C9B334
 * bts     dword ptr [rsi+9DCh], 9
 * mov     ebx, dword ptr [rsp+1D08h+var_1B48]
 * mov     rdx, r14; Src
 * mov     edi, dword ptr [rsp+1D08h+var_1B78]
 * add     rbx, rsi
 * mov     rcx, rbx; void *
 * mov     r8d, edi; Size
 * call    memmove
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9B360
 * jmp     short loc_140C9B35E
 * sti
 * mov     r9d, edi
 * mov     r8, rbx
 * mov     rdx, r14
 * mov     rcx, rsi
 * call    sub_140CBB224
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     eax, cs:KeNumberProcessors_0
 * mov     r14d, 1
 * cmp     eax, r14d
 * jnz     short loc_140C9B396
 * or      dword ptr [rdi+9D8h], 20h
 * mov     eax, [rdi+980h]
 * mov     ecx, 0BC2A27DBh
 * xor     rax, rcx
 * mov     rcx, 88000000000h
 * sub     rax, rcx
 * mov     al, [rax]
 * test    al, 2
 * jz      short loc_140C9B3C1
 * add     dword ptr [rdi+804h], 1000h
 * cmp     dword ptr [rdi+858h], 7
 * jz      loc_140C9C0A6
 * lea     rax, ExQueueWorkItem
 * xorps   xmm0, xmm0
 * mov     [rsp+1D08h+PcValue], rax
 * xorps   xmm1, xmm1
 * lea     rax, ExpWorkerThread
 * movdqa  [rsp+1D08h+var_C98], xmm0
 * mov     [rsp+1D08h+var_CC0], rax
 * lea     rax, KiDebugTrapOrFault
 * mov     [rsp+1D08h+var_CB8], rax
 * lea     rax, KiExceptionDispatch
 * mov     [rsp+1D08h+var_CB0], rax
 * lea     rax, KiDispatchException
 * mov     [rsp+1D08h+var_CA8], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_CA0], rax
 * lea     rax, RtlDispatchException
 * mov     [rsp+1D08h+var_C28], rax
 * lea     rax, KeContextToKframes
 * mov     [rsp+1D08h+var_C20], rax
 * lea     rax, sub_1405697A0
 * mov     [rsp+1D08h+var_C08], rax
 * lea     rax, KeAcquireSpinLockRaiseToDpc
 * mov     [rsp+1D08h+var_C00], rax
 * lea     rax, KeReleaseSpinLock
 * mov     [rsp+1D08h+var_BF8], rax
 * lea     rax, KeProcessorGroupAffinity
 * mov     [rsp+1D08h+var_BF0], rax
 * lea     rax, KeSetSystemGroupAffinityThread
 * mov     [rsp+1D08h+var_BE8], rax
 * lea     rax, KeRevertToUserGroupAffinityThread
 * mov     [rsp+1D08h+var_BE0], rax
 * lea     rax, PsGetSessionIdEx
 * mov     [rsp+1D08h+var_BD8], rax
 * lea     rax, sub_140729000
 * mov     [rsp+1D08h+var_BD0], rax
 * lea     rax, sub_140567E60
 * mov     [rsp+1D08h+var_BC8], rax
 * lea     rax, memmove
 * mov     [rsp+1D08h+var_BC0], rax
 * lea     rax, qword_1405789A0
 * mov     [rsp+1D08h+var_BB8], rax
 * lea     rax, KiCommitThreadWait
 * mov     [rsp+1D08h+var_BB0], rax
 * lea     rax, KeDelayExecutionThread
 * mov     [rsp+1D08h+var_BA8], rax
 * lea     rax, KeWaitForSingleObject
 * mov     [rsp+1D08h+var_BA0], rax
 * lea     rax, KeRemovePriQueue
 * mov     [rsp+1D08h+var_B98], rax
 * lea     rax, KiAttemptFastRemovePriQueue
 * mov     [rsp+1D08h+var_B90], rax
 * lea     rax, KiExitThreadWait
 * mov     [rsp+1D08h+var_B88], rax
 * lea     rax, EtwTraceThreadWorkItem
 * mov     [rsp+1D08h+var_B80], rax
 * lea     rax, ExIsSafeWorkItem
 * mov     [rsp+1D08h+var_B78], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_B70], rax
 * lea     rax, KeIpiGenericCall
 * mov     [rsp+1D08h+var_B68], rax
 * mov     rax, cs:__guard_dispatch_icall_fptr
 * mov     [rsp+1D08h+var_B60], rax
 * lea     rax, _guard_wrap_icall_retpoline_exit
 * mov     [rsp+1D08h+var_B58], rax
 * lea     rax, _guard_wrap_icall_jmp
 * mov     [rsp+1D08h+var_B50], rax
 * lea     rax, PerfInfoLogIpiSend
 * mov     [rsp+1D08h+var_B48], rax
 * lea     rax, PerfInfoLogIpiReceive
 * mov     [rsp+1D08h+var_B40], rax
 * lea     rax, ExGetHandlePointer
 * mov     [rsp+1D08h+var_B38], rax
 * xor     eax, eax
 * movdqa  [rsp+1D08h+var_C88], xmm1
 * movdqa  [rsp+1D08h+var_C78], xmm0
 * movdqa  [rsp+1D08h+var_C68], xmm1
 * movdqa  [rsp+1D08h+var_C58], xmm0
 * movdqa  [rsp+1D08h+var_C48], xmm1
 * movdqa  [rsp+1D08h+var_C38], xmm0
 * movdqa  [rsp+1D08h+var_C18], xmm0
 * mov     r15d, eax
 * mov     [rsp+1D08h+var_1C08], eax
 * mov     r13d, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     eax, r13d
 * mov     rbx, [rsp+rax*8+1D08h+PcValue]
 * test    rbx, rbx
 * jz      loc_140C9BECB
 * lea     rdx, [rsp+1D08h+var_16A8]; BaseOfImage
 * mov     rcx, rbx; PcValue
 * call    RtlPcToFileHeader
 * mov     rcx, [rsp+1D08h+var_16A8]; BaseOfImage
 * call    RtlImageNtHeader
 * mov     rsi, [rsp+1D08h+var_16A8]
 * mov     rcx, rax
 * mov     rax, [rdi+220h]
 * sub     ebx, esi
 * mov     r8d, ebx
 * mov     rdx, rsi
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * xor     eax, eax
 * test    rcx, rcx
 * jz      short loc_140C9B6D2
 * cmp     [rdi+5E0h], rsi
 * jnz     short loc_140C9B6B9
 * cmp     dword ptr [rcx], 54494E49h
 * jnz     short loc_140C9B6B9
 * cmp     dword ptr [rcx+4], 4742444Bh
 * jnz     short loc_140C9B6B9
 * mov     eax, [rdi+9DCh]
 * shr     eax, 0Dh
 * not     eax
 * and     eax, r14d
 * jmp     short loc_140C9B6D2
 * test    dword ptr [rcx+24h], 2000000h
 * jnz     short loc_140C9B6CF
 * call    MmImageSectionPagable
 * test    eax, eax
 * jnz     short loc_140C9B6CF
 * xor     eax, eax
 * jmp     short loc_140C9B6D2
 * mov     eax, r14d
 * mov     r9d, r13d
 * test    eax, eax
 * jnz     loc_140CBA0F0
 * mov     r14, [rsp+r9*8+1D08h+PcValue]
 * lea     r8, [rsp+1D08h+var_192C]
 * xor     eax, eax
 * lea     rdx, [rsp+1D08h+var_EE0]
 * mov     rcx, r14
 * mov     r12d, eax
 * call    RtlLookupFunctionTable
 * mov     [rsp+1D08h+var_EF0], rax
 * test    rax, rax
 * jz      loc_140C9B845
 * mov     rsi, [rsp+1D08h+var_1160]
 * xor     eax, eax
 * mov     [rsp+1D08h+var_EC8], rax
 * test    rsi, rsi
 * jz      loc_140C9B7E2
 * mov     rax, [rsp+1D08h+var_EE0]
 * cmp     [rsp+1D08h+var_1168], rax
 * jnz     loc_140C9B7E2
 * xor     eax, eax
 * mov     [rsp+1D08h+var_EC8], rsi
 * mov     [rsp+1D08h+var_EC0], rax
 * lea     rdx, [rsp+1D08h+var_EE0]; ImageBase
 * mov     eax, [rsp+1D08h+var_1158]
 * xor     r8d, r8d; HistoryTable
 * mov     [rsp+1D08h+var_EB8], eax
 * mov     rcx, r14; ControlPc
 * xor     eax, eax
 * mov     [rsp+1D08h+var_EB4], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+1D08h+var_EE8], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      short loc_140C9B7E2
 * sub     edx, dword ptr [rsp+1D08h+var_EE0]
 * mov     r8d, eax
 * mov     ebx, [rsi]
 * sub     ebx, 1
 * mov     ecx, eax
 * js      short loc_140C9B7CE
 * lea     ecx, [rbx+r8]
 * mov     r9d, edx
 * sar     ecx, 1
 * sub     r9d, [rsi+rcx*8+8]
 * jns     short loc_140C9B7BE
 * test    ecx, ecx
 * jz      short loc_140C9B7E2
 * lea     ebx, [rcx-1]
 * jmp     short loc_140C9B7C7
 * test    r9d, r9d
 * jle     short loc_140C9B7CE
 * lea     r8d, [rcx+1]
 * cmp     ebx, r8d
 * jge     short loc_140C9B7A5
 * jmp     short loc_140C9B7E2
 * cmp     ebx, r8d
 * jl      short loc_140C9B7E2
 * inc     rcx
 * lea     rcx, [rsi+rcx*8]
 * mov     [rsp+1D08h+var_EC0], rcx
 * mov     ecx, [rsp+1D08h+var_192C]
 * lea     r8, [rsp+1D08h+var_1698]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     [rsp+1D08h+var_EF8], r14
 * mul     rcx
 * mov     [rsp+1D08h+var_ED0], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+1D08h+var_192C], eax
 * lea     rcx, [rax+rax*2]
 * mov     rax, [rsp+1D08h+var_EF0]
 * lea     rcx, [rax+rcx*4]
 * mov     rax, [rsp+1D08h+var_EE0]
 * mov     [rsp+1D08h+var_16A8], rax
 * mov     [rsp+1D08h+var_ED8], rcx
 * jmp     short loc_140C9B84D
 * mov     r8, [rsp+1D08h+var_ED0]
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     rax, [rsp+1D08h+var_EF0]
 * test    rax, rax
 * jz      loc_140C9B9A6
 * cmp     rax, [rsp+1D08h+var_ED8]
 * jz      loc_140C9B9A6
 * xor     eax, eax
 * cmp     [rsp+1D08h+var_EC8], rax
 * jz      loc_140C9B94F
 * mov     rdx, [rsp+1D08h+var_EE8]
 * test    rdx, rdx
 * jz      loc_140C9B9A6
 * cmp     [rsp+1D08h+var_EC0], rax
 * jnz     short loc_140C9B8AF
 * mov     [r8], rdx
 * mov     [rsp+1D08h+var_EE8], rax
 * jmp     loc_140C9BAB5
 * mov     rax, [rsp+1D08h+var_EC0]
 * mov     ecx, [rax+4]
 * test    cl, 1
 * jz      short loc_140C9B8DE
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+1D08h+var_EE0]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_EC0], rax
 * jmp     loc_140C9BAB5
 * mov     r9d, [rsp+1D08h+var_EB4]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140CBA0BB
 * mov     eax, [rsp+1D08h+var_EB8]
 * cmp     rcx, rax
 * ja      loc_140CBA0BB
 * mov     rax, [rsp+1D08h+var_EC8]
 * add     r9d, 4
 * mov     ebx, [rax+rdx]
 * mov     edx, ebx
 * and     edx, 1
 * mov     [rsp+1D08h+var_EB4], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+1D08h+var_EC0], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+1D08h+var_EE0]
 * mov     [r8], rax
 * jmp     loc_140C9BAB3
 * mov     rbx, [rsp+1D08h+var_EF0]
 * mov     rdx, [rsp+1D08h+var_EE0]
 * mov     rcx, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+1D08h+var_EF8]
 * mov     rcx, rax; struct _IMAGE_RUNTIME_FUNCTION_ENTRY *
 * mov     rdx, [rsp+1D08h+var_EE0]; unsigned __int64
 * call    RtlpSameFunction
 * mov     rcx, [rsp+1D08h+var_EF0]
 * add     rcx, 0Ch
 * mov     [rsp+1D08h+var_EF0], rcx
 * test    rax, rax
 * jnz     loc_140C9BAA8
 * cmp     rcx, [rsp+1D08h+var_ED8]
 * jnz     short loc_140C9B94F
 * test    r12d, r12d
 * jnz     loc_140C9BEBB
 * mov     r15d, [rdi+804h]
 * mov     r13d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * mov     rsi, [rsp+r13*8+1D08h+PcValue]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C9BDBB
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C9BDB2
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C9BA3F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C9BA2F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C9BA4F
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C9BA45
 * mov     rdi, r14
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140C9BD9C
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140C9BD93
 * mov     [rsp+1D08h+NtHeaders], rdi
 * test    edx, edx
 * jz      loc_140C9BD93
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+NtHeaders], rdi
 * jmp     loc_140C9BDAB
 * mov     rax, [rsp+1D08h+var_ED0]
 * mov     [rax], rbx
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jz      loc_140C9BEE7
 * sti
 * mov     rax, [rsp+1D08h+var_1698]
 * mov     r12d, 1
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     ecx, [rax]
 * mov     r15d, [rax+4]
 * mov     esi, ecx
 * add     rsi, [rsp+1D08h+var_16A8]
 * lea     eax, [r13+30h]
 * sub     r15d, ecx
 * mov     dword ptr [rsp+1D08h+var_1B50], r15d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C9BBED
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C9BBE4
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C9BB6B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r12
 * jnz     short loc_140C9BB5C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C9BB7B
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C9BB71
 * mov     rdi, r14
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C9BBCE
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C9BBC5
 * mov     [rsp+1D08h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140C9BBC5
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+NtHeaders], rdi
 * jmp     short loc_140C9BBDD
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C9BBD5
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C9BBF6
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r10, [rbx+r13]
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C98], r10
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140CB5875
 * lea     ecx, [rax+30h]
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     rax, r10
 * mov     r13, r12
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140C9BC21
 * test    ecx, ecx
 * jz      short loc_140C9BC3E
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9BC34
 * xor     eax, eax
 * mov     ecx, r15d
 * mov     [r10], eax
 * add     rcx, rsi
 * mov     [r10+8], rsi
 * mov     r8, rsi
 * mov     [r10+10h], r15d
 * mov     rax, rsi
 * add     [rdi+848h], r15d
 * mov     r9d, [rdi+834h]
 * mov     r14, [rdi+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140C9BC7D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C9BC71
 * mov     r11d, r15d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140C9BCF0
 * mov     r10, r12
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r10
 * jnz     short loc_140C9BC9E
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     eax, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r10d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140C9BC99
 * mov     r10, [rsp+1D08h+var_1C98]
 * mov     r15d, dword ptr [rsp+1D08h+var_1B50]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C9BD16
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140C9BD01
 * test    edx, edx
 * jz      short loc_140C9BD34
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C9BD1A
 * mov     r10, [rsp+1D08h+var_1C98]
 * mov     rax, rbx
 * jmp     short loc_140C9BD3B
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9BD39
 * mov     r14, [rsp+1D08h+NtHeaders]
 * btr     ebx, 1Fh
 * mov     [r10+14h], ebx
 * add     [rdi+848h], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     r15d, [rsp+1D08h+var_1C08]
 * mov     rax, r12
 * add     r15d, eax
 * mov     [r10+18h], eax
 * mov     r8, [rsp+1D08h+var_ED0]
 * mov     [rsp+1D08h+var_1C08], r15d
 * jmp     loc_140C9B855
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C9BDA3
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C9BDC4
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r8, [rbx+r15]
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140CB5875
 * lea     ecx, [rax+30h]
 * xor     r9d, r9d
 * lea     edx, [rcx-2Ah]
 * mov     rax, r8
 * lea     ebx, [rcx-2Fh]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140C9BDEB
 * test    ecx, ecx
 * jz      short loc_140C9BE09
 * mov     [rax], r9b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9BDFE
 * xor     eax, eax
 * lea     rcx, [rsi+4]
 * mov     [r8], eax
 * mov     [r8+8], rsi
 * lea     r10d, [rax+4]
 * mov     rax, rsi
 * mov     [r8+10h], r10d
 * add     [rdi+848h], r10d
 * mov     r9d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140C9BE47
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C9BE3B
 * mov     ebx, r10d
 * movzx   eax, byte ptr [rsi]
 * mov     ecx, r9d
 * xor     rdx, rax
 * inc     rsi
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140C9BE4A
 * mov     r13d, dword ptr [rsp+1D08h+var_1B70]
 * mov     rax, rdx
 * jmp     short loc_140C9BE6D
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9BE6B
 * mov     r12, [rsp+1D08h+NtHeaders]
 * btr     edx, 1Fh
 * mov     [r8+14h], edx
 * add     [rdi+848h], r10d
 * mov     [rsp+1D08h+NtHeaders], r12
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     r15d, [rsp+1D08h+var_1C08]
 * inc     r15d
 * mov     dword ptr [r8+18h], 1
 * mov     [rsp+1D08h+var_1C08], r15d
 * jmp     short loc_140C9BECB
 * mov     r13d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r12, [rsp+1D08h+NtHeaders]
 * inc     r13d
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * cmp     r13d, 33h ; '3'
 * jnb     short loc_140C9BEE9
 * mov     r14d, 1
 * jmp     loc_140C9B635
 * jmp     short loc_140C9BEE7
 * test    dword ptr [rdi+9D8h], 20000000h
 * jnz     loc_140C9C088
 * mov     r14d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C9BFF6
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140C9BFED
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140C9BF79
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140C9BF69
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C9BF89
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C9BF7F
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C9BFD8
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140C9BFCF
 * mov     [rsp+1D08h+NtHeaders], r12
 * test    edx, edx
 * jz      short loc_140C9BFCF
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+NtHeaders], r12
 * jmp     short loc_140C9BFE7
 * mov     rax, [rbx+108h]
 * jmp     short loc_140C9BFDF
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C9BFFF
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     rcx, [rbx+r14]
 * xor     eax, eax
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140CB5875
 * lea     edx, [rax+30h]
 * xor     r9d, r9d
 * lea     ebx, [rdx-2Ah]
 * mov     rax, rcx
 * lea     r8d, [rdx-2Fh]
 * lea     r13d, [rdx-28h]
 * mov     [rax], r9
 * add     edx, 0FFFFFFF8h
 * add     rax, r13
 * sub     rbx, r8
 * jnz     short loc_140C9C02B
 * test    edx, edx
 * jz      short loc_140C9C048
 * mov     [rax], r9b
 * add     rax, r8
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C9C03D
 * xor     eax, eax
 * mov     [rcx], eax
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [rdi+838h]
 * mov     rax, rdx
 * jmp     short loc_140C9C061
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9C05F
 * btr     edx, 1Fh
 * mov     [rsp+1D08h+var_1658], rcx
 * mov     [rcx+14h], edx
 * sub     ecx, edi
 * mov     [rdi+0A70h], ecx
 * add     dword ptr [rdi+0A74h], 30h ; '0'
 * lea     eax, [r15+r15*2]
 * mov     [rdi+800h], r15d
 * shl     eax, 4
 * mov     r15, 7010008004002001h
 * add     [rdi+0A74h], eax
 * mov     [rsp+1D08h+var_1BF8], rdi
 * mov     r9, r12
 * test    rdi, rdi
 * jz      loc_140C9A772
 * mov     eax, [rdi+804h]
 * mov     r8d, [rdi+9D8h]
 * mov     edx, dword ptr [rsp+1D08h+var_1754]
 * mov     [rsp+1D08h+var_1C08], eax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     r12d, eax
 * bt      r8d, 1Dh
 * jb      loc_140C9C214
 * test    dl, 1
 * jnz     loc_140C9C214
 * rdtsc
 * shl     rdx, 20h
 * mov     r10, 0CCCCCCCCCCCCCCCDh
 * or      rax, rdx
 * mov     r13d, 1
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r15
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, r13
 * jnb     loc_140C9C21C
 * rdtsc
 * shl     rdx, 20h
 * mov     r12d, r13d
 * or      rax, rdx
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     rcx, rax
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     rdx, rax
 * ror     rcx, 3
 * xor     rdx, rcx
 * mov     rax, r15
 * mul     rdx
 * mov     rbx, rax
 * mov     rax, r10
 * xor     rbx, rdx
 * mul     rbx
 * shr     rdx, 3
 * lea     rcx, [rdx+rdx*4]
 * add     rcx, rcx
 * sub     rbx, rcx
 * cmp     rbx, 3
 * jnb     loc_140C9C21C
 * bts     r8d, 0Fh
 * mov     [rdi+9D8h], r8d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     rcx, rax
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     rdx, rax
 * ror     rcx, 3
 * xor     rdx, rcx
 * mov     rax, r15
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * mov     edx, dword ptr [rsp+1D08h+var_1754]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 3
 * jnb     short loc_140C9C223
 * bts     r8d, 13h
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rdi+9D8h], r8d
 * mov     [rsp+1D08h+NtHeaders], r9
 * jmp     short loc_140C9C223
 * mov     r13d, 1
 * jmp     short loc_140C9C225
 * mov     edx, dword ptr [rsp+1D08h+var_1754]
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140C9C230
 * jmp     short loc_140C9C22E
 * sti
 * mov     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1B50], eax
 * mov     rax, [rsp+1D08h+var_1650]
 * mov     [rsp+1D08h+var_1BA8], rax
 * mov     rax, [rsp+1D08h+var_1640]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, [rsp+1D08h+var_1630]
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     rax, [rsp+1D08h+var_16F0]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_16E0]
 * mov     [rsp+1D08h+var_1B60], rax
 * mov     rax, [rsp+1D08h+var_16D0]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     rax, [rsp+1D08h+var_16C0]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+var_16B0]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     eax, ecx
 * lea     rcx, [rax+rax*2]
 * lea     rax, cs:140000000h
 * lea     r15, rva qword_140D22A50[rax]
 * lea     r15, [r15+rcx*8]
 * mov     ecx, 80000000h
 * mov     eax, [r15+10h]
 * and     eax, 0E0000000h
 * mov     [rsp+1D08h+var_1CB8], r15
 * cmp     eax, ecx
 * jz      short loc_140C9C2F4
 * xor     eax, eax
 * test    r12d, r12d
 * jnz     loc_140CA35E4
 * mov     rax, [r15+8]
 * xor     ecx, ecx
 * mov     [rsp+1D08h+var_16A0], rax
 * test    rax, rax
 * jnz     short loc_140C9C31E
 * lea     rax, cs:140000000h
 * mov     r14, rax
 * mov     [rsp+1D08h+var_16A0], rax
 * jmp     loc_140C9C52F
 * cmp     rax, r13
 * jnz     short loc_140C9C32F
 * mov     r14, cs:PsHalImageBase
 * jmp     loc_140C9C527
 * cmp     rax, 2
 * jnz     loc_140C9C3D9
 * xor     eax, eax
 * mov     [rsp+1D08h+var_16A0], rax
 * mov     r14d, eax
 * test    dl, 6
 * jnz     loc_140C9C52F
 * mov     rax, cs:PspPicoProviderRanges
 * test    rax, rax
 * jz      loc_140C9C52F
 * mov     rbx, rcx
 * mov     esi, ecx
 * cmp     [rax+8], rcx
 * jbe     short loc_140C9C3B8
 * xor     r15d, r15d
 * mov     rbx, rcx
 * shl     rbx, 4
 * add     rbx, [rax]
 * cmp     [rbx+8], r15
 * jz      short loc_140C9C3A1
 * mov     rax, [rdi+218h]
 * lea     rdx, [rsp+1D08h+var_16A0]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r14, [rsp+1D08h+var_16A0]
 * test    r14, r14
 * jnz     short loc_140C9C3B3
 * mov     rax, cs:PspPicoProviderRanges
 * add     esi, r13d
 * mov     ecx, esi
 * cmp     rcx, [rax+8]
 * jb      short loc_140C9C36D
 * mov     r15, [rsp+1D08h+var_1CB8]
 * xor     eax, eax
 * test    r14, r14
 * jnz     loc_140C9C538
 * mov     r8, cs:PspPicoProviderRanges; BugCheckParameter2
 * cmp     [r8+8], rax
 * jnz     loc_140CBA126
 * jmp     loc_140C9C52F
 * cmp     rax, 3
 * jnz     loc_140C9C483
 * xor     eax, eax
 * mov     [rsp+1D08h+var_16A0], rax
 * mov     r14d, eax
 * test    dl, 6
 * jnz     loc_140C9C52F
 * mov     rax, cs:$$27
 * test    rax, rax
 * jz      loc_140C9C52F
 * mov     rbx, rcx
 * mov     esi, ecx
 * cmp     [rax+8], rcx
 * jbe     short loc_140C9C462
 * xor     r15d, r15d
 * mov     rbx, rcx
 * shl     rbx, 4
 * add     rbx, [rax]
 * cmp     [rbx+8], r15
 * jz      short loc_140C9C44B
 * mov     rax, [rdi+218h]
 * lea     rdx, [rsp+1D08h+var_16A0]
 * mov     rcx, [rbx]
 * call    KeGuardDispatchICall
 * mov     r14, [rsp+1D08h+var_16A0]
 * test    r14, r14
 * jnz     short loc_140C9C45D
 * mov     rax, cs:$$27
 * add     esi, r13d
 * mov     ecx, esi
 * cmp     rcx, [rax+8]
 * jb      short loc_140C9C417
 * mov     r15, [rsp+1D08h+var_1CB8]
 * xor     eax, eax
 * test    r14, r14
 * jnz     loc_140C9C538
 * mov     r8, cs:$$27; BugCheckParameter2
 * cmp     [r8+8], rax
 * jnz     loc_140CBA14E
 * jmp     loc_140C9C52F
 * xor     eax, eax
 * mov     r14d, eax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rdi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     dl, r13b
 * mov     rax, [rdi+0F0h]
 * call    KeGuardDispatchICall
 * mov     rbx, qword ptr cs:PsLoadedModuleList
 * jmp     short loc_140C9C4EF
 * mov     rdx, [rdi+770h]
 * mov     rsi, rbx
 * sub     rsi, [rdi+758h]
 * mov     r8b, r13b; CaseInSensitive
 * add     rdx, rsi; String2
 * mov     rcx, r15; String1
 * call    RtlEqualUnicodeString
 * test    al, al
 * jnz     short loc_140C9C4FD
 * mov     rbx, [rbx]
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jnz     short loc_140C9C4C9
 * jmp     short loc_140C9C508
 * mov     rax, [rdi+760h]
 * mov     r14, [rsi+rax]
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_16A0], r14
 * test    r14, r14
 * jz      loc_140CA34AD
 * mov     edx, [r15+10h]
 * mov     ecx, edx
 * and     ecx, 1
 * mov     dword ptr [rsp+1D08h+var_1BD0], ecx
 * test    dl, 4
 * jz      short loc_140C9C56C
 * test    dword ptr [rdi+9DCh], 400h
 * mov     dword ptr [rsp+1D08h+var_1BD0], ecx
 * jz      short loc_140C9C56C
 * mov     ebx, ecx
 * or      ebx, 10h
 * mov     dword ptr [rsp+1D08h+var_1BD0], ebx
 * test    dl, 2
 * jz      loc_140CA01F7
 * test    r12d, r12d
 * jnz     loc_140CA006B
 * mov     rax, [rdi+210h]
 * lea     rdx, [rsp+1D08h+var_1270]
 * mov     rcx, r14
 * mov     [rsp+1D08h+var_1C00], rdi
 * mov     r13, rdi
 * mov     [rsp+1D08h+var_1C18], rdi
 * call    KeGuardDispatchICall
 * mov     r15d, [rsp+1D08h+var_125C]
 * mov     rsi, rax
 * mov     [rsp+1D08h+var_1CB8], rax
 * mov     rax, [rsp+1D08h+var_1268]
 * mov     dword ptr [rsp+1D08h+var_1B88], r15d
 * mov     [rsp+1D08h+var_1C20], rax
 * test    rax, rax
 * jz      loc_140CA34DB
 * xor     eax, eax
 * lea     rcx, [rsp+1D08h+var_1408]
 * mov     [rsp+1D08h+var_1410], rax
 * xor     r9d, r9d
 * lea     edx, [rax+4]
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rcx], r9b
 * mov     rbx, rax
 * inc     rcx
 * mov     r8d, r12d
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C9C5F9
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], r12d
 * mov     r11d, eax
 * mov     [rsp+1D08h+NtHeaders], rbx
 * cmp     [rdi+82Ch], eax
 * jbe     loc_140C9C817
 * mov     ecx, [rsp+1D08h+var_1408]
 * mov     edx, dword ptr [rsp+1D08h+var_1410+4]
 * mov     r8d, dword ptr [rsp+1D08h+var_1410]
 * mov     dword ptr [rsp+1D08h+var_1B70], r12d
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     rax, [rdi+0AC0h]
 * mov     r10, rdi
 * test    rax, rax
 * cmovnz  r10, rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1CB0], r10
 * mov     r9d, eax
 * mov     ebx, [r10+828h]
 * add     rbx, r10
 * test    r8d, r8d
 * jz      short loc_140C9C688
 * cmp     edx, r11d
 * ja      short loc_140C9C688
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140C9C7A0
 * mov     r8d, r11d
 * mov     esi, 2
 * sub     r8d, r9d
 * mov     r10, 0AAAAAAAAAAAAAAABh
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C9C765
 * sub     ecx, 6
 * jz      loc_140C9C758
 * sub     ecx, 1
 * jz      loc_140C9C74C
 * sub     ecx, esi
 * jz      short loc_140C9C741
 * sub     ecx, 12h
 * jz      short loc_140C9C73B
 * sub     ecx, esi
 * jz      short loc_140C9C711
 * sub     ecx, 3
 * jz      short loc_140C9C6EB
 * cmp     ecx, 0Ah
 * jz      loc_140C9C765
 * mov     eax, 30h ; '0'
 * jmp     loc_140C9C779
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C9C779
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r10
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C9C779
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C9C750
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C9C779
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C9C779
 * mov     eax, [rbx+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C9C779
 * mov     ecx, [rbx+10h]
 * mov     rax, r10
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C9C6A9
 * mov     r10, [rsp+1D08h+var_1CB0]
 * mov     rsi, [rsp+1D08h+var_1CB8]
 * mov     r15d, dword ptr [rsp+1D08h+var_1B88]
 * mov     r13, [rsp+1D08h+var_1C00]
 * mov     r8d, 1
 * mov     edx, r9d
 * mov     ecx, ebx
 * mov     dword ptr [rsp+1D08h+var_1410], r8d
 * sub     ecx, r10d
 * mov     dword ptr [rsp+1D08h+var_1410+4], edx
 * mov     [rsp+1D08h+var_1408], ecx
 * mov     r9d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r9d
 * jz      short loc_140C9C7D8
 * cmp     eax, 0Ch
 * jz      short loc_140C9C7D8
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C9C7E4
 * cmp     [rbx+8], rsi
 * jnz     short loc_140C9C7E4
 * cmp     [rbx+10h], r15d
 * jz      short loc_140C9C80C
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140C9C7FA
 * mov     rax, [rsp+1D08h+var_1C20]
 * cmp     [rbx+20h], rax
 * jz      short loc_140C9C80C
 * inc     r11d
 * cmp     r11d, [rdi+82Ch]
 * jb      loc_140C9C651
 * jmp     short loc_140C9C817
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140CA0075
 * mov     r12d, dword ptr [rsp+1D08h+var_1BD0]
 * lea     rdx, [rsp+1D08h+var_1258]
 * mov     rax, [rdi+210h]
 * mov     rcx, r14
 * mov     dword ptr [rsp+1D08h+var_1B88], r12d
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+1D08h+var_1250]
 * mov     esi, [rsp+1D08h+var_1244]
 * mov     [rsp+1D08h+var_1BF8], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1BE0], esi
 * mov     [rsp+1D08h+var_1920], esi
 * mov     [rsp+1D08h+var_1C38], r15
 * test    r15, r15
 * jnz     short loc_140C9C8B2
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA176
 * mov     r15d, dword ptr [rsp+1D08h+var_1B70]
 * mov     rdi, r13
 * mov     [rsp+1D08h+var_1BF8], r13
 * mov     eax, 0C000007Bh
 * mov     r13, [rsp+1D08h+NtHeaders]
 * mov     r12d, r15d
 * mov     [rsp+1D08h+NtHeaders], r13
 * jmp     loc_140C9EA62
 * mov     r15d, dword ptr [rsp+1D08h+var_1B70]
 * mov     ecx, 4
 * mov     r12, [rsp+1D08h+NtHeaders]
 * xor     r8d, r8d
 * mov     [rsp+1D08h+var_1400], rax
 * lea     rax, [rsp+1D08h+var_13F8]
 * lea     r9d, [rcx-3]
 * mov     [rax], r8b
 * mov     rdx, r12
 * add     rax, r9
 * mov     ebx, r15d
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9C8DE
 * mov     r12d, dword ptr [rsp+1D08h+var_1B88]
 * xor     eax, eax
 * mov     r11d, eax
 * mov     r15, [rsp+1D08h+var_1C38]
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     [rdi+82Ch], eax
 * jbe     loc_140C9CB09
 * mov     ecx, [rsp+1D08h+var_13F8]
 * mov     r8d, dword ptr [rsp+1D08h+var_1400]
 * mov     r14, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     edx, dword ptr [rsp+1D08h+var_1400+4]
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * mov     rax, [rdi+0AC0h]
 * mov     r10, rdi
 * test    rax, rax
 * cmovnz  r10, rax
 * xor     eax, eax
 * mov     r9d, eax
 * mov     ebx, [r10+828h]
 * add     rbx, r10
 * test    r8d, r8d
 * jz      short loc_140C9C97E
 * cmp     edx, r11d
 * ja      short loc_140C9C97E
 * mov     ebx, ecx
 * mov     r9d, edx
 * add     rbx, r10
 * cmp     r9d, r11d
 * jz      loc_140C9CAA0
 * mov     r8d, r11d
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     r8d, r9d
 * mov     r14d, 2
 * mov     r9d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140C9CA60
 * sub     ecx, 6
 * jz      loc_140C9CA52
 * sub     ecx, 1
 * jz      loc_140C9CA46
 * sub     ecx, r14d
 * jz      short loc_140C9CA3B
 * sub     ecx, 12h
 * jz      short loc_140C9CA35
 * sub     ecx, r14d
 * jz      short loc_140C9CA0A
 * sub     ecx, 3
 * jz      short loc_140C9C9E4
 * cmp     ecx, 0Ah
 * jz      loc_140C9CA60
 * mov     eax, 30h ; '0'
 * jmp     loc_140C9CA74
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140C9CA74
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rsi
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140C9CA74
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140C9CA4A
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140C9CA74
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140C9CA74
 * mov     eax, [rbx+18h]
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140C9CA74
 * mov     ecx, [rbx+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140C9C9A0
 * mov     esi, dword ptr [rsp+1D08h+var_1BE0]
 * mov     r12d, dword ptr [rsp+1D08h+var_1B88]
 * mov     r15, [rsp+1D08h+var_1C38]
 * mov     r14, [rsp+1D08h+var_1BF8]
 * mov     r8d, 1
 * mov     edx, r9d
 * mov     ecx, ebx
 * mov     dword ptr [rsp+1D08h+var_1400], r8d
 * sub     ecx, r10d
 * mov     dword ptr [rsp+1D08h+var_1400+4], edx
 * mov     [rsp+1D08h+var_13F8], ecx
 * mov     r9d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r9d
 * jz      short loc_140C9CAD8
 * cmp     eax, 0Ch
 * jz      short loc_140C9CAD8
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140C9CAE7
 * cmp     [rbx+8], r14
 * jnz     short loc_140C9CAE7
 * cmp     [rbx+10h], esi
 * jz      loc_140C9CC28
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140C9CAF9
 * cmp     [rbx+20h], r15
 * jz      loc_140C9CC28
 * inc     r11d
 * cmp     r11d, [rdi+82Ch]
 * jb      loc_140C9C94C
 * mov     ecx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     eax, [rsp+1D08h+var_1920]
 * mov     dword ptr [rsp+1D08h+var_1BF0], eax
 * test    cl, 10h
 * jz      short loc_140C9CB3E
 * test    dword ptr [rdi+9DCh], 400h
 * jnz     short loc_140C9CB3E
 * mov     r12d, ecx
 * and     r12d, 0FFFFFFEFh
 * mov     dword ptr [rsp+1D08h+var_1B88], r12d
 * test    r12b, 10h
 * jz      short loc_140C9CB5F
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_140C879D0
 * test    eax, eax
 * jnz     short loc_140C9CB5F
 * and     r12d, 0FFFFFFEFh
 * mov     dword ptr [rsp+1D08h+var_1B88], r12d
 * mov     r14, [rdi+528h]
 * mov     eax, r12d
 * and     eax, 1
 * mov     esi, eax
 * mov     dword ptr [rsp+1D08h+var_1BE0], eax
 * mov     eax, 1
 * xor     esi, eax
 * add     esi, eax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rdi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     dl, 1
 * mov     rax, [rdi+0F8h]
 * call    KeGuardDispatchICall
 * mov     rbx, [r14]
 * cmp     rbx, r14
 * jz      loc_140C9CC4C
 * mov     r8, [rdi+758h]
 * mov     r9, [rdi+768h]
 * mov     r10, [rdi+760h]
 * mov     rcx, rbx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     edx, [r9+rcx]
 * add     rdx, rax
 * cmp     r15, rax
 * jb      short loc_140C9CBF1
 * cmp     r15, rdx
 * jb      short loc_140C9CC3E
 * mov     rbx, [rbx]
 * mov     rcx, [rsp+1D08h+NtHeaders]
 * mov     eax, dword ptr [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+NtHeaders], rcx
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * cmp     rbx, r14
 * jnz     short loc_140C9CBD6
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     [rsp+1D08h+NtHeaders], rcx
 * jmp     short loc_140C9CC5B
 * test    rbx, rbx
 * jz      loc_140C9CB09
 * mov     r12, [rsp+1D08h+var_1C00]
 * jmp     loc_140C9FFBF
 * mov     rax, [rdi+0E8h]
 * mov     edx, esi
 * call    KeGuardDispatchICall
 * mov     rcx, [rsp+1D08h+NtHeaders]
 * mov     eax, dword ptr [rsp+1D08h+var_1B70]
 * mov     rsi, rcx
 * mov     r14d, eax
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      short loc_140C9CCFF
 * mov     r8d, r12d
 * lea     rcx, [rsp+1D08h+var_1C18]
 * mov     rdx, r15
 * call    sub_140C9383C
 * mov     r8, [rsp+1D08h+var_1B60]
 * mov     rbx, [rsp+1D08h+var_1B90]
 * mov     r12, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1B60], r8
 * mov     rdi, r12
 * mov     r8, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1B90], rbx
 * mov     rbx, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1C10], r8
 * mov     [rsp+1D08h+var_1BF8], r12
 * mov     [rsp+1D08h+var_1BD8], rbx
 * test    eax, eax
 * jns     loc_140C9FFCA
 * jmp     loc_140C9EA4F
 * xor     eax, eax
 * lea     r9, [rsp+1D08h+var_1920]
 * xor     r8d, r8d
 * mov     [rsp+1D08h+var_1088], rax
 * mov     [rsp+1D08h+var_1230], eax
 * mov     rcx, r15
 * mov     rax, [rdi+200h]
 * lea     ebx, [r8+1]
 * mov     dl, bl
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C9CD40
 * mov     [rsp+1D08h+var_1920], ecx
 * jmp     short loc_140C9CD47
 * mov     ecx, [rsp+1D08h+var_1920]
 * mov     [rsp+1D08h+var_10A0], rax
 * lea     r9, [rsp+1D08h+var_1920]
 * mov     rax, [rdi+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+1D08h+var_123C], ecx
 * mov     dl, bl
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+1D08h+var_1CB8], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140C9CD8D
 * mov     [rsp+1D08h+var_1920], eax
 * jmp     short loc_140C9CD94
 * mov     eax, [rsp+1D08h+var_1920]
 * mov     dword ptr [rsp+1D08h+var_1C60], eax
 * lea     r9, [rsp+1D08h+var_1920]
 * mov     [rsp+1D08h+var_1098], rcx
 * mov     r8d, 0Ah
 * mov     [rsp+1D08h+var_1238], eax
 * mov     rcx, r15
 * mov     rax, [rdi+200h]
 * mov     dl, bl
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140C9CDD9
 * mov     [rsp+1D08h+var_1920], ecx
 * jmp     short loc_140C9CDE0
 * mov     ecx, [rsp+1D08h+var_1920]
 * mov     [rsp+1D08h+var_1090], rax
 * mov     rax, [rdi+208h]
 * mov     [rsp+1D08h+var_1234], ecx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jnz     loc_140C9CFAD
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA1A3
 * cmp     [rdi+918h], eax
 * jnz     loc_140C9CF98
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * add     rax, rdi
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], r15
 * mov     dword ptr [rdi+918h], 1
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C9CF98
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jz      loc_140C9CF98
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * test    cl, 1
 * jz      loc_140C9CF98
 * mov     ecx, [rdi+0A74h]
 * mov     r15d, r14d
 * mov     eax, [rdi+804h]
 * mov     r10, rsi
 * mov     r9, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+NtHeaders], rsi
 * lea     rbx, [rdx+rcx*8]
 * cmp     rdx, rbx
 * jz      short loc_140C9CF35
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, rbx
 * jnz     short loc_140C9CF0F
 * btr     dword ptr [rdi+9DCh], 15h
 * cmp     r8, [rdi+0A80h]
 * jz      short loc_140C9CF98
 * mov     rax, [rdi+588h]
 * mov     ecx, [rdi+804h]
 * mov     [rax], rdi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rdi+0A80h]
 * cmp     [rdi+918h], eax
 * jnz     short loc_140C9CF88
 * mov     rax, [rdi+588h]
 * xor     rcx, r8
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r10
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rdi
 * call    sub_140C8703C
 * mov     eax, 0C000007Bh
 * mov     [rsp+1D08h+var_1BF8], r13
 * mov     rdi, r13
 * jmp     loc_140C9EA5A
 * mov     rax, [rdi+498h]
 * lea     rdx, [rsp+1D08h+var_1678]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     [rsp+1D08h+var_1080], rax
 * mov     eax, [rsp+1D08h+var_1678]
 * mov     [rsp+1D08h+var_122C], eax
 * mov     eax, [rbx+54h]
 * mov     [rsp+1D08h+var_1240], eax
 * lea     eax, [r13+120h]
 * mov     [rsp+1D08h+var_10A8], r15
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C9D124
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     r14, rax
 * mov     [rsp+1D08h+var_1C18], rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140C9D152
 * mov     edx, [rdi+9D8h]
 * test    dl, 2
 * jnz     loc_140C9D11A
 * mov     ecx, [rdi+804h]
 * and     edx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     edx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     ecx, 8
 * jb      short loc_140C9D076
 * mov     eax, ecx
 * shr     rax, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rax, 1
 * jnz     short loc_140C9D066
 * test    ecx, ecx
 * jz      short loc_140C9D084
 * mov     [rdi], al
 * inc     rdi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9D07A
 * mov     r15d, [r14+944h]
 * mov     ebx, r12d
 * mov     rdi, [rsp+1D08h+NtHeaders]
 * mov     esi, dword ptr [rsp+1D08h+var_1B70]
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C9D104
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140C9D0FB
 * mov     dword ptr [rsp+1D08h+var_1B70], esi
 * mov     [rsp+1D08h+NtHeaders], rdi
 * mov     dword ptr [rsp+1D08h+var_1B88], ebx
 * test    edx, edx
 * jz      short loc_140C9D0FB
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+1D08h+var_1B70], esi
 * mov     [rsp+1D08h+NtHeaders], rdi
 * mov     dword ptr [rsp+1D08h+var_1B88], ebx
 * jmp     short loc_140C9D113
 * mov     rax, [r14+108h]
 * jmp     short loc_140C9D10B
 * mov     rax, [r14+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], r15d
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C9D135
 * mov     r14, rdi
 * mov     [rsp+1D08h+var_1C18], rdi
 * mov     [rdi+804h], eax
 * mov     edx, 6
 * lea     r8, [r14+r13]
 * add     [r14+82Ch], edx
 * mov     [rsp+1D08h+var_1B60], r8
 * test    r14, r14
 * jnz     short loc_140C9D16C
 * mov     rdi, [rsp+1D08h+var_1C00]
 * mov     eax, 0C000009Ah
 * mov     [rsp+1D08h+var_1BF8], rdi
 * jmp     loc_140C9EA5A
 * mov     [rsp+1D08h+var_1CB0], r8
 * lea     r12, [rsp+1D08h+var_10A8]
 * lea     r13, [rsp+1D08h+var_1240]
 * mov     [rsp+1D08h+P], rdx
 * mov     [rsp+1D08h+var_1B60], r8
 * mov     r15d, 1
 * mov     [rsp+1D08h+var_1C00], r14
 * xor     r9d, r9d
 * mov     esi, [r13+0]
 * mov     ecx, 30h ; '0'
 * mov     rdi, [r12]
 * mov     rax, r8
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140C9D1AF
 * test    ecx, ecx
 * jz      short loc_140C9D1CD
 * mov     [rax], r9b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9D1C2
 * xor     eax, eax
 * lea     rcx, [rdi+rsi]
 * mov     [r8], eax
 * mov     rax, rdi
 * mov     [r8+8], rdi
 * mov     [r8+10h], esi
 * mov     r8, rdi
 * add     [r14+848h], esi
 * mov     r10d, [r14+834h]
 * mov     r11, [r14+838h]
 * cmp     rdi, rcx
 * jnb     short loc_140C9D20A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C9D1FE
 * mov     r9d, esi
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C9D276
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C9D228
 * mov     rcx, r8
 * sub     rcx, rdi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r10d, edx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C9D223
 * mov     r14, [rsp+1D08h+var_1C18]
 * mov     edx, esi
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C9D29B
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140C9D286
 * test    edx, edx
 * jz      short loc_140C9D2B4
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C9D29F
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140C9D2C6
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9D2C0
 * mov     r8, [rsp+1D08h+var_1B60]
 * lea     edi, [rax+4]
 * btr     ebx, 1Fh
 * lea     edx, [rax+6]
 * add     r13, rdi
 * add     r12, 8
 * mov     [r8+14h], ebx
 * add     r8, 30h ; '0'
 * add     [r14+848h], esi
 * sub     [rsp+1D08h+P], r15
 * mov     [rsp+1D08h+var_1B60], r8
 * jnz     loc_140C9D19F
 * mov     r15, [rsp+1D08h+var_1CB0]
 * mov     r12, [rsp+1D08h+var_1C00]
 * mov     rbx, [rsp+1D08h+var_1C38]
 * mov     dword ptr [r15], 2Ch ; ','
 * mov     [r15+18h], rbx
 * mov     eax, [r12+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140C9D360
 * bt      eax, 14h
 * jb      short loc_140C9D360
 * test    dword ptr [r12+9DCh], 8000h
 * jz      short loc_140C9D360
 * or      dword ptr [r15+20h], 1
 * mov     rdx, rbx
 * mov     rcx, r12
 * call    sub_140C879D0
 * test    eax, eax
 * jz      short loc_140C9D360
 * or      [r15+20h], edi
 * mov     r8d, dword ptr [rsp+1D08h+var_1BF0]
 * lea     rax, [rsp+1D08h+var_1C30]
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * lea     rcx, [rsp+1D08h+var_1CB0]
 * mov     [rsp+1D08h+CultureName], rax
 * mov     r9, rbx
 * lea     rax, [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+var_1CB0], r12
 * mov     [rsp+1D08h+ResourceLength], rax
 * mov     eax, dword ptr [rsp+1D08h+var_1B88]
 * mov     dword ptr [rsp+1D08h+ResourceBuffer], eax
 * mov     [rsp+1D08h+var_1C18], r12
 * call    sub_140C84E10
 * xor     r9d, r9d
 * test    eax, eax
 * jns     short loc_140C9D3D1
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * jmp     loc_140C9DAB9
 * mov     rdi, [rsp+1D08h+var_1CB0]
 * mov     ecx, 30h ; '0'
 * mov     r8d, dword ptr [rsp+1D08h+var_1C30]
 * mov     r12, rdi
 * sub     r12, [rsp+1D08h+var_1C00]
 * sub     r8d, dword ptr [rsp+1D08h+var_1C58]
 * add     r12, r15
 * mov     esi, dword ptr [rsp+1D08h+var_1C58]
 * lea     edx, [rcx-2Ah]
 * add     rsi, rbx
 * mov     [rsp+1D08h+var_1C18], r12
 * mov     rbx, [rsp+1D08h+var_1B60]
 * lea     r13d, [rcx-28h]
 * mov     [rsp+1D08h+var_1B60], rbx
 * lea     r15, [r12+0C0h]
 * mov     ebx, dword ptr [rsp+1D08h+var_1B70]
 * mov     rax, r15
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     [rsp+1D08h+var_1C00], r15
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, r13
 * sub     rdx, 1
 * jnz     short loc_140C9D453
 * test    ecx, ecx
 * jz      short loc_140C9D471
 * mov     [rax], r9b
 * inc     rax
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9D466
 * xor     eax, eax
 * mov     ecx, r8d
 * mov     [r15], eax
 * add     rcx, rsi
 * mov     [r15+8], rsi
 * mov     r9, rsi
 * mov     [r15+10h], r8d
 * mov     rax, rsi
 * add     [rdi+848h], r8d
 * mov     r11d, [rdi+834h]
 * mov     r14, [rdi+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140C9D4B0
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C9D4A4
 * mov     r10d, r8d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C9D528
 * mov     r12d, 1
 * mov     r15, 7010008004002001h
 * mov     rax, r13
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * add     r9, r13
 * rol     rbx, cl
 * xor     rbx, [r9]
 * add     r9, r13
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140C9D4D2
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     eax, edx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C9D4CF
 * mov     r15, [rsp+1D08h+var_1C00]
 * mov     r12, [rsp+1D08h+var_1C18]
 * and     r8d, 7Fh
 * cmp     r8d, r13d
 * jb      short loc_140C9D54E
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, r13
 * add     r8d, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C9D538
 * test    r8d, r8d
 * jz      short loc_140C9D571
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * inc     r9
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9D553
 * lea     r15, [r12+0C0h]
 * mov     rax, rbx
 * jmp     short loc_140C9D578
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9D576
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * lea     rbx, [r12+60h]
 * mov     dword ptr [r12+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140C9D893
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140C9D6F6
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     r9, rax
 * test    rax, rax
 * jz      loc_140C9D15A
 * mov     edx, [rdi+9D8h]
 * test    dl, 2
 * jnz     loc_140C9D6EC
 * mov     ecx, [rdi+804h]
 * and     edx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     edx
 * mov     rax, rdi
 * sbb     ebx, ebx
 * and     ebx, [rdi+944h]
 * cmp     ecx, 8
 * jb      short loc_140C9D62C
 * mov     edx, ecx
 * shr     rdx, 3
 * xor     r10d, r10d
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, 1
 * jnz     short loc_140C9D61C
 * xor     edx, edx
 * test    ecx, ecx
 * jz      short loc_140C9D63C
 * mov     [rax], dl
 * inc     rax
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9D632
 * mov     r12d, [r9+944h]
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     r14d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r15, [rsp+1D08h+var_1B60]
 * mov     [r9+944h], ebx
 * cmp     ebx, 3
 * jz      short loc_140C9D6C6
 * test    dword ptr [r9+9D8h], 8000000h
 * jnz     short loc_140C9D6BD
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * test    ebx, ebx
 * jz      short loc_140C9D6BD
 * mov     rax, [r9+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jmp     short loc_140C9D6D5
 * mov     rax, [r9+108h]
 * jmp     short loc_140C9D6CD
 * mov     rax, [r9+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r9, [rsp+1D08h+var_1C00]
 * mov     [r9+944h], r12d
 * mov     r12, [rsp+1D08h+var_1C18]
 * and     dword ptr [r9+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C9D707
 * mov     r9, rdi
 * mov     [rsp+1D08h+var_1C00], rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [r9+82Ch]
 * lea     r15, [r9+r13]
 * mov     [rsp+1D08h+var_1C10], r15
 * test    r9, r9
 * jz      loc_140C9D15A
 * mov     ecx, 30h ; '0'
 * mov     [rsp+1D08h+var_1C10], r15
 * mov     rsi, r15
 * mov     rax, r15
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r14d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r14
 * jnz     short loc_140C9D73F
 * test    ecx, ecx
 * jz      short loc_140C9D75C
 * mov     [rax], bl
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9D752
 * mov     rax, [rsp+1D08h+var_1CB8]
 * mov     r13d, dword ptr [rsp+1D08h+var_1C60]
 * mov     r8, rax
 * mov     dword ptr [r15], 0Dh
 * mov     [r15+8], rax
 * mov     [r15+10h], r13d
 * add     [r9+848h], r13d
 * lea     rcx, [rax+r13]
 * mov     r10d, [r9+834h]
 * mov     r11, [r9+838h]
 * jmp     short loc_140C9D79D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C9D796
 * mov     r9d, r13d
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140C9D821
 * mov     r12, [rsp+1D08h+var_1CB8]
 * mov     r13, r14
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140C9D7C8
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r10d, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C9D7C3
 * mov     r12, [rsp+1D08h+var_1C18]
 * mov     r15, rsi
 * mov     r13d, dword ptr [rsp+1D08h+var_1C60]
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140C9D847
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140C9D832
 * test    edx, edx
 * jz      short loc_140C9D868
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C9D84B
 * mov     r12, [rsp+1D08h+var_1C18]
 * mov     rax, rbx
 * jmp     short loc_140C9D86F
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9D86D
 * mov     r10, [rsp+1D08h+var_1C00]
 * btr     ebx, 1Fh
 * mov     [rsi+14h], ebx
 * mov     rbx, r15
 * add     [r10+848h], r13d
 * jmp     short loc_140C9D8AC
 * mov     r13d, dword ptr [rsp+1D08h+var_1C60]
 * mov     r10, rdi
 * mov     [rsp+1D08h+var_1C00], rdi
 * mov     dword ptr [rbx], 0Dh
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     r14d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r15, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+var_1C10], rax
 * xor     eax, eax
 * test    dword ptr [r10+9D8h], 20000000h
 * jz      short loc_140C9D906
 * test    r13d, r13d
 * jz      short loc_140C9D906
 * mov     rdx, [rsp+1D08h+var_1CB8]
 * lea     r9, [rbx+1Ch]
 * mov     r8d, r13d
 * mov     rcx, r10
 * call    sub_140578B7C
 * mov     r10, [rsp+1D08h+var_1C00]
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * cmp     dword ptr [rsp+1D08h+var_1BE0], eax
 * jz      short loc_140C9D919
 * mov     dword ptr [rbx+18h], 1
 * test    r10, r10
 * jz      loc_140C9D15A
 * mov     dword ptr [r12+90h], 23h ; '#'
 * mov     rdi, r10
 * cmp     dword ptr [r12+0A0h], 94h
 * jb      loc_140C9DA1B
 * mov     rax, [r10+208h]
 * mov     rcx, [rsp+1D08h+var_1C38]
 * mov     r13, [r12+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140C9D9A4
 * mov     rcx, r15
 * mov     [rsp+1D08h+var_1CB0], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     r12d, r14d
 * mov     [rsp+1D08h+var_1B60], rcx
 * mov     rcx, rsi
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     eax, 0C000009Ah
 * mov     [rsp+1D08h+NtHeaders], rcx
 * mov     [rsp+1D08h+var_1BF8], rdi
 * jmp     loc_140C9EA62
 * mov     ebx, [rax+50h]
 * mov     edx, [r12+0B8h]
 * add     rbx, [rsp+1D08h+var_1C38]
 * or      edx, 2
 * mov     [r12+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r13+70h]
 * cmp     rax, [rsp+1D08h+var_1C38]
 * jb      short loc_140C9D9ED
 * cmp     rax, rbx
 * jnb     short loc_140C9D9ED
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r12+0A8h], rax
 * mov     [r12+0B8h], ecx
 * mov     rax, [r13+78h]
 * mov     r13, [rsp+1D08h+var_1C38]
 * cmp     rax, r13
 * jb      short loc_140C9DA23
 * cmp     rax, rbx
 * jnb     short loc_140C9DA23
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r12+0B0h], rax
 * mov     [r12+0B8h], ecx
 * jmp     short loc_140C9DA23
 * mov     r13, [rsp+1D08h+var_1C38]
 * mov     r12, [rsp+1D08h+var_1C00]
 * mov     r11, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     rdi, r11
 * mov     [rsp+1D08h+var_1C18], r12
 * test    dword ptr [r12+9D8h], 200000h
 * jnz     short loc_140C9DA79
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jmp     loc_140C9FFB7
 * mov     rax, [r12+208h]
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140C9DAC6
 * mov     eax, 0C000007Bh
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     r8, rdi
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jmp     loc_140C9EA44
 * mov     ecx, dword ptr [rsp+1D08h+var_1BF0]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * xor     eax, eax
 * mov     r12, rdx
 * movzx   edx, word ptr [rbx+6]
 * shr     r12, 3
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     word ptr [rsp+1D08h+var_1BE0], dx
 * test    dx, dx
 * jnz     loc_140C9DD1E
 * mov     r12, [rsp+1D08h+var_1C00]
 * mov     ecx, [r12+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA1D0
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * cmp     [r12+918h], eax
 * jz      short loc_140C9DB4C
 * mov     rdx, rdi
 * mov     [rsp+1D08h+var_1C10], rdx
 * jmp     loc_140C9DD14
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1C10], rdi
 * add     rax, r12
 * mov     [r12+920h], rax
 * xor     eax, eax
 * mov     [r12+928h], rax
 * mov     qword ptr [r12+930h], 10Fh
 * mov     [r12+938h], r13
 * mov     dword ptr [r12+918h], 1
 * bt      ecx, 1Dh
 * jb      loc_140C9DD14
 * test    dword ptr [r12+9DCh], 200000h
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jz      loc_140C9DD14
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * test    cl, 1
 * jz      loc_140C9DD14
 * mov     ecx, [r12+0A74h]
 * mov     r11, r15
 * mov     eax, [r12+804h]
 * mov     rbx, r12
 * mov     r10, [r12+838h]
 * sub     eax, ecx
 * mov     r8, [r12+0A78h]
 * mov     r13, rsi
 * lea     rdx, [r12+rcx]
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     ecx, eax
 * mov     r15d, r14d
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C9DCA1
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140C9DC79
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C9DD14
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C9DD04
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+NtHeaders], r13
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     eax, 0C000007Bh
 * jmp     loc_140C9EA44
 * mov     r9, [rsp+1D08h+var_1BF8]
 * mov     eax, r12d
 * mov     r8, r9
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * lea     rcx, [rax+rax*2]
 * mov     [rsp+1D08h+NtHeaders], rsi
 * lea     rax, [r9+rcx*4]
 * mov     [rsp+1D08h+var_1C80], rax
 * movzx   eax, word ptr [rbx+14h]
 * add     rbx, 18h
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1C70], rax
 * xor     eax, eax
 * mov     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1C60], eax
 * mov     eax, edx
 * mov     rdx, [rsp+1D08h+var_1C00]
 * mov     rbx, rdx
 * test    eax, eax
 * jz      loc_140C9E7DD
 * mov     rdx, r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     r15, [rsp+1D08h+var_1C80]
 * mov     rax, rsi
 * movzx   esi, word ptr [rsp+1D08h+var_1BE0]
 * mov     r12d, r14d
 * mov     r14, [rsp+1D08h+var_1C70]
 * mov     r8, rdi
 * mov     [rsp+1D08h+var_1B60], rdx
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     r11, rdx
 * mov     r9, rax
 * mov     eax, ecx
 * mov     rdi, r8
 * mov     r10d, r12d
 * lea     r13, [rax+rax*4]
 * mov     edx, [r14+r13*8+10h]
 * mov     eax, [r14+r13*8+8]
 * cmp     edx, eax
 * mov     r8d, [r14+r13*8+0Ch]
 * cmovbe  edx, eax
 * mov     [rsp+1D08h+BugCheckParameter4], r13
 * add     edx, r8d
 * mov     dword ptr [rsp+1D08h+var_1B88], r8d
 * mov     dword ptr [rsp+1D08h+P], edx
 * test    ecx, ecx
 * jz      short loc_140C9DE2A
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r14+rax*8+0Ch]
 * jb      loc_140C9E442
 * mov     ecx, dword ptr [rsp+1D08h+var_1C60]
 * mov     rax, [rsp+1D08h+var_1C88]
 * cmp     rax, r15
 * jz      loc_140C9E3E1
 * mov     r15d, dword ptr [rsp+1D08h+var_1B70]
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     r11, [rsp+1D08h+var_1B60]
 * mov     r12, [rsp+1D08h+var_1C10]
 * mov     ecx, [rax]
 * mov     r9, rsi
 * mov     eax, [rax+4]
 * mov     rdi, r12
 * cmp     ecx, edx
 * jnb     loc_140C9E3BA
 * cmp     eax, r8d
 * jbe     loc_140C9E3BA
 * cmp     ecx, r8d
 * jb      loc_140C9E641
 * cmp     eax, edx
 * ja      loc_140C9E641
 * mov     r8, [rsp+1D08h+var_1C88]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140C9DEA9
 * add     rax, [rsp+1D08h+var_1C38]
 * test    byte ptr [rax], 20h
 * jz      loc_140C9E388
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     r14d, r15d
 * mov     r15, [rsp+1D08h+var_1B60]
 * mov     rdi, rbx
 * mov     edx, [rax+r13*8+0Ch]
 * mov     ecx, [rax+r13*8+10h]
 * mov     eax, [rax+r13*8+8]
 * cmp     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], edx
 * cmovbe  ecx, eax
 * mov     rax, [rbx+420h]
 * add     ecx, edx
 * mov     rdx, [rsp+1D08h+var_1C38]
 * mov     dword ptr [rsp+1D08h+var_1CB8], ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r13, rax
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * cmp     [r13+0], eax
 * jb      short loc_140C9DF0F
 * mov     eax, dword ptr [rsp+1D08h+var_1CB8]
 * cmp     [r13+4], eax
 * jbe     loc_140C9E11F
 * mov     r8, [rsp+1D08h+var_1C38]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r13d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     rcx, [rsp+1D08h+var_1C00]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA257
 * xor     eax, eax
 * mov     r11, r15
 * cmp     [rbx+918h], eax
 * jnz     loc_140C9E122
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1C10], r12
 * add     rax, rdi
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     dword ptr [rbx+918h], 1
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * bt      ecx, 1Dh
 * jb      loc_140C9E122
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jz      loc_140C9E122
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * test    cl, 1
 * jz      loc_140C9E122
 * mov     ecx, [rbx+0A74h]
 * mov     edi, r14d
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C9E0A3
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140C9E07B
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C9E122
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C9E105
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], edi
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     r11, [rsp+1D08h+var_1B60]
 * jmp     short loc_140C9E122
 * mov     r11, r15
 * mov     r8d, [r13+0]
 * mov     rcx, r13
 * add     r8, [rsp+1D08h+var_1C38]
 * mov     r15, r11
 * mov     rax, [rbx+428h]
 * mov     rdi, rbx
 * mov     rdx, [rsp+1D08h+var_1C38]
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     r14d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r12, [rsp+1D08h+var_1C10]
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB0]
 * cmp     [rax], ecx
 * jb      short loc_140C9E178
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB8]
 * cmp     [rax+4], ecx
 * jbe     loc_140C9E412
 * mov     rdx, [rsp+1D08h+var_1C38]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     rcx, [rsp+1D08h+var_1C00]
 * mov     ecx, [rcx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA22C
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140C9E412
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1C10], r12
 * add     rax, rdi
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     [rbx+920h], rax
 * mov     r11, r15
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * mov     dword ptr [rbx+918h], 1
 * mov     [rsp+1D08h+NtHeaders], rsi
 * bt      ecx, 1Dh
 * jb      loc_140C9E423
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jz      loc_140C9E423
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * test    cl, 1
 * jz      loc_140C9E423
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     ecx, eax
 * mov     r15d, r14d
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140C9E308
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140C9E2E0
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140C9E434
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C9E36F
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1C10], r12
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     edx, dword ptr [rsp+1D08h+P]
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * mov     r11, [rsp+1D08h+var_1B60]
 * mov     rax, [rsp+1D08h+var_1C88]
 * mov     r8d, dword ptr [rsp+1D08h+var_1B88]
 * add     rax, 0Ch
 * mov     [rsp+1D08h+var_1C88], rax
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jnz     loc_140C9DE5B
 * mov     ecx, dword ptr [rsp+1D08h+var_1C60]
 * movzx   esi, word ptr [rsp+1D08h+var_1BE0]
 * mov     r14, [rsp+1D08h+var_1C70]
 * mov     r15, [rsp+1D08h+var_1C80]
 * mov     r12d, dword ptr [rsp+1D08h+var_1B70]
 * inc     ecx
 * movzx   eax, si
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * cmp     ecx, eax
 * jnb     loc_140C9E7C3
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     rdx, [rsp+1D08h+var_1B60]
 * mov     r8, [rsp+1D08h+var_1C10]
 * jmp     loc_140C9DDD3
 * mov     edx, dword ptr [rsp+1D08h+P]
 * mov     r15d, r14d
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * jmp     loc_140C9E388
 * mov     edx, dword ptr [rsp+1D08h+P]
 * mov     r15d, r14d
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * jmp     loc_140C9E390
 * mov     edx, dword ptr [rsp+1D08h+P]
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * jmp     loc_140C9E390
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA1FA
 * cmp     [rbx+918h], eax
 * jnz     loc_140C9E637
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1C10], rdi
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     dword ptr [rbx+918h], 1
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140C9E637
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140C9E637
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    cl, 1
 * jz      loc_140C9E637
 * mov     ecx, [rbx+0A74h]
 * mov     r12, r11
 * mov     eax, [rbx+804h]
 * mov     r15d, r10d
 * mov     r14, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * mov     r13, r9
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * mov     [rsp+1D08h+NtHeaders], r9
 * lea     rsi, [rdx+rcx*8]
 * cmp     rdx, rsi
 * jz      short loc_140C9E5C4
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r14
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, rsi
 * jnz     short loc_140C9E59C
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140C9E637
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C9E627
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+NtHeaders], r13
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     eax, 0C000007Bh
 * jmp     loc_140C9EA3C
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA27F
 * cmp     [rbx+918h], eax
 * jnz     short loc_140C9E637
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1C10], rdi
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     dword ptr [rbx+918h], 1
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140C9E637
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140C9E637
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    cl, 1
 * jz      loc_140C9E637
 * mov     ecx, [rbx+0A74h]
 * mov     r12, r11
 * mov     eax, [rbx+804h]
 * mov     r13, r9
 * mov     r14, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * lea     rsi, [rdx+rcx*8]
 * cmp     rdx, rsi
 * jz      loc_140C9E5C4
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r14
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, rsi
 * jnz     short loc_140C9E798
 * jmp     loc_140C9E5C4
 * mov     r8, [rsp+1D08h+var_1C88]
 * mov     r12, [rsp+1D08h+var_1C68]
 * mov     r13, [rsp+1D08h+var_1C38]
 * jmp     short loc_140C9E7E0
 * movzx   esi, ax
 * mov     r14, [rsp+1D08h+var_1C80]
 * xor     eax, eax
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     r15d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r11, [rsp+1D08h+var_1B60]
 * mov     rdi, [rsp+1D08h+var_1C10]
 * cmp     r8, r14
 * jz      loc_140C9E98F
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA2B1
 * cmp     [rbx+918h], eax
 * jnz     loc_140C9E637
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1C10], rdi
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r13
 * mov     dword ptr [rbx+918h], 1
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140C9E637
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140C9E637
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    cl, 1
 * jz      loc_140C9E637
 * mov     ecx, [rbx+0A74h]
 * mov     r12, r11
 * mov     eax, [rbx+804h]
 * mov     r13, r9
 * mov     r14, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * lea     rsi, [rdx+rcx*8]
 * cmp     rdx, rsi
 * jz      loc_140C9E5C4
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r14
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, rsi
 * jnz     short loc_140C9E964
 * jmp     loc_140C9E5C4
 * test    r12d, r12d
 * jz      short loc_140C9E99E
 * lea     edx, [r12+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140C9E9A0
 * mov     edx, eax
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, si
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r13+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140C9EBA8
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     loc_140C9EA72
 * mov     rcx, [rsp+1D08h+var_1B90]
 * mov     eax, 0C000009Ah
 * mov     rdx, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B90], rcx
 * mov     rcx, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1BD8], rcx
 * mov     rcx, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1C10], rcx
 * mov     rcx, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+var_1B60], rcx
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     r12, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1BF8], r12
 * mov     rdi, r12
 * cmp     eax, 0C000010Eh
 * jz      loc_140C9FFCA
 * mov     r12d, dword ptr [rsp+1D08h+var_1B70]
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C9A772
 * jmp     loc_140CA0073
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140C9EB9F
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140C9EABC
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140C9EAAC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140C9EACC
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140C9EAC2
 * mov     r12d, [rdi+944h]
 * mov     esi, r15d
 * mov     r15, [rsp+1D08h+var_1C10]
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     r14, [rsp+1D08h+var_1B60]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140C9EB6E
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140C9EB55
 * mov     [rsp+1D08h+var_1C10], r15
 * mov     [rsp+1D08h+var_1B60], r14
 * mov     dword ptr [rsp+1D08h+var_1B70], esi
 * mov     [rsp+1D08h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140C9EB55
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C10], r15
 * mov     [rsp+1D08h+var_1B60], r14
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     short loc_140C9EB7D
 * mov     rax, [rdi+108h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r15d, dword ptr [rsp+1D08h+var_1B70]
 * jmp     short loc_140C9EB80
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r15d, esi
 * movzx   esi, word ptr [rsp+1D08h+var_1BE0]
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     [rdi+944h], r12d
 * mov     r12, [rsp+1D08h+var_1C68]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140C9EBB1
 * mov     rdi, rbx
 * mov     [rbx+804h], ecx
 * add     r13, rdi
 * mov     r8d, 1
 * add     [rdi+82Ch], r8d
 * mov     rbx, rdi
 * mov     [rsp+1D08h+var_1B90], r13
 * mov     rax, r13
 * mov     [rsp+1D08h+var_1C00], rbx
 * xor     r9d, r9d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140C9EBE1
 * test    ecx, ecx
 * jz      short loc_140C9EBFF
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140C9EBF4
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * xor     eax, eax
 * mov     dword ptr [r13+0], 1Eh
 * mov     [r13+8], rdx
 * mov     [r13+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140C9EC27
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9EC25
 * mov     rax, [rsp+1D08h+var_1C38]
 * btr     ecx, 1Fh
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     rdi, r13
 * mov     r10, [rsp+1D08h+var_1B60]
 * mov     r11, [rsp+1D08h+var_1C10]
 * mov     [r13+14h], ecx
 * lea     rcx, [r13+30h]
 * mov     [r13+18h], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     eax, [rax+50h]
 * mov     [r13+20h], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1BF0]
 * mov     [r13+24h], eax
 * mov     [r13+28h], si
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1BD8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], rcx
 * test    r12d, r12d
 * jz      short loc_140C9ECC6
 * lea     r13d, [r12-1]
 * add     r13, 7
 * and     r13, 0FFFFFFFFFFFFFFF8h
 * add     r13, rcx
 * jmp     short loc_140C9ECC9
 * mov     r13, rcx
 * movzx   eax, si
 * mov     [rsp+1D08h+var_1C88], r13
 * lea     rcx, [rax+rax*2]
 * lea     rbx, ds:0[rcx*8]
 * add     rbx, r13
 * mov     [rsp+1D08h+var_1C68], rbx
 * test    r12d, r12d
 * jz      short loc_140C9ECFE
 * lea     rax, [rdx+0Ch]
 * mov     [rsp+1D08h+var_1C28], rax
 * jmp     short loc_140C9ED06
 * mov     [rsp+1D08h+var_1C28], r14
 * mov     r12, [rsp+1D08h+var_1C00]
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C18], r12
 * mov     r14, r12
 * cmp     ax, si
 * jnb     short loc_140C9ED85
 * movzx   edx, si
 * lea     rax, [r13+8]
 * mov     rsi, rdi
 * mov     [rsp+1D08h+var_1B90], rdi
 * mov     [rsp+1D08h+var_1C18], r12
 * mov     [rsp+1D08h+var_1BD8], rdi
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     ecx, 2
 * and     dword ptr [rax-8], 0
 * and     dword ptr [rax-4], 0
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r8
 * jnz     short loc_140C9ED67
 * sub     rdx, r8
 * jnz     short loc_140C9ED62
 * jmp     short loc_140C9ED88
 * mov     rsi, rdi
 * cmp     r13, rbx
 * jz      loc_140C9FFB7
 * lea     rax, [r14+9DCh]
 * mov     [rsp+1D08h+var_1CA8], rax
 * jmp     short loc_140C9EDC7
 * mov     r15d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     r11, [rsp+1D08h+var_1C10]
 * mov     rsi, [rsp+1D08h+var_1B90]
 * mov     rdi, [rsp+1D08h+var_1BD8]
 * mov     r13, [rsp+1D08h+var_1C70]
 * xor     eax, eax
 * mov     rbx, r9
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * mov     r12d, eax
 * test    dword ptr [r13+24h], 2000000h
 * jnz     loc_140C9F08C
 * mov     edx, [r13+0]
 * cmp     edx, 54494E49h
 * jnz     short loc_140C9EE03
 * cmp     dword ptr [r13+4], 4742444Bh
 * jz      loc_140C9F08C
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     rcx, r10
 * mov     [rsp+1D08h+var_1B60], rcx
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1BD8], rdi
 * mov     [rsp+1D08h+var_1C18], r14
 * mov     [rsp+1D08h+var_1B90], rsi
 * cmp     edx, 45474150h
 * jnz     short loc_140C9EEAC
 * movzx   ecx, word ptr [r13+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140C9EE69
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140C9EE69
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140C9EEA9
 * mov     [rsp+1D08h+var_1B90], rsi
 * mov     rsi, rbx
 * mov     [rsp+1D08h+var_1C18], r14
 * mov     [rsp+1D08h+var_1BD8], rdi
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     loc_140C9F094
 * mov     rcx, r10
 * cmp     edx, 41525245h
 * jnz     short loc_140C9EEC8
 * mov     eax, 4154h
 * cmp     [r13+4], ax
 * jnz     short loc_140C9EEC8
 * mov     rsi, rbx
 * jmp     loc_140C9F094
 * mov     rdx, [r14+950h]
 * mov     rax, rsi
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     r9d, 7
 * mov     r8, [r14+958h]
 * mov     rbx, r13
 * mov     r10, [r14+960h]
 * sub     rbx, rdx
 * mov     r11, [r14+968h]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, rdi
 * mov     [rsp+1D08h+var_1BD8], rax
 * lea     edi, [r9-6]
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     [rsp+1D08h+var_1C18], r14
 * mov     [rsp+1D08h+var_1B60], rcx
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     cl, [rbx+rdx]
 * mov     al, [rdx]
 * add     rdx, rdi
 * cmp     cl, al
 * jnz     short loc_140C9EF59
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140C9EF42
 * jmp     loc_140C9F087
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     edx, 8
 * mov     r9, [rsp+1D08h+var_1B60]
 * mov     rbx, r13
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     [rsp+1D08h+var_1C18], r14
 * mov     [rsp+1D08h+var_1B60], r9
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     rcx, [rbx]
 * add     rbx, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140C9EFF5
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140C9EFB9
 * test    edx, edx
 * jz      loc_140C9F087
 * mov     cl, [rbx]
 * add     rbx, rdi
 * mov     al, [r8]
 * add     r8, rdi
 * cmp     cl, al
 * jnz     short loc_140C9EFF5
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140C9EFDC
 * jmp     loc_140C9F087
 * mov     rdx, r13
 * mov     ebx, 4
 * sub     rdx, r10
 * or      r8d, 0FFFFFFFFh
 * mov     cl, [r10+rdx]
 * mov     al, [r10]
 * add     r10, rdi
 * cmp     cl, al
 * jnz     short loc_140C9F019
 * add     ebx, r8d
 * jnz     short loc_140C9F004
 * jmp     short loc_140C9F087
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     rdx, r13
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     ebx, 6
 * mov     rax, [rsp+1D08h+var_1BD8]
 * sub     rdx, r11
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     [rsp+1D08h+var_1C18], r14
 * mov     [rsp+1D08h+var_1B60], r9
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     cl, [r11+rdx]
 * mov     al, [r11]
 * add     r11, rdi
 * cmp     cl, al
 * jnz     short loc_140C9F09F
 * add     ebx, r8d
 * jnz     short loc_140C9F074
 * mov     r12d, edi
 * jmp     short loc_140C9F09A
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     r12d, 1
 * mov     dword ptr [rsp+1D08h+var_1CB8], r12d
 * mov     r8, [rsp+1D08h+var_1B60]
 * mov     ebx, r15d
 * mov     r15d, [r13+24h]
 * mov     rdx, rsi
 * mov     r9, [rsp+1D08h+var_1C10]
 * mov     rcx, r14
 * mov     r10, [rsp+1D08h+var_1BD8]
 * mov     r11, [rsp+1D08h+var_1B90]
 * test    r15d, r15d
 * jns     short loc_140C9F0DE
 * mov     r12d, 1
 * mov     dword ptr [rsp+1D08h+var_1CB8], r12d
 * jmp     short loc_140C9F0E7
 * test    r12d, r12d
 * jz      loc_140C9F194
 * cmp     dword ptr [r13+0], 54494E49h
 * jnz     loc_140C9F194
 * cmp     dword ptr [r13+4], 4742444Bh
 * jnz     loc_140C9F194
 * lea     rax, [r14+9DCh]
 * mov     dword ptr [rsp+1D08h+var_1CB8], r12d
 * test    dword ptr [rax], 2000h
 * mov     edi, ebx
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     [rsp+1D08h+var_1B90], r11
 * mov     [rsp+1D08h+var_1C18], rcx
 * mov     [rsp+1D08h+var_1BD8], r10
 * mov     [rsp+1D08h+var_1C10], r9
 * mov     [rsp+1D08h+var_1B60], r8
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * mov     [rsp+1D08h+NtHeaders], rdx
 * jz      short loc_140C9F19B
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1B90], r11
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * mov     [rsp+1D08h+var_1C18], rcx
 * mov     [rsp+1D08h+var_1BD8], r10
 * mov     [rsp+1D08h+var_1C10], r9
 * mov     [rsp+1D08h+var_1B60], r8
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * mov     [rsp+1D08h+NtHeaders], rdx
 * jmp     short loc_140C9F19B
 * mov     edi, dword ptr [rsp+1D08h+var_1B70]
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     rdx, rsi
 * mov     r10, [rsp+1D08h+var_1B60]
 * mov     r9d, edi
 * mov     r11, [rsp+1D08h+var_1C10]
 * mov     rsi, r14
 * mov     rdi, [rsp+1D08h+var_1BD8]
 * test    dword ptr [rax], 4000h
 * mov     r14, [rsp+1D08h+var_1B90]
 * jz      short loc_140C9F205
 * bt      r15d, 1Dh
 * mov     r15, [rsp+1D08h+var_1C18]
 * jnb     short loc_140C9F20D
 * mov     rax, [rsp+1D08h+var_1C38]
 * cmp     rax, [r15+5E0h]
 * jz      short loc_140C9F1FA
 * cmp     rax, [r15+5E8h]
 * jnz     short loc_140C9F20D
 * mov     ebx, 1
 * mov     dword ptr [rsp+1D08h+var_1CB8], ebx
 * jmp     short loc_140C9F211
 * mov     r15, [rsp+1D08h+var_1C18]
 * mov     ebx, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r13d, [r13+0Ch]
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     r8d, r13d
 * mov     rcx, [rsp+1D08h+var_1BF8]
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * mov     dword ptr [rsp+1D08h+var_1BF0], r13d
 * mov     r12d, [rax+10h]
 * mov     eax, [rax+8]
 * cmp     r12d, eax
 * cmovbe  r12d, eax
 * add     r12d, r13d
 * mov     dword ptr [rsp+1D08h+P], r12d
 * cmp     rcx, [rsp+1D08h+var_1C80]
 * jz      loc_140C9F624
 * mov     eax, [rcx]
 * mov     r15, rsi
 * mov     ecx, [rcx+4]
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C18], rsi
 * mov     [rsp+1D08h+var_1BD8], rdi
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     eax, r13d
 * jbe     loc_140C9F632
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     dword ptr [rsp+1D08h+var_1BF0], r13d
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C18], rsi
 * mov     [rsp+1D08h+var_1BD8], rdi
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     ecx, r12d
 * ja      loc_140C9F5FA
 * mov     dword ptr [rsp+1D08h+var_1BF0], r13d
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C18], rsi
 * mov     [rsp+1D08h+var_1BD8], rdi
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * test    ebx, ebx
 * jnz     loc_140C9F63A
 * mov     rbx, [rsp+1D08h+var_1C88]
 * mov     r8d, eax
 * sub     r8d, r13d
 * mov     dword ptr [rsp+1D08h+var_1BF0], eax
 * mov     r15d, r8d
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     [rbx], r13d
 * mov     [rbx+4], eax
 * mov     ebx, r13d
 * add     rbx, [rsp+1D08h+var_1C38]
 * add     r15, rbx
 * mov     [rsp+1D08h+var_1C50], rbx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C10], r11
 * mov     r11, [rsp+1D08h+var_1C50]
 * mov     ebx, eax
 * mov     eax, ecx
 * mov     dword ptr [rsp+1D08h+var_1B88], r8d
 * mov     rcx, rsi
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C18], rcx
 * mov     [rsp+1D08h+var_1BD8], rdi
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * jmp     short loc_140C9F3D7
 * mov     rdx, [rsp+1D08h+NtHeaders]
 * mov     rsi, [rsp+1D08h+var_1B60]
 * mov     r10, rdx
 * mov     r14, [rsp+1D08h+var_1C10]
 * mov     rdx, rcx
 * mov     r12, [rsp+1D08h+var_1BD8]
 * mov     edi, r9d
 * mov     r13, [rsp+1D08h+var_1B90]
 * mov     dword ptr [rsp+1D08h+var_1BE0], eax
 * mov     eax, ebx
 * mov     r9, [rsp+rax*8+1D08h+var_10A8]
 * mov     ecx, [rsp+rax*4+1D08h+var_1240]
 * add     rcx, r9
 * cmp     r11, rcx
 * jnb     short loc_140C9F429
 * cmp     r15, r9
 * ja      loc_140C9F5E5
 * mov     eax, dword ptr [rsp+1D08h+var_1C60]
 * inc     ebx
 * mov     rcx, [rsp+1D08h+var_1C18]
 * mov     r9d, dword ptr [rsp+1D08h+var_1B70]
 * cmp     ebx, 6
 * jb      short loc_140C9F3CF
 * mov     r15, [rsp+1D08h+var_1C50]
 * add     [rdx+848h], r8d
 * mov     r9, r15
 * mov     rax, [rdx+838h]
 * mov     ebx, dword ptr [rsp+1D08h+var_1BE0]
 * mov     r11d, [rdx+834h]
 * mov     ecx, r8d
 * add     rcx, r15
 * mov     [rsp+1D08h+Timer], rax
 * mov     dword ptr [rsp+1D08h+var_1C60], ebx
 * mov     rax, r15
 * mov     [rsp+1D08h+var_1B90], r13
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     [rsp+1D08h+var_1BD8], r12
 * mov     [rsp+1D08h+var_1C10], r14
 * mov     [rsp+1D08h+var_1B60], rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], edi
 * mov     [rsp+1D08h+NtHeaders], r10
 * cmp     r15, rcx
 * jnb     short loc_140C9F50C
 * mov     dword ptr [rsp+1D08h+var_1C60], ebx
 * mov     [rsp+1D08h+var_1B90], r13
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     [rsp+1D08h+var_1BD8], r12
 * mov     [rsp+1D08h+var_1C10], r14
 * mov     [rsp+1D08h+var_1B60], rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], edi
 * mov     [rsp+1D08h+NtHeaders], r10
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C9F500
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     r10d, r8d
 * shr     r10d, 7
 * mov     rbx, rdi
 * test    r10d, r10d
 * jz      short loc_140C9F583
 * mov     r8d, 1
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r8
 * jnz     short loc_140C9F52E
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * xor     r11d, edx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r8d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C9F529
 * mov     r8d, dword ptr [rsp+1D08h+var_1B88]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C9F5AB
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C9F594
 * test    r8d, r8d
 * jz      short loc_140C9F5C6
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * inc     r9
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9F5B0
 * mov     rax, rbx
 * jmp     short loc_140C9F5CD
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9F5CB
 * mov     rcx, [rsp+1D08h+var_1C88]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * mov     r12d, dword ptr [rsp+1D08h+P]
 * mov     r8d, dword ptr [rsp+1D08h+var_1BF0]
 * mov     r15, [rsp+1D08h+var_1C18]
 * cmp     dword ptr [rsp+1D08h+var_1C60], r12d
 * ja      loc_140C9FD05
 * mov     r13, [rsp+1D08h+var_1BF8]
 * cmp     r13, [rsp+1D08h+var_1C80]
 * jz      loc_140C9FD05
 * mov     ebx, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140C9F642
 * xor     ecx, ecx
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * cmp     eax, r13d
 * jb      loc_140C9FD05
 * jmp     short loc_140C9F5FA
 * mov     r13, [rsp+1D08h+var_1BF8]
 * mov     rax, [rsp+1D08h+var_1C28]
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jz      loc_140C9FD05
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * cmp     ecx, r12d
 * ja      loc_140C9FD05
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     rsi, [rsp+1D08h+var_1B60]
 * mov     r14, [rsp+1D08h+var_1C10]
 * mov     r8, [rsp+1D08h+var_1B90]
 * mov     r9, r10
 * mov     r10d, edx
 * mov     r11, rsi
 * mov     rsi, [rsp+1D08h+var_1BD8]
 * mov     rdi, r14
 * mov     rdx, r15
 * mov     r14, r8
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jz      loc_140C9FCFD
 * test    ebx, ebx
 * jz      short loc_140C9F6E4
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     bl, 80h
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     rsi, [rsp+1D08h+var_1B60]
 * mov     r14, [rsp+1D08h+var_1C10]
 * jmp     loc_140C9FCAD
 * mov     r13d, [r13+4]
 * mov     ebx, [rax]
 * mov     dword ptr [rsp+1D08h+var_1B88], r13d
 * mov     dword ptr [rsp+1D08h+var_1BF0], ebx
 * cmp     ebx, r13d
 * jnb     loc_140C9F9A0
 * mov     ecx, [r15+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA2DE
 * cmp     [r15+918h], eax
 * jnz     loc_140C9F9A0
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1B90], r14
 * add     rax, rdx
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     [r15+920h], rax
 * mov     r12, r9
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1BD8], rsi
 * mov     [r15+928h], rax
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     qword ptr [r15+930h], 10Fh
 * mov     [r15+938h], rax
 * mov     eax, r10d
 * mov     dword ptr [r15+918h], 1
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140C9F9AF
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     [rsp+1D08h+var_1BD8], rsi
 * test    dword ptr [rax], 200000h
 * mov     eax, r10d
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140C9F9AF
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     [rsp+1D08h+var_1BD8], rsi
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    cl, 1
 * jz      loc_140C9F9AF
 * mov     ecx, [r15+0A74h]
 * mov     eax, [r15+804h]
 * mov     r12, [rdx+838h]
 * sub     eax, ecx
 * mov     r8, [rdx+0A78h]
 * lea     rbx, [r15+rcx]
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     [rsp+1D08h+var_1BD8], rsi
 * mov     [rsp+1D08h+var_1C10], rdi
 * lea     r15, [rbx+rcx*8]
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * mov     [rsp+1D08h+NtHeaders], r9
 * cmp     rbx, r15
 * jz      short loc_140C9F8EC
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     edx, r10d
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1BD8], rsi
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rbx], r8
 * mov     rax, [rbx]
 * add     rbx, 8
 * movzx   ecx, r8b
 * xor     rax, r12
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rbx, r15
 * jnz     short loc_140C9F8C4
 * jmp     short loc_140C9F8EF
 * mov     edx, r10d
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     r15, [rsp+1D08h+var_1C18]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r15+0A80h]
 * jz      loc_140C9F999
 * mov     rax, [r15+588h]
 * mov     ecx, [r15+804h]
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     [rax], r15
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r15+0A80h]
 * cmp     [r15+918h], eax
 * jnz     short loc_140C9F980
 * mov     rax, [r15+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C18], r15
 * mov     [rsp+1D08h+var_1BD8], rsi
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+var_1C10], rdi
 * mov     [rsp+1D08h+var_1B60], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+NtHeaders], r12
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r15
 * call    sub_140C8703C
 * mov     ebx, dword ptr [rsp+1D08h+var_1BF0]
 * jmp     short loc_140C9F9A8
 * mov     ebx, dword ptr [rsp+1D08h+var_1BF0]
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     eax, dword ptr [rsp+1D08h+var_1B70]
 * add     r13, [rsp+1D08h+var_1C38]
 * mov     r8d, ebx
 * sub     r8d, dword ptr [rsp+1D08h+var_1B88]
 * mov     r9d, r8d
 * add     r9, r13
 * xor     ecx, ecx
 * mov     edx, ecx
 * mov     rbx, [rsp+1D08h+var_1B60]
 * mov     r11d, eax
 * mov     rsi, [rsp+1D08h+var_1C10]
 * mov     r10, r12
 * mov     r14, [rsp+1D08h+var_1BD8]
 * mov     rax, rsi
 * mov     r12, [rsp+1D08h+var_1B90]
 * mov     rdi, rbx
 * mov     rcx, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     rax, r14
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     rax, r12
 * mov     [rsp+1D08h+NtHeaders], rcx
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     eax, edx
 * mov     [rsp+1D08h+var_1B60], rbx
 * mov     rbx, [rsp+rax*8+1D08h+var_10A8]
 * mov     ecx, [rsp+rax*4+1D08h+var_1240]
 * add     rcx, rbx
 * cmp     r13, rcx
 * jnb     short loc_140C9FA5C
 * cmp     r9, rbx
 * ja      short loc_140C9FA7B
 * mov     r15, [rsp+1D08h+var_1C18]
 * inc     edx
 * cmp     edx, 6
 * jnb     short loc_140C9FAA1
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     eax, r11d
 * jmp     loc_140C9F9CC
 * mov     [rsp+1D08h+var_1BD8], r14
 * mov     edx, r11d
 * mov     r14, rsi
 * mov     [rsp+1D08h+var_1C10], rsi
 * mov     rsi, rdi
 * mov     [rsp+1D08h+var_1B60], rdi
 * jmp     loc_140C9FC70
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1BD8], r14
 * mov     r9, r14
 * mov     [rsp+1D08h+var_1C10], rsi
 * mov     edx, r11d
 * mov     [rsp+1D08h+var_1B90], r12
 * mov     r14, rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     rsi, rdi
 * mov     [rsp+1D08h+NtHeaders], r10
 * mov     [rsp+1D08h+var_1C18], r15
 * mov     [rsp+1D08h+var_1B60], rdi
 * cmp     r8d, 4
 * jb      loc_140C9FC58
 * add     [r15+848h], r8d
 * mov     r9, r13
 * mov     r11d, [r15+834h]
 * mov     rax, r13
 * mov     rdi, [r15+838h]
 * mov     ecx, r8d
 * add     rcx, r13
 * cmp     r13, rcx
 * jnb     short loc_140C9FB67
 * mov     rbx, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1BD8], rbx
 * mov     [rsp+1D08h+var_1B90], r12
 * mov     [rsp+1D08h+var_1C18], r15
 * mov     [rsp+1D08h+var_1C10], r14
 * mov     [rsp+1D08h+var_1B60], rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+NtHeaders], r10
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140C9FB5B
 * mov     r10d, r8d
 * mov     rbx, rdi
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C9FBE8
 * mov     r15d, 1
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140C9FB8B
 * mov     rcx, r9
 * sub     rcx, r13
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r11d, eax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r15d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C9FB86
 * mov     r15, [rsp+1D08h+var_1C18]
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     r14, [rsp+1D08h+var_1C10]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C9FC18
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C9FBF9
 * mov     r15, [rsp+1D08h+var_1C18]
 * test    r8d, r8d
 * jz      short loc_140C9FC3B
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * inc     r9
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9FC1D
 * mov     r15, [rsp+1D08h+var_1C18]
 * mov     rax, rbx
 * jmp     short loc_140C9FC42
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140C9FC40
 * mov     r10, [rsp+1D08h+NtHeaders]
 * and     bl, 7Fh
 * jmp     short loc_140C9FC91
 * mov     [rsp+1D08h+var_1BD8], r9
 * mov     [rsp+1D08h+var_1C10], r14
 * mov     [rsp+1D08h+var_1B60], rsi
 * mov     [rsp+1D08h+NtHeaders], r10
 * mov     bl, 80h
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+var_1C18], r15
 * mov     [rsp+1D08h+var_1B90], r12
 * mov     r8, [rsp+1D08h+var_1B90]
 * mov     r13, [rsp+1D08h+var_1BF8]
 * mov     r12d, dword ptr [rsp+1D08h+P]
 * mov     ecx, dword ptr [rsp+1D08h+var_1C60]
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rax], bl
 * mov     ebx, 0Ch
 * mov     rax, [rsp+1D08h+var_1C28]
 * add     r13, rbx
 * inc     [rsp+1D08h+BugCheckParameter4]
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1BF8], r13
 * mov     [rsp+1D08h+var_1C28], rax
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jz      short loc_140C9FCF0
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     ebx, dword ptr [rsp+1D08h+var_1CB8]
 * cmp     ecx, r12d
 * jbe     loc_140C9F692
 * mov     r8d, dword ptr [rsp+1D08h+var_1BF0]
 * mov     r13, [rsp+1D08h+var_1C88]
 * xor     ecx, ecx
 * cmp     dword ptr [rsp+1D08h+var_1CB8], ecx
 * jnz     loc_140C9FF22
 * cmp     r8d, r12d
 * jz      loc_140C9FF22
 * mov     [r13+0Ch], r8d
 * mov     r8d, r12d
 * mov     [r13+10h], r12d
 * mov     eax, [r13+0Ch]
 * sub     r8d, eax
 * mov     r11d, eax
 * add     r11, [rsp+1D08h+var_1C38]
 * mov     r9d, r8d
 * add     r9, r11
 * mov     dword ptr [rsp+1D08h+var_1CB8], r8d
 * xor     eax, eax
 * mov     edx, eax
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     edi, dword ptr [rsp+1D08h+var_1B70]
 * mov     rsi, [rsp+1D08h+var_1B60]
 * mov     r14, [rsp+1D08h+var_1C10]
 * mov     r15, [rsp+1D08h+var_1BD8]
 * mov     r12, [rsp+1D08h+var_1B90]
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+1D08h+var_10A8]
 * mov     ecx, [rsp+rax*4+1D08h+var_1240]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140C9FD9F
 * cmp     r9, rbx
 * ja      loc_140C9FF1D
 * mov     rax, [rsp+1D08h+var_1C18]
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140C9FD4E
 * add     [rax+848h], r8d
 * mov     r9, r11
 * mov     r13d, [rax+834h]
 * mov     rcx, r11
 * mov     rbx, [rax+838h]
 * mov     edx, r8d
 * add     rdx, r11
 * mov     [rsp+1D08h+var_1B90], r12
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     [rsp+1D08h+var_1BD8], r15
 * mov     [rsp+1D08h+var_1C10], r14
 * mov     [rsp+1D08h+var_1B60], rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], edi
 * mov     [rsp+1D08h+NtHeaders], r10
 * cmp     r11, rdx
 * jnb     short loc_140C9FE4E
 * mov     [rsp+1D08h+var_1B90], r12
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     [rsp+1D08h+var_1BD8], r15
 * mov     [rsp+1D08h+var_1C10], r14
 * mov     [rsp+1D08h+var_1B60], rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], edi
 * mov     [rsp+1D08h+NtHeaders], r10
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140C9FE42
 * mov     r10d, r8d
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140C9FEBA
 * mov     rdi, rbx
 * mov     r8d, 1
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r13d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r8
 * jnz     short loc_140C9FE68
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, 7010008004002001h
 * mul     rcx
 * xor     r13d, eax
 * xor     r13d, edx
 * and     r13d, 3Fh
 * cmovz   r13d, r8d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140C9FE63
 * mov     r8d, dword ptr [rsp+1D08h+var_1CB8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140C9FEE2
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r13d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140C9FECB
 * test    r8d, r8d
 * jz      short loc_140C9FEFD
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r13d
 * xor     rbx, rax
 * inc     r9
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140C9FEE7
 * mov     rax, rbx
 * jmp     short loc_140C9FF04
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140C9FF02
 * mov     r13, [rsp+1D08h+var_1C88]
 * btr     ebx, 1Fh
 * mov     [r13+14h], ebx
 * mov     r12d, dword ptr [rsp+1D08h+P]
 * mov     rdx, [rsp+1D08h+var_1C80]
 * mov     rbx, [rsp+1D08h+var_1BF8]
 * cmp     rbx, rdx
 * jz      short loc_140C9FF7C
 * mov     eax, [rbx]
 * mov     ecx, [rbx+4]
 * cmp     eax, dword ptr [rsp+1D08h+var_1CB0]
 * jb      short loc_140C9FF7C
 * cmp     ecx, r12d
 * ja      short loc_140C9FF7C
 * mov     r15, [rsp+1D08h+var_1C28]
 * cmp     r15, rdx
 * jz      short loc_140C9FF70
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * add     r15, 0Ch
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     [rsp+1D08h+var_1C28], r15
 * add     rbx, 0Ch
 * mov     [rsp+1D08h+var_1BF8], rbx
 * add     [rsp+1D08h+var_1C70], 28h ; '('
 * add     r13, 18h
 * mov     r14, [rsp+1D08h+var_1C18]
 * mov     r10, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+var_1C88], r13
 * cmp     r13, [rsp+1D08h+var_1C68]
 * jnz     loc_140C9ED9F
 * mov     r12, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1C18], r12
 * mov     [rsp+1D08h+var_1BF8], r12
 * mov     rdi, r12
 * mov     ebx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     r13d, 80000000h
 * mov     r15, [rsp+1D08h+var_1C20]
 * and     ebx, 0FFFFFFEFh
 * mov     rax, [r12+208h]
 * mov     rcx, r15
 * or      ebx, r13d
 * call    KeGuardDispatchICall
 * mov     ecx, [rax+94h]
 * cmp     ecx, 14h
 * jb      short loc_140CA006B
 * mov     eax, [rax+90h]
 * lea     r14, [rax+rcx]
 * add     r14, r15
 * lea     rsi, [rax+r15]
 * jmp     short loc_140CA0066
 * xor     eax, eax
 * cmp     [rsi+0Ch], eax
 * jz      loc_140CA01F9
 * mov     eax, [rsi+10h]
 * test    eax, eax
 * jz      short loc_140CA006B
 * mov     rdx, [rax+r15]
 * test    rdx, rdx
 * jz      short loc_140CA0062
 * mov     r8d, ebx
 * lea     rcx, [rsp+1D08h+var_1C18]
 * call    sub_140C82754
 * mov     rdi, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1BF8], rdi
 * lea     ecx, [rax+r13]
 * test    r13d, ecx
 * jnz     short loc_140CA0062
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C9A772
 * add     rsi, 14h
 * cmp     rsi, r14
 * jnz     short loc_140CA0013
 * mov     r12d, dword ptr [rsp+1D08h+var_1B70]
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jz      loc_140CA35E0
 * sti
 * mov     rbx, [rsp+1D08h+var_16A0]
 * lea     rdx, [rsp+1D08h+var_1228]
 * mov     rax, [rdi+210h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r15, [rsp+1D08h+var_1220]
 * mov     esi, [rsp+1D08h+var_1214]
 * mov     [rsp+1D08h+Timer], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], esi
 * mov     [rsp+1D08h+var_191C], esi
 * mov     [rsp+1D08h+var_1C50], r15
 * test    r15, r15
 * jz      loc_140CA35CB
 * mov     r14, [rsp+1D08h+NtHeaders]
 * lea     rcx, [rsp+1D08h+var_13E8]
 * mov     [rsp+1D08h+var_13F0], rax
 * lea     edx, [rax+4]
 * lea     r13d, [rax+1]
 * xor     r10d, r10d
 * mov     [rcx], r10b
 * mov     rbx, r14
 * add     rcx, r13
 * mov     eax, r12d
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA00F9
 * mov     r11d, r10d
 * mov     r14, [rsp+1D08h+Timer]
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     [rsp+1D08h+NtHeaders], rbx
 * cmp     [rdi+82Ch], r10d
 * jbe     loc_140CA032B
 * mov     ecx, [rsp+1D08h+var_13E8]
 * mov     edx, dword ptr [rsp+1D08h+var_13F0+4]
 * mov     r8d, dword ptr [rsp+1D08h+var_13F0]
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     rax, [rdi+0AC0h]
 * mov     r9, rdi
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1CA8], r9
 * mov     r10d, eax
 * mov     ebx, [r9+828h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140CA018D
 * cmp     edx, r11d
 * ja      short loc_140CA018D
 * mov     ebx, ecx
 * mov     r10d, edx
 * add     rbx, r9
 * cmp     r10d, r11d
 * jz      loc_140CA02C0
 * mov     r8d, r11d
 * mov     r14d, 2
 * sub     r8d, r10d
 * mov     r9, 0AAAAAAAAAAAAAAABh
 * mov     r10d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140CA0282
 * sub     ecx, 6
 * jz      loc_140CA0274
 * sub     ecx, 1
 * jz      loc_140CA0268
 * sub     ecx, r14d
 * jz      loc_140CA025D
 * sub     ecx, 12h
 * jz      short loc_140CA0257
 * sub     ecx, r14d
 * jz      short loc_140CA022C
 * sub     ecx, 3
 * jz      short loc_140CA0206
 * cmp     ecx, 0Ah
 * jz      loc_140CA0282
 * mov     eax, 30h ; '0'
 * jmp     loc_140CA0296
 * xor     eax, eax
 * mov     r12d, dword ptr [rsp+1D08h+var_1B70]
 * jmp     loc_140CA0075
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140CA0296
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r9
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140CA0296
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140CA026C
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140CA0296
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140CA0296
 * mov     eax, [rbx+18h]
 * add     eax, r14d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140CA0296
 * mov     ecx, [rbx+10h]
 * mov     rax, r9
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140CA01AF
 * mov     r9, [rsp+1D08h+var_1CA8]
 * lea     r13d, [r8+1]
 * mov     esi, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     r14, [rsp+1D08h+Timer]
 * mov     ecx, ebx
 * mov     dword ptr [rsp+1D08h+var_13F0], r13d
 * sub     ecx, r9d
 * mov     edx, r10d
 * mov     [rsp+1D08h+var_13E8], ecx
 * mov     r8d, r13d
 * mov     dword ptr [rsp+1D08h+var_13F0+4], edx
 * mov     eax, [rbx]
 * cmp     eax, r13d
 * jz      short loc_140CA02F2
 * cmp     eax, 0Ch
 * jz      short loc_140CA02F2
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140CA02FD
 * cmp     [rbx+8], r14
 * jnz     short loc_140CA02FD
 * cmp     [rbx+10h], esi
 * jz      short loc_140CA0322
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r13d
 * ja      short loc_140CA030B
 * cmp     [rbx+20h], r15
 * jz      short loc_140CA0322
 * inc     r11d
 * mov     r13d, 1
 * cmp     r11d, [rdi+82Ch]
 * jnb     short loc_140CA032B
 * jmp     loc_140CA0156
 * test    rbx, rbx
 * jnz     loc_140CA34AD
 * mov     ebx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     eax, [rsp+1D08h+var_191C]
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * test    bl, 10h
 * jz      short loc_140CA0376
 * test    dword ptr [rdi+9DCh], 400h
 * jnz     short loc_140CA0358
 * and     ebx, 0FFFFFFEFh
 * mov     dword ptr [rsp+1D08h+var_1BD0], ebx
 * test    bl, 10h
 * jz      short loc_140CA0376
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_140C879D0
 * test    eax, eax
 * jnz     short loc_140CA0376
 * and     ebx, 0FFFFFFEFh
 * mov     dword ptr [rsp+1D08h+var_1BD0], ebx
 * mov     r14, [rdi+528h]
 * mov     eax, ebx
 * and     eax, r13d
 * mov     esi, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     eax, 1
 * xor     esi, eax
 * add     esi, eax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rdi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     r13d, 1
 * mov     rax, [rdi+0F8h]
 * mov     dl, r13b
 * call    KeGuardDispatchICall
 * mov     rdx, [r14]
 * cmp     rdx, r14
 * jz      short loc_140CA0442
 * mov     r8, [rdi+758h]
 * mov     r9, [rdi+768h]
 * mov     r10, [rdi+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [rcx+r10]
 * mov     ebx, [rcx+r9]
 * add     rbx, rax
 * cmp     r15, rax
 * jb      short loc_140CA040B
 * cmp     r15, rbx
 * jb      loc_140CA04D3
 * mov     rdx, [rdx]
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     dword ptr [rsp+1D08h+var_1B70], r12d
 * cmp     rdx, r14
 * jnz     short loc_140CA03EC
 * mov     dword ptr [rsp+1D08h+var_1B70], r12d
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     ebx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * bt      dword ptr [rdi+9D8h], 1Dh
 * jnb     short loc_140CA04E6
 * mov     r8d, ebx
 * lea     rcx, [rsp+1D08h+var_1BF8]
 * mov     rdx, r15
 * call    sub_140C9383C
 * mov     rdx, [rsp+1D08h+var_1B98]
 * mov     r14, [rsp+1D08h+var_1BA8]
 * mov     r15, [rsp+1D08h+var_1BA0]
 * mov     rdi, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B98], rdx
 * mov     rdx, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1B58], rdx
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     [rsp+1D08h+var_1BA0], r15
 * test    eax, eax
 * js      loc_140CA1F29
 * jmp     loc_140CA34AD
 * mov     rax, [rdi+0E8h]
 * mov     edx, esi
 * call    KeGuardDispatchICall
 * jmp     loc_140CA043B
 * xor     eax, eax
 * lea     r9, [rsp+1D08h+var_191C]
 * mov     [rsp+1D08h+var_1058], rax
 * mov     rsi, r13
 * mov     [rsp+1D08h+var_1200], eax
 * xor     r8d, r8d
 * mov     rax, [rdi+200h]
 * mov     dl, sil
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140CA0527
 * mov     [rsp+1D08h+var_191C], ecx
 * jmp     short loc_140CA052E
 * mov     ecx, [rsp+1D08h+var_191C]
 * mov     [rsp+1D08h+var_1070], rax
 * lea     r9, [rsp+1D08h+var_191C]
 * mov     rax, [rdi+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+1D08h+var_120C], ecx
 * mov     dl, sil
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+1D08h+var_1CA8], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140CA0575
 * mov     [rsp+1D08h+var_191C], eax
 * jmp     short loc_140CA057C
 * mov     eax, [rsp+1D08h+var_191C]
 * mov     dword ptr [rsp+1D08h+P], eax
 * lea     r9, [rsp+1D08h+var_191C]
 * mov     [rsp+1D08h+var_1068], rcx
 * mov     r13d, 0Ah
 * mov     [rsp+1D08h+var_1208], eax
 * mov     r8d, r13d
 * mov     rax, [rdi+200h]
 * mov     dl, sil
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140CA05C2
 * mov     [rsp+1D08h+var_191C], ecx
 * jmp     short loc_140CA05C9
 * mov     ecx, [rsp+1D08h+var_191C]
 * mov     [rsp+1D08h+var_1060], rax
 * mov     rax, [rdi+208h]
 * mov     [rsp+1D08h+var_1204], ecx
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CA34FA
 * mov     rax, [rdi+498h]
 * lea     rdx, [rsp+1D08h+var_1620]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r13d, [rdi+804h]
 * mov     ecx, [rsp+1D08h+var_1620]
 * mov     r8d, [rdi+944h]
 * mov     [rsp+1D08h+var_1050], rax
 * mov     eax, [rbx+54h]
 * mov     [rsp+1D08h+var_1210], eax
 * lea     eax, [r13+120h]
 * mov     [rsp+1D08h+var_11FC], ecx
 * mov     [rsp+1D08h+var_1078], r15
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA0765
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA075C
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA06B4
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, rsi
 * jnz     short loc_140CA06A5
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA06C4
 * mov     [rdi], cl
 * add     rdi, rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA06BA
 * mov     r15d, [rbx+944h]
 * mov     edi, dword ptr [rsp+1D08h+var_1BD0]
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA0741
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA0738
 * mov     dword ptr [rsp+1D08h+var_1B70], r12d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     dword ptr [rsp+1D08h+var_1BD0], edi
 * test    edx, edx
 * jz      short loc_140CA0738
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+1D08h+var_1B70], r12d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     dword ptr [rsp+1D08h+var_1BD0], edi
 * jmp     short loc_140CA0750
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA0748
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     esi, 1
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA076E
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     edx, 6
 * lea     r8, [rbx+r13]
 * add     [rbx+82Ch], edx
 * mov     rdi, rbx
 * mov     [rsp+1D08h+var_1BA8], r8
 * test    rbx, rbx
 * jz      loc_140C9A772
 * mov     [rsp+1D08h+BugCheckParameter4], r8
 * lea     r15, [rsp+1D08h+var_1078]
 * lea     r12, [rsp+1D08h+var_1210]
 * mov     [rsp+1D08h+var_1C70], rdx
 * mov     r13d, edx
 * xor     r9d, r9d
 * jmp     short loc_140CA07B9
 * mov     r8, r14
 * mov     r14d, [r12]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r15]
 * mov     rax, r8
 * mov     dword ptr [rsp+1D08h+var_1C60], r14d
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rsi
 * jnz     short loc_140CA07D0
 * test    ecx, ecx
 * jz      short loc_140CA07EE
 * mov     [rax], r9b
 * add     rax, rsi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA07E3
 * xor     eax, eax
 * lea     rcx, [r11+r14]
 * mov     [r8], eax
 * mov     rax, r11
 * mov     [r8+8], r11
 * mov     [r8+10h], r14d
 * mov     r8, r11
 * add     [rdi+848h], r14d
 * mov     r10d, [rdi+834h]
 * mov     rsi, [rdi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140CA082B
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA081F
 * mov     r9d, r14d
 * mov     rbx, rsi
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140CA08A4
 * mov     r14d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140CA084F
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     edx, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CA084A
 * mov     r14d, dword ptr [rsp+1D08h+var_1C60]
 * mov     r13, [rsp+1D08h+var_1C70]
 * mov     edx, r14d
 * mov     esi, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA08CF
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, rsi
 * jnz     short loc_140CA08BA
 * test    edx, edx
 * jz      short loc_140CA08E8
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, rsi
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA08D3
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140CA08FA
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA08F4
 * mov     rax, [rsp+1D08h+var_1BA8]
 * btr     ebx, 1Fh
 * add     r12, 4
 * add     r15, 8
 * mov     edx, 6
 * mov     [rax+14h], ebx
 * add     [rdi+848h], r14d
 * mov     r14, rax
 * add     r14, 30h ; '0'
 * sub     r13, rsi
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     [rsp+1D08h+var_1C70], r13
 * jnz     loc_140CA07B6
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     rbx, [rsp+1D08h+var_1C50]
 * mov     dword ptr [r12], 2Ch ; ','
 * mov     [r12+18h], rbx
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140CA0994
 * bt      eax, 14h
 * jb      short loc_140CA0994
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140CA0994
 * or      [r12+20h], esi
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140C879D0
 * test    eax, eax
 * jz      short loc_140CA0994
 * or      dword ptr [r12+20h], 4
 * mov     r13d, dword ptr [rsp+1D08h+var_1CB8]
 * lea     rax, [rsp+1D08h+var_1C78]
 * mov     rdx, [rsp+1D08h+Timer]
 * lea     rcx, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+CultureName], rax
 * mov     r9, rbx
 * lea     rax, [rsp+1D08h+var_1C98]
 * mov     [rsp+1D08h+BugCheckParameter4], rdi
 * mov     [rsp+1D08h+ResourceLength], rax
 * mov     r8d, r13d
 * mov     eax, dword ptr [rsp+1D08h+var_1BD0]
 * mov     dword ptr [rsp+1D08h+ResourceBuffer], eax
 * mov     [rsp+1D08h+var_1BF8], rdi
 * call    sub_140C84E10
 * xor     r9d, r9d
 * test    eax, eax
 * jns     short loc_140CA0A04
 * mov     r13d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * jmp     loc_140CA1F1B
 * mov     rsi, [rsp+1D08h+BugCheckParameter4]
 * sub     r12, rdi
 * mov     r8d, dword ptr [rsp+1D08h+var_1C78]
 * add     r12, rsi
 * sub     r8d, dword ptr [rsp+1D08h+var_1C98]
 * mov     ecx, 30h ; '0'
 * mov     edi, dword ptr [rsp+1D08h+var_1C98]
 * add     rdi, rbx
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     ebx, dword ptr [rsp+1D08h+var_1B70]
 * lea     r15, [r12+0C0h]
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * lea     edx, [rcx-2Ah]
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     rax, r15
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, 1
 * jnz     short loc_140CA0A5C
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140CA0A80
 * mov     [rax], r9b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA0A75
 * xor     eax, eax
 * mov     ecx, r8d
 * mov     [r15], eax
 * add     rcx, rdi
 * mov     [r15+8], rdi
 * mov     r9, rdi
 * mov     [r15+10h], r8d
 * mov     rax, rdi
 * add     [rsi+848h], r8d
 * mov     r11d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * cmp     rdi, rcx
 * jnb     short loc_140CA0ABF
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA0AB3
 * mov     r10d, r8d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA0B2C
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140CA0ADD
 * mov     rcx, r9
 * sub     rcx, rdi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     edx, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA0AD8
 * mov     r13d, dword ptr [rsp+1D08h+var_1CB8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA0B53
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140CA0B3D
 * test    r8d, r8d
 * jz      short loc_140CA0B6E
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA0B58
 * mov     rax, rbx
 * jmp     short loc_140CA0B75
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA0B73
 * btr     ebx, 1Fh
 * mov     [rsp+1D08h+var_1BF8], rsi
 * mov     [r15+14h], ebx
 * lea     rbx, [r12+60h]
 * mov     dword ptr [r12+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140CA0E43
 * mov     r13d, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CA0CD7
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA0CCE
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA0C23
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA0C13
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA0C33
 * mov     [rsi], cl
 * inc     rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA0C29
 * mov     r15d, [rdi+944h]
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     esi, dword ptr [rsp+1D08h+var_1B70]
 * mov     r14, [rsp+1D08h+var_1BA8]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA0CB8
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA0CAF
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     dword ptr [rsp+1D08h+var_1B70], esi
 * mov     [rsp+1D08h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140CA0CAF
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     dword ptr [rsp+1D08h+var_1B70], esi
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     short loc_140CA0CC7
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA0CBF
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA0CE0
 * mov     rdi, rsi
 * mov     [rsi+804h], eax
 * add     r13, rdi
 * mov     r15d, 1
 * add     [rdi+82Ch], r15d
 * mov     [rsp+1D08h+var_1BA0], r13
 * test    rdi, rdi
 * jz      loc_140C9A772
 * lea     ecx, [r15+2Fh]
 * mov     rax, r13
 * lea     edx, [rcx-2Ah]
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CA0D0D
 * test    ecx, ecx
 * jz      short loc_140CA0D2A
 * mov     [rax], bl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA0D20
 * mov     r14, [rsp+1D08h+var_1CA8]
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     r8, r14
 * mov     dword ptr [r13+0], 0Dh
 * mov     [r13+8], r14
 * mov     [r13+10h], esi
 * add     [rdi+848h], esi
 * lea     rcx, [r14+rsi]
 * mov     r10d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140CA0D72
 * mov     rax, r14
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA0D66
 * mov     r9d, esi
 * mov     rbx, r11
 * shr     r9d, 7
 * test    r9d, r9d
 * jz      short loc_140CA0DDD
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140CA0D90
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     eax, edx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CA0D8B
 * mov     r13, [rsp+1D08h+var_1BA0]
 * mov     edx, esi
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA0E02
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140CA0DED
 * test    edx, edx
 * jz      short loc_140CA0E1B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA0E06
 * mov     rax, rbx
 * jmp     short loc_140CA0E22
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA0E20
 * btr     ebx, 1Fh
 * mov     [r13+14h], ebx
 * mov     rbx, r13
 * mov     r13d, dword ptr [rsp+1D08h+var_1CB8]
 * add     [rdi+848h], esi
 * jmp     short loc_140CA0E5B
 * mov     r14, [rsp+1D08h+var_1CA8]
 * mov     rdi, rsi
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     r15d, 1
 * mov     dword ptr [rbx], 0Dh
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BA0], rax
 * xor     eax, eax
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      short loc_140CA0E91
 * test    esi, esi
 * jz      short loc_140CA0E91
 * lea     r9, [rbx+1Ch]
 * mov     r8d, esi
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_140578B7C
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * cmp     dword ptr [rsp+1D08h+var_1CB0], eax
 * jz      short loc_140CA0E9E
 * mov     [rbx+18h], r15d
 * test    rdi, rdi
 * jz      loc_140C9A772
 * mov     dword ptr [r12+90h], 23h ; '#'
 * cmp     dword ptr [r12+0A0h], 94h
 * mov     [rsp+1D08h+var_1BF8], rdi
 * jb      loc_140CA0F5F
 * mov     rax, [rdi+208h]
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     rsi, [r12+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140CA34F0
 * mov     ebx, [rax+50h]
 * mov     edx, [r12+0B8h]
 * mov     r8, [rsp+1D08h+var_1C50]
 * or      edx, 2
 * mov     [r12+0B8h], edx
 * add     rbx, r8
 * mov     rax, [rsi+70h]
 * mov     ecx, edx
 * cmp     rax, r8
 * jb      short loc_140CA0F39
 * cmp     rax, rbx
 * jnb     short loc_140CA0F39
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r12+0A8h], rax
 * mov     [r12+0B8h], ecx
 * mov     rax, [rsi+78h]
 * cmp     rax, r8
 * jb      short loc_140CA0F67
 * cmp     rax, rbx
 * jnb     short loc_140CA0F67
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r12+0B0h], rax
 * mov     [r12+0B8h], ecx
 * jmp     short loc_140CA0F67
 * mov     r8, [rsp+1D08h+var_1C50]
 * test    dword ptr [rdi+9D8h], 200000h
 * mov     rbx, [rsp+1D08h+var_1BA0]
 * mov     r11, [rsp+1D08h+NtHeaders]
 * mov     r12, rbx
 * mov     rdx, [rsp+1D08h+var_1BA8]
 * mov     rsi, r11
 * mov     ecx, dword ptr [rsp+1D08h+var_1B70]
 * mov     r15, rdx
 * mov     r14d, ecx
 * mov     [rsp+1D08h+var_1BF8], rdi
 * jnz     short loc_140CA0FCA
 * mov     [rsp+1D08h+var_1BA0], rbx
 * mov     [rsp+1D08h+var_1BA8], rdx
 * mov     dword ptr [rsp+1D08h+var_1B70], ecx
 * mov     [rsp+1D08h+NtHeaders], r11
 * jmp     loc_140CA349F
 * mov     rax, [rdi+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140CA101F
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     rcx, r15
 * mov     [rsp+1D08h+var_1BA8], rcx
 * mov     eax, 0C000007Bh
 * mov     r14, r12
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     r8, rsi
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jmp     loc_140CA1F23
 * mov     ecx, r13d
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * movzx   eax, word ptr [rbx+6]
 * shr     rdx, 3
 * mov     [rsp+1D08h+BugCheckParameter4], rdx
 * mov     word ptr [rsp+1D08h+var_1BE0], ax
 * test    ax, ax
 * jnz     loc_140CA1286
 * mov     ecx, [rdi+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA33C
 * cmp     [rdi+918h], eax
 * jz      short loc_140CA1097
 * mov     rax, r15
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     [rsp+1D08h+var_1BA8], rax
 * mov     rbx, rsi
 * mov     eax, r14d
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     r8, r12
 * jmp     loc_140CA127C
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1BA0], r12
 * add     rax, rdi
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     [rdi+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rdi+928h], rax
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], rax
 * mov     [rdi+918h], edx
 * mov     [rsp+1D08h+NtHeaders], rsi
 * bt      ecx, 1Dh
 * jb      loc_140CA127C
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jz      loc_140CA127C
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * test    dl, cl
 * jz      loc_140CA127C
 * mov     ecx, [rdi+0A74h]
 * mov     rbx, rdi
 * mov     eax, [rdi+804h]
 * mov     r11, r15
 * mov     r10, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * mov     r13d, r14d
 * lea     rdx, [rdi+rcx]
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CA11FE
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     r12, rsi
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CA11D6
 * jmp     short loc_140CA1201
 * mov     r12, rsi
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CA127C
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CA126C
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     eax, 0C000007Bh
 * jmp     loc_140CA1F23
 * mov     r9, [rsp+1D08h+Timer]
 * movzx   r15d, word ptr [rbx+14h]
 * mov     r8, r9
 * movzx   r14d, word ptr [rsp+1D08h+var_1BE0]
 * add     rbx, 18h
 * mov     r13d, dword ptr [rsp+1D08h+var_1B70]
 * add     r15, rbx
 * mov     eax, edx
 * mov     rbx, rdi
 * mov     [rsp+1D08h+var_1C70], r9
 * mov     [rsp+1D08h+var_1C88], r15
 * lea     rcx, [rax+rax*2]
 * lea     rax, [r9+rcx*4]
 * mov     [rsp+1D08h+var_1C80], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     ecx, eax
 * test    r14w, r14w
 * jz      loc_140CA1CD5
 * mov     rdx, [rsp+1D08h+var_1BA8]
 * mov     rax, rsi
 * mov     r8, r12
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     r12, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1BA8], rdx
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     r9, rax
 * mov     r11, rdx
 * mov     eax, ecx
 * mov     rsi, r8
 * lea     rax, [rax+rax*4]
 * mov     r8d, [r15+rax*8+0Ch]
 * mov     edx, [r15+rax*8+10h]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     eax, [r15+rax*8+8]
 * cmp     edx, eax
 * mov     dword ptr [rsp+1D08h+P], r8d
 * cmovbe  edx, eax
 * add     edx, r8d
 * mov     dword ptr [rsp+1D08h+var_1C60], edx
 * test    ecx, ecx
 * jz      short loc_140CA136F
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r15+rax*8+0Ch]
 * jb      loc_140CA1974
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB0]
 * mov     rax, [rsp+1D08h+var_1C70]
 * cmp     rax, r12
 * jz      loc_140CA1945
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     r14, [rsp+1D08h+var_1BA8]
 * mov     r15, [rsp+1D08h+var_1BA0]
 * mov     ecx, [rax]
 * mov     r11, r14
 * mov     eax, [rax+4]
 * mov     rsi, r15
 * cmp     ecx, edx
 * jnb     loc_140CA1928
 * cmp     eax, r8d
 * jbe     loc_140CA1928
 * cmp     ecx, r8d
 * jb      loc_140CA1B48
 * cmp     eax, edx
 * ja      loc_140CA1B48
 * mov     r8, [rsp+1D08h+var_1C70]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140CA13E6
 * add     rax, [rsp+1D08h+var_1C50]
 * test    byte ptr [rax], 20h
 * jz      loc_140CA1901
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     r14, r12
 * mov     r9, [rsp+1D08h+var_1C88]
 * mov     r15d, r13d
 * mov     r12, [rsp+1D08h+var_1BA8]
 * mov     rsi, rbx
 * mov     r13, [rsp+1D08h+var_1BA0]
 * mov     edx, [r9+rax*8+0Ch]
 * mov     ecx, [r9+rax*8+10h]
 * mov     eax, [r9+rax*8+8]
 * cmp     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1BF0], edx
 * cmovbe  ecx, eax
 * mov     rax, [rbx+420h]
 * add     ecx, edx
 * mov     rdx, [rsp+1D08h+var_1C50]
 * mov     dword ptr [rsp+1D08h+var_1BD0], ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     eax, dword ptr [rsp+1D08h+var_1BF0]
 * cmp     [r11], eax
 * jb      short loc_140CA1472
 * mov     eax, dword ptr [rsp+1D08h+var_1BD0]
 * cmp     [r11+4], eax
 * jbe     loc_140CA1673
 * mov     r8, [rsp+1D08h+var_1C50]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r11d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA3C8
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA1673
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1BA0], r13
 * add     rax, rsi
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * mov     [rsp+1D08h+NtHeaders], r14
 * bt      ecx, 1Dh
 * jb      loc_140CA1673
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * jz      loc_140CA1673
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140CA1673
 * mov     ecx, [rbx+0A74h]
 * mov     esi, r15d
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CA15F9
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CA15D1
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CA1673
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CA165B
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], esi
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+NtHeaders], r14
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     r11, [rsp+1D08h+var_1C28]
 * mov     r8d, [r11]
 * mov     rcx, r11
 * add     r8, [rsp+1D08h+var_1C50]
 * mov     rsi, rbx
 * mov     rax, [rbx+428h]
 * mov     rdx, [rsp+1D08h+var_1C50]
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     r15d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r12, [rsp+1D08h+var_1BA8]
 * mov     r13, [rsp+1D08h+var_1BA0]
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+1D08h+var_1BF0]
 * cmp     [rax], ecx
 * jb      short loc_140CA16D3
 * mov     ecx, dword ptr [rsp+1D08h+var_1BD0]
 * cmp     [rax+4], ecx
 * jbe     loc_140CA18E4
 * mov     rdx, [rsp+1D08h+var_1C50]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA39D
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA18E4
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1BA0], r13
 * add     rax, rsi
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * mov     [rsp+1D08h+NtHeaders], r14
 * bt      ecx, 1Dh
 * jb      loc_140CA18E4
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * jz      loc_140CA18E4
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140CA18E4
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CA1859
 * mov     [rsp+1D08h+var_1BA0], r13
 * mov     r13d, r15d
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     r12, r14
 * mov     dword ptr [rsp+1D08h+var_1B70], r15d
 * mov     [rsp+1D08h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CA1831
 * jmp     short loc_140CA185F
 * mov     r13d, r15d
 * mov     r12, r14
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CA18EA
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r15, [rsp+1D08h+var_1BA0]
 * mov     r14, [rsp+1D08h+var_1BA8]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CA18D2
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1BA0], r15
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+NtHeaders], r12
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * jmp     short loc_140CA18FA
 * mov     r12, r14
 * mov     r13d, r15d
 * mov     r15, [rsp+1D08h+var_1BA0]
 * mov     r14, [rsp+1D08h+var_1BA8]
 * mov     edx, dword ptr [rsp+1D08h+var_1C60]
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     r8d, dword ptr [rsp+1D08h+P]
 * add     rax, 0Ch
 * mov     [rsp+1D08h+var_1C70], rax
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jnz     loc_140CA1398
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB0]
 * movzx   r14d, word ptr [rsp+1D08h+var_1BE0]
 * mov     r15, [rsp+1D08h+var_1C88]
 * mov     r12, [rsp+1D08h+var_1C80]
 * inc     ecx
 * movzx   eax, r14w
 * mov     dword ptr [rsp+1D08h+var_1CB0], ecx
 * cmp     ecx, eax
 * jnb     loc_140CA1CC8
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     rdx, [rsp+1D08h+var_1BA8]
 * mov     r8, [rsp+1D08h+var_1BA0]
 * jmp     loc_140CA131B
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA36B
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA127C
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1BA0], rsi
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140CA127C
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140CA127C
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140CA127C
 * mov     ecx, [rbx+0A74h]
 * mov     r12, r9
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r9
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      short loc_140CA1AF0
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r14
 * jnz     short loc_140CA1AC8
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140CA127C
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA126C
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rax+18h], rcx
 * jmp     loc_140CA1254
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA3F0
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA127C
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1BA0], rsi
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * mov     [rsp+1D08h+NtHeaders], r12
 * bt      ecx, 1Dh
 * jb      loc_140CA127C
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * jz      loc_140CA127C
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * test    dl, cl
 * jz      loc_140CA127C
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      loc_140CA1AF0
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r14
 * jnz     short loc_140CA1C9D
 * jmp     loc_140CA1AF0
 * mov     r8, [rsp+1D08h+var_1C70]
 * mov     rdx, [rsp+1D08h+BugCheckParameter4]
 * mov     r15, [rsp+1D08h+var_1C80]
 * xor     eax, eax
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     r11, [rsp+1D08h+var_1BA8]
 * mov     rsi, [rsp+1D08h+var_1BA0]
 * cmp     r8, r15
 * jz      loc_140CA1E7E
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA422
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA127C
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1BA0], rsi
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * mov     [rsp+1D08h+NtHeaders], r12
 * bt      ecx, 1Dh
 * jb      loc_140CA127C
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * jz      loc_140CA127C
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * test    dl, cl
 * jz      loc_140CA127C
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r15, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * lea     r14, [rdx+rcx*8]
 * cmp     rdx, r14
 * jz      loc_140CA1AF0
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], r13d
 * mov     [rsp+1D08h+NtHeaders], r12
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r15
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r14
 * jnz     short loc_140CA1E53
 * jmp     loc_140CA1AF0
 * test    edx, edx
 * jz      short loc_140CA1E8A
 * add     edx, 6
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140CA1E8C
 * mov     edx, eax
 * mov     r13d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r14w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r13+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140CA2063
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rsi, rax
 * test    rax, rax
 * jnz     short loc_140CA1F39
 * mov     rcx, [rsp+1D08h+var_1B98]
 * mov     eax, 0C000009Ah
 * mov     [rsp+1D08h+var_1B98], rcx
 * mov     rcx, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1B58], rcx
 * mov     rcx, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BA0], rcx
 * mov     rcx, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1BA8], rcx
 * mov     ecx, dword ptr [rsp+1D08h+var_1B70]
 * mov     dword ptr [rsp+1D08h+var_1B70], ecx
 * mov     [rsp+1D08h+NtHeaders], r12
 * mov     r13d, 1
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C9A772
 * jmp     loc_140CA34AD
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140CA205A
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA1F83
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CA1F73
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA1F93
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA1F89
 * mov     edi, dword ptr [rsp+1D08h+var_1B70]
 * mov     rbx, r12
 * mov     r12d, [rsi+944h]
 * mov     r14, [rsp+1D08h+var_1BA8]
 * mov     r15, [rsp+1D08h+var_1BA0]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA202B
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CA2022
 * mov     [rsp+1D08h+var_1BA0], r15
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     dword ptr [rsp+1D08h+var_1B70], edi
 * mov     [rsp+1D08h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140CA2022
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1BA0], r15
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     dword ptr [rsp+1D08h+var_1B70], edi
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     short loc_140CA203A
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CA2032
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * movzx   r14d, word ptr [rsp+1D08h+var_1BE0]
 * mov     r15, [rsp+1D08h+var_1C80]
 * mov     [rsi+944h], r12d
 * mov     r12, [rsp+1D08h+NtHeaders]
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA206C
 * mov     rsi, rbx
 * mov     [rbx+804h], ecx
 * mov     r10d, 1
 * lea     rbx, [rsi+r13]
 * add     [rsi+82Ch], r10d
 * mov     rdi, rsi
 * mov     [rsp+1D08h+var_1B98], rbx
 * mov     rax, rbx
 * xor     r8d, r8d
 * lea     ecx, [r10+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140CA2095
 * test    ecx, ecx
 * jz      short loc_140CA20B3
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA20A8
 * mov     r8, [rsp+1D08h+Timer]
 * xor     eax, eax
 * mov     dword ptr [rbx], 1Eh
 * mov     [rbx+8], r8
 * mov     [rbx+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CA20D8
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA20D6
 * mov     rax, [rsp+1D08h+var_1C50]
 * btr     ecx, 1Fh
 * mov     rdx, [rsp+1D08h+BugCheckParameter4]
 * mov     rsi, [rsp+1D08h+var_1BA8]
 * mov     r11, [rsp+1D08h+var_1BA0]
 * mov     r9d, dword ptr [rsp+1D08h+var_1B70]
 * mov     [rbx+14h], ecx
 * lea     rcx, [rbx+30h]
 * mov     [rbx+18h], rax
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+NtHeaders], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+var_1BA8], rsi
 * mov     eax, [rax+50h]
 * mov     [rbx+20h], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1CB8]
 * mov     [rbx+24h], eax
 * mov     [rbx+28h], r14w
 * mov     [rsp+1D08h+var_1BA0], r11
 * mov     [rsp+1D08h+var_1B58], rbx
 * mov     [rsp+1D08h+var_1CA8], rcx
 * test    edx, edx
 * jz      short loc_140CA216E
 * lea     r12d, [rdx-1]
 * add     r12, 7
 * and     r12, 0FFFFFFFFFFFFFFF8h
 * add     r12, rcx
 * jmp     short loc_140CA2171
 * mov     r12, rcx
 * movzx   eax, r14w
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * lea     rcx, [rax+rax*2]
 * lea     rbx, [r12+rcx*8]
 * mov     [rsp+1D08h+var_1C70], rbx
 * test    edx, edx
 * jz      short loc_140CA219C
 * lea     rax, [r8+0Ch]
 * mov     [rsp+1D08h+var_1C68], rax
 * jmp     short loc_140CA21A4
 * mov     [rsp+1D08h+var_1C68], r15
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C28], rdi
 * mov     r13, rdi
 * cmp     ax, r14w
 * jnb     short loc_140CA2231
 * movzx   edx, r14w
 * lea     rax, [r12+8]
 * mov     r14, [rsp+1D08h+var_1B98]
 * xor     r8d, r8d
 * mov     [rsp+1D08h+var_1BA0], r11
 * mov     r15, r14
 * mov     r11, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B98], r14
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+NtHeaders], r11
 * mov     [rsp+1D08h+var_1C28], rdi
 * mov     [rsp+1D08h+var_1BA8], rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     ecx, 2
 * mov     [rax-8], r8d
 * mov     [rax-4], r8d
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r10
 * jnz     short loc_140CA2213
 * sub     rdx, r10
 * jnz     short loc_140CA220E
 * jmp     short loc_140CA2244
 * mov     r14, [rsp+1D08h+var_1B98]
 * mov     r11, [rsp+1D08h+NtHeaders]
 * mov     r15, r14
 * cmp     r12, rbx
 * jz      loc_140CA349F
 * lea     rax, [r13+9DCh]
 * mov     [rsp+1D08h+var_1C38], rax
 * jmp     short loc_140CA2276
 * mov     r11, [rsp+1D08h+NtHeaders]
 * mov     r14, [rsp+1D08h+var_1B98]
 * mov     r15, [rsp+1D08h+var_1B58]
 * mov     r12, [rsp+1D08h+var_1C88]
 * xor     eax, eax
 * mov     r10, [rsp+1D08h+var_1BA0]
 * mov     rbx, r11
 * mov     r11, r15
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * mov     r15d, eax
 * test    dword ptr [r12+24h], 2000000h
 * jnz     loc_140CA2565
 * mov     edx, [r12]
 * lea     rax, [r12+4]
 * cmp     edx, 54494E49h
 * jnz     short loc_140CA22C1
 * cmp     dword ptr [rax], 4742444Bh
 * jz      loc_140CA2565
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     rcx, rbx
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+var_1BA8], rsi
 * mov     [rsp+1D08h+var_1BA0], r10
 * mov     [rsp+1D08h+var_1B58], r11
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1B98], r14
 * cmp     edx, 45474150h
 * jnz     short loc_140CA2368
 * movzx   ecx, word ptr [rax]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140CA2325
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140CA2325
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140CA2365
 * mov     [rsp+1D08h+var_1B98], r14
 * mov     r14d, r9d
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1B58], r11
 * mov     [rsp+1D08h+var_1BA0], r10
 * mov     [rsp+1D08h+var_1BA8], rsi
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     loc_140CA256D
 * mov     rcx, rbx
 * cmp     edx, 41525245h
 * jnz     short loc_140CA2385
 * mov     eax, 4154h
 * cmp     [r12+4], ax
 * jnz     short loc_140CA2385
 * mov     r14d, r9d
 * jmp     loc_140CA256D
 * mov     rdx, [r13+950h]
 * mov     rax, r14
 * mov     r14d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r9d, 7
 * mov     r8, [r13+958h]
 * mov     rbx, r12
 * mov     r10, [r13+960h]
 * sub     rbx, rdx
 * mov     r11, [r13+968h]
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     rax, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, rsi
 * mov     [rsp+1D08h+var_1BA8], rax
 * lea     esi, [r9-6]
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rcx
 * mov     cl, [rbx+rdx]
 * mov     al, [rdx]
 * add     rdx, rsi
 * cmp     cl, al
 * jnz     short loc_140CA241E
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CA2407
 * jmp     loc_140CA255C
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     edx, 8
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     rbx, r12
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     rax, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1BA8], rax
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     rcx, [rbx]
 * add     rbx, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140CA24C2
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140CA2486
 * test    edx, edx
 * jz      loc_140CA255C
 * mov     cl, [rbx]
 * add     rbx, rsi
 * mov     al, [r8]
 * add     r8, rsi
 * cmp     cl, al
 * jnz     short loc_140CA24C2
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA24A9
 * jmp     loc_140CA255C
 * mov     rdx, r12
 * mov     ebx, 4
 * sub     rdx, r10
 * or      r8d, 0FFFFFFFFh
 * mov     cl, [rdx+r10]
 * mov     al, [r10]
 * add     r10, rsi
 * cmp     cl, al
 * jnz     short loc_140CA24E6
 * add     ebx, r8d
 * jnz     short loc_140CA24D1
 * jmp     short loc_140CA255C
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     rdx, r12
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     ebx, 6
 * mov     rax, [rsp+1D08h+var_1B58]
 * sub     rdx, r11
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1BA8], rax
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     cl, [rdx+r11]
 * mov     al, [r11]
 * add     r11, rsi
 * cmp     cl, al
 * jnz     short loc_140CA2578
 * add     ebx, r8d
 * jnz     short loc_140CA2549
 * mov     r15d, esi
 * mov     dword ptr [rsp+1D08h+var_1CB8], esi
 * jmp     short loc_140CA2578
 * mov     r14d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r15d, 1
 * mov     dword ptr [rsp+1D08h+var_1CB8], r15d
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     ebx, r14d
 * mov     esi, [r12+24h]
 * mov     rdx, rax
 * mov     r8, [rsp+1D08h+var_1BA8]
 * mov     rcx, r13
 * mov     r9, [rsp+1D08h+var_1BA0]
 * mov     r10, [rsp+1D08h+var_1B58]
 * mov     r11, [rsp+1D08h+var_1B98]
 * test    esi, esi
 * jns     short loc_140CA25BF
 * mov     r15d, 1
 * mov     dword ptr [rsp+1D08h+var_1CB8], r15d
 * jmp     short loc_140CA25C8
 * test    r15d, r15d
 * jz      loc_140CA2678
 * cmp     dword ptr [r12], 54494E49h
 * jnz     loc_140CA2678
 * cmp     dword ptr [r12+4], 4742444Bh
 * jnz     loc_140CA2678
 * lea     rax, [r13+9DCh]
 * mov     dword ptr [rsp+1D08h+var_1CB8], r15d
 * test    dword ptr [rax], 2000h
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     [rsp+1D08h+var_1B98], r11
 * mov     [rsp+1D08h+var_1C28], rcx
 * mov     [rsp+1D08h+var_1B58], r10
 * mov     [rsp+1D08h+var_1BA0], r9
 * mov     [rsp+1D08h+var_1BA8], r8
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * mov     [rsp+1D08h+NtHeaders], rdx
 * jz      short loc_140CA2675
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1B98], r11
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * mov     [rsp+1D08h+var_1C28], rcx
 * mov     [rsp+1D08h+var_1B58], r10
 * mov     [rsp+1D08h+var_1BA0], r9
 * mov     [rsp+1D08h+var_1BA8], r8
 * mov     dword ptr [rsp+1D08h+var_1B70], ebx
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     rax, rdx
 * mov     r10, [rsp+1D08h+var_1BA8]
 * mov     rdx, rax
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     r9d, r14d
 * mov     r11, [rsp+1D08h+var_1BA0]
 * mov     r15, r13
 * mov     r14, [rsp+1D08h+var_1B58]
 * mov     r12, [rsp+1D08h+var_1B98]
 * test    dword ptr [rax], 4000h
 * jz      short loc_140CA26DC
 * bt      esi, 1Dh
 * jnb     short loc_140CA26DC
 * mov     rax, [rsp+1D08h+var_1C50]
 * cmp     rax, [r13+5E0h]
 * jz      short loc_140CA26D1
 * cmp     rax, [r13+5E8h]
 * jnz     short loc_140CA26DC
 * mov     esi, 1
 * mov     dword ptr [rsp+1D08h+var_1CB8], esi
 * jmp     short loc_140CA26E0
 * mov     esi, dword ptr [rsp+1D08h+var_1CB8]
 * mov     rax, [rsp+1D08h+var_1C88]
 * mov     rcx, [rsp+1D08h+Timer]
 * mov     r13d, [rax+0Ch]
 * mov     r8d, r13d
 * mov     ebx, [rax+10h]
 * mov     eax, [rax+8]
 * cmp     ebx, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * cmovbe  ebx, eax
 * mov     dword ptr [rsp+1D08h+var_1BF0], r13d
 * add     ebx, r13d
 * mov     dword ptr [rsp+1D08h+P], ebx
 * cmp     rcx, [rsp+1D08h+var_1C80]
 * jz      loc_140CA2AC2
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     [rsp+1D08h+var_1B98], r12
 * mov     [rsp+1D08h+var_1C28], r15
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+var_1BA0], r11
 * mov     [rsp+1D08h+var_1BA8], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     eax, r13d
 * jbe     loc_140CA2AD0
 * mov     dword ptr [rsp+1D08h+var_1BF0], r13d
 * mov     r13, r15
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     [rsp+1D08h+var_1B98], r12
 * mov     [rsp+1D08h+var_1C28], r15
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+var_1BA0], r11
 * mov     [rsp+1D08h+var_1BA8], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     ecx, ebx
 * ja      loc_140CA2AF4
 * mov     dword ptr [rsp+1D08h+var_1BF0], r8d
 * mov     [rsp+1D08h+var_1B98], r12
 * mov     [rsp+1D08h+var_1C28], r15
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+var_1BA0], r11
 * mov     [rsp+1D08h+var_1BA8], r10
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     [rsp+1D08h+NtHeaders], rdx
 * test    esi, esi
 * jnz     loc_140CA2B17
 * mov     ebx, r8d
 * mov     r8, [rsp+1D08h+BugCheckParameter4]
 * mov     esi, ebx
 * add     rsi, [rsp+1D08h+var_1C50]
 * mov     dword ptr [rsp+1D08h+var_1BF0], eax
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     [r8], ebx
 * mov     [r8+4], eax
 * mov     r8d, eax
 * sub     r8d, ebx
 * mov     [rsp+1D08h+var_1BA0], r11
 * mov     r13d, r8d
 * mov     r11, rdx
 * add     r13, rsi
 * mov     [rsp+1D08h+var_1B98], r12
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     ebx, eax
 * mov     [rsp+1D08h+var_1BA8], r10
 * mov     eax, ecx
 * mov     dword ptr [rsp+1D08h+var_1B70], r9d
 * mov     rcx, r15
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     [rsp+1D08h+var_1C28], rcx
 * mov     rdx, [rsp+1D08h+var_1B58]
 * mov     r14d, r9d
 * mov     r15, [rsp+1D08h+var_1BA8]
 * mov     r10, r11
 * mov     r12, [rsp+1D08h+var_1BA0]
 * mov     dword ptr [rsp+1D08h+var_1BD0], eax
 * mov     eax, ebx
 * mov     [rsp+1D08h+var_1C20], rdx
 * mov     rdx, rcx
 * mov     rcx, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1C18], rcx
 * mov     ecx, [rsp+rax*4+1D08h+var_1210]
 * mov     r9, [rsp+rax*8+1D08h+var_1078]
 * add     rcx, r9
 * cmp     rsi, rcx
 * jnb     short loc_140CA28E4
 * cmp     r13, r9
 * ja      loc_140CA2AE0
 * mov     eax, dword ptr [rsp+1D08h+var_1C60]
 * inc     ebx
 * mov     rcx, [rsp+1D08h+var_1C28]
 * mov     r9d, dword ptr [rsp+1D08h+var_1B70]
 * cmp     ebx, 6
 * jb      short loc_140CA2882
 * add     [rdx+848h], r8d
 * mov     r9, rsi
 * mov     ebx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     rax, [rdx+838h]
 * mov     r13, [rsp+1D08h+var_1C18]
 * mov     r11d, [rdx+834h]
 * mov     ecx, r8d
 * add     rcx, rsi
 * mov     dword ptr [rsp+1D08h+var_1C60], ebx
 * mov     rbx, [rsp+1D08h+var_1C20]
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     rax, rsi
 * mov     [rsp+1D08h+var_1B98], r13
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     [rsp+1D08h+var_1B58], rbx
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], r10
 * cmp     rsi, rcx
 * jnb     short loc_140CA29E5
 * mov     ebx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     dword ptr [rsp+1D08h+var_1C60], ebx
 * mov     rbx, [rsp+1D08h+var_1C20]
 * mov     [rsp+1D08h+var_1B98], r13
 * mov     r13, rdx
 * mov     [rsp+1D08h+var_1B58], rbx
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], r10
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA29D7
 * jmp     short loc_140CA29E8
 * mov     r13, rdx
 * mov     r14, [rsp+1D08h+var_1C00]
 * mov     r10d, r8d
 * shr     r10d, 7
 * mov     rbx, r14
 * mov     r15d, 1
 * test    r10d, r10d
 * jz      short loc_140CA2A62
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140CA2A14
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r11d, eax
 * xor     r11d, edx
 * and     r11d, 3Fh
 * cmovz   r11d, r15d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA2A0F
 * mov     r13, [rsp+1D08h+var_1C28]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA2A89
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r11d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140CA2A73
 * test    r8d, r8d
 * jz      short loc_140CA2AA4
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     rbx, rax
 * add     r9, r15
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA2A8E
 * mov     rax, rbx
 * jmp     short loc_140CA2AAB
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA2AA9
 * mov     rcx, [rsp+1D08h+BugCheckParameter4]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * jmp     short loc_140CA2AE8
 * xor     ecx, ecx
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * cmp     eax, r13d
 * jb      loc_140CA31CA
 * mov     r13, [rsp+1D08h+var_1C28]
 * jmp     short loc_140CA2AF4
 * mov     r13, [rsp+1D08h+var_1C28]
 * mov     ebx, dword ptr [rsp+1D08h+P]
 * mov     r8d, dword ptr [rsp+1D08h+var_1BF0]
 * cmp     dword ptr [rsp+1D08h+var_1C60], ebx
 * ja      loc_140CA31CA
 * mov     rax, [rsp+1D08h+Timer]
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jz      loc_140CA31CA
 * mov     rax, [rsp+1D08h+var_1C68]
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jz      loc_140CA31CA
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * cmp     ecx, ebx
 * ja      loc_140CA31CA
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     r12, [rsp+1D08h+var_1BA8]
 * mov     r8, [rsp+1D08h+var_1B98]
 * mov     r9, r10
 * mov     rsi, [rsp+1D08h+var_1BA0]
 * mov     r10d, edx
 * mov     r14, [rsp+1D08h+var_1B58]
 * mov     rdx, r13
 * mov     r11, r12
 * mov     r15, r8
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jz      loc_140CA31C2
 * xor     ebx, ebx
 * cmp     dword ptr [rsp+1D08h+var_1CB8], ebx
 * jz      short loc_140CA2BB7
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     bl, 80h
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     r15d, 1
 * mov     r12, [rsp+1D08h+var_1BA8]
 * jmp     loc_140CA3176
 * mov     r8d, [rax]
 * mov     rcx, [rsp+1D08h+Timer]
 * mov     dword ptr [rsp+1D08h+var_1BF0], r8d
 * mov     ebx, [rcx+4]
 * mov     dword ptr [rsp+1D08h+var_1BD0], ebx
 * cmp     r8d, ebx
 * jnb     loc_140CA2E74
 * mov     ecx, [r13+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA454
 * cmp     [r13+918h], eax
 * jnz     loc_140CA2E74
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1B98], r15
 * add     rax, rdx
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     [r13+920h], rax
 * mov     r12d, 1
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [r13+928h], rax
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     qword ptr [r13+930h], 10Fh
 * mov     [r13+938h], rax
 * mov     eax, r10d
 * mov     [r13+918h], r12d
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140CA2E7B
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     [rsp+1D08h+var_1B98], r15
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     [rsp+1D08h+var_1B58], r14
 * test    dword ptr [rax], 200000h
 * mov     eax, r10d
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140CA2E7B
 * mov     [rsp+1D08h+var_1B98], r15
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    r12b, cl
 * jz      loc_140CA2E7B
 * mov     ecx, [r13+0A74h]
 * mov     eax, [r13+804h]
 * mov     r8, [rdx+0A78h]
 * sub     eax, ecx
 * mov     [rsp+1D08h+var_1B98], r15
 * lea     rbx, [r13+rcx+0]
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     r13, [r13+838h]
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * lea     r12, [rbx+rcx*8]
 * mov     dword ptr [rsp+1D08h+var_1B70], r10d
 * mov     [rsp+1D08h+NtHeaders], r9
 * cmp     rbx, r12
 * jz      short loc_140CA2DCA
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     edx, r10d
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+var_1B98], r15
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rbx], r8
 * mov     rax, [rbx]
 * add     rbx, 8
 * movzx   ecx, r8b
 * xor     rax, r13
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rbx, r12
 * jnz     short loc_140CA2DA2
 * jmp     short loc_140CA2DCD
 * mov     edx, r10d
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     r13, [rsp+1D08h+var_1C28]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [r13+0A80h]
 * jz      short loc_140CA2E65
 * mov     rax, [r13+588h]
 * mov     ecx, [r13+804h]
 * mov     [rax], r13
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [r13+0A80h]
 * cmp     [r13+918h], eax
 * jnz     short loc_140CA2E55
 * mov     rax, [r13+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1B98], r15
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], r11
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, r13
 * call    sub_140C8703C
 * mov     r8d, dword ptr [rsp+1D08h+var_1BF0]
 * mov     ebx, dword ptr [rsp+1D08h+var_1BD0]
 * mov     eax, dword ptr [rsp+1D08h+var_1B70]
 * sub     r8d, ebx
 * mov     r11d, ebx
 * add     r11, [rsp+1D08h+var_1C50]
 * mov     r9d, r8d
 * add     r9, r11
 * xor     ecx, ecx
 * mov     edx, ecx
 * mov     rcx, [rsp+1D08h+var_1B98]
 * mov     esi, eax
 * mov     rbx, [rsp+1D08h+var_1BA8]
 * mov     r15, [rsp+1D08h+var_1BA0]
 * mov     r14, rbx
 * mov     r12, [rsp+1D08h+var_1B58]
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     dword ptr [rsp+1D08h+var_1B70], eax
 * mov     rax, r15
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, r12
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1C20], rcx
 * mov     rcx, r10
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+NtHeaders], rcx
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     eax, edx
 * mov     [rsp+1D08h+var_1BA8], rbx
 * mov     rbx, [rsp+rax*8+1D08h+var_1078]
 * mov     ecx, [rsp+rax*4+1D08h+var_1210]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140CA2F36
 * cmp     r9, rbx
 * ja      short loc_140CA2F53
 * mov     r13, [rsp+1D08h+var_1C28]
 * mov     r15d, 1
 * add     edx, r15d
 * cmp     edx, 6
 * jnb     short loc_140CA2F83
 * mov     eax, esi
 * jmp     loc_140CA2E93
 * mov     rcx, [rsp+1D08h+var_1C20]
 * mov     edx, esi
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     r12, r14
 * mov     [rsp+1D08h+var_1BA0], r15
 * mov     r15d, 1
 * mov     [rsp+1D08h+var_1BA8], r14
 * jmp     loc_140CA3146
 * mov     rcx, [rsp+1D08h+var_1B98]
 * mov     r9, [rsp+1D08h+var_1BA0]
 * mov     rsi, r12
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     r12, r14
 * mov     [rsp+1D08h+var_1B98], rcx
 * mov     [rsp+1D08h+var_1BA0], r9
 * mov     [rsp+1D08h+NtHeaders], r10
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1BA8], r14
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * cmp     r8d, 4
 * jb      loc_140CA312E
 * add     [r13+848h], r8d
 * mov     r9, r11
 * mov     esi, [r13+834h]
 * mov     rax, r11
 * mov     r14, [r13+838h]
 * mov     ecx, r8d
 * add     rcx, r11
 * cmp     r11, rcx
 * jnb     short loc_140CA3062
 * mov     rbx, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1B98], rbx
 * mov     rbx, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1B58], rbx
 * mov     rbx, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BA0], rbx
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+NtHeaders], r10
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA3056
 * mov     r10d, r8d
 * mov     rbx, r14
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA30D1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, esi
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140CA3080
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     eax, edx
 * xor     esi, eax
 * and     esi, 3Fh
 * cmovz   esi, r15d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA307B
 * mov     edx, dword ptr [rsp+1D08h+var_1B70]
 * mov     r12, [rsp+1D08h+var_1BA8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA30F7
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, esi
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140CA30E2
 * test    r8d, r8d
 * jz      short loc_140CA3111
 * movzx   eax, byte ptr [r9]
 * mov     ecx, esi
 * xor     rbx, rax
 * add     r9, r15
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA30FC
 * mov     rax, rbx
 * jmp     short loc_140CA3118
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140CA3116
 * mov     r10, [rsp+1D08h+NtHeaders]
 * and     bl, 7Fh
 * jmp     short loc_140CA3167
 * mov     [rsp+1D08h+var_1B58], rsi
 * mov     [rsp+1D08h+var_1BA0], r9
 * mov     [rsp+1D08h+var_1BA8], r12
 * mov     [rsp+1D08h+NtHeaders], r10
 * mov     bl, 80h
 * mov     dword ptr [rsp+1D08h+var_1B70], edx
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1B98], rcx
 * mov     r8, [rsp+1D08h+var_1B98]
 * mov     ecx, dword ptr [rsp+1D08h+var_1C60]
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     [rax], bl
 * mov     ebx, 0Ch
 * mov     rax, [rsp+1D08h+var_1C68]
 * add     [rsp+1D08h+Timer], rbx
 * add     rax, rbx
 * add     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+var_1C68], rax
 * cmp     rax, [rsp+1D08h+var_1C80]
 * jz      short loc_140CA31B6
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C60], ecx
 * mov     ebx, dword ptr [rsp+1D08h+P]
 * cmp     ecx, ebx
 * jbe     loc_140CA2B5E
 * mov     r8d, dword ptr [rsp+1D08h+var_1BF0]
 * xor     eax, eax
 * cmp     dword ptr [rsp+1D08h+var_1CB8], eax
 * jnz     loc_140CA3407
 * cmp     r8d, ebx
 * jz      loc_140CA3407
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rax+0Ch], r8d
 * mov     r8d, ebx
 * mov     [rax+10h], ebx
 * mov     eax, [rax+0Ch]
 * sub     r8d, eax
 * mov     r11d, eax
 * add     r11, [rsp+1D08h+var_1C50]
 * mov     r9d, r8d
 * add     r9, r11
 * mov     dword ptr [rsp+1D08h+var_1CB8], r8d
 * xor     eax, eax
 * mov     edx, eax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     rsi, [rsp+1D08h+NtHeaders]
 * mov     r14d, dword ptr [rsp+1D08h+var_1B70]
 * mov     r15, [rsp+1D08h+var_1BA8]
 * mov     r12, [rsp+1D08h+var_1BA0]
 * mov     r13, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1C20], rax
 * mov     eax, edx
 * mov     rbx, [rsp+rax*8+1D08h+var_1078]
 * mov     ecx, [rsp+rax*4+1D08h+var_1210]
 * add     rcx, rbx
 * cmp     r11, rcx
 * jnb     short loc_140CA3268
 * cmp     r9, rbx
 * ja      loc_140CA3403
 * mov     rax, [rsp+1D08h+var_1C28]
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140CA320E
 * add     [rax+848h], r8d
 * mov     r9, r11
 * mov     rcx, [rax+838h]
 * mov     rbx, [rsp+1D08h+var_1C20]
 * mov     r10d, [rax+834h]
 * mov     edx, r8d
 * add     rdx, r11
 * mov     [rsp+1D08h+var_1C18], rcx
 * mov     [rsp+1D08h+var_1B98], rbx
 * mov     rcx, r11
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     [rsp+1D08h+var_1B58], r13
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * cmp     r11, rdx
 * jnb     short loc_140CA3329
 * mov     [rsp+1D08h+var_1B98], rbx
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     [rsp+1D08h+var_1B58], r13
 * mov     [rsp+1D08h+var_1BA0], r12
 * mov     [rsp+1D08h+var_1BA8], r15
 * mov     dword ptr [rsp+1D08h+var_1B70], r14d
 * mov     [rsp+1D08h+NtHeaders], rsi
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140CA331D
 * mov     r14, [rsp+1D08h+var_1C18]
 * mov     esi, r8d
 * shr     esi, 7
 * mov     rbx, r14
 * mov     r15d, 1
 * test    esi, esi
 * jz      short loc_140CA339D
 * mov     r8, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140CA3353
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * xor     r10d, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     esi, 0FFFFFFFFh
 * jnz     short loc_140CA334E
 * mov     r8d, dword ptr [rsp+1D08h+var_1CB8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA33C4
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140CA33AE
 * test    r8d, r8d
 * jz      short loc_140CA33DF
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r15
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA33C9
 * mov     rax, rbx
 * jmp     short loc_140CA33E6
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA33E4
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * mov     ebx, dword ptr [rsp+1D08h+P]
 * jmp     short loc_140CA340C
 * mov     ebx, dword ptr [rsp+1D08h+P]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     rdx, [rsp+1D08h+var_1C80]
 * mov     r8, [rsp+1D08h+Timer]
 * cmp     r8, rdx
 * jz      short loc_140CA3467
 * mov     eax, [r8]
 * mov     ecx, [r8+4]
 * cmp     eax, dword ptr [rsp+1D08h+var_1CB0]
 * jb      short loc_140CA3467
 * cmp     ecx, ebx
 * ja      short loc_140CA3467
 * mov     rax, [rsp+1D08h+var_1C68]
 * cmp     rax, rdx
 * jz      short loc_140CA345B
 * mov     rcx, [rsp+1D08h+var_1CA8]
 * mov     byte ptr [rcx], 80h
 * inc     rcx
 * add     rax, 0Ch
 * mov     [rsp+1D08h+var_1CA8], rcx
 * mov     [rsp+1D08h+var_1C68], rax
 * add     r8, 0Ch
 * mov     [rsp+1D08h+Timer], r8
 * add     [rsp+1D08h+var_1C88], 28h ; '('
 * add     r12, 18h
 * mov     r13, [rsp+1D08h+var_1C28]
 * mov     r9d, dword ptr [rsp+1D08h+var_1B70]
 * mov     rsi, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * cmp     r12, [rsp+1D08h+var_1C70]
 * jnz     loc_140CA225E
 * mov     [rsp+1D08h+var_1BF8], rdi
 * mov     r13d, 1
 * mov     ecx, dword ptr [rsp+1D08h+var_1B50]
 * add     ecx, r13d
 * mov     dword ptr [rsp+1D08h+var_1B50], ecx
 * cmp     ecx, 11h
 * jnb     loc_140CA35E2
 * mov     r12d, dword ptr [rsp+1D08h+var_1B70]
 * mov     edx, dword ptr [rsp+1D08h+var_1754]
 * jmp     loc_140C9C2BA
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA310
 * jmp     loc_140C9A772
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * jmp     loc_140C9A772
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA486
 * cmp     [rdi+918h], eax
 * jnz     loc_140C9A772
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rdi
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], r15
 * mov     [rdi+918h], esi
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C9A772
 * test    dword ptr [rdi+9DCh], 200000h
 * jz      loc_140C9A772
 * test    sil, cl
 * jz      loc_140C9A772
 * mov     ecx, [rdi+0A74h]
 * mov     eax, [rdi+804h]
 * mov     r9, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rbx, [rdx+rcx*8]
 * jmp     short loc_140CA35C1
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, rbx
 * jnz     short loc_140CA35A0
 * jmp     loc_140CB56C5
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA4B2
 * jmp     loc_140C9A772
 * jmp     short loc_140CA35E0
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA35EF
 * jmp     short loc_140CA35ED
 * sti
 * call    KiGetHalExtensionList
 * mov     [rsp+1D08h+Timer], rax
 * mov     rcx, [rax]
 * mov     [rsp+1D08h+var_1C50], rcx
 * cmp     rcx, rax
 * jz      loc_140CA63F5
 * mov     r12, [rsp+1D08h+var_1610]
 * mov     r15, [rsp+1D08h+var_1608]
 * mov     r13, [rsp+1D08h+var_1600]
 * mov     rax, [rsp+1D08h+var_15F8]
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1C70], r13
 * mov     [rsp+1D08h+var_1C80], rax
 * call    KiGetHalExtensionModuleFromLinks
 * test    rax, rax
 * jz      loc_140CA62CA
 * mov     rcx, [rdi+760h]
 * lea     rdx, [rsp+1D08h+var_11F8]
 * mov     rbx, [rax+rcx]
 * mov     rax, [rdi+210h]
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * mov     r14, [rsp+1D08h+var_11F0]
 * mov     esi, [rsp+1D08h+var_11E4]
 * mov     [rsp+1D08h+var_1C88], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * mov     [rsp+1D08h+var_18C4], esi
 * mov     [rsp+1D08h+var_1C68], r14
 * test    r14, r14
 * jz      loc_140CA63E0
 * mov     [rsp+1D08h+var_13E0], rax
 * lea     edx, [rax+4]
 * mov     rax, [rsp+1D08h+NtHeaders]
 * lea     rcx, [rsp+1D08h+var_13D8]
 * xor     r8d, r8d
 * mov     [rcx], r8b
 * mov     rbx, rax
 * inc     rcx
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA36CE
 * xor     eax, eax
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     r11d, eax
 * cmp     [rdi+82Ch], eax
 * jbe     loc_140CA38D5
 * mov     ecx, [rsp+1D08h+var_13D8]
 * mov     edx, dword ptr [rsp+1D08h+var_13E0+4]
 * mov     r8d, dword ptr [rsp+1D08h+var_13E0]
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     rax, [rdi+0AC0h]
 * mov     r9, rdi
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     r10d, eax
 * mov     ebx, [r9+828h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140CA3745
 * cmp     edx, r11d
 * ja      short loc_140CA3745
 * mov     ebx, ecx
 * mov     r10d, edx
 * add     rbx, r9
 * cmp     r10d, r11d
 * jz      loc_140CA3861
 * mov     r8d, r11d
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     r8d, r10d
 * mov     r13d, 2
 * mov     r10d, r11d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140CA3827
 * sub     ecx, 6
 * jz      loc_140CA3819
 * sub     ecx, 1
 * jz      loc_140CA380D
 * sub     ecx, r13d
 * jz      short loc_140CA3802
 * sub     ecx, 12h
 * jz      short loc_140CA37FC
 * sub     ecx, r13d
 * jz      short loc_140CA37D1
 * sub     ecx, 3
 * jz      short loc_140CA37AB
 * cmp     ecx, 0Ah
 * jz      loc_140CA3827
 * mov     eax, 30h ; '0'
 * jmp     loc_140CA383B
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140CA383B
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rsi
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140CA383B
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140CA3811
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140CA383B
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140CA383B
 * mov     eax, [rbx+18h]
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140CA383B
 * mov     ecx, [rbx+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140CA3767
 * mov     esi, dword ptr [rsp+1D08h+var_1C98]
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r14, [rsp+1D08h+var_1C68]
 * mov     r13, [rsp+1D08h+var_1C70]
 * mov     r8d, 1
 * mov     edx, r10d
 * mov     ecx, ebx
 * mov     dword ptr [rsp+1D08h+var_13E0], r8d
 * sub     ecx, r9d
 * mov     dword ptr [rsp+1D08h+var_13E0+4], edx
 * mov     [rsp+1D08h+var_13D8], ecx
 * mov     r10d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r10d
 * jz      short loc_140CA3899
 * cmp     eax, 0Ch
 * jz      short loc_140CA3899
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140CA38AC
 * mov     r9, [rsp+1D08h+var_1C88]
 * cmp     [rbx+8], r9
 * jnz     short loc_140CA38AC
 * cmp     [rbx+10h], esi
 * jz      short loc_140CA38CC
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r10d
 * ja      short loc_140CA38BA
 * cmp     [rbx+20h], r14
 * jz      short loc_140CA38CC
 * add     r11d, r10d
 * cmp     r11d, [rdi+82Ch]
 * jb      loc_140CA3713
 * jmp     short loc_140CA38D5
 * test    rbx, rbx
 * jnz     loc_140CA62CA
 * mov     eax, [rsp+1D08h+var_18C4]
 * mov     rsi, [rdi+528h]
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rdi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     dl, 1
 * mov     rax, [rdi+0F8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [rsi]
 * cmp     rdx, rsi
 * jz      short loc_140CA3971
 * mov     r8, [rdi+758h]
 * mov     r9, [rdi+768h]
 * mov     r10, [rdi+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [rcx+r10]
 * mov     ebx, [r9+rcx]
 * add     rbx, rax
 * cmp     r14, rax
 * jb      short loc_140CA3956
 * cmp     r14, rbx
 * jb      short loc_140CA3960
 * mov     rdx, [rdx]
 * cmp     rdx, rsi
 * jnz     short loc_140CA393B
 * jmp     short loc_140CA3971
 * mov     rax, [rdi+0E8h]
 * mov     edx, 2
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * xor     r8d, r8d
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      short loc_140CA39E6
 * mov     rdx, r14
 * lea     rcx, [rsp+1D08h+var_1BF8]
 * call    sub_140C9383C
 * mov     rbx, [rsp+1D08h+var_1C80]
 * mov     rdi, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1C80], rbx
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1C70], r13
 * test    eax, eax
 * js      loc_140CA50B1
 * jmp     loc_140CA62CA
 * xor     eax, eax
 * lea     r9, [rsp+1D08h+var_18C4]
 * mov     [rsp+1D08h+var_1028], rax
 * mov     esi, 1
 * mov     [rsp+1D08h+var_11D0], eax
 * mov     dl, sil
 * mov     rax, [rdi+200h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140CA3A26
 * mov     [rsp+1D08h+var_18C4], ecx
 * jmp     short loc_140CA3A2D
 * mov     ecx, [rsp+1D08h+var_18C4]
 * mov     [rsp+1D08h+var_1040], rax
 * lea     r9, [rsp+1D08h+var_18C4]
 * mov     rax, [rdi+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+1D08h+var_11DC], ecx
 * mov     dl, sil
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+1D08h+var_1C28], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140CA3A77
 * mov     [rsp+1D08h+var_18C4], eax
 * jmp     short loc_140CA3A7E
 * mov     eax, [rsp+1D08h+var_18C4]
 * mov     dword ptr [rsp+1D08h+var_1C78], eax
 * lea     r9, [rsp+1D08h+var_18C4]
 * mov     [rsp+1D08h+var_1038], rcx
 * mov     r15d, 0Ah
 * mov     [rsp+1D08h+var_11D8], eax
 * mov     r8d, r15d
 * mov     rax, [rdi+200h]
 * mov     dl, sil
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140CA3AC7
 * mov     [rsp+1D08h+var_18C4], ecx
 * jmp     short loc_140CA3ACE
 * mov     ecx, [rsp+1D08h+var_18C4]
 * mov     [rsp+1D08h+var_1030], rax
 * mov     rax, [rdi+208h]
 * mov     [rsp+1D08h+var_11D4], ecx
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CA630F
 * mov     rax, [rdi+498h]
 * lea     rdx, [rsp+1D08h+var_15F0]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     ecx, [rsp+1D08h+var_15F0]
 * mov     r8d, [rdi+944h]
 * mov     [rsp+1D08h+var_1020], rax
 * mov     eax, [rbx+54h]
 * mov     [rsp+1D08h+var_1048], r14
 * mov     r14d, [rdi+804h]
 * mov     [rsp+1D08h+var_11E0], eax
 * mov     [rsp+1D08h+var_11CC], ecx
 * lea     eax, [r14+120h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA3C43
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA3C3A
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA3BB9
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, rsi
 * jnz     short loc_140CA3BAA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA3BC9
 * mov     [rdi], cl
 * add     rdi, rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA3BBF
 * mov     esi, [rbx+944h]
 * mov     rdi, [rsp+1D08h+NtHeaders]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA3C20
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA3C17
 * mov     [rsp+1D08h+NtHeaders], rdi
 * test    edx, edx
 * jz      short loc_140CA3C17
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+NtHeaders], rdi
 * jmp     short loc_140CA3C2F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA3C27
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * mov     esi, 1
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA3C4C
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     edx, 6
 * lea     r8, [rbx+r14]
 * add     [rbx+82Ch], edx
 * mov     rdi, rbx
 * mov     [rsp+1D08h+var_1CA8], r8
 * test    rbx, rbx
 * jz      loc_140C9A772
 * mov     [rsp+1D08h+var_1C38], r8
 * lea     r15, [rsp+1D08h+var_1048]
 * lea     r12, [rsp+1D08h+var_11E0]
 * mov     [rsp+1D08h+var_1C20], rdx
 * mov     r13d, edx
 * xor     r9d, r9d
 * mov     r14d, [r12]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r15]
 * mov     rax, r8
 * mov     dword ptr [rsp+1D08h+var_1CB8], r14d
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rsi
 * jnz     short loc_140CA3CA6
 * test    ecx, ecx
 * jz      short loc_140CA3CC4
 * mov     [rax], r9b
 * add     rax, rsi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA3CB9
 * xor     eax, eax
 * lea     rcx, [r11+r14]
 * mov     [r8], eax
 * mov     rax, r11
 * mov     [r8+8], r11
 * mov     [r8+10h], r14d
 * mov     r8, r11
 * add     [rdi+848h], r14d
 * mov     r9d, [rdi+834h]
 * mov     rsi, [rdi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140CA3D01
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA3CF5
 * mov     r10d, r14d
 * mov     rbx, rsi
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA3D78
 * mov     r14d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140CA3D25
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r9d, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r14d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA3D20
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r13, [rsp+1D08h+var_1C20]
 * mov     edx, r14d
 * mov     esi, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA3DA3
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, rsi
 * jnz     short loc_140CA3D8E
 * test    edx, edx
 * jz      short loc_140CA3DBC
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rsi
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA3DA7
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140CA3DCE
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA3DC8
 * mov     r8, [rsp+1D08h+var_1CA8]
 * lea     edx, [rax+6]
 * btr     ebx, 1Fh
 * add     r15, 8
 * mov     [r8+14h], ebx
 * add     r8, 30h ; '0'
 * add     [rdi+848h], r14d
 * lea     r14d, [rax+4]
 * add     r12, r14
 * mov     [rsp+1D08h+var_1CA8], r8
 * sub     r13, rsi
 * mov     [rsp+1D08h+var_1C20], r13
 * jnz     loc_140CA3C92
 * mov     r13, [rsp+1D08h+var_1C38]
 * mov     rbx, [rsp+1D08h+var_1C68]
 * mov     dword ptr [r13+0], 2Ch ; ','
 * mov     [r13+18h], rbx
 * mov     eax, [rdi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140CA3E60
 * bt      eax, 14h
 * jb      short loc_140CA3E60
 * test    dword ptr [rdi+9DCh], 8000h
 * jz      short loc_140CA3E60
 * or      [r13+20h], esi
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140C879D0
 * test    eax, eax
 * jz      short loc_140CA3E60
 * or      [r13+20h], r14d
 * mov     r8d, dword ptr [rsp+1D08h+var_1C98]
 * lea     rax, [rsp+1D08h+var_1CB0]
 * mov     rdx, [rsp+1D08h+var_1C88]
 * lea     rcx, [rsp+1D08h+var_1C38]
 * mov     [rsp+1D08h+CultureName], rax
 * mov     r9, rbx
 * lea     rax, [rsp+1D08h+P]
 * mov     [rsp+1D08h+var_1C38], rdi
 * mov     [rsp+1D08h+ResourceLength], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+ResourceBuffer], eax
 * mov     [rsp+1D08h+var_1BF8], rdi
 * call    sub_140C84E10
 * xor     r9d, r9d
 * test    eax, eax
 * jns     short loc_140CA3EC3
 * mov     r13, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+NtHeaders], r13
 * jmp     loc_140CA50B1
 * mov     rsi, [rsp+1D08h+var_1C38]
 * sub     r13, rdi
 * mov     r8d, dword ptr [rsp+1D08h+var_1CB0]
 * add     r13, rsi
 * sub     r8d, dword ptr [rsp+1D08h+P]
 * mov     ecx, 30h ; '0'
 * mov     edi, dword ptr [rsp+1D08h+P]
 * mov     r12, [rsp+1D08h+var_1CA8]
 * add     rdi, rbx
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * lea     r15, [r13+0C0h]
 * mov     rax, r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * lea     edx, [rcx-2Ah]
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, 1
 * jnz     short loc_140CA3F0E
 * mov     edx, 1
 * test    ecx, ecx
 * jz      short loc_140CA3F32
 * mov     [rax], r9b
 * add     rax, rdx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA3F27
 * xor     eax, eax
 * mov     ecx, r8d
 * mov     [r15], eax
 * add     rcx, rdi
 * mov     [r15+8], rdi
 * mov     r9, rdi
 * mov     [r15+10h], r8d
 * mov     rax, rdi
 * add     [rsi+848h], r8d
 * mov     r10d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * cmp     rdi, rcx
 * jnb     short loc_140CA3F71
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA3F65
 * mov     r11d, r8d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CA3FDE
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140CA3F8F
 * mov     rcx, r9
 * sub     rcx, rdi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     edx, eax
 * xor     r10d, edx
 * mov     edx, 1
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA3F8A
 * mov     r12, [rsp+1D08h+var_1CA8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA4005
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140CA3FEF
 * test    r8d, r8d
 * jz      short loc_140CA4020
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA400A
 * mov     rax, rbx
 * jmp     short loc_140CA4027
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA4025
 * btr     ebx, 1Fh
 * mov     [rsp+1D08h+var_1BF8], rsi
 * mov     [r15+14h], ebx
 * lea     rbx, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    rbx, rbx
 * jnz     loc_140CA42D2
 * mov     r15d, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CA4164
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA415B
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA40D3
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA40C3
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA40E3
 * mov     [rsi], cl
 * inc     rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA40D9
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA4145
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA413C
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140CA413C
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     short loc_140CA4154
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA414C
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA416D
 * mov     rdi, rsi
 * mov     [rsi+804h], eax
 * mov     ebx, 1
 * add     r15, rdi
 * add     [rdi+82Ch], ebx
 * test    rdi, rdi
 * jz      loc_140C9A772
 * lea     ecx, [rbx+2Fh]
 * mov     rax, r15
 * lea     edx, [rbx+5]
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140CA4190
 * test    ecx, ecx
 * jz      short loc_140CA41AE
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA41A3
 * mov     r14, [rsp+1D08h+var_1C28]
 * mov     esi, dword ptr [rsp+1D08h+var_1C78]
 * mov     r8, r14
 * mov     dword ptr [r15], 0Dh
 * mov     [r15+8], r14
 * mov     [r15+10h], esi
 * add     [rdi+848h], esi
 * lea     rcx, [r14+rsi]
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140CA41FB
 * mov     rax, r14
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA41EF
 * mov     r10d, esi
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA4270
 * mov     rsi, 7010008004002001h
 * mov     r12d, 1
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CA421F
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     edx, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA421A
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     esi, dword ptr [rsp+1D08h+var_1C78]
 * mov     edx, esi
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA4296
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, 1
 * jnz     short loc_140CA4280
 * test    edx, edx
 * jz      short loc_140CA42AF
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * inc     r8
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA429A
 * mov     rax, rbx
 * jmp     short loc_140CA42B6
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA42B4
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * mov     rbx, r15
 * add     [rdi+848h], esi
 * jmp     short loc_140CA42EF
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * mov     rdi, rsi
 * mov     esi, dword ptr [rsp+1D08h+var_1C78]
 * mov     r14, [rsp+1D08h+var_1C28]
 * mov     dword ptr [rbx], 0Dh
 * xor     eax, eax
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      short loc_140CA431A
 * test    esi, esi
 * jz      short loc_140CA431A
 * lea     r9, [rbx+1Ch]
 * mov     r8d, esi
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_140578B7C
 * xor     eax, eax
 * mov     [rbx+18h], eax
 * test    rdi, rdi
 * jz      loc_140C9A772
 * mov     dword ptr [r13+90h], 23h ; '#'
 * cmp     dword ptr [r13+0A0h], 94h
 * mov     [rsp+1D08h+var_1BF8], rdi
 * jb      loc_140CA43D5
 * mov     rax, [rdi+208h]
 * mov     rcx, [rsp+1D08h+var_1C68]
 * mov     rsi, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140CA6302
 * mov     ebx, [rax+50h]
 * mov     edx, [r13+0B8h]
 * mov     r8, [rsp+1D08h+var_1C68]
 * or      edx, 2
 * mov     [r13+0B8h], edx
 * add     rbx, r8
 * mov     rax, [rsi+70h]
 * mov     ecx, edx
 * cmp     rax, r8
 * jb      short loc_140CA43B1
 * cmp     rax, rbx
 * jnb     short loc_140CA43B1
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r13+0A8h], rax
 * mov     [r13+0B8h], ecx
 * mov     rax, [rsi+78h]
 * cmp     rax, r8
 * jb      short loc_140CA43DD
 * cmp     rax, rbx
 * jnb     short loc_140CA43DD
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r13+0B0h], rax
 * mov     [r13+0B8h], ecx
 * jmp     short loc_140CA43DD
 * mov     r8, [rsp+1D08h+var_1C68]
 * test    dword ptr [rdi+9D8h], 200000h
 * mov     r13, [rsp+1D08h+NtHeaders]
 * mov     rsi, r13
 * mov     [rsp+1D08h+var_1BF8], rdi
 * jnz     short loc_140CA4416
 * mov     rax, r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     [rsp+1D08h+NtHeaders], r13
 * jmp     loc_140CA62C2
 * mov     rax, [rdi+208h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140CA444C
 * mov     rcx, r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+BugCheckParameter4], rcx
 * mov     eax, 0C000007Bh
 * jmp     loc_140CA3EB6
 * mov     ecx, dword ptr [rsp+1D08h+var_1C98]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * movzx   eax, word ptr [rbx+6]
 * mov     r13, rdx
 * mov     word ptr [rsp+1D08h+var_1BE0], ax
 * shr     r13, 3
 * mov     [rsp+1D08h+var_1C38], r13
 * test    ax, ax
 * jnz     loc_140CA463D
 * mov     ecx, [rdi+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA4DF
 * mov     [rsp+1D08h+var_1CA8], r12
 * cmp     [rdi+918h], eax
 * jz      short loc_140CA44B8
 * mov     rax, r15
 * mov     rbx, rsi
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     loc_140CA4633
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * add     rax, rdi
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     [rdi+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], rax
 * mov     [rdi+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CA4633
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], rsi
 * jz      loc_140CA4633
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], rsi
 * test    dl, cl
 * jz      loc_140CA4633
 * mov     ecx, [rdi+0A74h]
 * mov     rbx, rdi
 * mov     eax, [rdi+804h]
 * mov     r13, rsi
 * mov     r10, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], rsi
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CA45CE
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], rsi
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CA45A6
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CA4633
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CA4623
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r13
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     eax, 0C000007Bh
 * jmp     loc_140CA50B1
 * mov     rdx, [rsp+1D08h+var_1C88]
 * movzx   esi, word ptr [rbx+14h]
 * mov     r8, rdx
 * movzx   r14d, word ptr [rsp+1D08h+var_1BE0]
 * add     rbx, 18h
 * add     rsi, rbx
 * mov     eax, r13d
 * mov     [rsp+1D08h+var_1C20], rdx
 * mov     rbx, rdi
 * mov     [rsp+1D08h+var_1C00], rsi
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*4]
 * mov     [rsp+1D08h+var_1C18], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1C78], eax
 * mov     ecx, eax
 * test    r14w, r14w
 * jz      loc_140CA4ECD
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     r9, rax
 * mov     eax, ecx
 * lea     r13, [rax+rax*4]
 * mov     edx, [rsi+r13*8+10h]
 * mov     eax, [rsi+r13*8+8]
 * cmp     edx, eax
 * mov     r8d, [rsi+r13*8+0Ch]
 * cmovbe  edx, eax
 * mov     [rsp+1D08h+var_1BD8], r13
 * add     edx, r8d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r8d
 * mov     dword ptr [rsp+1D08h+var_1C58], edx
 * test    ecx, ecx
 * jz      short loc_140CA4701
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [rsi+rax*8+0Ch]
 * jb      loc_140CA4C41
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * mov     rax, [rsp+1D08h+var_1C20]
 * cmp     rax, [rsp+1D08h+var_1C18]
 * jz      loc_140CA4BE2
 * mov     r11, [rsp+1D08h+NtHeaders]
 * mov     ecx, [rax]
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140CA4BCA
 * cmp     eax, r8d
 * jbe     loc_140CA4BCA
 * cmp     ecx, r8d
 * jb      loc_140CA4D7E
 * cmp     eax, edx
 * ja      loc_140CA4D7E
 * mov     r8, [rsp+1D08h+var_1C20]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140CA4767
 * add     rax, [rsp+1D08h+var_1C68]
 * test    byte ptr [rax], 20h
 * jz      loc_140CA4B9B
 * mov     rdx, [rsp+1D08h+var_1C00]
 * mov     r15, r12
 * mov     rax, [rsp+1D08h+var_1BD8]
 * mov     rsi, rbx
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     ecx, [rdx+r13*8+0Ch]
 * mov     r13d, [rdx+r13*8+10h]
 * mov     eax, [rdx+rax*8+8]
 * cmp     r13d, eax
 * mov     rdx, [rsp+1D08h+var_1C68]
 * cmovbe  r13d, eax
 * mov     dword ptr [rsp+1D08h+var_1C30], ecx
 * mov     rax, [rbx+420h]
 * add     r13d, ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r11, rax
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * cmp     [r11], eax
 * jb      short loc_140CA47E1
 * cmp     [r11+4], r13d
 * jbe     loc_140CA498F
 * mov     r8, [rsp+1D08h+var_1C68]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r11d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA56B
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA498F
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * add     rax, rsi
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * mov     [rsp+1D08h+NtHeaders], r14
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CA498F
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * jz      loc_140CA498F
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140CA498F
 * mov     ecx, [rbx+0A74h]
 * mov     rsi, r15
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CA4922
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CA48FA
 * jmp     short $+2
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CA498F
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CA4977
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], rsi
 * mov     [rsp+1D08h+NtHeaders], r14
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     r11, [rsp+1D08h+var_1B90]
 * mov     r8d, [r11]
 * mov     rcx, r11
 * add     r8, [rsp+1D08h+var_1C68]
 * mov     rsi, rbx
 * mov     rax, [rbx+428h]
 * mov     rdx, [rsp+1D08h+var_1C68]
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     r15, [rsp+1D08h+var_1CA8]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+1D08h+var_1C30]
 * cmp     [rax], ecx
 * jb      short loc_140CA49DB
 * cmp     [rax+4], r13d
 * jbe     loc_140CA4C22
 * mov     rdx, [rsp+1D08h+var_1C68]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA540
 * xor     eax, eax
 * mov     r11, r14
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA4C09
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * add     rax, rsi
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * mov     [rsp+1D08h+NtHeaders], r14
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CA4C09
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * jz      loc_140CA4C09
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * test    dl, cl
 * jz      loc_140CA4C09
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CA4B1B
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     r12, r15
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CA4AF3
 * jmp     short loc_140CA4B1E
 * mov     r12, r15
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      loc_140CA4C0C
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CA4B7C
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r11
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     edx, dword ptr [rsp+1D08h+var_1C58]
 * mov     r13, [rsp+1D08h+var_1BD8]
 * mov     r11, [rsp+1D08h+NtHeaders]
 * mov     rax, [rsp+1D08h+var_1C20]
 * mov     r8d, dword ptr [rsp+1D08h+var_1CB8]
 * add     rax, 0Ch
 * mov     [rsp+1D08h+var_1C20], rax
 * cmp     rax, [rsp+1D08h+var_1C18]
 * jnz     loc_140CA471F
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * movzx   r14d, word ptr [rsp+1D08h+var_1BE0]
 * mov     rsi, [rsp+1D08h+var_1C00]
 * mov     edx, 1
 * movzx   eax, r14w
 * add     ecx, edx
 * mov     dword ptr [rsp+1D08h+var_1C78], ecx
 * cmp     ecx, eax
 * jnb     loc_140CA4EBB
 * mov     rax, [rsp+1D08h+NtHeaders]
 * jmp     loc_140CA46B1
 * mov     r12, r15
 * mov     r13, [rsp+1D08h+var_1BD8]
 * mov     edx, dword ptr [rsp+1D08h+var_1C58]
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * jmp     short loc_140CA4BA3
 * mov     edx, dword ptr [rsp+1D08h+var_1C58]
 * mov     r12, r15
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * mov     r11, r14
 * mov     r13, [rsp+1D08h+var_1BD8]
 * jmp     loc_140CA4BA3
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA50E
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA4633
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CA4633
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140CA4633
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140CA4633
 * mov     ecx, [rbx+0A74h]
 * mov     r13, r9
 * mov     eax, [rbx+804h]
 * mov     r14, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * lea     rsi, [rdx+rcx*8]
 * cmp     rdx, rsi
 * jz      loc_140CA45CE
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r14
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, rsi
 * jnz     short loc_140CA4D53
 * jmp     loc_140CA45CE
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA593
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA4633
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rbx+920h], rax
 * mov     edx, 1
 * xor     eax, eax
 * mov     [rsp+1D08h+NtHeaders], r11
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CA4633
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r11
 * jz      loc_140CA4633
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r11
 * test    dl, cl
 * jz      loc_140CA4633
 * mov     ecx, [rbx+0A74h]
 * mov     r13, r11
 * mov     eax, [rbx+804h]
 * mov     r14, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r11
 * lea     rsi, [rdx+rcx*8]
 * cmp     rdx, rsi
 * jz      loc_140CA45CE
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r11
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r14
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, rsi
 * jnz     short loc_140CA4E90
 * jmp     loc_140CA45CE
 * mov     r8, [rsp+1D08h+var_1C20]
 * mov     r13, [rsp+1D08h+var_1C38]
 * jmp     short loc_140CA4ED2
 * mov     edx, 1
 * mov     r9, [rsp+1D08h+NtHeaders]
 * xor     eax, eax
 * cmp     r8, [rsp+1D08h+var_1C18]
 * jz      loc_140CA5020
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA5C5
 * cmp     [rbx+918h], eax
 * jnz     loc_140CA4633
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * add     rax, rbx
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], edx
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140CA4633
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140CA4633
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    dl, cl
 * jz      loc_140CA4633
 * mov     ecx, [rbx+0A74h]
 * mov     r13, r9
 * mov     eax, [rbx+804h]
 * mov     r14, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * lea     rsi, [rdx+rcx*8]
 * cmp     rdx, rsi
 * jz      loc_140CA45CE
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r14
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, rsi
 * jnz     short loc_140CA4FF5
 * jmp     loc_140CA45CE
 * test    r13d, r13d
 * jz      short loc_140CA502E
 * lea     edx, [r13+6]
 * and     edx, 0FFFFFFF8h
 * jmp     short loc_140CA5030
 * mov     edx, eax
 * mov     r12d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r14w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r12+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140CA51BC
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rsi, rax
 * test    rax, rax
 * jnz     short loc_140CA50C1
 * mov     rcx, [rsp+1D08h+var_1C70]
 * mov     eax, 0C000009Ah
 * mov     [rsp+1D08h+var_1C70], rcx
 * mov     rcx, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1C80], rcx
 * mov     rcx, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1CA8], rcx
 * mov     rcx, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+NtHeaders], rcx
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * cmp     eax, 0C000010Eh
 * jnz     loc_140C9A772
 * jmp     loc_140CA62CA
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140CA51B3
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA510B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CA50FB
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA511B
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA5111
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     r14, r15
 * mov     r15d, [rsi+944h]
 * mov     rdi, [rsp+1D08h+var_1CA8]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA518F
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CA5186
 * mov     [rsp+1D08h+BugCheckParameter4], r14
 * mov     [rsp+1D08h+var_1CA8], rdi
 * mov     [rsp+1D08h+NtHeaders], rbx
 * test    edx, edx
 * jz      short loc_140CA5186
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+BugCheckParameter4], r14
 * mov     [rsp+1D08h+var_1CA8], rdi
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     short loc_140CA519E
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CA5196
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * movzx   r14d, word ptr [rsp+1D08h+var_1BE0]
 * mov     [rsi+944h], r15d
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA51C5
 * mov     rsi, rbx
 * mov     [rbx+804h], ecx
 * mov     r11d, 1
 * lea     r8, [rsi+r12]
 * add     [rsi+82Ch], r11d
 * mov     rdi, rsi
 * mov     [rsp+1D08h+var_1C70], r8
 * mov     rax, r8
 * xor     ebx, ebx
 * lea     ecx, [r11+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CA51ED
 * test    ecx, ecx
 * jz      short loc_140CA520A
 * mov     [rax], bl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA5200
 * mov     r9, [rsp+1D08h+var_1C88]
 * xor     eax, eax
 * mov     dword ptr [r8], 1Eh
 * mov     [r8+8], r9
 * mov     [r8+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CA5231
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA522F
 * mov     rax, [rsp+1D08h+NtHeaders]
 * btr     ecx, 1Fh
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r10, r8
 * mov     [r8+14h], ecx
 * lea     rcx, [r8+30h]
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     [r8+18h], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1C80], r8
 * mov     eax, [rax+50h]
 * mov     [r8+20h], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1C98]
 * mov     [r8+24h], eax
 * mov     [r8+28h], r14w
 * mov     [rsp+1D08h+var_1C28], rcx
 * test    r13d, r13d
 * jz      short loc_140CA52B6
 * lea     edx, [r13-1]
 * add     rdx, 7
 * and     rdx, 0FFFFFFFFFFFFFFF8h
 * add     rdx, rcx
 * jmp     short loc_140CA52B9
 * mov     rdx, rcx
 * movzx   eax, r14w
 * mov     [rsp+1D08h+var_1C38], rdx
 * lea     rcx, [rax+rax*2]
 * lea     rbx, [rdx+rcx*8]
 * mov     [rsp+1D08h+var_1C20], rbx
 * lea     rax, [r9+0Ch]
 * test    r13d, r13d
 * jnz     short loc_140CA52E6
 * mov     rax, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1BD8], rax
 * xor     eax, eax
 * cmp     ax, r14w
 * jnb     short loc_140CA5356
 * mov     [rsp+1D08h+var_1C70], r8
 * lea     rax, [rdx+8]
 * mov     [rsp+1D08h+var_1C80], r8
 * xor     r9d, r9d
 * mov     r8, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+NtHeaders], r8
 * movzx   edx, r14w
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     ecx, 2
 * mov     [rax-8], r9d
 * mov     [rax-4], r9d
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r11
 * jnz     short loc_140CA5330
 * sub     rdx, r11
 * jnz     short loc_140CA532B
 * mov     rdx, [rsp+1D08h+var_1C38]
 * jmp     short loc_140CA535E
 * mov     r8, [rsp+1D08h+NtHeaders]
 * cmp     rdx, rbx
 * jz      loc_140CA62C2
 * mov     r13, [rsp+1D08h+var_1C00]
 * lea     rax, [rsi+9DCh]
 * mov     [rsp+1D08h+var_1B90], rax
 * jmp     short loc_140CA5388
 * mov     r8, [rsp+1D08h+NtHeaders]
 * mov     r14, [rsp+1D08h+var_1C70]
 * xor     eax, eax
 * test    dword ptr [r13+24h], 2000000h
 * mov     rbx, r8
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * jnz     loc_140CA55B3
 * mov     edx, [r13+0]
 * cmp     edx, 54494E49h
 * jnz     short loc_140CA53C1
 * cmp     dword ptr [r13+4], 4742444Bh
 * jz      loc_140CA55B3
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     rcx, r10
 * mov     [rsp+1D08h+var_1C80], rcx
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1C70], r14
 * cmp     edx, 45474150h
 * jnz     short loc_140CA543B
 * movzx   ecx, word ptr [r13+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140CA5411
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140CA5411
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140CA5438
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r10
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     [rsp+1D08h+NtHeaders], rbx
 * jmp     loc_140CA55A8
 * mov     rcx, r10
 * cmp     edx, 41525245h
 * jnz     short loc_140CA5453
 * mov     eax, 4154h
 * cmp     [r13+4], ax
 * jz      loc_140CA55B3
 * mov     rdx, [rsi+950h]
 * mov     rbx, r13
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     r8, [rsi+958h]
 * sub     rbx, rdx
 * mov     r10, [rsi+960h]
 * mov     r9d, 7
 * mov     r11, [rsi+968h]
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     [rsp+1D08h+var_1C80], rcx
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     cl, [rbx+rdx]
 * mov     al, [rdx]
 * inc     rdx
 * mov     r13, [rsp+1D08h+var_1C00]
 * cmp     cl, al
 * jnz     short loc_140CA54C4
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CA54A5
 * jmp     loc_140CA55A8
 * mov     r9, [rsp+1D08h+var_1C80]
 * mov     edx, 8
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     rbx, r13
 * mov     [rsp+1D08h+var_1C80], r9
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     rcx, [rbx]
 * add     rbx, 8
 * mov     rax, [r8]
 * add     r8, 8
 * cmp     rcx, rax
 * jnz     short loc_140CA553C
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140CA54FE
 * test    edx, edx
 * jz      loc_140CA55A8
 * mov     cl, [rbx]
 * inc     rbx
 * mov     al, [r8]
 * inc     r8
 * mov     r12, [rsp+1D08h+var_1CA8]
 * cmp     cl, al
 * jnz     short loc_140CA553C
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA5521
 * jmp     short loc_140CA55A8
 * mov     ebx, 4
 * mov     rdx, r13
 * sub     rdx, r10
 * lea     r8d, [rbx-3]
 * mov     cl, [r10+rdx]
 * mov     al, [r10]
 * add     r10, r8
 * cmp     cl, al
 * jnz     short loc_140CA5560
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CA554B
 * jmp     short loc_140CA55A8
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     rdx, r13
 * sub     rdx, r11
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     ebx, 6
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r9
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r12
 * mov     cl, [r11+rdx]
 * mov     al, [r11]
 * add     r11, r8
 * cmp     cl, al
 * jnz     short loc_140CA55B5
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CA5595
 * mov     eax, 1
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * jmp     short loc_140CA55B9
 * jmp     short loc_140CA55A8
 * mov     eax, dword ptr [rsp+1D08h+var_1C98]
 * mov     r13d, [r13+24h]
 * mov     rbx, r12
 * mov     rdx, [rsp+1D08h+NtHeaders]
 * mov     r9, [rsp+1D08h+var_1C80]
 * test    r13d, r13d
 * jns     short loc_140CA55E0
 * mov     eax, 1
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * jmp     short loc_140CA55E8
 * test    eax, eax
 * jz      loc_140CA5669
 * mov     r11, [rsp+1D08h+var_1C00]
 * cmp     dword ptr [r11], 54494E49h
 * jnz     short loc_140CA5669
 * cmp     dword ptr [r11+4], 4742444Bh
 * jnz     short loc_140CA5669
 * lea     r11, [rsi+9DCh]
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * test    dword ptr [r11], 2000h
 * mov     [rsp+1D08h+var_1B90], r11
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r9
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], rbx
 * mov     [rsp+1D08h+NtHeaders], rdx
 * jz      short loc_140CA5669
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * mov     [rsp+1D08h+var_1C80], r9
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], rbx
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     rax, rdx
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     r9, r12
 * mov     r12, [rsp+1D08h+var_1C70]
 * test    dword ptr [rax], 4000h
 * jz      short loc_140CA56B8
 * bt      r13d, 1Dh
 * jnb     short loc_140CA56B8
 * mov     rax, [rsp+1D08h+var_1C68]
 * cmp     rax, [rsi+5E0h]
 * jz      short loc_140CA56B0
 * cmp     rax, [rsi+5E8h]
 * jnz     short loc_140CA56B8
 * mov     dword ptr [rsp+1D08h+var_1C98], 1
 * mov     rax, [rsp+1D08h+var_1C00]
 * mov     rcx, [rsp+1D08h+var_1C88]
 * mov     r13d, [rax+0Ch]
 * mov     r8d, r13d
 * mov     r10d, [rax+10h]
 * mov     eax, [rax+8]
 * cmp     r10d, eax
 * mov     dword ptr [rsp+1D08h+var_1C78], r13d
 * cmovbe  r10d, eax
 * mov     dword ptr [rsp+1D08h+var_1C30], r13d
 * add     r10d, r13d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r10d
 * cmp     rcx, [rsp+1D08h+var_1C18]
 * jz      loc_140CA5A0E
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     [rsp+1D08h+var_1C70], r12
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r9
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     eax, r13d
 * jbe     loc_140CA5A1C
 * mov     dword ptr [rsp+1D08h+var_1C30], r13d
 * mov     r13, r9
 * mov     [rsp+1D08h+var_1C70], r12
 * mov     ebx, ecx
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r9
 * mov     [rsp+1D08h+NtHeaders], rdx
 * cmp     ecx, r10d
 * ja      loc_140CA5A42
 * mov     ebx, dword ptr [rsp+1D08h+var_1C98]
 * mov     dword ptr [rsp+1D08h+var_1C30], r8d
 * mov     [rsp+1D08h+var_1C70], r12
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1CA8], r9
 * mov     [rsp+1D08h+NtHeaders], rdx
 * test    ebx, ebx
 * jnz     loc_140CA5A65
 * mov     ebx, r8d
 * mov     r8, [rsp+1D08h+var_1C38]
 * mov     r10d, ebx
 * add     r10, [rsp+1D08h+var_1C68]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     [r8], ebx
 * mov     [r8+4], eax
 * mov     r8d, eax
 * sub     r8d, ebx
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     r13d, r8d
 * mov     r14, r15
 * add     r13, r10
 * mov     [rsp+1D08h+var_1C70], r12
 * xor     eax, eax
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     ebx, eax
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     eax, ecx
 * mov     rcx, r9
 * mov     [rsp+1D08h+var_1CA8], rcx
 * mov     r9, rdx
 * mov     r15, rcx
 * mov     dword ptr [rsp+1D08h+var_1C60], eax
 * mov     rcx, [rsp+1D08h+var_1C80]
 * mov     r11, r9
 * mov     [rsp+1D08h+var_1C10], rcx
 * mov     r12, r14
 * mov     rcx, [rsp+1D08h+var_1C70]
 * mov     rdx, rsi
 * mov     eax, ebx
 * mov     [rsp+1D08h+var_1B60], rcx
 * mov     ecx, [rsp+rax*4+1D08h+var_11E0]
 * mov     r9, [rsp+rax*8+1D08h+var_1048]
 * add     rcx, r9
 * cmp     r10, rcx
 * jnb     short loc_140CA5865
 * cmp     r13, r9
 * ja      loc_140CA5A29
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * inc     ebx
 * mov     rcx, [rsp+1D08h+var_1CA8]
 * mov     r9, [rsp+1D08h+NtHeaders]
 * cmp     ebx, 6
 * jb      short loc_140CA5810
 * add     [rsi+848h], r8d
 * mov     r9, r10
 * mov     ebx, dword ptr [rsp+1D08h+var_1C60]
 * mov     rax, [rsi+838h]
 * mov     r13, [rsp+1D08h+var_1B60]
 * mov     r14d, [rsi+834h]
 * mov     ecx, r8d
 * add     rcx, r10
 * mov     dword ptr [rsp+1D08h+var_1C58], ebx
 * mov     rbx, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, r10
 * mov     [rsp+1D08h+var_1C70], r13
 * mov     [rsp+1D08h+var_1C80], rbx
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r11
 * cmp     r10, rcx
 * jnb     short loc_140CA5932
 * mov     esi, dword ptr [rsp+1D08h+var_1C60]
 * mov     dword ptr [rsp+1D08h+var_1C58], esi
 * mov     rsi, rdx
 * mov     [rsp+1D08h+var_1C70], r13
 * mov     r13, r15
 * mov     [rsp+1D08h+var_1C80], rbx
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r11
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA5924
 * jmp     short loc_140CA5935
 * mov     r13, r15
 * mov     r15, [rsp+1D08h+var_1B58]
 * mov     r11d, r8d
 * shr     r11d, 7
 * mov     rbx, r15
 * mov     r12d, 1
 * test    r11d, r11d
 * jz      short loc_140CA59AB
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r14d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CA5961
 * mov     rcx, r9
 * sub     rcx, r10
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     edx, eax
 * xor     r14d, edx
 * and     r14d, 3Fh
 * cmovz   r14d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA595C
 * mov     r13, [rsp+1D08h+var_1CA8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA59D2
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r14d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140CA59BC
 * test    r8d, r8d
 * jz      short loc_140CA59ED
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r14d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA59D7
 * mov     rax, rbx
 * jmp     short loc_140CA59F4
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA59F2
 * mov     rcx, [rsp+1D08h+var_1C38]
 * btr     ebx, 1Fh
 * mov     [rcx+8], ebx
 * jmp     short loc_140CA5A2E
 * xor     ecx, ecx
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * cmp     eax, r13d
 * jb      loc_140CA600C
 * mov     r13, [rsp+1D08h+var_1CA8]
 * jmp     short loc_140CA5A3B
 * mov     r13, [rsp+1D08h+var_1CA8]
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r8d, dword ptr [rsp+1D08h+var_1C30]
 * mov     ebx, dword ptr [rsp+1D08h+var_1C58]
 * cmp     ebx, r10d
 * ja      loc_140CA600C
 * mov     rax, [rsp+1D08h+var_1C88]
 * cmp     rax, [rsp+1D08h+var_1C18]
 * jz      loc_140CA600C
 * mov     ebx, dword ptr [rsp+1D08h+var_1C98]
 * mov     rax, [rsp+1D08h+var_1BD8]
 * cmp     rax, [rsp+1D08h+var_1C18]
 * jz      loc_140CA600C
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * cmp     ecx, r10d
 * ja      loc_140CA600C
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r8, [rsp+1D08h+var_1C70]
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     r10, r13
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     r11, r12
 * mov     rdx, rsi
 * mov     r15, r8
 * cmp     rax, [rsp+1D08h+var_1C18]
 * jz      loc_140CA5FFF
 * test    ebx, ebx
 * jz      short loc_140CA5AD8
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     bl, 80h
 * jmp     loc_140CA5FA5
 * mov     r8d, [rax]
 * mov     rcx, [rsp+1D08h+var_1C88]
 * mov     dword ptr [rsp+1D08h+var_1C30], r8d
 * mov     ebx, [rcx+4]
 * mov     dword ptr [rsp+1D08h+var_1C60], ebx
 * cmp     r8d, ebx
 * jnb     loc_140CA5D20
 * mov     ecx, [rsi+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA5F7
 * cmp     [rsi+918h], eax
 * jnz     loc_140CA5D20
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1C80], r14
 * add     rax, rdx
 * mov     [rsp+1D08h+BugCheckParameter4], r11
 * mov     [rsi+920h], rax
 * xor     eax, eax
 * mov     [rsi+928h], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     qword ptr [rsi+930h], 10Fh
 * mov     [rsi+938h], rax
 * mov     rax, r15
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     dword ptr [rsi+918h], 1
 * mov     [rsp+1D08h+var_1CA8], r10
 * mov     [rsp+1D08h+NtHeaders], r9
 * bt      ecx, 1Dh
 * jb      loc_140CA5D28
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r11
 * test    dword ptr [rax], 200000h
 * mov     rax, r15
 * mov     [rsp+1D08h+var_1CA8], r10
 * mov     [rsp+1D08h+NtHeaders], r9
 * jz      loc_140CA5D28
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r11
 * mov     [rsp+1D08h+var_1CA8], r10
 * mov     [rsp+1D08h+NtHeaders], r9
 * test    cl, 1
 * jz      loc_140CA5D28
 * mov     ecx, [rsi+0A74h]
 * mov     rdx, r14
 * mov     eax, [rsi+804h]
 * mov     r13, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rbx, [rsi+rcx]
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r11
 * mov     [rsp+1D08h+var_1CA8], r10
 * lea     r12, [rbx+rcx*8]
 * mov     [rsp+1D08h+NtHeaders], r9
 * cmp     rbx, r12
 * jz      short loc_140CA5C8E
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], rdx
 * mov     [rsp+1D08h+BugCheckParameter4], r11
 * mov     [rsp+1D08h+var_1CA8], r10
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     [rbx], r8
 * mov     rax, [rbx]
 * add     rbx, 8
 * movzx   ecx, r8b
 * xor     rax, r13
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rbx, r12
 * jnz     short loc_140CA5C66
 * jmp     short $+2
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1CA8]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140CA5D11
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], eax
 * jnz     short loc_140CA5D01
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], rdx
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rax+18h], rcx
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+NtHeaders], r9
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     r8d, dword ptr [rsp+1D08h+var_1C30]
 * mov     ebx, dword ptr [rsp+1D08h+var_1C60]
 * mov     rax, [rsp+1D08h+var_1C70]
 * sub     r8d, ebx
 * mov     r10d, ebx
 * add     r10, [rsp+1D08h+var_1C68]
 * mov     r9d, r8d
 * add     r9, r10
 * xor     ecx, ecx
 * mov     edx, ecx
 * mov     rbx, [rsp+1D08h+NtHeaders]
 * mov     r15, r12
 * mov     rcx, [rsp+1D08h+var_1C80]
 * mov     r11, rbx
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     r12, rcx
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1C80], rcx
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     eax, edx
 * mov     [rsp+1D08h+NtHeaders], rbx
 * mov     rbx, [rsp+rax*8+1D08h+var_1048]
 * mov     ecx, [rsp+rax*4+1D08h+var_11E0]
 * add     rcx, rbx
 * cmp     r10, rcx
 * jnb     short loc_140CA5DB3
 * cmp     r9, rbx
 * ja      short loc_140CA5DD1
 * mov     r13, [rsp+1D08h+var_1CA8]
 * inc     edx
 * cmp     edx, 6
 * jnb     short loc_140CA5E01
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     rax, [rsp+1D08h+var_1C70]
 * jmp     loc_140CA5D40
 * mov     rcx, [rsp+1D08h+var_1C10]
 * mov     r9, r11
 * mov     [rsp+1D08h+var_1C80], r12
 * mov     r12, r15
 * mov     [rsp+1D08h+var_1C70], rcx
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+NtHeaders], r11
 * jmp     loc_140CA5F8F
 * mov     rdx, [rsp+1D08h+var_1C70]
 * mov     r11, r12
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C80], r12
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], rdx
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+NtHeaders], r9
 * cmp     r8d, 4
 * jb      loc_140CA5F72
 * add     [rsi+848h], r8d
 * mov     r9, r10
 * mov     r14d, [rsi+834h]
 * mov     rax, r10
 * mov     r15, [rsi+838h]
 * mov     ecx, r8d
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140CA5EA1
 * mov     [rsp+1D08h+var_1C70], rdx
 * mov     rdx, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     [rsp+1D08h+var_1C80], r11
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r13
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA5E95
 * mov     r11d, r8d
 * mov     rbx, r15
 * shr     r11d, 7
 * mov     edx, 1
 * test    r11d, r11d
 * jz      short loc_140CA5F13
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r14d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140CA5EC4
 * mov     rcx, r9
 * sub     rcx, r10
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     edx, eax
 * xor     r14d, edx
 * mov     edx, 1
 * and     r14d, 3Fh
 * cmovz   r14d, edx
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA5EBF
 * mov     r13, [rsp+1D08h+var_1CA8]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA5F3A
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r14d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140CA5F24
 * test    r8d, r8d
 * jz      short loc_140CA5F55
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r14d
 * xor     rbx, rax
 * add     r9, rdx
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA5F3F
 * mov     rax, rbx
 * jmp     short loc_140CA5F5C
 * xor     bl, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140CA5F5A
 * mov     r9, [rsp+1D08h+NtHeaders]
 * and     bl, 7Fh
 * jmp     short loc_140CA5F96
 * mov     [rsp+1D08h+var_1C70], rdx
 * mov     [rsp+1D08h+var_1C80], r11
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+NtHeaders], r9
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     bl, 80h
 * mov     r8, [rsp+1D08h+var_1C70]
 * mov     ecx, dword ptr [rsp+1D08h+var_1C58]
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     edx, 0Ch
 * add     [rsp+1D08h+var_1C88], rdx
 * mov     [rax], bl
 * mov     rax, [rsp+1D08h+var_1BD8]
 * inc     [rsp+1D08h+var_1C28]
 * add     rax, rdx
 * mov     [rsp+1D08h+var_1BD8], rax
 * cmp     rax, [rsp+1D08h+var_1C18]
 * jz      short loc_140CA5FEB
 * mov     ecx, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     ebx, dword ptr [rsp+1D08h+var_1C98]
 * cmp     ecx, r10d
 * jbe     loc_140CA5AA3
 * jmp     short loc_140CA6004
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r8d, dword ptr [rsp+1D08h+var_1C30]
 * xor     eax, eax
 * cmp     dword ptr [rsp+1D08h+var_1C98], eax
 * jnz     loc_140CA6214
 * cmp     r8d, r10d
 * jz      loc_140CA6214
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     [rax+0Ch], r8d
 * mov     r8d, r10d
 * mov     [rax+10h], r10d
 * mov     eax, [rax+0Ch]
 * mov     r10, [rsp+1D08h+var_1C80]
 * sub     r8d, eax
 * mov     r11d, eax
 * mov     ebx, r8d
 * add     r11, [rsp+1D08h+var_1C68]
 * add     rbx, r11
 * mov     dword ptr [rsp+1D08h+var_1C98], r8d
 * xor     eax, eax
 * mov     edx, eax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     r13, r10
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     r15, [rsp+1D08h+var_1CA8]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     eax, edx
 * mov     r9, [rsp+rax*8+1D08h+var_1048]
 * mov     ecx, [rsp+rax*4+1D08h+var_11E0]
 * add     rcx, r9
 * cmp     r11, rcx
 * jnb     short loc_140CA60A3
 * cmp     rbx, r9
 * ja      loc_140CA620A
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140CA605C
 * add     [rsi+848h], r8d
 * mov     r9, r11
 * mov     rcx, [rsi+838h]
 * mov     rbx, [rsp+1D08h+var_1C10]
 * mov     r10d, [rsi+834h]
 * mov     edx, r8d
 * add     rdx, r11
 * mov     [rsp+1D08h+var_1B60], rcx
 * mov     [rsp+1D08h+var_1C70], rbx
 * mov     rcx, r11
 * mov     [rsp+1D08h+var_1C80], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * cmp     r11, rdx
 * jnb     short loc_140CA6130
 * mov     [rsp+1D08h+var_1C70], rbx
 * mov     [rsp+1D08h+var_1C80], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+NtHeaders], r14
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140CA6124
 * mov     r15, [rsp+1D08h+var_1B60]
 * mov     r14d, r8d
 * shr     r14d, 7
 * mov     rbx, r15
 * mov     r12d, 1
 * test    r14d, r14d
 * jz      short loc_140CA61A7
 * mov     r8, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CA615C
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r8
 * mul     rcx
 * xor     r10d, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140CA6157
 * mov     r8d, dword ptr [rsp+1D08h+var_1C98]
 * and     r8d, 7Fh
 * cmp     r8d, 8
 * jb      short loc_140CA61CE
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140CA61B8
 * test    r8d, r8d
 * jz      short loc_140CA61E9
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CA61D3
 * mov     rax, rbx
 * jmp     short loc_140CA61F0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA61EE
 * mov     rdx, [rsp+1D08h+var_1C38]
 * btr     ebx, 1Fh
 * mov     [rdx+14h], ebx
 * jmp     short loc_140CA621C
 * mov     rdx, [rsp+1D08h+var_1C38]
 * jmp     short loc_140CA6224
 * mov     rdx, [rsp+1D08h+var_1C38]
 * mov     r10, [rsp+1D08h+var_1C80]
 * mov     rbx, [rsp+1D08h+var_1C18]
 * mov     r8, [rsp+1D08h+var_1C88]
 * cmp     r8, rbx
 * jz      short loc_140CA628A
 * mov     eax, [r8]
 * mov     ecx, [r8+4]
 * cmp     eax, dword ptr [rsp+1D08h+var_1C78]
 * jb      short loc_140CA628A
 * cmp     ecx, dword ptr [rsp+1D08h+var_1CB8]
 * ja      short loc_140CA628A
 * mov     r13, [rsp+1D08h+var_1BD8]
 * cmp     r13, rbx
 * jz      short loc_140CA627E
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * add     r13, 0Ch
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     [rsp+1D08h+var_1BD8], r13
 * add     r8, 0Ch
 * mov     [rsp+1D08h+var_1C88], r8
 * mov     r13, [rsp+1D08h+var_1C00]
 * add     rdx, 18h
 * mov     r12, [rsp+1D08h+var_1CA8]
 * add     r13, 28h ; '('
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1C38], rdx
 * mov     [rsp+1D08h+var_1C00], r13
 * cmp     rdx, [rsp+1D08h+var_1C20]
 * jnz     loc_140CA5380
 * mov     [rsp+1D08h+var_1BF8], rdi
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     rcx, [rcx]
 * mov     [rsp+1D08h+var_1C50], rcx
 * cmp     rcx, [rsp+1D08h+Timer]
 * jz      loc_140CA63F5
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1C70]
 * jmp     loc_140CA364B
 * mov     [rsp+1D08h+var_1C38], rax
 * jmp     loc_140C9A772
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA629
 * cmp     [rdi+918h], eax
 * jnz     loc_140C9A772
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rdi
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], r14
 * mov     [rdi+918h], esi
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C9A772
 * test    dword ptr [rdi+9DCh], 200000h
 * jz      loc_140C9A772
 * test    sil, cl
 * jz      loc_140C9A772
 * mov     ecx, [rdi+0A74h]
 * mov     eax, [rdi+804h]
 * mov     r9, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rbx, [rdx+rcx*8]
 * jmp     short loc_140CA63D6
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, rbx
 * jnz     short loc_140CA63B5
 * jmp     loc_140CB56C5
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA655
 * jmp     loc_140C9A772
 * rdtsc
 * shl     rdx, 20h
 * mov     esi, 2
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 47AE147AE147AE15h
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 6
 * imul    rax, 64h ; 'd'
 * sub     rcx, rax
 * cmp     rcx, rsi
 * jnb     short loc_140CA6454
 * bts     dword ptr [rdi+9D8h], 10h
 * mov     rax, [rdi+560h]
 * mov     r9d, 20h ; ' '
 * mov     r10d, [rdi+858h]
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     r15d, [rax+10h]
 * mov     r12, [rax]
 * shl     r15d, 2
 * cmp     r10d, 7
 * mov     [rsp+1D08h+Timer], rax
 * lea     eax, [r9-20h]
 * mov     dword ptr [rsp+1D08h+var_1C98], r10d
 * cmovnz  r9d, eax
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+1D08h+var_1C78], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA6597
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * mov     r9, [rsp+1D08h+NtHeaders]
 * mov     r14, r9
 * test    sil, cl
 * jnz     loc_140CA6581
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA651D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA650D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA652D
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA6523
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA656C
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA6563
 * test    edx, edx
 * jz      short loc_140CA6563
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA657B
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA6573
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * mov     r10d, dword ptr [rsp+1D08h+var_1C98]
 * jmp     short loc_140CA65A8
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     rdi, [rbx+r13]
 * mov     [rsp+1D08h+var_1C50], rdi
 * test    rbx, rbx
 * jz      loc_140C9A772
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CA65D5
 * test    ecx, ecx
 * jz      short loc_140CA65F3
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA65E8
 * mov     [rdi], r9d
 * mov     [rdi+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140CA6617
 * test    r15d, r15d
 * jz      short loc_140CA6617
 * lea     r9, [rdi+18h]
 * mov     r8d, r15d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     [rdi+10h], r15d
 * mov     r9, r12
 * add     [rbx+848h], r15d
 * mov     rax, r12
 * mov     r10d, [rbx+834h]
 * mov     rsi, [rbx+838h]
 * mov     ecx, r15d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140CA664D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA6641
 * mov     r11d, r15d
 * mov     r8, rsi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CA66B9
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140CA666B
 * mov     rcx, r9
 * sub     rcx, r12
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r10d, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA6666
 * mov     rdi, [rsp+1D08h+var_1C50]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA66DF
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140CA66CA
 * test    edx, edx
 * jz      short loc_140CA66F8
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r13
 * rol     r8, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA66E3
 * mov     rax, r8
 * jmp     short loc_140CA6700
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA66FD
 * mov     ecx, 20h ; ' '
 * mov     [rsp+1D08h+var_1BF8], rbx
 * btr     r8d, 1Fh
 * mov     [rsp+1D08h+var_13A0], ecx
 * mov     [rdi+14h], r8d
 * lea     rax, KeServiceDescriptorTable
 * add     [rbx+848h], r15d
 * mov     r10d, ecx
 * mov     r9d, [rbx+858h]
 * lea     edi, [rcx-1Ch]
 * mov     r15d, [rbx+804h]
 * cmp     r9d, 7
 * mov     r8d, [rbx+944h]
 * mov     [rsp+1D08h+var_10F0], rax
 * lea     rax, xmmword_1412018E0
 * mov     [rsp+1D08h+var_10E8], rax
 * lea     rax, KeServiceDescriptorTableShadow
 * mov     [rsp+1D08h+var_10E0], rax
 * lea     rax, KeServiceDescriptorTableFilter
 * mov     [rsp+1D08h+var_10D8], rax
 * lea     eax, [rcx-20h]
 * cmovnz  r10d, eax
 * mov     [rsp+1D08h+var_139C], ecx
 * lea     eax, [r15+0C0h]
 * mov     [rsp+1D08h+var_1398], ecx
 * mov     [rsp+1D08h+var_1394], ecx
 * mov     dword ptr [rsp+1D08h+var_1C98], edi
 * mov     dword ptr [rsp+1D08h+var_1C78], r9d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r10d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CA68CD
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+1D08h+var_1CA8], r14
 * test    cl, 2
 * jnz     loc_140CA68B7
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     r12, r14
 * mov     [rsp+1D08h+var_1CA8], r14
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA6841
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1CA8], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140CA6832
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA6851
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA6847
 * mov     edi, [rsi+944h]
 * mov     rbx, r12
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA689D
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CA6894
 * mov     [rsp+1D08h+var_1CA8], rbx
 * test    edx, edx
 * jz      short loc_140CA6894
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1CA8], rbx
 * jmp     short loc_140CA68AC
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CA68A4
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], edi
 * mov     edi, 4
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CA68E3
 * mov     rsi, rbx
 * mov     [rsp+1D08h+var_1C50], rbx
 * mov     [rbx+804h], eax
 * mov     [rsp+1D08h+var_1CA8], r14
 * add     [rsi+82Ch], edi
 * lea     r13, [rsi+r15]
 * mov     [rsp+1D08h+BugCheckParameter4], r13
 * lea     r12, [rsp+1D08h+var_10F0]
 * mov     r15, r13
 * mov     [rsp+1D08h+var_1C70], rdi
 * lea     r13, [rsp+1D08h+var_13A0]
 * mov     r11d, 1
 * xor     r8d, r8d
 * mov     r14d, [r13+0]
 * mov     ecx, 30h ; '0'
 * mov     rdi, [r12]
 * mov     rax, r15
 * mov     dword ptr [rsp+1D08h+var_1CB0], r14d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CA692E
 * test    ecx, ecx
 * jz      short loc_140CA694C
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA6941
 * mov     [r15], r10d
 * mov     [r15+8], rdi
 * cmp     r9d, 7
 * jnz     short loc_140CA6970
 * test    r14d, r14d
 * jz      short loc_140CA6970
 * lea     r9, [r15+18h]
 * mov     r8d, r14d
 * mov     rdx, rdi
 * mov     rcx, rsi
 * call    sub_140578B7C
 * mov     [r15+10h], r14d
 * lea     rcx, [rdi+r14]
 * add     [rsi+848h], r14d
 * mov     r8, rdi
 * mov     r9d, [rsi+834h]
 * mov     rax, rdi
 * mov     r11, [rsi+838h]
 * cmp     rdi, rcx
 * jnb     short loc_140CA69A4
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA6998
 * mov     r10d, r14d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA6A19
 * mov     esi, 1
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140CA69C7
 * mov     rcx, r8
 * sub     rcx, rdi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     eax, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA69C2
 * mov     rsi, [rsp+1D08h+var_1C50]
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     edx, r14d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA6A45
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140CA6A30
 * test    edx, edx
 * jz      short loc_140CA6A5E
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r11
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA6A49
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140CA6A70
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA6A6A
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * btr     ebx, 1Fh
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * add     r13, 4
 * mov     [r15+14h], ebx
 * add     r12, 8
 * add     [rsi+848h], r14d
 * add     r15, 30h ; '0'
 * sub     [rsp+1D08h+var_1C70], r11
 * jnz     loc_140CA6916
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * cmp     r9d, 7
 * jnz     short loc_140CA6AD1
 * mov     eax, dword ptr [rsp+1D08h+var_1C98]
 * mov     [rsp+1D08h+var_1CA8], r12
 * or      [r13+28h], r11d
 * lea     r13, [r13+30h]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA6AC4
 * mov     rcx, [rsp+1D08h+Timer]
 * xor     eax, eax
 * test    dword ptr [rsi+9D8h], 20000000h
 * mov     r15d, eax
 * mov     rdi, rsi
 * mov     r9, [rcx]
 * mov     [rsp+1D08h+var_1C50], r9
 * jnz     loc_140CA6E0F
 * mov     r13d, eax
 * mov     r8, [rsp+1D08h+var_1CA8]
 * mov     r12, r8
 * cmp     [rcx+10h], eax
 * jbe     loc_140CA6E0F
 * lea     rdx, [rsi+278h]
 * mov     r14, rsi
 * mov     [rsp+1D08h+var_1CA8], rdx
 * mov     eax, r13d
 * mov     r12, r8
 * xor     r8d, r8d
 * mov     ebx, r15d
 * movsxd  rcx, dword ptr [r9+rax*4]
 * mov     rax, [rdx]
 * lea     rdx, [rsp+1D08h+var_15E0]
 * sar     rcx, 4
 * add     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r10, [rsp+1D08h+Timer]
 * inc     r15d
 * mov     rdx, [rsp+1D08h+var_1CA8]
 * test    rax, rax
 * mov     r9, [rsp+1D08h+var_1C50]
 * mov     r11d, 1
 * cmovnz  r15d, ebx
 * mov     r8, r12
 * add     r13d, r11d
 * cmp     r13d, [r10+10h]
 * jb      short loc_140CA6B1F
 * xor     eax, eax
 * test    r15d, r15d
 * jz      loc_140CA6E0F
 * mov     ebx, [rsi+804h]
 * mov     ecx, r15d
 * mov     r8d, [rsi+944h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * mov     dword ptr [rsp+1D08h+var_1C98], ebx
 * add     ecx, ebx
 * cmp     ecx, [rsi+0A64h]
 * jbe     loc_140CA6C97
 * mov     edx, ecx
 * mov     rcx, r14
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_140CA6BC4
 * mov     rax, rsi
 * jmp     loc_140CB5875
 * mov     ecx, [rsi+9D8h]
 * mov     r13d, r15d
 * mov     rsi, r12
 * test    cl, 2
 * jnz     loc_140CA6C80
 * mov     eax, [r14+804h]
 * and     ecx, 10000000h
 * mov     r8, [r14+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140CA6C15
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [r14], rbx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rcx, 1
 * jnz     short loc_140CA6C05
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA6C26
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA6C1B
 * mov     r15d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA6C66
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA6C5D
 * test    edx, edx
 * jz      short loc_140CA6C5D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA6C75
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA6C6D
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+1D08h+var_1C98]
 * mov     [rdi+944h], r15d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r11d, 1
 * mov     r10, [rsp+1D08h+Timer]
 * jmp     short loc_140CA6CA3
 * mov     [rsi+804h], ecx
 * mov     r13d, r15d
 * mov     rsi, r12
 * add     [rdi+82Ch], r11d
 * mov     edx, 30h ; '0'
 * mov     ecx, ebx
 * add     rcx, rdi
 * mov     rax, rcx
 * xor     r8d, r8d
 * lea     ebx, [rdx-2Ah]
 * mov     [rax], r8
 * add     edx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r11
 * jnz     short loc_140CA6CBD
 * test    edx, edx
 * jz      short loc_140CA6CDB
 * mov     [rax], r8b
 * add     rax, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA6CD0
 * xor     eax, eax
 * mov     dword ptr [rcx], 0Ah
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [rdi+838h]
 * mov     rax, rdx
 * jmp     short loc_140CA6CF8
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA6CF6
 * btr     edx, 1Fh
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     [rcx+14h], edx
 * lea     rsi, [rcx+30h]
 * mov     [rcx+18h], eax
 * mov     r14d, eax
 * mov     [rcx+1Ch], r13d
 * cmp     [r10+10h], eax
 * jbe     loc_140CB5692
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     r12, [rsp+1D08h+Timer]
 * mov     eax, r14d
 * lea     rdx, [rsp+1D08h+var_15E0]
 * xor     r8d, r8d
 * movsxd  rbx, dword ptr [r15+rax*4]
 * mov     rax, [rdi+278h]
 * sar     rbx, 4
 * add     rbx, r15
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140CA6DEB
 * lea     r9d, [rax+4]
 * mov     r8, rbx
 * add     [rdi+848h], r9d
 * lea     rcx, [rbx+4]
 * mov     r10d, [rdi+834h]
 * mov     rax, rbx
 * mov     rdx, [rdi+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140CA6D9A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA6D8E
 * mov     r11d, 1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, r11
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CA6DA0
 * mov     rax, rdx
 * jmp     short loc_140CA6DBD
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA6DBB
 * mov     eax, [rsi]
 * mov     ecx, eax
 * xor     ecx, edx
 * btr     ecx, 1Fh
 * xor     ecx, eax
 * mov     [rsi], ecx
 * mov     dword ptr [rsi+4], 4
 * mov     [rsi+8], rbx
 * add     rsi, 10h
 * add     r13d, 0FFFFFFFFh
 * jz      short loc_140CA6DFF
 * jmp     short loc_140CA6DF1
 * mov     r11d, 1
 * add     r14d, r11d
 * cmp     r14d, [r12+10h]
 * jb      loc_140CA6D35
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * xor     eax, eax
 * test    r13d, r13d
 * jnz     loc_140CB5692
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA6E1A
 * jmp     short loc_140CA6E18
 * sti
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA6E26
 * jmp     short loc_140CA6E24
 * sti
 * mov     r14d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA6F15
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * mov     r13, r12
 * test    cl, 2
 * jnz     loc_140CA6F0C
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA6EA8
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA6E98
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA6EB8
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA6EAE
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA6EF7
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA6EEE
 * test    edx, edx
 * jz      short loc_140CA6EEE
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA6F06
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA6EFE
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA6F21
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r13, r12
 * mov     r12d, 1
 * lea     rdi, [rbx+r14]
 * add     [rbx+82Ch], r12d
 * test    rbx, rbx
 * jz      loc_140C9A772
 * lea     ecx, [r12+2Fh]
 * mov     rax, rdi
 * lea     edx, [rcx-2Ah]
 * mov     r10d, 0FFFFFFF8h
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, r10d
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140CA6F4F
 * test    ecx, ecx
 * jz      short loc_140CA6F6D
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA6F62
 * mov     dword ptr [rdi], 24h ; '$'
 * lea     rax, xmmword_141200030
 * mov     [rdi+8], rax
 * mov     r8, rax
 * mov     dword ptr [rdi+10h], 18h
 * add     dword ptr [rbx+848h], 18h
 * mov     ecx, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * prefetchnta byte ptr cs:xmmword_141200030
 * mov     eax, 3
 * lea     r9d, [rax+15h]
 * xor     rdx, [r8]
 * add     r9d, r10d
 * rol     rdx, cl
 * add     r8, 8
 * sub     rax, r12
 * jnz     short loc_140CA6FAC
 * test    r9d, r9d
 * jz      short loc_140CA6FD6
 * movzx   eax, byte ptr [r8]
 * add     r8, r12
 * xor     rdx, rax
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CA6FC3
 * mov     rax, rdx
 * jmp     short loc_140CA6FDD
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA6FDB
 * btr     edx, 1Fh
 * mov     esi, 0C0000225h
 * mov     [rdi+14h], edx
 * add     dword ptr [rbx+848h], 18h
 * mov     r14, cs:PsHalImageBase
 * mov     rcx, [rbx+538h]
 * mov     r15, cr8
 * mov     eax, 0Fh
 * mov     cr8, rax
 * mov     rax, [rbx+160h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+620h]
 * mov     rcx, [rax]
 * mov     eax, [rcx]
 * lea     rdx, [rcx+10h]
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*8]
 * cmp     [rdx+8], r14
 * jz      short loc_140CA7049
 * add     rdx, 18h
 * cmp     rdx, rax
 * jb      short loc_140CA7038
 * jmp     short loc_140CA705E
 * movups  xmm0, xmmword ptr [rdx]
 * xor     eax, eax
 * mov     esi, eax
 * movups  xmmword ptr [rdi+18h], xmm0
 * movsd   xmm1, qword ptr [rdx+10h]
 * movsd   qword ptr [rdi+28h], xmm1
 * mov     rcx, [rbx+538h]
 * mov     rax, [rbx+1A0h]
 * call    KeGuardDispatchICall
 * movzx   eax, r15b
 * mov     cr8, rax
 * xor     eax, eax
 * test    esi, esi
 * jns     short loc_140CA70B0
 * lea     ecx, [rax+18h]
 * xor     r8d, r8d
 * lea     edx, [rcx-15h]
 * lea     rax, [rdi+18h]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140CA708C
 * test    ecx, ecx
 * jz      short loc_140CA70AA
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA709F
 * mov     [rdi+18h], r12
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA70BB
 * jmp     short loc_140CA70B9
 * sti
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CA71A9
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rbx+9D8h]
 * mov     r14, r13
 * test    cl, 2
 * jnz     loc_140CA71A0
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA713C
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140CA712D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA714C
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA7142
 * mov     esi, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA718B
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA7182
 * test    edx, edx
 * jz      short loc_140CA7182
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA719A
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA7192
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA71B5
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r14, r13
 * add     [rdi+82Ch], r12d
 * lea     rdx, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r12
 * jnz     short loc_140CA71CE
 * test    ecx, ecx
 * jz      short loc_140CA71EC
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA71E1
 * xor     eax, eax
 * mov     dword ptr [rdx], 4
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     ebx, ebx
 * jmp     short loc_140CA7213
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA720D
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA722A
 * jmp     short loc_140CA7228
 * sti
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA7315
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * mov     r15, r14
 * test    cl, 2
 * jnz     loc_140CA730C
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA72A8
 * mov     ecx, eax
 * shr     rcx, 3
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r12
 * jnz     short loc_140CA7299
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA72B8
 * mov     [rdi], cl
 * add     rdi, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA72AE
 * mov     edi, [rsi+944h]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA72F7
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CA72EE
 * test    edx, edx
 * jz      short loc_140CA72EE
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA7306
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CA72FE
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], edi
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA7321
 * mov     rsi, rdi
 * mov     [rdi+804h], eax
 * mov     r15, r14
 * add     [rsi+82Ch], r12d
 * lea     rdx, [rsi+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * mov     r13, r12
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140CA733D
 * test    ecx, ecx
 * jz      short loc_140CA735B
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA7350
 * xor     eax, eax
 * mov     dword ptr [rdx], 5
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CA7378
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA7376
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA7393
 * jmp     short loc_140CA7391
 * sti
 * mov     r14d, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CA7481
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rsi+9D8h]
 * mov     r12, r15
 * test    cl, 2
 * jnz     loc_140CA7478
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA7414
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, r13
 * jnz     short loc_140CA7405
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA7424
 * mov     [rsi], cl
 * add     rsi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA741A
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA7463
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA745A
 * test    edx, edx
 * jz      short loc_140CA745A
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA7472
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA746A
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA748D
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * mov     r12, r15
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r9d, r9d
 * lea     r8d, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r13
 * jnz     short loc_140CA74A7
 * test    ecx, ecx
 * jz      short loc_140CA74C5
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA74BA
 * xor     eax, eax
 * mov     dword ptr [rdx], 19h
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140CA74E2
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA74E0
 * btr     ecx, 1Fh
 * lea     r10, ExpInitializeCallback
 * mov     [rdx+14h], ecx
 * mov     r14d, eax
 * cmp     cs:ExpInitializeCallback, rax
 * jz      short loc_140CA7516
 * xor     ecx, ecx
 * add     r14d, r13d
 * mov     eax, r14d
 * add     rax, rax
 * cmp     [r10+rax*8], rcx
 * jnz     short loc_140CA7507
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * shl     r14d, 4
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CA760B
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140CA75FB
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA7597
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140CA7588
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA75A7
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA759D
 * mov     esi, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA75E6
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA75DD
 * test    edx, edx
 * jz      short loc_140CA75DD
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA75F5
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA75ED
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * lea     r10, ExpInitializeCallback
 * jmp     short loc_140CA7614
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * add     [rdi+82Ch], r13d
 * lea     r11, [rdi+r15]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+1D08h+Timer], r11
 * mov     rax, r11
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CA7634
 * test    ecx, ecx
 * jz      short loc_140CA7651
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA7647
 * mov     dword ptr [r11], 1Dh
 * mov     r8, r10
 * mov     [r11+8], r10
 * mov     rax, r10
 * mov     [r11+10h], r14d
 * add     [rdi+848h], r14d
 * mov     r9d, [rdi+834h]
 * mov     rsi, [rdi+838h]
 * mov     ecx, r14d
 * add     rcx, r10
 * cmp     r10, rcx
 * jnb     short loc_140CA7692
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA7686
 * mov     r10d, r14d
 * mov     rbx, rsi
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA7705
 * lea     r15, ExpInitializeCallback
 * mov     r11, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CA76B7
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r11
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA76B2
 * mov     r11, [rsp+1D08h+Timer]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA772B
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140CA7716
 * test    edx, edx
 * jz      short loc_140CA7744
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA772F
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r9d, r9d
 * jmp     short loc_140CA7756
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA7750
 * btr     ebx, 1Fh
 * mov     [r11+14h], ebx
 * add     [rdi+848h], r14d
 * mov     r14, r12
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      loc_140CA79DF
 * mov     eax, [r11+10h]
 * mov     r13d, [rdi+804h]
 * mov     r15, [r11+8]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA7877
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA786B
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA7807
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA77F7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA7817
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA780D
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA7856
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA784D
 * test    edx, edx
 * jz      short loc_140CA784D
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA7865
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA785D
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * xor     r9d, r9d
 * jmp     short loc_140CA7880
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     rsi, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     rdi, rbx
 * mov     rax, rsi
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CA789C
 * test    ecx, ecx
 * jz      short loc_140CA78BA
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA78AF
 * mov     r12d, dword ptr [rsp+1D08h+var_1C98]
 * mov     dword ptr [rsi], 20h ; ' '
 * mov     [rsi+8], r15
 * test    r12d, r12d
 * jz      short loc_140CA78E0
 * lea     r9, [rsi+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     [rsi+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rbx+848h], r12d
 * mov     r8, r15
 * mov     r9d, [rbx+834h]
 * mov     rax, r15
 * mov     r11, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140CA7914
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA7908
 * mov     r10d, r12d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA797D
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CA7932
 * mov     rcx, r8
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA792D
 * mov     r12d, dword ptr [rsp+1D08h+var_1C98]
 * mov     edx, r12d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA79A3
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140CA798E
 * test    edx, edx
 * jz      short loc_140CA79BC
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA79A7
 * mov     rax, rbx
 * jmp     short loc_140CA79C3
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA79C1
 * btr     ebx, 1Fh
 * mov     [rsi+14h], ebx
 * add     [rdi+848h], r12d
 * mov     [rsi+28h], eax
 * jmp     short loc_140CA79E1
 * xor     eax, eax
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA79EC
 * jmp     short loc_140CA79EA
 * sti
 * mov     r9d, [rdi+858h]
 * mov     r12d, 20h ; ' '
 * mov     rcx, [rdi+6F8h]
 * cmp     r9d, 7
 * mov     rax, cs:ObpTypeObjectType
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C78], r9d
 * mov     eax, [rax+rcx]
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * lea     r13d, ds:0[rax*8]
 * lea     eax, [r12-20h]
 * cmovnz  r12d, eax
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA7B4B
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * mov     [rsp+1D08h+Timer], r14
 * test    cl, 2
 * jnz     loc_140CA7B3A
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     [rsp+1D08h+Timer], r14
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA7AC4
 * mov     ecx, eax
 * mov     [rsp+1D08h+Timer], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA7AB2
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA7AD4
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA7ACA
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA7B23
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA7B1A
 * mov     [rsp+1D08h+Timer], r14
 * test    edx, edx
 * jz      short loc_140CA7B1A
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], r14
 * jmp     short loc_140CA7B32
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA7B2A
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * jmp     short $+2
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * jmp     short loc_140CA7B5C
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     [rsp+1D08h+Timer], r14
 * inc     dword ptr [rbx+82Ch]
 * lea     rdi, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdi
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * lea     r15d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CA7B78
 * test    ecx, ecx
 * jz      short loc_140CA7B96
 * mov     [rax], r8b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA7B8B
 * mov     [rdi], r12d
 * lea     r12, ObpObjectTypes
 * mov     [rdi+8], r12
 * cmp     r9d, 7
 * jnz     short loc_140CA7BC1
 * test    r13d, r13d
 * jz      short loc_140CA7BC1
 * lea     r9, [rdi+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     [rdi+10h], r13d
 * mov     r9, r12
 * add     [rbx+848h], r13d
 * mov     rax, r12
 * mov     r10d, [rbx+834h]
 * mov     rsi, [rbx+838h]
 * mov     ecx, r13d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140CA7BF7
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA7BEB
 * mov     r11d, r13d
 * mov     r8, rsi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CA7C63
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r15
 * jnz     short loc_140CA7C15
 * mov     rcx, r9
 * sub     rcx, r12
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r10d, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA7C10
 * mov     r14, [rsp+1D08h+Timer]
 * mov     edx, r13d
 * mov     r12d, 0FFFFFFF8h
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA7C8F
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, r12d
 * sub     rax, r15
 * jnz     short loc_140CA7C7A
 * test    edx, edx
 * jz      short loc_140CA7CA8
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r15
 * rol     r8, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA7C93
 * mov     rax, r8
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140CA7CBA
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA7CB3
 * btr     r8d, 1Fh
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     [rdi+14h], r8d
 * add     [rbx+848h], r13d
 * mov     edx, [rbx+718h]
 * mov     r11d, [rbx+720h]
 * mov     dword ptr [rsp+1D08h+var_1C78], edx
 * mov     dword ptr [rsp+1D08h+var_1CB8], r11d
 * cmp     dword ptr [rsp+1D08h+var_1C98], ecx
 * jbe     loc_140CA8387
 * mov     [rsp+1D08h+Timer], r14
 * lea     rcx, ObpObjectTypes
 * mov     eax, eax
 * mov     r14, [rcx+rax*8]
 * mov     [rsp+1D08h+var_1C50], r14
 * test    r14, r14
 * jz      loc_140CA8372
 * lea     rsi, [r14-30h]
 * movzx   eax, byte ptr [rsi+1Ah]
 * test    al, 2
 * jz      loc_140CA8372
 * and     eax, 3
 * lea     r8, cs:140000000h
 * movzx   eax, byte ptr [rax+r8+0F152C0h]
 * sub     rsi, rax
 * test    rsi, rsi
 * jz      loc_140CA8372
 * movzx   ecx, word ptr [rsi+8]
 * test    cx, cx
 * jz      loc_140CA836B
 * mov     al, [rbx+728h]
 * cmp     [r14+28h], al
 * jz      loc_140CA836B
 * mov     r8d, [rbx+944h]
 * lea     eax, [rcx+1Ah]
 * lea     ecx, [rax+7]
 * mov     r15d, edx
 * and     ecx, r12d
 * mov     dword ptr [rsp+1D08h+P], eax
 * mov     r12d, [rbx+804h]
 * add     ecx, 30h ; '0'
 * add     ecx, r12d
 * add     r15, r14
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140CA7E92
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rbx+9D8h]
 * mov     r13, rsi
 * test    cl, 2
 * jnz     loc_140CA7E84
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA7DFE
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CA7DEE
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA7E0E
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA7E04
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA7E66
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA7E5D
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CA7E5D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CA7E75
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA7E6D
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * mov     r14, [rsp+1D08h+var_1C50]
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r11d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CA7E9E
 * mov     rdi, rbx
 * mov     [rbx+804h], ecx
 * mov     r13, rsi
 * inc     dword ptr [rdi+82Ch]
 * lea     rsi, [rdi+r12]
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140C9A772
 * mov     ecx, 30h ; '0'
 * mov     rax, rsi
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * lea     r12d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140CA7EC6
 * test    ecx, ecx
 * jz      short loc_140CA7EE4
 * mov     [rax], r8b
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA7ED9
 * mov     dword ptr [rsi], 8
 * mov     r9, r15
 * mov     [rsi+8], r15
 * mov     rax, r15
 * mov     [rsi+10h], r11d
 * add     [rdi+848h], r11d
 * mov     r10d, [rdi+834h]
 * mov     rdi, [rdi+838h]
 * mov     ecx, r11d
 * add     rcx, r15
 * cmp     r15, rcx
 * jnb     short loc_140CA7F24
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA7F18
 * shr     r11d, 7
 * mov     r8, rdi
 * test    r11d, r11d
 * jz      short loc_140CA7F8C
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r12
 * jnz     short loc_140CA7F3F
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     edx, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA7F3A
 * mov     r14, [rsp+1D08h+var_1C50]
 * mov     r11d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r15, r12
 * mov     edx, r11d
 * mov     r12d, 0FFFFFFF8h
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA7FC0
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, 8
 * add     edx, r12d
 * sub     rax, r15
 * jnz     short loc_140CA7FAB
 * test    edx, edx
 * jz      short loc_140CA7FD9
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r15
 * rol     r8, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA7FC4
 * mov     rax, r8
 * jmp     short loc_140CA7FE1
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA7FDE
 * btr     r8d, 1Fh
 * mov     [rsi+14h], r8d
 * add     [rbx+848h], r11d
 * test    rbx, rbx
 * jz      loc_140C9A772
 * mov     rcx, [rbx+700h]
 * lea     r8, [rsi+30h]
 * mov     eax, dword ptr [rsp+1D08h+P]
 * add     rcx, r14
 * mov     [rsi+18h], r14
 * mov     r9d, 1Ah
 * mov     [rsi+20h], ax
 * mov     rdx, r8
 * mov     rax, [rbx+730h]
 * mov     rdi, rbx
 * lea     r10d, [r9-17h]
 * movzx   ecx, word ptr [rcx+rax]
 * mov     [rsi+22h], cx
 * lea     rcx, aObjecttypes_1; "\\ObjectTypes\\"
 * mov     rax, [rcx]
 * add     r9d, r12d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r10, r15
 * jnz     short loc_140CA8043
 * or      r14d, 0FFFFFFFFh
 * test    r9d, r9d
 * jz      short loc_140CA8071
 * mov     al, [rcx]
 * add     rcx, r15
 * mov     [rdx], al
 * add     rdx, r15
 * add     r9d, r14d
 * jnz     short loc_140CA8062
 * movzx   edx, word ptr [r13+8]
 * add     r8, 1Ah
 * mov     rcx, [r13+10h]
 * cmp     edx, 8
 * jb      short loc_140CA80A0
 * mov     r9d, edx
 * shr     r9, 3
 * mov     rax, [rcx]
 * add     edx, r12d
 * mov     [r8], rax
 * add     rcx, 8
 * add     r8, 8
 * sub     r9, r15
 * jnz     short loc_140CA808A
 * test    edx, edx
 * jz      short loc_140CA80B5
 * sub     r8, rcx
 * mov     al, [rcx]
 * mov     [r8+rcx], al
 * add     rcx, r15
 * add     edx, r14d
 * jnz     short loc_140CA80A7
 * test    dword ptr [rbx+9D8h], 20000000h
 * jz      loc_140CA8364
 * mov     r13d, [rbx+804h]
 * mov     r12d, [rsi+10h]
 * mov     r15, [rsi+8]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CA81D2
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA81C9
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA814B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA813B
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA815B
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, r14d
 * jnz     short loc_140CA8151
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA81B3
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA81AA
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CA81AA
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CA81C2
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA81BA
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA81D8
 * mov     [rbx+804h], eax
 * mov     r14d, 1
 * lea     rdi, [rbx+r13]
 * add     [rbx+82Ch], r14d
 * mov     [rsp+1D08h+var_1C50], rdi
 * test    rbx, rbx
 * jz      loc_140C9A772
 * lea     ecx, [r14+2Fh]
 * mov     rax, rdi
 * lea     edx, [rcx-2Ah]
 * xor     r8d, r8d
 * lea     r13d, [r14+7]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, r13
 * sub     rdx, r14
 * jnz     short loc_140CA820B
 * test    ecx, ecx
 * jz      short loc_140CA8228
 * mov     [rax], r8b
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA821D
 * mov     dword ptr [rdi], 20h ; ' '
 * mov     [rdi+8], r15
 * test    r12d, r12d
 * jz      short loc_140CA8249
 * lea     r9, [rdi+18h]
 * mov     r8d, r12d
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     [rdi+10h], r12d
 * lea     rcx, [r15+r12]
 * add     [rbx+848h], r12d
 * mov     r9, r15
 * mov     r10d, [rbx+834h]
 * mov     rax, r15
 * mov     rsi, [rbx+838h]
 * cmp     r15, rcx
 * jnb     short loc_140CA827D
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA8271
 * mov     r11d, r12d
 * mov     r8, rsi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CA82E7
 * mov     rdi, 7010008004002001h
 * mov     rax, r13
 * xor     r8, [r9]
 * mov     ecx, r10d
 * add     r9, r13
 * rol     r8, cl
 * xor     r8, [r9]
 * add     r9, r13
 * rol     r8, cl
 * sub     rax, r14
 * jnz     short loc_140CA8299
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, rsi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     eax, edx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r14d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA8296
 * mov     rdi, [rsp+1D08h+var_1C50]
 * mov     edx, r12d
 * mov     r15, r14
 * and     edx, 7Fh
 * cmp     edx, r13d
 * jb      short loc_140CA830F
 * mov     eax, edx
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r10d
 * rol     r8, cl
 * add     r9, r13
 * add     edx, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140CA82FB
 * test    edx, edx
 * jz      short loc_140CA8328
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     r8, rax
 * add     r9, r15
 * rol     r8, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA8313
 * mov     rax, r8
 * jmp     short loc_140CA8330
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA832D
 * btr     r8d, 1Fh
 * mov     [rdi+14h], r8d
 * add     [rbx+848h], r12d
 * test    rbx, rbx
 * jz      loc_140C9A772
 * mov     r11d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r12d, 0FFFFFFF8h
 * mov     [rdi+28h], eax
 * mov     [rdi+28h], r15d
 * mov     edx, dword ptr [rsp+1D08h+var_1C78]
 * lea     rcx, ObpObjectTypes
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * add     eax, r15d
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * cmp     eax, dword ptr [rsp+1D08h+var_1C98]
 * jb      loc_140CA7D05
 * test    rbx, rbx
 * jz      loc_140C9A772
 * mov     r14d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CA8494
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140CA848B
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA840F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, r12d
 * add     rbx, 8
 * sub     rcx, r15
 * jnz     short loc_140CA8400
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA841F
 * mov     [rbx], cl
 * add     rbx, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA8415
 * mov     esi, [rdi+944h]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA8476
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA846D
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CA846D
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CA8485
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA847D
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA849D
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * add     [rdi+82Ch], r15d
 * lea     r10, [rdi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, r10
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, r12d
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CA84B5
 * test    ecx, ecx
 * jz      short loc_140CA84D2
 * mov     [rax], bl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA84C8
 * xor     eax, eax
 * mov     dword ptr [r10], 27h ; '''
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CA84F1
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA84EF
 * mov     eax, dword ptr [rsp+1D08h+var_1B48]
 * btr     ecx, 1Fh
 * mov     r12d, dword ptr [rsp+1D08h+var_1B78]
 * mov     r13, [rsp+1D08h+Timer]
 * mov     [r10+14h], ecx
 * mov     [r10+20h], eax
 * lea     rsi, [rdi+rax]
 * mov     [r10+24h], r12d
 * lea     rcx, [rsi+r12]
 * add     [rdi+848h], r12d
 * mov     r8, rsi
 * mov     r9d, [rdi+834h]
 * mov     rax, rsi
 * mov     r14, [rdi+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140CA855D
 * mov     [rsp+1D08h+Timer], r13
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA8551
 * mov     r11d, r12d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CA85C9
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140CA857B
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r15d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA8576
 * mov     r13, [rsp+1D08h+Timer]
 * and     r12d, 7Fh
 * cmp     r12d, 8
 * jb      short loc_140CA85F0
 * mov     eax, r12d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     r12d, 0FFFFFFF8h
 * sub     rax, r15
 * jnz     short loc_140CA85DA
 * test    r12d, r12d
 * jz      short loc_140CA860B
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     r12d, 0FFFFFFFFh
 * jnz     short loc_140CA85F5
 * mov     [r10+18h], rbx
 * test    dword ptr [rdi+9D8h], 4000000h
 * jnz     loc_140CA8B54
 * mov     r13d, [rdi+804h]
 * lea     r12, [rdi+0AE8h]
 * mov     esi, [r12]
 * lea     rax, [rdi+0AF0h]
 * mov     r8d, [rdi+944h]
 * shl     rsi, 4
 * add     rsi, rax
 * mov     eax, esi
 * sub     esi, r12d
 * sub     eax, edi
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * sub     r12d, edi
 * mov     eax, [rdi+0AECh]
 * shl     eax, 4
 * mov     dword ptr [rsp+1D08h+var_1C78], eax
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA8756
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * mov     r9, [rsp+1D08h+Timer]
 * mov     r15, r9
 * test    cl, 2
 * jnz     loc_140CA874D
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA86E7
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA86D7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA86F7
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA86ED
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA8737
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA872E
 * test    edx, edx
 * jz      short loc_140CA872E
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CA8746
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA873E
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA8767
 * mov     r15, [rsp+1D08h+Timer]
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     r10, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     rax, r10
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CA8783
 * test    ecx, ecx
 * jz      short loc_140CA87A1
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA8796
 * xor     eax, eax
 * mov     dword ptr [r10], 28h ; '('
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140CA87C0
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA87BE
 * btr     ecx, 1Fh
 * mov     r14d, r12d
 * mov     [r10+14h], ecx
 * add     r14, rbx
 * mov     [r10+20h], r12d
 * mov     r9, r14
 * mov     [r10+24h], esi
 * mov     rax, r14
 * add     [rbx+848h], esi
 * mov     r11d, [rbx+834h]
 * mov     r12, [rbx+838h]
 * mov     ecx, esi
 * add     rcx, r14
 * cmp     r14, rcx
 * jnb     short loc_140CA880F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA8803
 * mov     edi, esi
 * mov     r8, r12
 * shr     edi, 7
 * test    edi, edi
 * jz      short loc_140CA8876
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r9+8]
 * add     r9, 10h
 * rol     r8, cl
 * sub     rax, r13
 * jnz     short loc_140CA882A
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * xor     r11d, eax
 * and     r11d, 3Fh
 * cmovz   r11d, r13d
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140CA8825
 * mov     rsi, [rsp+1D08h+var_1C50]
 * and     esi, 7Fh
 * mov     r12, r13
 * cmp     esi, 8
 * jb      short loc_140CA889C
 * mov     eax, esi
 * shr     rax, 3
 * xor     r8, [r9]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r9, 8
 * add     esi, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140CA8887
 * test    esi, esi
 * jz      short loc_140CA88B5
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r9, r12
 * rol     r8, cl
 * add     esi, 0FFFFFFFFh
 * jnz     short loc_140CA88A0
 * mov     [r10+18h], r8
 * mov     r14d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CA89D3
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     ecx, [rbx+9D8h]
 * mov     r13, r15
 * mov     [rsp+1D08h+Timer], r15
 * test    cl, 2
 * jnz     loc_140CA89CA
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     [rsp+1D08h+Timer], r15
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CA8953
 * mov     ecx, eax
 * mov     [rsp+1D08h+Timer], r15
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, r12
 * jnz     short loc_140CA8944
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA8963
 * mov     [rbx], cl
 * add     rbx, r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA8959
 * mov     esi, [rdi+944h]
 * mov     rbx, r13
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA89B5
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CA89AC
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CA89AC
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CA89C4
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CA89BC
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CA89E7
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r13, r15
 * mov     [rsp+1D08h+Timer], r15
 * add     [rdi+82Ch], r12d
 * lea     r10, [rdi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, r10
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r12
 * jnz     short loc_140CA89FF
 * test    ecx, ecx
 * jz      short loc_140CA8A1C
 * mov     [rax], bl
 * add     rax, r12
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA8A12
 * xor     eax, eax
 * mov     dword ptr [r10], 29h ; ')'
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CA8A3B
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA8A39
 * mov     eax, dword ptr [rsp+1D08h+var_1C98]
 * btr     ecx, 1Fh
 * mov     r15d, dword ptr [rsp+1D08h+var_1C78]
 * mov     [r10+14h], ecx
 * mov     [r10+20h], eax
 * lea     rsi, [rdi+rax]
 * mov     [r10+24h], r15d
 * add     [rdi+848h], r15d
 * lea     rcx, [rsi+r15]
 * mov     r9d, [rdi+834h]
 * mov     r8, rsi
 * mov     r14, [rdi+838h]
 * mov     rax, rsi
 * cmp     rsi, rcx
 * jnb     short loc_140CA8A9C
 * mov     [rsp+1D08h+Timer], r13
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA8A90
 * mov     r11d, r15d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CA8B08
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CA8ABA
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CA8AB5
 * mov     r13, [rsp+1D08h+Timer]
 * and     r15d, 7Fh
 * cmp     r15d, 8
 * jb      short loc_140CA8B2F
 * mov     eax, r15d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     r15d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140CA8B19
 * test    r15d, r15d
 * jz      short loc_140CA8B4A
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r12
 * rol     rbx, cl
 * add     r15d, 0FFFFFFFFh
 * jnz     short loc_140CA8B34
 * mov     [r10+18h], rbx
 * mov     r15d, 1
 * mov     esi, [rdi+9D8h]
 * lea     r9, [rsp+1D08h+var_189C]
 * mov     rax, cs:off_140E00638
 * lea     r8, [rsp+1D08h+var_1390]
 * shr     esi, 1Dh
 * mov     r12d, 6
 * not     esi
 * and     esi, r15d
 * add     esi, r12d
 * lea     edx, [r12+0Ah]
 * lea     ecx, [rdx+15h]
 * call    KeGuardDispatchICall
 * test    eax, eax
 * js      short loc_140CA8B9C
 * add     esi, dword ptr [rsp+1D08h+var_1388]
 * jmp     short loc_140CA8BA6
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1388], rax
 * test    byte ptr [rsp+1D08h+var_1754], r12b
 * jnz     short loc_140CA8BD4
 * mov     rax, cs:PspPicoProviderRanges
 * test    rax, rax
 * jz      short loc_140CA8BBF
 * add     esi, [rax+8]
 * mov     rax, cs:$$27
 * test    rax, rax
 * jz      short loc_140CA8BCE
 * add     esi, [rax+8]
 * add     esi, dword ptr cs:qword_140E085D0
 * rdtsc
 * shl     rdx, 20h
 * mov     r9, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140CA8D16
 * jz      loc_140CA8CFC
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140CA8CD9
 * sub     eax, 1
 * jz      short loc_140CA8CB1
 * sub     eax, 1
 * jz      short loc_140CA8C8C
 * mov     [rsp+1D08h+Timer], r13
 * cmp     eax, 1
 * jz      short loc_140CA8C69
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1898], eax
 * mov     r8d, [rsp+1D08h+var_1898]
 * rol     r8d, cl
 * jmp     loc_140CA8E5A
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1894], eax
 * mov     r8d, [rsp+1D08h+var_1894]
 * jmp     loc_140CA8E54
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1890], eax
 * mov     r8d, [rsp+1D08h+var_1890]
 * mov     [rsp+1D08h+Timer], r13
 * jmp     loc_140CA8E57
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_188C], eax
 * mov     r8d, [rsp+1D08h+var_188C]
 * rol     r8d, cl
 * mov     [rsp+1D08h+Timer], r13
 * jmp     loc_140CA8E5A
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1888], eax
 * mov     r8d, [rsp+1D08h+var_1888]
 * jmp     loc_140CA8E4C
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1884], eax
 * mov     r8d, [rsp+1D08h+var_1884]
 * jmp     short loc_140CA8CA4
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140CA8E2E
 * sub     eax, 1
 * jz      loc_140CA8E11
 * sub     eax, 1
 * jz      loc_140CA8DF4
 * cmp     eax, 1
 * jz      loc_140CA8DD4
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mov     r9d, 4EC4EC4Fh
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     loc_140CA8E5A
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1880], eax
 * mov     r8d, [rsp+1D08h+var_1880]
 * jmp     short loc_140CA8E4C
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_187C], eax
 * mov     r8d, [rsp+1D08h+var_187C]
 * jmp     loc_140CA8CA4
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1878], eax
 * mov     r8d, [rsp+1D08h+var_1878]
 * jmp     loc_140CA8CC9
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1874], eax
 * mov     r8d, [rsp+1D08h+var_1874]
 * mov     [rsp+1D08h+Timer], r13
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, esi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * mov     eax, 5
 * cmp     ebx, eax
 * ja      loc_140CA8FC0
 * jz      loc_140CA8FA6
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140CA8F83
 * sub     eax, 1
 * jz      short loc_140CA8F5B
 * sub     eax, 1
 * jz      short loc_140CA8F36
 * mov     [rsp+1D08h+Timer], r13
 * cmp     eax, 1
 * jz      short loc_140CA8F13
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1870], eax
 * mov     r8d, [rsp+1D08h+var_1870]
 * rol     r8d, cl
 * jmp     loc_140CA9104
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_186C], eax
 * mov     r8d, [rsp+1D08h+var_186C]
 * jmp     loc_140CA90FE
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1868], eax
 * mov     r8d, [rsp+1D08h+var_1868]
 * mov     [rsp+1D08h+Timer], r13
 * jmp     loc_140CA9101
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1864], eax
 * mov     r8d, [rsp+1D08h+var_1864]
 * rol     r8d, cl
 * mov     [rsp+1D08h+Timer], r13
 * jmp     loc_140CA9104
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1860], eax
 * mov     r8d, [rsp+1D08h+var_1860]
 * jmp     loc_140CA90F6
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_185C], eax
 * mov     r8d, [rsp+1D08h+var_185C]
 * jmp     short loc_140CA8F4E
 * mov     eax, ebx
 * sub     eax, r12d
 * jz      loc_140CA90D8
 * sub     eax, 1
 * jz      loc_140CA90BB
 * sub     eax, 1
 * jz      loc_140CA909E
 * cmp     eax, 1
 * jz      loc_140CA907E
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     loc_140CA9104
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1858], eax
 * mov     r8d, [rsp+1D08h+var_1858]
 * jmp     short loc_140CA90F6
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1854], eax
 * mov     r8d, [rsp+1D08h+var_1854]
 * jmp     loc_140CA8F4E
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1850], eax
 * mov     r8d, [rsp+1D08h+var_1850]
 * jmp     loc_140CA8F73
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_184C], eax
 * mov     r8d, [rsp+1D08h+var_184C]
 * mov     [rsp+1D08h+Timer], r13
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, esi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 2; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     r12, rax
 * test    rax, rax
 * jnz     short loc_140CA9129
 * mov     rcx, r14
 * jmp     loc_140CAA4D3
 * mov     ecx, cs:dword_140FFD728
 * mov     r10, 88000000000h
 * mov     r9d, dword ptr [rsp+1D08h+var_1754]
 * mov     eax, ecx
 * sub     rax, r10
 * mov     esi, r15d
 * mov     [r14], rax
 * mov     eax, 1000h
 * sub     eax, ecx
 * mov     [r12], eax
 * test    r9b, 2
 * jnz     short loc_140CA9176
 * lea     rax, InitSafeBootMode
 * mov     esi, 2
 * mov     [r14+8], rax
 * mov     dword ptr [r12+4], 4
 * mov     eax, esi
 * lea     rcx, RtlpUnwindHistoryTable
 * add     esi, r15d
 * mov     [r14+rax*8], rcx
 * lea     rcx, xmmword_141200030
 * mov     dword ptr [r12+rax*4], 0D8h
 * mov     [r14+rsi*8], rcx
 * mov     dword ptr [r12+rsi*4], 18h
 * add     esi, r15d
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * test    r9b, 6
 * jnz     loc_140CA94A6
 * lea     rdx, [rsp+1D08h+var_1588]
 * lea     rcx, [rsp+1D08h+var_1580]
 * call    MmQueryApiSetSchema
 * mov     rax, [rsp+1D08h+var_1580]
 * mov     r10, 88000000000h
 * mov     r9d, dword ptr [rsp+1D08h+var_1754]
 * mov     [r14+rsi*8], rax
 * mov     dword ptr [r12+rsi*4], 8
 * add     esi, r15d
 * mov     rax, [rsp+1D08h+var_1588]
 * mov     [r14+rsi*8], rax
 * mov     dword ptr [r12+rsi*4], 8
 * add     esi, r15d
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * jnz     short loc_140CA923B
 * mov     rax, [rsp+1D08h+var_1580]
 * mov     rcx, [rax]
 * mov     [r14+rsi*8], rcx
 * mov     rax, [rsp+1D08h+var_1588]
 * mov     ecx, [rax]
 * mov     [r12+rsi*4], ecx
 * add     esi, r15d
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * xor     eax, eax
 * mov     r8d, eax
 * cmp     [rsp+1D08h+var_1388], rax
 * jbe     short loc_140CA9287
 * mov     rbx, rax
 * mov     rax, [rsp+1D08h+var_1390]
 * add     rbx, rbx
 * add     r8d, r15d
 * mov     rcx, [rax+rbx*8]
 * mov     [r14+rsi*8], rcx
 * mov     rax, [rsp+1D08h+var_1390]
 * mov     ecx, [rax+rbx*8+8]
 * mov     [r12+rsi*4], ecx
 * add     esi, r15d
 * mov     ebx, r8d
 * cmp     rbx, [rsp+1D08h+var_1388]
 * jb      short loc_140CA924D
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * test    r9b, 6
 * jnz     loc_140CA937F
 * mov     rax, cs:PspPicoProviderRanges
 * xor     r9d, r9d
 * test    rax, rax
 * jz      short loc_140CA92E6
 * mov     r8d, r9d
 * cmp     [rax+8], r9
 * jbe     short loc_140CA92E6
 * mov     ebx, r9d
 * mov     rax, [rax]
 * add     rbx, rbx
 * add     r8d, r15d
 * mov     rcx, [rax+rbx*8]
 * mov     [r14+rsi*8], rcx
 * mov     rax, cs:PspPicoProviderRanges
 * mov     rcx, [rax]
 * mov     eax, [rcx+rbx*8+8]
 * mov     [r12+rsi*4], eax
 * add     esi, r15d
 * mov     rax, cs:PspPicoProviderRanges
 * mov     ebx, r8d
 * cmp     rbx, [rax+8]
 * jb      short loc_140CA92AC
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * mov     rax, cs:$$27
 * test    rax, rax
 * jz      short loc_140CA9338
 * mov     r8d, r9d
 * cmp     [rax+8], r9
 * jbe     short loc_140CA9338
 * mov     rbx, r9
 * mov     rax, [rax]
 * add     rbx, rbx
 * add     r8d, r15d
 * mov     rcx, [rax+rbx*8]
 * mov     [r14+rsi*8], rcx
 * mov     rax, cs:$$27
 * mov     rcx, [rax]
 * mov     eax, [rcx+rbx*8+8]
 * mov     [r12+rsi*4], eax
 * add     esi, r15d
 * mov     rax, cs:$$27
 * mov     ebx, r8d
 * cmp     rbx, [rax+8]
 * jb      short loc_140CA92FE
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * xor     eax, eax
 * cmp     cs:qword_140E085D0, rax
 * mov     r8d, eax
 * jbe     short loc_140CA937F
 * mov     ebx, eax
 * mov     rax, cs:PspKernelRanges
 * add     rbx, rbx
 * add     r8d, r15d
 * mov     rcx, [rax+rbx*8]
 * mov     [r14+rsi*8], rcx
 * mov     rax, cs:PspKernelRanges
 * mov     ecx, [rax+rbx*8+8]
 * mov     [r12+rsi*4], ecx
 * add     esi, r15d
 * mov     ebx, r8d
 * cmp     rbx, cs:qword_140E085D0
 * jb      short loc_140CA9348
 * mov     dword ptr [rsp+1D08h+var_1C98], esi
 * mov     eax, [rdi+980h]
 * mov     ecx, 0BC2A27DBh
 * xor     rax, rcx
 * sub     rax, r10
 * mov     al, [rax]
 * test    al, 2
 * jz      short loc_140CA93A0
 * add     dword ptr [rdi+804h], 1000h
 * mov     r10d, [rdi+858h]
 * mov     r9d, 20h ; ' '
 * mov     r15d, [rdi+804h]
 * cmp     r10d, 7
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C78], r10d
 * lea     eax, [r9-20h]
 * cmovnz  r9d, eax
 * lea     eax, [rsi+rsi*2]
 * shl     eax, 4
 * add     eax, r15d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA94F3
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     r14, rax
 * xor     eax, eax
 * test    r14, r14
 * jz      loc_140CA9513
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA94DC
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA944A
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA943A
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA945A
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA9450
 * mov     edi, [r14+944h]
 * mov     rbx, r13
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA94C6
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140CA94BD
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CA94BD
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CA94D5
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1580], rax
 * mov     [rsp+1D08h+var_1588], rax
 * jmp     loc_140CA923D
 * mov     rax, [r14+108h]
 * jmp     short loc_140CA94CD
 * mov     rax, [r14+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r10d, dword ptr [rsp+1D08h+var_1C78]
 * jmp     short loc_140CA94FC
 * mov     r14, rdi
 * mov     [rdi+804h], eax
 * add     [r14+82Ch], esi
 * lea     r13, [r14+r15]
 * xor     eax, eax
 * mov     [rsp+1D08h+BugCheckParameter4], r13
 * test    r14, r14
 * jnz     short loc_140CA951B
 * mov     rdi, rax
 * jmp     loc_140CA978B
 * mov     r11d, 1
 * test    esi, esi
 * jz      loc_140CA974D
 * lea     rax, [r14+834h]
 * mov     [rsp+1D08h+var_1C28], r12
 * mov     [rsp+1D08h+var_1C70], rax
 * lea     rbx, [r14+848h]
 * lea     rax, [r14+838h]
 * mov     [rsp+1D08h+var_1C88], rbx
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     r12, r13
 * mov     rax, [rsp+1D08h+var_1C50]
 * xor     r8d, r8d
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     r13, [rsp+1D08h+var_1C68]
 * mov     eax, esi
 * mov     rsi, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     r15d, [rsi]
 * mov     ecx, 30h ; '0'
 * mov     rdi, [r13+0]
 * mov     rax, r12
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CA95A0
 * test    ecx, ecx
 * jz      short loc_140CA95BE
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA95B3
 * mov     [r12], r9d
 * mov     [r12+8], rdi
 * cmp     r10d, 7
 * jnz     short loc_140CA95E5
 * test    r15d, r15d
 * jz      short loc_140CA95E5
 * lea     r9, [r12+18h]
 * mov     r8d, r15d
 * mov     rdx, rdi
 * mov     rcx, r14
 * call    sub_140578B7C
 * mov     rax, [rsp+1D08h+var_1C70]
 * lea     rcx, [rdi+r15]
 * mov     [r12+10h], r15d
 * mov     r8, rdi
 * add     [rbx], r15d
 * mov     r9d, [rax]
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     r11, [rax]
 * mov     rax, rdi
 * cmp     rdi, rcx
 * jnb     short loc_140CA961E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA9612
 * mov     r10d, r15d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA9698
 * mov     rsi, 7010008004002001h
 * mov     r13d, 1
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CA9642
 * mov     rcx, r8
 * sub     rcx, rdi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA963D
 * mov     r13, [rsp+1D08h+var_1C68]
 * mov     rsi, [rsp+1D08h+var_1C28]
 * mov     edx, r15d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA96C4
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140CA96AF
 * test    edx, edx
 * jz      short loc_140CA96DD
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r11
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA96C8
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140CA96EF
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA96E9
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB8]
 * btr     ebx, 1Fh
 * mov     r10d, dword ptr [rsp+1D08h+var_1C78]
 * add     rsi, 4
 * mov     [r12+14h], ebx
 * add     r13, 8
 * mov     rbx, [rsp+1D08h+var_1C88]
 * add     r12, 30h ; '0'
 * mov     [rsp+1D08h+var_1C28], rsi
 * mov     [rsp+1D08h+var_1C68], r13
 * add     [rbx], r15d
 * sub     [rsp+1D08h+var_1C38], r11
 * jnz     loc_140CA958E
 * mov     esi, dword ptr [rsp+1D08h+var_1C98]
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * mov     r12, [rsp+1D08h+var_1CA8]
 * cmp     dword ptr [rsp+1D08h+var_1C78], 7
 * mov     rdi, r14
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+Timer], rax
 * jnz     short loc_140CA978B
 * mov     [rsp+1D08h+Timer], rax
 * test    esi, esi
 * jz      short loc_140CA978B
 * mov     [rsp+1D08h+Timer], rax
 * or      [r13+28h], r11d
 * lea     r13, [r13+30h]
 * add     esi, 0FFFFFFFFh
 * jnz     short loc_140CA977E
 * mov     rcx, r12; P
 * call    ExFreePool
 * mov     rcx, [rsp+1D08h+var_1C50]; P
 * call    ExFreePool
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140C9A772
 * test    dword ptr [rdi+9D8h], 20000000h
 * jz      loc_140CA9A70
 * mov     rcx, [rsp+1D08h+var_1580]
 * test    rcx, rcx
 * jz      loc_140CA9A70
 * mov     rax, [rsp+1D08h+var_1588]
 * mov     r12d, 20h ; ' '
 * mov     r9d, [rdi+858h]
 * cmp     r9d, 7
 * mov     r13d, [rdi+804h]
 * mov     r14, [rcx]
 * mov     r15d, [rax]
 * lea     eax, [r12-20h]
 * mov     r8d, [rdi+944h]
 * cmovnz  r12d, eax
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+1D08h+var_1C98], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA9903
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA98F5
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA9879
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA9869
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA9889
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CA987F
 * mov     esi, [rbx+944h]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA98E0
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CA98D7
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CA98D7
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CA98EF
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CA98E7
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C98]
 * jmp     short loc_140CA990C
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * inc     dword ptr [rbx+82Ch]
 * lea     rsi, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     rdi, rbx
 * mov     rax, rsi
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CA9932
 * test    ecx, ecx
 * jz      short loc_140CA994F
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA9945
 * mov     [rsi], r12d
 * mov     [rsi+8], r14
 * cmp     r9d, 7
 * jnz     short loc_140CA9973
 * test    r15d, r15d
 * jz      short loc_140CA9973
 * lea     r9, [rsi+18h]
 * mov     r8d, r15d
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     [rsi+10h], r15d
 * lea     rcx, [r14+r15]
 * add     [rdi+848h], r15d
 * mov     r8, r14
 * mov     r9d, [rdi+834h]
 * mov     rax, r14
 * mov     r11, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140CA99A7
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA999B
 * mov     r10d, r15d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA9A13
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CA99C5
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA99C0
 * mov     rsi, [rsp+1D08h+var_1C50]
 * mov     edx, r15d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA9A39
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140CA9A24
 * test    edx, edx
 * jz      short loc_140CA9A52
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CA9A3D
 * mov     rax, rbx
 * jmp     short loc_140CA9A59
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA9A57
 * btr     ebx, 1Fh
 * mov     [rsi+14h], ebx
 * add     [rdi+848h], r15d
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA9A7B
 * jmp     short loc_140CA9A79
 * sti
 * lea     rax, HvlpHypercallCodeVa
 * mov     [rsp+1D08h+var_1380], 8
 * or      r15d, 0FFFFFFFFh
 * mov     [rsp+1D08h+var_1150], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1C98], r15d
 * cmp     cs:HvlpHypercallCodeVa, rax
 * mov     r10d, 1
 * mov     r13d, r10d
 * jz      loc_140CA9BA4
 * cmp     dword ptr [rdi+858h], 7
 * jz      short loc_140CA9AE3
 * test    dword ptr [rdi+9D8h], 40000000h
 * jnz     loc_140CA9BBE
 * call    HvlIsHypercallOverlayLocked
 * test    al, al
 * jnz     loc_140CA9BBB
 * mov     r10d, 1
 * mov     rcx, cs:HvlpHypercallCodeVa
 * mov     eax, 40000000h
 * mov     [rsp+1D08h+var_1148], rcx
 * xor     ecx, ecx
 * cpuid
 * mov     [rsp+1D08h+var_1C48], ecx
 * mov     rcx, 666F736F7263694Dh
 * mov     dword ptr [rsp+1D08h+var_1C50+4], ebx
 * cmp     [rsp+1D08h+var_1C50+4], rcx
 * jnz     short loc_140CA9B8B
 * cmp     edx, 76482074h
 * jnz     short loc_140CA9B8B
 * mov     r8d, 40000002h
 * cmp     eax, r8d
 * jb      short loc_140CA9B8B
 * xor     ecx, ecx
 * lea     eax, [r8-1]
 * cpuid
 * mov     dword ptr [rsp+1D08h+var_1C50+4], ebx
 * mov     [rsp+1D08h+var_1C48], ecx
 * mov     [rsp+1D08h+var_1C44], edx
 * cmp     eax, 31237648h
 * jnz     short loc_140CA9B8B
 * xor     ecx, ecx
 * mov     eax, r8d
 * cpuid
 * mov     dword ptr [rsp+1D08h+var_1C50], eax
 * mov     eax, ebx
 * and     eax, 0FFFF0000h
 * mov     [rsp+1D08h+var_1C48], ecx
 * mov     [rsp+1D08h+var_1C44], edx
 * cmp     eax, 60000h
 * jnz     short loc_140CA9B8B
 * movzx   eax, bx
 * cmp     eax, r10d
 * mov     eax, 4
 * jz      short loc_140CA9B90
 * mov     eax, 1000h
 * mov     dword ptr [rsp+1D08h+var_1C98], r10d
 * mov     [rsp+1D08h+var_137C], eax
 * mov     r13d, 2
 * jmp     short loc_140CA9BBE
 * lea     rax, HvlpInterruptCallback
 * mov     [rsp+1D08h+var_1148], rax
 * mov     eax, cs:dword_140FFD758
 * jmp     short loc_140CA9B95
 * mov     r10, r13
 * mov     r9d, [rdi+858h]
 * lea     rcx, HvlpVsmVtlCallVa
 * mov     r14d, [rdi+804h]
 * mov     ebx, 20h ; ' '
 * mov     r8d, [rdi+944h]
 * mov     eax, r13d
 * add     r13d, r10d
 * cmp     r9d, 7
 * mov     dword ptr [rsp+1D08h+var_1C78], r13d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r9d
 * mov     [rsp+rax*8+1D08h+var_1150], rcx
 * mov     [rsp+rax*4+1D08h+var_1380], 8
 * lea     eax, [rbx-20h]
 * cmovnz  ebx, eax
 * lea     eax, ds:0[r13*2]
 * add     eax, r13d
 * mov     dword ptr [rsp+1D08h+var_1CB0], ebx
 * shl     eax, 4
 * add     eax, r14d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CA9D2B
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CA9D17
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CA9C97
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CA9C87
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CA9CA7
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, r15d
 * jnz     short loc_140CA9C9D
 * mov     edi, [rsi+944h]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CA9CFE
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CA9CF5
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CA9CF5
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CA9D0D
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CA9D05
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+1D08h+var_1CB0]
 * mov     [rsi+944h], edi
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * mov     r10d, 1
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CA9D3C
 * mov     rsi, rdi
 * mov     [rsp+1D08h+var_1C50], rdi
 * mov     [rdi+804h], eax
 * add     [rsi+82Ch], r13d
 * lea     r12, [rsi+r14]
 * mov     [rsp+1D08h+var_1CA8], r12
 * test    rsi, rsi
 * jz      loc_140C9A772
 * mov     eax, r13d
 * mov     r15, r12
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * lea     r13, [rsp+1D08h+var_1150]
 * lea     r12, [rsp+1D08h+var_1380]
 * xor     r8d, r8d
 * mov     r14d, [r12]
 * mov     ecx, 30h ; '0'
 * mov     rdi, [r13+0]
 * mov     rax, r15
 * mov     dword ptr [rsp+1D08h+P], r14d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140CA9D8B
 * test    ecx, ecx
 * jz      short loc_140CA9DA9
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CA9D9E
 * mov     [r15], ebx
 * mov     [r15+8], rdi
 * cmp     r9d, 7
 * jnz     short loc_140CA9DCD
 * test    r14d, r14d
 * jz      short loc_140CA9DCD
 * lea     r9, [r15+18h]
 * mov     r8d, r14d
 * mov     rdx, rdi
 * mov     rcx, rsi
 * call    sub_140578B7C
 * mov     [r15+10h], r14d
 * lea     rcx, [rdi+r14]
 * add     [rsi+848h], r14d
 * mov     r8, rdi
 * mov     r9d, [rsi+834h]
 * mov     rax, rdi
 * mov     r11, [rsi+838h]
 * cmp     rdi, rcx
 * jnb     short loc_140CA9E01
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CA9DF5
 * mov     r10d, r14d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CA9E77
 * mov     esi, 1
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140CA9E24
 * mov     rcx, r8
 * sub     rcx, rdi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CA9E1F
 * mov     rsi, [rsp+1D08h+var_1C50]
 * mov     r14d, dword ptr [rsp+1D08h+P]
 * mov     edx, r14d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CA9EA3
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140CA9E8E
 * or      edi, 0FFFFFFFFh
 * test    edx, edx
 * jz      short loc_140CA9EBE
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, edi
 * jnz     short loc_140CA9EAA
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140CA9ED0
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CA9ECA
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB8]
 * btr     ebx, 1Fh
 * mov     [r15+14h], ebx
 * add     r12, 4
 * add     [rsi+848h], r14d
 * add     r15, 30h ; '0'
 * mov     ebx, dword ptr [rsp+1D08h+var_1CB0]
 * add     r13, 8
 * sub     [rsp+1D08h+BugCheckParameter4], r10
 * jnz     loc_140CA9D73
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r13d, dword ptr [rsp+1D08h+var_1C78]
 * mov     r14, [rsp+1D08h+Timer]
 * cmp     r9d, 7
 * jnz     short loc_140CA9F37
 * mov     rax, r12
 * mov     [rsp+1D08h+Timer], r14
 * or      [rax+28h], r10d
 * lea     rax, [rax+30h]
 * add     r13d, edi
 * jnz     short loc_140CA9F2A
 * mov     eax, dword ptr [rsp+1D08h+var_1C98]
 * mov     r15d, 4
 * cmp     eax, edi
 * jz      short loc_140CA9F58
 * lea     rcx, [rax+rax*2]
 * add     rcx, rcx
 * cmp     dword ptr [r12+rcx*8], 20h ; ' '
 * jnz     short loc_140CA9F58
 * or      [r12+rcx*8+28h], r15d
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CA9F65
 * jmp     short loc_140CA9F63
 * sti
 * mov     eax, dword ptr [rsp+1D08h+var_1754]
 * test    al, 2
 * jnz     loc_140CAA952
 * mov     edi, 7
 * test    r15b, al
 * jnz     short loc_140CA9F88
 * mov     edi, cs:SeCiStateElementCount
 * add     edi, 7
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     r12d, 5
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * cmp     ebx, r12d
 * ja      loc_140CAA0CC
 * jz      loc_140CAA0AF
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140CAA08C
 * sub     eax, 1
 * jz      short loc_140CAA064
 * sub     eax, 1
 * jz      short loc_140CAA047
 * mov     [rsp+1D08h+Timer], r14
 * cmp     eax, 1
 * jz      short loc_140CAA01F
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1848], eax
 * mov     r8d, [rsp+1D08h+var_1848]
 * rol     r8d, cl
 * jmp     loc_140CAA20D
 * lea     eax, [rbx+2]
 * mov     r8d, ebx
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1844], eax
 * mov     eax, [rsp+1D08h+var_1844]
 * xor     r8d, eax
 * jmp     loc_140CAA20A
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1840], eax
 * mov     r8d, [rsp+1D08h+var_1840]
 * jmp     loc_140CAA202
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_183C], eax
 * mov     r8d, [rsp+1D08h+var_183C]
 * rol     r8d, cl
 * mov     [rsp+1D08h+Timer], r14
 * jmp     loc_140CAA20D
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1838], eax
 * mov     r8d, [rsp+1D08h+var_1838]
 * jmp     loc_140CAA1FF
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1834], eax
 * mov     r8d, [rsp+1D08h+var_1834]
 * jmp     loc_140CAA202
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140CAA1E1
 * sub     eax, 1
 * jz      loc_140CAA1C4
 * sub     eax, 1
 * jz      loc_140CAA1AA
 * cmp     eax, 1
 * jz      loc_140CAA18A
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * mov     rax, r8
 * ror     rcx, 3
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rax
 * mov     eax, r9d
 * xor     r8d, edx
 * mul     r8d
 * mov     ebx, r8d
 * mov     eax, r9d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r8d, 5
 * mul     r8d
 * sub     ebx, ecx
 * mov     ecx, r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * shr     r8d, 5
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 41h ; 'A'
 * or      ecx, ebx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ebx, r8d
 * shr     r8d, 5
 * shl     ecx, 8
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * or      ebx, ecx
 * imul    eax, edx, 1Ah
 * shl     ebx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ebx
 * jmp     loc_140CAA07F
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1830], eax
 * mov     r8d, [rsp+1D08h+var_1830]
 * jmp     short loc_140CAA1FF
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_182C], eax
 * mov     r8d, [rsp+1D08h+var_182C]
 * jmp     short loc_140CAA202
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1828], eax
 * mov     r8d, [rsp+1D08h+var_1828]
 * jmp     loc_140CAA07C
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1824], eax
 * mov     r8d, [rsp+1D08h+var_1824]
 * xor     r8d, ebx
 * mov     [rsp+1D08h+Timer], r14
 * ror     r8d, cl; Tag
 * mov     edx, edi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 3; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     r13, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * rdtsc
 * shl     rdx, 20h
 * mov     r8, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rbx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ebx, eax
 * cmp     ebx, r12d
 * ja      loc_140CAA36F
 * jz      loc_140CAA355
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140CAA332
 * sub     eax, 1
 * jz      short loc_140CAA30A
 * sub     eax, 1
 * jz      short loc_140CAA2E5
 * mov     [rsp+1D08h+Timer], r14
 * cmp     eax, 1
 * jz      short loc_140CAA2C2
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1820], eax
 * mov     r8d, [rsp+1D08h+var_1820]
 * rol     r8d, cl
 * jmp     loc_140CAA4B3
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_181C], eax
 * mov     r8d, [rsp+1D08h+var_181C]
 * jmp     loc_140CAA4AD
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1818], eax
 * mov     r8d, [rsp+1D08h+var_1818]
 * mov     [rsp+1D08h+Timer], r14
 * jmp     loc_140CAA4B0
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1814], eax
 * mov     r8d, [rsp+1D08h+var_1814]
 * rol     r8d, cl
 * mov     [rsp+1D08h+Timer], r14
 * jmp     loc_140CAA4B3
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1810], eax
 * mov     r8d, [rsp+1D08h+var_1810]
 * jmp     loc_140CAA4A5
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_180C], eax
 * mov     r8d, [rsp+1D08h+var_180C]
 * jmp     short loc_140CAA2FD
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140CAA487
 * sub     eax, 1
 * jz      loc_140CAA46A
 * sub     eax, 1
 * jz      loc_140CAA44D
 * cmp     eax, 1
 * jz      loc_140CAA42D
 * rdtsc
 * shl     rdx, 20h
 * mov     r9d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r8
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r9d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r9d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     loc_140CAA4B3
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1808], eax
 * mov     r8d, [rsp+1D08h+var_1808]
 * jmp     short loc_140CAA4A5
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1804], eax
 * mov     r8d, [rsp+1D08h+var_1804]
 * jmp     loc_140CAA2FD
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1800], eax
 * mov     r8d, [rsp+1D08h+var_1800]
 * jmp     loc_140CAA322
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_17FC], eax
 * mov     r8d, [rsp+1D08h+var_17FC]
 * mov     [rsp+1D08h+Timer], r14
 * xor     r8d, ebx
 * ror     r8d, cl; Tag
 * mov     edx, edi
 * mov     ecx, 40h ; '@'; Flags
 * shl     rdx, 2; NumberOfBytes
 * call    ExAllocatePool2
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     r12, rax
 * test    rax, rax
 * jnz     short loc_140CAA4DD
 * mov     rcx, r13; P
 * call    ExFreePool
 * jmp     loc_140C9A772
 * lea     rax, SeCiCallbacks
 * mov     edi, r15d
 * mov     [r13+0], rax
 * mov     eax, cs:dword_140FFD730
 * mov     [r12], eax
 * lea     rax, SeMsMinTCBList
 * mov     [r13+8], rax
 * mov     eax, cs:dword_140FFD760
 * mov     [r12+4], eax
 * lea     rax, RtlProtectedAccess
 * mov     [r13+10h], rax
 * mov     eax, cs:dword_140FFD768
 * mov     [r12+8], eax
 * lea     rax, SeProtectedMapping
 * mov     [r13+18h], rax
 * mov     eax, cs:dword_140FFD770
 * mov     [r12+0Ch], eax
 * test    byte ptr [rsp+1D08h+var_1754], r15b
 * jnz     loc_140CAA5C8
 * mov     rax, cs:SeSecureBootPolicyBlobHeader
 * mov     r9d, 1
 * mov     [r13+20h], rax
 * mov     eax, cs:SeSecureBootPolicyBlobHeaderSize
 * mov     [r12+10h], eax
 * lea     rax, SeILSigningPolicy
 * mov     [r13+28h], rax
 * lea     edi, [r9+6]
 * mov     [r12+14h], r9d
 * lea     rax, SeCiDebugOptions
 * mov     [r13+30h], rax
 * xor     eax, eax
 * mov     [r12+18h], r15d
 * mov     r8d, eax
 * cmp     cs:SeCiStateElementCount, eax
 * jbe     short loc_140CAA5CA
 * mov     rax, cs:SeCiStateElements
 * mov     edx, edi
 * add     edi, r9d
 * mov     ebx, r8d
 * add     r8d, r9d
 * add     rbx, rbx
 * mov     rcx, [rax+rbx*8]
 * mov     [r13+rdx*8+0], rcx
 * mov     rax, cs:SeCiStateElements
 * mov     ecx, [rax+rbx*8+8]
 * mov     [r12+rdx*4], ecx
 * cmp     r8d, cs:SeCiStateElementCount
 * jb      short loc_140CAA592
 * xor     eax, eax
 * mov     r10d, [rsi+858h]
 * mov     r9d, 20h ; ' '
 * mov     r15d, [rsi+804h]
 * cmp     r10d, 7
 * mov     r8d, [rsi+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+1D08h+var_1C98], r10d
 * lea     eax, [rdi+rdi*2]
 * mov     dword ptr [rsp+1D08h+var_1C78], r9d
 * shl     eax, 4
 * add     eax, r15d
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CAA700
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CAA71D
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAA6EA
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAA671
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, 1
 * jnz     short loc_140CAA661
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAA681
 * mov     [rsi], cl
 * inc     rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAA677
 * mov     rsi, r14
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAA6D4
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CAA6CB
 * mov     [rsp+1D08h+Timer], rsi
 * test    edx, edx
 * jz      short loc_140CAA6CB
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rsi
 * jmp     short loc_140CAA6E3
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAA6DB
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * mov     r10d, dword ptr [rsp+1D08h+var_1C98]
 * jmp     short loc_140CAA709
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * add     [rbx+82Ch], edi
 * lea     r14, [rbx+r15]
 * xor     eax, eax
 * mov     rsi, rbx
 * test    rbx, rbx
 * jnz     short loc_140CAA725
 * mov     rsi, rax
 * jmp     loc_140CAA92F
 * test    edi, edi
 * jz      loc_140CAA92F
 * lea     rax, [rsi+838h]
 * mov     ecx, edi
 * add     rbx, 834h
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, r12
 * mov     [rsp+1D08h+BugCheckParameter4], rbx
 * mov     r12, [rsp+1D08h+var_1C50]
 * lea     r13, [rsi+848h]
 * mov     [rsp+1D08h+var_1C88], rax
 * mov     r11d, 1
 * mov     [rsp+1D08h+var_1C80], r13
 * xor     r8d, r8d
 * mov     [rsp+1D08h+var_1C68], rcx
 * mov     r15d, [rax]
 * mov     ecx, 30h ; '0'
 * mov     rdi, [r12]
 * mov     rax, r14
 * mov     dword ptr [rsp+1D08h+var_1CB8], r15d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CAA794
 * test    ecx, ecx
 * jz      short loc_140CAA7B2
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAA7A7
 * mov     [r14], r9d
 * mov     [r14+8], rdi
 * cmp     r10d, 7
 * jnz     short loc_140CAA7D6
 * test    r15d, r15d
 * jz      short loc_140CAA7D6
 * lea     r9, [r14+18h]
 * mov     r8d, r15d
 * mov     rdx, rdi
 * mov     rcx, rsi
 * call    sub_140578B7C
 * mov     rax, [rsp+1D08h+var_1C70]
 * lea     rcx, [rdi+r15]
 * mov     [r14+10h], r15d
 * mov     r8, rdi
 * add     [r13+0], r15d
 * mov     r9d, [rbx]
 * mov     r11, [rax]
 * mov     rax, rdi
 * cmp     rdi, rcx
 * jnb     short loc_140CAA807
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAA7FB
 * mov     r10d, r15d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CAA87E
 * mov     r13d, 1
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CAA82B
 * mov     rcx, r8
 * sub     rcx, rdi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r9d, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CAA826
 * mov     r15d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r13, [rsp+1D08h+var_1C80]
 * mov     edx, r15d
 * mov     r11d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CAA8AA
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140CAA895
 * test    edx, edx
 * jz      short loc_140CAA8C3
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r11
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CAA8AE
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140CAA8D5
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAA8CF
 * mov     rax, [rsp+1D08h+var_1C88]
 * btr     ebx, 1Fh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * add     rax, 4
 * mov     r10d, dword ptr [rsp+1D08h+var_1C98]
 * add     r12, 8
 * mov     [r14+14h], ebx
 * add     r14, 30h ; '0'
 * add     [r13+0], r15d
 * sub     [rsp+1D08h+var_1C68], r11
 * mov     rbx, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1C88], rax
 * jnz     loc_140CAA77D
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r13, [rsp+1D08h+var_1C50]
 * mov     rcx, r12; P
 * call    ExFreePool
 * mov     rcx, r13; P
 * call    ExFreePool
 * test    rsi, rsi
 * jz      loc_140C9A772
 * mov     eax, dword ptr [rsp+1D08h+var_1754]
 * or      edi, 0FFFFFFFFh
 * cli
 * xor     ebx, ebx
 * cmp     cs:KdDebuggerNotPresent, bl
 * jnz     short loc_140CAA95F
 * jmp     short loc_140CAA95D
 * sti
 * test    al, 6
 * jnz     loc_140CAACAF
 * call    SeMinTcbLowering
 * test    eax, eax
 * jnz     loc_140CAACAF
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CAA982
 * jmp     short loc_140CAA980
 * sti
 * mov     r14d, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CAAA85
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAAA7C
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAAA01
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, 1
 * jnz     short loc_140CAA9F1
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAAA10
 * mov     [rsi], cl
 * inc     rsi
 * add     eax, edi
 * jnz     short loc_140CAAA07
 * mov     esi, [rbx+944h]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAAA67
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CAAA5E
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CAAA5E
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CAAA76
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAAA6E
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CAAA8E
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * mov     r15d, 1
 * lea     rdx, [rbx+r14]
 * add     [rbx+82Ch], r15d
 * test    rbx, rbx
 * jz      loc_140C9A772
 * lea     ecx, [r15+2Fh]
 * mov     rax, rdx
 * lea     r8d, [r15+5]
 * mov     r12d, 0FFFFFFF8h
 * xor     r9d, r9d
 * mov     [rax], r9
 * add     ecx, r12d
 * add     rax, 8
 * sub     r8, r15
 * jnz     short loc_140CAAABC
 * test    ecx, ecx
 * jz      short loc_140CAAADA
 * mov     [rax], r9b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAAACF
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Fh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140CAAAF7
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAAAF5
 * mov     rdi, [rsp+1D08h+Timer]
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CAAB1A
 * jmp     short loc_140CAAB18
 * sti
 * mov     r14d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CAAC35
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jz      loc_140CB5875
 * mov     ecx, [rbx+9D8h]
 * mov     r13, rdi
 * mov     [rsp+1D08h+Timer], rdi
 * test    cl, 2
 * jnz     loc_140CAAC2C
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     [rsp+1D08h+Timer], rdi
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CAABB5
 * mov     ecx, eax
 * mov     [rsp+1D08h+Timer], rdi
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, r12d
 * add     rbx, 8
 * sub     rcx, r15
 * jnz     short loc_140CAABA6
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAABC5
 * mov     [rbx], cl
 * add     rbx, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAABBB
 * mov     edi, [rsi+944h]
 * mov     rbx, r13
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAAC17
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CAAC0E
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CAAC0E
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CAAC26
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CAAC1E
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], edi
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CAAC49
 * mov     rsi, rbx
 * mov     [rbx+804h], eax
 * mov     r13, rdi
 * mov     [rsp+1D08h+Timer], rdi
 * add     [rsi+82Ch], r15d
 * lea     rdx, [rsi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r12d
 * add     rax, 8
 * sub     rbx, r15
 * jnz     short loc_140CAAC62
 * test    ecx, ecx
 * jz      short loc_140CAAC80
 * mov     [rax], r8b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAAC75
 * xor     eax, eax
 * mov     dword ptr [rdx], 25h ; '%'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CAAC9D
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAAC9B
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * jmp     short loc_140CAACB7
 * mov     r13, [rsp+1D08h+Timer]
 * cmp     cs:KiKvaShadow, 0
 * lea     rax, KiIsrThunkShadow
 * mov     r12d, [rsi+858h]
 * lea     rbx, KxUnexpectedInterrupt0
 * mov     r14d, [rsi+804h]
 * cmovnz  rbx, rax
 * mov     r8d, [rsi+944h]
 * mov     r15d, 20h ; ' '
 * cmp     r12d, 7
 * mov     [rsp+1D08h+var_1C50], rbx
 * lea     eax, [r15-20h]
 * cmovnz  r15d, eax
 * lea     eax, [r14+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CAADF8
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CAAE12
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAADEF
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAAD70
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rsi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, 1
 * jnz     short loc_140CAAD60
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAAD80
 * mov     [rsi], cl
 * inc     rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAAD76
 * mov     esi, [rdi+944h]
 * mov     rbx, r13
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAADD2
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CAADC9
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CAADC9
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CAADE1
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CAADD9
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     rbx, [rsp+1D08h+var_1C50]
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CAAE01
 * mov     rdi, rsi
 * mov     [rsi+804h], eax
 * inc     dword ptr [rdi+82Ch]
 * lea     rsi, [rdi+r14]
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140CAAE20
 * mov     rdi, rax
 * mov     r13d, 1
 * jmp     loc_140CB0212
 * mov     ecx, 30h ; '0'
 * mov     rax, rsi
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * lea     r14d, [rcx-2Fh]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r14
 * jnz     short loc_140CAAE32
 * test    ecx, ecx
 * jz      short loc_140CAAE50
 * mov     [rax], r8b
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAAE45
 * mov     [rsi], r15d
 * mov     r15d, 800h
 * mov     [rsi+8], rbx
 * cmp     r12d, 7
 * jnz     short loc_140CAAE75
 * lea     r9, [rsi+18h]
 * mov     r8d, r15d
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     [rsi+10h], r15d
 * lea     rcx, [rbx+800h]
 * add     [rdi+848h], r15d
 * mov     r9, rbx
 * mov     r8d, [rdi+834h]
 * mov     rax, rbx
 * mov     r11, [rdi+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140CAAEAC
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAAEA0
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     rbx, r11
 * mov     r10d, 10h
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140CAAECC
 * mov     rcx, r9
 * sub     rcx, r15
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r8d, eax
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r14d
 * or      edx, 0FFFFFFFFh
 * add     r10d, edx
 * jnz     short loc_140CAAEC7
 * mov     r13, [rsp+1D08h+Timer]
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140CAAF2D
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAAF27
 * btr     ebx, 1Fh
 * mov     [rsi+14h], ebx
 * add     dword ptr [rdi+848h], 800h
 * mov     rax, cs:qword_140FFD090
 * mov     [rdi+0A58h], rax
 * mov     [rdi+910h], edx
 * test    dword ptr [rdi+9D8h], 8000h
 * jz      short loc_140CAAF70
 * mov     r12, r13
 * xor     eax, eax
 * mov     r13, r14
 * jmp     loc_140CB021A
 * call    KeGetPrcb
 * mov     r9, rax
 * mov     [rsp+1D08h+Timer], r13
 * xor     eax, eax
 * lea     rcx, [rsp+1D08h+var_DD0]
 * mov     edx, 0Bh
 * or      qword ptr [rcx-8], 0FFFFFFFFFFFFFFFFh
 * mov     [rcx], rax
 * lea     rcx, [rcx+18h]
 * sub     rdx, r14
 * jnz     short loc_140CAAF8F
 * xor     ecx, ecx
 * mov     [rsp+1D08h+var_DC8], 0C0000082h
 * mov     eax, 80000001h
 * mov     [rsp+1D08h+var_DB0], 0C0000081h
 * cpuid
 * shr     edx, 1Bh
 * and     edx, r14d
 * mov     dword ptr [rsp+1D08h+var_1C50], eax
 * mov     eax, [rsp+1D08h+var_CF0]
 * mov     [rsp+1D08h+var_1C48], ecx
 * mov     ecx, 0C0000103h
 * cmovnz  eax, ecx
 * mov     [rsp+1D08h+var_D98], 0C0000083h
 * mov     rcx, [rdi+678h]
 * add     edx, 9
 * mov     [rsp+1D08h+var_CF0], eax
 * mov     al, [rdi+680h]
 * mov     [rsp+1D08h+var_D80], 1Bh
 * mov     [rsp+1D08h+var_D68], 174h
 * mov     [rsp+1D08h+var_D50], 175h
 * mov     [rsp+1D08h+var_D38], 176h
 * mov     [rsp+1D08h+var_D20], 0C0000084h
 * mov     [rsp+1D08h+var_D08], 0C0000080h
 * mov     [rsp+1D08h+var_D18], 0FFFFFFFFFFFFEFFFh
 * mov     dword ptr [rsp+1D08h+var_1C50+4], ebx
 * mov     dword ptr [rsp+1D08h+var_1C98], edx
 * cmp     [r9+rcx], al
 * jnz     short loc_140CAB08A
 * lea     rcx, [rdx+rdx*2]
 * mov     rax, 400440000h
 * inc     edx
 * mov     [rsp+rcx*8+1D08h+var_DC8], 1A0h
 * mov     [rsp+rcx*8+1D08h+var_DD8], rax
 * mov     dword ptr [rsp+1D08h+var_1C98], edx
 * xor     eax, eax
 * mov     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1C78], eax
 * mov     eax, cs:KeNumberProcessors_0
 * test    eax, eax
 * jz      loc_140CB020D
 * mov     rax, [rsp+1D08h+var_1578]
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     rax, [rdi+1B0h]
 * mov     edx, ecx
 * mov     r12, [rdi+1A8h]
 * lea     rcx, [rsp+1D08h+var_1370]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1E0h]
 * lea     rdx, [rsp+1D08h+var_1360]
 * lea     rcx, [rsp+1D08h+var_1370]
 * call    KeGuardDispatchICall
 * lea     rdx, [rsp+1D08h+var_1450]
 * lea     rcx, [rsp+1D08h+var_1440]
 * call    KiGetGdtIdt
 * mov     rbx, [rsp+1D08h+var_143E]
 * lea     rdx, dword_14002578C
 * mov     r8d, 7
 * movzx   ecx, byte ptr [rdx]
 * mov     eax, [rcx+rbx+4]
 * bt      eax, 8
 * jb      short loc_140CAB12B
 * bts     eax, 8
 * mov     [rcx+rbx+4], eax
 * add     rdx, r14
 * sub     r8, r14
 * jnz     short loc_140CAB116
 * mov     eax, [rbx+44h]
 * mov     ecx, 200h
 * test    ecx, eax
 * jnz     short loc_140CAB144
 * or      eax, ecx
 * mov     [rbx+44h], eax
 * mov     r15d, [rdi+804h]
 * mov     r14, [rsp+1D08h+var_143E]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CAB249
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CAB32A
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAB240
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAB1CC
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CAB1BC
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAB1DC
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAB1D2
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAB22B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CAB222
 * mov     [rsp+1D08h+Timer], r13
 * test    edx, edx
 * jz      short loc_140CAB222
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], r13
 * jmp     short loc_140CAB23A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAB232
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CAB252
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r11d, 1
 * lea     rsi, [rbx+r15]
 * add     [rbx+82Ch], r11d
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1570], rsi
 * test    rbx, rbx
 * jz      loc_140CAB332
 * lea     ecx, [rax+30h]
 * mov     [rsp+1D08h+var_1570], rsi
 * lea     edx, [rcx-2Ah]
 * mov     rax, rsi
 * mov     edi, 0FFFFFFF8h
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, edi
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CAB28F
 * test    ecx, ecx
 * jz      short loc_140CAB2AC
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAB2A1
 * mov     dword ptr [rsi], 3
 * lea     rcx, [r14+50h]
 * mov     [rsi+8], r14
 * mov     r15d, 50h ; 'P'
 * mov     [rsi+10h], r15d
 * mov     rax, r14
 * add     [rbx+848h], r15d
 * mov     r9d, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * cmp     r14, rcx
 * jnb     short loc_140CAB2ED
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAB2E1
 * mov     r8d, r15d
 * mov     eax, 0Ah
 * xor     rdx, [r14]
 * mov     ecx, r9d
 * rol     rdx, cl
 * add     r14, 8
 * add     r8d, edi
 * sub     rax, r11
 * jnz     short loc_140CAB2F5
 * test    r8d, r8d
 * jz      short loc_140CAB325
 * movzx   eax, byte ptr [r14]
 * mov     ecx, r9d
 * xor     rdx, rax
 * add     r14, r11
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CAB30F
 * mov     rax, rdx
 * jmp     short loc_140CAB341
 * mov     rsi, [rsp+1D08h+var_1570]
 * mov     rdi, [rsp+1D08h+var_1568]
 * mov     rbx, rax
 * jmp     short loc_140CAB363
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAB33F
 * btr     edx, 1Fh
 * mov     [rsp+1D08h+var_1568], rsi
 * mov     [rsi+14h], edx
 * mov     rdi, rsi
 * add     [rbx+848h], r15d
 * lea     rcx, [rsp+1D08h+var_1360]
 * mov     rax, r12
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CAAE12
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * mov     edx, ecx
 * mov     [rdi+28h], ecx
 * lea     rcx, [rsp+1D08h+var_1350]
 * movzx   eax, [rsp+1D08h+var_1440]
 * mov     [rdi+2Ch], ax
 * xor     eax, eax
 * mov     r14, [rbx+1A8h]
 * mov     r15d, eax
 * mov     rax, [rbx+1B0h]
 * mov     [rsp+1D08h+var_1CA8], r14
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1E0h]
 * lea     rdx, [rsp+1D08h+var_1340]
 * lea     rcx, [rsp+1D08h+var_1350]
 * call    KeGuardDispatchICall
 * lea     rdx, [rsp+1D08h+var_1430]
 * lea     rcx, [rsp+1D08h+var_1420]
 * call    KiGetGdtIdt
 * mov     r13d, [rbx+804h]
 * mov     r12, [rsp+1D08h+var_142E]
 * mov     r8d, [rbx+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CAB536
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jnz     short loc_140CAB455
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     esi, eax
 * mov     rax, [rsp+1D08h+var_1570]
 * mov     r12, [rsp+1D08h+var_1C50]
 * mov     [rsp+1D08h+var_1570], rax
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     loc_140CAB740
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140CAB52D
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CAB49F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CAB48F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAB4AF
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAB4A5
 * mov     r14d, [rdi+944h]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAB517
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CAB50E
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CAB50E
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CAB526
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CAB51E
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CAB53F
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     esi, 1
 * add     r13, rdi
 * add     [rdi+82Ch], esi
 * mov     rax, r13
 * mov     [rsp+1D08h+var_1560], r13
 * xor     ebx, ebx
 * lea     r10d, [rsi+5]
 * mov     edx, r10d
 * lea     ecx, [rsi+2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rsi
 * jnz     short loc_140CAB564
 * test    ecx, ecx
 * jz      short loc_140CAB581
 * mov     [rax], bl
 * add     rax, rsi
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAB577
 * mov     dword ptr [r13+0], 2
 * lea     rcx, [r12+350h]
 * mov     [r13+8], r12
 * mov     eax, 350h
 * mov     [r13+10h], eax
 * mov     r8, r12
 * add     [rdi+848h], eax
 * mov     rax, r12
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * cmp     r12, rcx
 * jnb     short loc_140CAB5C9
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAB5BD
 * mov     rbx, r11
 * mov     r14, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140CAB5DB
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r9d, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CAB5D6
 * mov     r14, [rsp+1D08h+var_1CA8]
 * lea     edx, [r10+50h]
 * lea     eax, [rdx-46h]
 * mov     r10d, 0FFFFFFF8h
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, r10d
 * sub     rax, rsi
 * jnz     short loc_140CAB633
 * test    edx, edx
 * jz      short loc_140CAB661
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, rsi
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CAB64C
 * mov     rax, rbx
 * jmp     short loc_140CAB668
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAB666
 * mov     r11d, 7FFFFFFFh
 * mov     [rsp+1D08h+var_1C50], r13
 * and     ebx, r11d
 * mov     r12, r13
 * mov     [r13+14h], ebx
 * mov     rsi, rdi
 * add     dword ptr [rdi+848h], 350h
 * test    rdi, rdi
 * jz      loc_140CAB738
 * mov     rdx, [rsp+1D08h+var_142E]
 * add     dword ptr [rdi+848h], 10h
 * add     rdx, 0E10h
 * mov     r8d, [rdi+834h]
 * mov     rax, rdx
 * mov     r15, [rdi+838h]
 * mov     [rsp+1D08h+var_1C50], r13
 * lea     rcx, [rdx+10h]
 * cmp     rdx, rcx
 * jnb     short loc_140CAB6EB
 * mov     [rsp+1D08h+var_1C50], r13
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAB6DF
 * mov     ebx, 10h
 * lea     eax, [rbx-0Eh]
 * lea     r9d, [rbx-0Fh]
 * xor     r15, [rdx]
 * mov     ecx, r8d
 * rol     r15, cl
 * add     rdx, 8
 * add     ebx, r10d
 * sub     rax, r9
 * jnz     short loc_140CAB6F7
 * test    ebx, ebx
 * jz      short loc_140CAB724
 * movzx   eax, byte ptr [rdx]
 * mov     ecx, r8d
 * xor     r15, rax
 * add     rdx, r9
 * rol     r15, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CAB710
 * mov     rcx, r15
 * jmp     short loc_140CAB72C
 * xor     r15d, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140CAB729
 * and     r15d, r11d
 * mov     rdi, [rsp+1D08h+Timer]
 * lea     rcx, [rsp+1D08h+var_1340]
 * mov     rax, r14
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    rsi, rsi
 * jz      loc_140CAAE12
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * mov     r14d, dword ptr [rsp+1D08h+var_1C98]
 * mov     eax, r15d
 * mov     [r12+18h], rax
 * mov     [r12+28h], r9d
 * movzx   eax, [rsp+1D08h+var_1430]
 * mov     [r12+2Ch], ax
 * lea     eax, [r14+2]
 * mov     r13d, [rsi+804h]
 * lea     ecx, [rax+rax*2]
 * mov     r8d, [rsi+944h]
 * lea     eax, ds:0[rcx*8]
 * add     eax, r13d
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CAB8DF
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB01C9
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAB8CE
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAB810
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, 1
 * jnz     short loc_140CAB800
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAB820
 * mov     [rsi], cl
 * inc     rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAB816
 * mov     rsi, [rsp+1D08h+var_1570]
 * mov     r15, r12
 * mov     r12d, [rbx+944h]
 * mov     r14, [rsp+1D08h+var_1560]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAB8B3
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CAB8AA
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CAB8AA
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CAB8C2
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAB8BA
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r14d, dword ptr [rsp+1D08h+var_1C98]
 * mov     [rbx+944h], r12d
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C78]
 * jmp     short loc_140CAB8E8
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * mov     r15d, 1
 * lea     rdi, [rbx+r13]
 * add     [rbx+82Ch], r15d
 * mov     rax, rdi
 * mov     [rsp+1D08h+var_1CA8], rdi
 * xor     r8d, r8d
 * lea     ecx, [r15+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CAB90B
 * test    ecx, ecx
 * jz      short loc_140CAB929
 * mov     [rax], r8b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAB91E
 * xor     eax, eax
 * mov     dword ptr [rdi], 7
 * mov     [rdi+8], rax
 * mov     [rdi+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140CAB946
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAB944
 * btr     ecx, 1Fh
 * mov     [rdi+14h], ecx
 * test    rbx, rbx
 * jz      loc_140CB01D1
 * mov     [rdi+18h], r14d
 * lea     rcx, [rsp+1D08h+var_1330]
 * mov     [rdi+1Ch], r9d
 * lea     rsi, [rdi+30h]
 * mov     rax, [rbx+1B0h]
 * mov     edx, r9d
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1E0h]
 * lea     rdx, [rsp+1D08h+var_1320]
 * lea     rcx, [rsp+1D08h+var_1330]
 * call    KeGuardDispatchICall
 * mov     rdi, [rsp+1D08h+Timer]
 * lea     rax, [rsp+1D08h+var_DC8]
 * sub     rsi, rax
 * mov     r10d, r14d
 * lea     r8, [rsp+1D08h+var_DC8]
 * mov     r9, [r8-10h]
 * mov     ecx, [r8]
 * mov     [rsi+r8], r9
 * mov     [rsi+r8+10h], ecx
 * test    byte ptr [rbx+89Bh], 2
 * jz      short loc_140CAB9F6
 * cmp     ecx, 0C0000082h
 * jnz     short loc_140CAB9F6
 * mov     eax, gs:1A4h
 * cmp     eax, [rbx+910h]
 * jnz     short loc_140CAB9F6
 * mov     rax, [rbx+908h]
 * jmp     short loc_140CAB9FF
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * and     r9, rax
 * mov     r14, rdi
 * mov     [rsi+r8+8], r9
 * add     r8, 18h
 * sub     r10, r15
 * jnz     short loc_140CAB9BC
 * mov     rax, [rbx+1A8h]
 * lea     rcx, [rsp+1D08h+var_1320]
 * mov     rdi, [rsp+1D08h+var_1CA8]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * mov     [rsp+1D08h+Timer], r14
 * test    rbx, rbx
 * jz      loc_140CB01D1
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB8], r15d
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CABC6F
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jz      loc_140CB01DC
 * mov     rax, [rsp+1D08h+var_1560]
 * mov     r13, rdi
 * mov     ecx, [rbx+9D8h]
 * mov     r12, rdi
 * mov     r11, [rsp+1D08h+var_1C50]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1570]
 * mov     [rsp+1D08h+var_1C88], rax
 * mov     [rsp+1D08h+var_1CA8], rdi
 * mov     [rsp+1D08h+BugCheckParameter4], rdi
 * mov     [rsp+1D08h+var_1C70], r11
 * mov     [rsp+1D08h+Timer], r14
 * test    cl, 2
 * jnz     loc_140CABC66
 * mov     r13, [rsp+1D08h+var_1570]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     r15, [rsp+1D08h+var_1560]
 * mov     rcx, r14
 * mov     r8, [rbx+7E8h]
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * mov     r9, rdi
 * mov     [rsp+1D08h+var_1CA8], rdi
 * mov     r10, rdi
 * mov     [rsp+1D08h+BugCheckParameter4], rdi
 * mov     r12, r13
 * mov     [rsp+1D08h+var_1C70], r11
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C88], r13
 * mov     [rsp+1D08h+Timer], rcx
 * cmp     eax, 8
 * jb      short loc_140CABB80
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1CA8], rdi
 * shr     rcx, 3
 * mov     [rsp+1D08h+BugCheckParameter4], rdi
 * xor     edi, edi
 * mov     [rsp+1D08h+var_1C70], r11
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C88], r13
 * mov     [rsp+1D08h+Timer], r14
 * mov     [rbx], rdi
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CABB6B
 * mov     rcx, r14
 * jmp     short loc_140CABB82
 * xor     edi, edi
 * test    eax, eax
 * jz      short loc_140CABB91
 * mov     [rbx], dil
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CABB86
 * mov     eax, [rsi+944h]
 * mov     rdi, r12
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     r14, r15
 * mov     [rsi+944h], edx
 * mov     r15, r11
 * mov     r12, r10
 * mov     rbx, rcx
 * mov     r13, r9
 * cmp     edx, 3
 * jz      loc_140CABC3E
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CABC35
 * mov     [rsp+1D08h+var_1CA8], r9
 * mov     [rsp+1D08h+BugCheckParameter4], r10
 * mov     [rsp+1D08h+var_1C70], r11
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rdi
 * mov     [rsp+1D08h+Timer], rcx
 * test    edx, edx
 * jz      short loc_140CABC35
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rdi
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CABC57
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CABC45
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1CA8]
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r15d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     [rsi+944h], eax
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CABCC0
 * mov     r11, [rsp+1D08h+var_1C50]
 * mov     rsi, rbx
 * mov     [rbx+804h], eax
 * mov     r13, rdi
 * mov     rax, [rsp+1D08h+var_1560]
 * mov     r12, rdi
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1570]
 * mov     [rsp+1D08h+var_1C88], rax
 * mov     [rsp+1D08h+var_1CA8], rdi
 * mov     [rsp+1D08h+BugCheckParameter4], rdi
 * mov     [rsp+1D08h+var_1C70], r11
 * mov     [rsp+1D08h+Timer], r14
 * inc     dword ptr [rsi+82Ch]
 * mov     ecx, 30h ; '0'
 * mov     r14d, r15d
 * add     r14, rsi
 * mov     [rsp+1D08h+var_1C50], r14
 * mov     rax, r14
 * lea     edx, [rcx-2Ah]
 * xor     ebx, ebx
 * lea     r15d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CABCE5
 * test    ecx, ecx
 * jz      short loc_140CABD02
 * mov     [rax], bl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CABCF8
 * xor     eax, eax
 * mov     dword ptr [r14], 15h
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CABD21
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CABD1F
 * btr     ecx, 1Fh
 * mov     [r14+14h], ecx
 * test    rsi, rsi
 * jz      loc_140CB01F8
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * mov     edi, 80010001h
 * mov     [r14+28h], eax
 * mov     edx, ecx
 * mov     [r14+18h], rdi
 * mov     [r14+2Ch], ecx
 * lea     rcx, [rsp+1D08h+var_1310]
 * mov     rax, [rsi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+1E0h]
 * lea     rdx, [rsp+1D08h+var_1300]
 * lea     rcx, [rsp+1D08h+var_1310]
 * call    KeGuardDispatchICall
 * mov     rbx, cr0
 * mov     rax, [rsi+1A8h]
 * lea     rcx, [rsp+1D08h+var_1300]
 * call    KeGuardDispatchICall
 * mov     [r14+20h], rbx
 * and     rbx, rdi
 * mov     [r14+20h], rbx
 * mov     ebx, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB8], ebx
 * lea     eax, [rbx+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CABF8F
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB01D1
 * mov     ecx, [rsi+9D8h]
 * mov     [rsp+1D08h+var_1C68], r14
 * test    cl, 2
 * jnz     loc_140CABF86
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r9, [rsi+7E8h]
 * neg     ecx
 * mov     r8, r14
 * mov     [rsp+1D08h+var_1C68], r14
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CABE42
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1C68], r14
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rsi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, r15
 * jnz     short loc_140CABE33
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CABE52
 * mov     [rsi], cl
 * add     rsi, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CABE48
 * mov     eax, [rdi+944h]
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     rsi, [rsp+1D08h+var_1C88]
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     r15, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1C28], rcx
 * mov     [rsp+1D08h+var_1C38], r8
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      loc_140CABF59
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140CABF50
 * mov     [rsp+1D08h+var_1C68], r8
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CABF50
 * mov     rax, [rdi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CABF72
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CABF60
 * mov     rax, [rdi+370h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1CA8]
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r15d, 1
 * mov     ebx, dword ptr [rsp+1D08h+var_1CB8]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CABFA0
 * mov     rdi, rsi
 * mov     [rsi+804h], eax
 * mov     [rsp+1D08h+var_1C68], r14
 * add     [rdi+82Ch], r15d
 * mov     ecx, 30h ; '0'
 * mov     esi, ebx
 * add     rsi, rdi
 * mov     [rsp+1D08h+var_1C28], rsi
 * mov     rax, rsi
 * lea     edx, [rcx-2Ah]
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CABFC1
 * test    ecx, ecx
 * jz      short loc_140CABFDE
 * mov     [rax], bl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CABFD4
 * xor     eax, eax
 * mov     dword ptr [rsi], 15h
 * mov     [rsi+8], rax
 * mov     [rsi+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CABFFB
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CABFF9
 * btr     ecx, 1Fh
 * mov     [rsi+14h], ecx
 * test    rdi, rdi
 * jz      loc_140CB01D1
 * mov     r14d, dword ptr [rsp+1D08h+var_1C78]
 * lea     rcx, [rsp+1D08h+var_12F0]
 * mov     dword ptr [rsi+28h], 4
 * mov     r15, 0FFFFFFFFFFFFDE3Fh
 * mov     [rsi+18h], r15
 * mov     edx, r14d
 * mov     [rsi+2Ch], r14d
 * mov     rax, [rdi+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1E0h]
 * lea     rdx, [rsp+1D08h+var_12E0]
 * lea     rcx, [rsp+1D08h+var_12F0]
 * call    KeGuardDispatchICall
 * mov     rbx, cr4
 * mov     rax, [rdi+1A8h]
 * lea     rcx, [rsp+1D08h+var_12E0]
 * call    KeGuardDispatchICall
 * mov     [rsi+20h], rbx
 * or      rcx, 0FFFFFFFFFFFFFFFFh; FeatureMask
 * and     rbx, r15
 * mov     [rsp+1D08h+var_1C38], rsi
 * mov     [rsi+20h], rbx
 * call    RtlGetEnabledExtendedFeatures
 * xor     r9d, r9d
 * test    rax, rax
 * jz      loc_140CAC3C1
 * mov     r14d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB8], r14d
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CAC2D5
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CAAE12
 * mov     ecx, [rdi+9D8h]
 * mov     [rsp+1D08h+var_1C38], rsi
 * test    cl, 2
 * jnz     loc_140CAC2C9
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r11, [rdi+7E8h]
 * neg     ecx
 * mov     r10, rsi
 * mov     [rsp+1D08h+var_1C38], rsi
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAC144
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1C38], rsi
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CAC134
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAC154
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAC14A
 * mov     eax, [rbx+944h]
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     r8, [rsp+1D08h+var_1C68]
 * mov     r9, [rsp+1D08h+var_1C28]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     rsi, [rsp+1D08h+var_1C88]
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     r15, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1C20], rcx
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1C00], r9
 * mov     [rsp+1D08h+var_1BD8], r10
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140CAC2AB
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140CAC2A2
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C28], r9
 * mov     [rsp+1D08h+var_1C68], r8
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CAC2A2
 * mov     rax, [rbx+238h]
 * lea     rcx, [r11-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     rax, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+var_1C20]
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CAC2BA
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAC2B2
 * mov     rax, [rbx+370h]
 * mov     rcx, r11
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * xor     r9d, r9d
 * jmp     short loc_140CAC2E6
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     [rsp+1D08h+var_1C38], rsi
 * mov     r13d, 1
 * mov     esi, r14d
 * add     [rbx+82Ch], r13d
 * mov     rdi, rbx
 * add     rsi, rbx
 * mov     rax, rsi
 * lea     ecx, [r13+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CAC306
 * test    ecx, ecx
 * jz      short loc_140CAC324
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAC319
 * xor     eax, eax
 * mov     dword ptr [rsi], 26h ; '&'
 * mov     [rsi+8], rax
 * mov     [rsi+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140CAC341
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAC33F
 * mov     r14d, dword ptr [rsp+1D08h+var_1C78]
 * btr     ecx, 1Fh
 * mov     [rsi+14h], ecx
 * mov     edx, r14d
 * mov     [rsi+28h], eax
 * lea     rcx, [rsp+1D08h+var_12D0]
 * or      qword ptr [rsi+18h], 0FFFFFFFFFFFFFFFFh
 * mov     [rsi+2Ch], r14d
 * mov     rax, [rbx+1B0h]
 * call    KeGuardDispatchICall
 * mov     rax, [rbx+1E0h]
 * lea     rdx, [rsp+1D08h+var_12C0]
 * lea     rcx, [rsp+1D08h+var_12D0]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * xgetbv
 * shl     rdx, 20h
 * lea     rcx, [rsp+1D08h+var_12C0]
 * or      rdx, rax
 * mov     rax, [rdi+1A8h]
 * mov     rbx, rdx
 * call    KeGuardDispatchICall
 * mov     [rsi+20h], rbx
 * jmp     short loc_140CAC3C7
 * mov     r13d, 1
 * mov     rax, [rdi+1B0h]
 * lea     rcx, [rsp+1D08h+var_12B0]
 * mov     edx, r14d
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+1E0h]
 * lea     rdx, [rsp+1D08h+var_12A0]
 * lea     rcx, [rsp+1D08h+var_12B0]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+0A58h]
 * test    rax, rax
 * jz      short loc_140CAC40F
 * mov     r15d, [rax+320h]
 * jmp     short loc_140CAC420
 * mov     ecx, 832h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r15, rax
 * mov     rcx, [rdi+0A58h]
 * test    rcx, rcx
 * jz      short loc_140CAC435
 * mov     r14d, [rcx+340h]
 * jmp     short loc_140CAC446
 * mov     ecx, 834h
 * rdmsr
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     r14, rax
 * mov     rax, [rdi+1A8h]
 * lea     rcx, [rsp+1D08h+var_12A0]
 * call    KeGuardDispatchICall
 * mov     esi, [rdi+804h]
 * and     r15d, 0FFFCEF00h
 * mov     r8d, [rdi+944h]
 * and     r14d, 0FFFEE800h
 * mov     [rsp+1D08h+var_1C20], r15
 * mov     [rsp+1D08h+var_1C18], r14
 * lea     eax, [rsi+30h]
 * mov     dword ptr [rsp+1D08h+var_1CB8], esi
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CAC6AE
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB01EB
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAC69F
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r11, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAC4F9
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140CAC4EA
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAC509
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAC4FF
 * mov     eax, [rbx+944h]
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     r8, [rsp+1D08h+var_1C68]
 * mov     r9, [rsp+1D08h+var_1C28]
 * mov     r10, [rsp+1D08h+var_1C38]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     rsi, [rsp+1D08h+var_1C88]
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     r15, [rsp+1D08h+var_1C70]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1C00], rcx
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     [rsp+1D08h+var_1B90], r9
 * mov     [rsp+1D08h+var_1C10], r10
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      loc_140CAC672
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140CAC669
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C28], r9
 * mov     [rsp+1D08h+var_1C68], r8
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CAC669
 * mov     rax, [rbx+238h]
 * lea     rcx, [r11-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     [rsp+1D08h+var_1CA8], r13
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r15
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     [rsp+1D08h+var_1C88], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CAC681
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAC679
 * mov     rax, [rbx+370h]
 * mov     rcx, r11
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     esi, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r14, [rsp+1D08h+var_1C18]
 * mov     r15, [rsp+1D08h+var_1C20]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r13d, 1
 * jmp     short loc_140CAC6B7
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * add     rsi, rbx
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB01EB
 * lea     ecx, [rax+30h]
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * mov     rax, rsi
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CAC6D8
 * test    ecx, ecx
 * jz      short loc_140CAC6F6
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAC6EB
 * xor     eax, eax
 * mov     dword ptr [rsi], 17h
 * mov     [rsi+8], rax
 * mov     [rsi+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * jmp     short loc_140CAC713
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAC711
 * mov     r12, [rsp+1D08h+Timer]
 * btr     ecx, 1Fh
 * mov     [rsi+14h], ecx
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * mov     [rsi+18h], r15d
 * mov     dword ptr [rsi+1Ch], 0FFFCEF00h
 * mov     [rsi+20h], r14d
 * mov     dword ptr [rsi+24h], 0FFFEE800h
 * mov     [rsi+28h], ecx
 * mov     [rsp+1D08h+Timer], r12
 * call    KeGetPrcb
 * add     rax, 0FFFFFFFFFFFFFE80h
 * mov     ecx, 0F0000000h
 * mov     [rsp+1D08h+var_1C20], rax
 * lea     r14, [rax+108h]
 * mov     eax, cs:NtBuildNumber
 * and     eax, ecx
 * mov     [rsp+1D08h+var_1C18], r14
 * cmp     eax, ecx
 * jnz     short loc_140CAC78D
 * xor     eax, eax
 * mov     [r14], rax
 * jmp     short loc_140CAC795
 * mov     [rsp+1D08h+var_1C18], r14
 * mov     ecx, [rbx+858h]
 * mov     eax, 20h ; ' '
 * mov     r8d, [rbx+944h]
 * cmp     ecx, 7
 * mov     dword ptr [rsp+1D08h+var_1CB8], ecx
 * lea     ecx, [rax-20h]
 * cmovnz  eax, ecx
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+1D08h+P], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CACC20
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB01E1
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     r15, rsi
 * mov     r8, [rsp+1D08h+var_1C28]
 * mov     r12, rsi
 * mov     ecx, [rbx+9D8h]
 * mov     r9, r8
 * mov     r10, [rsp+1D08h+var_1C68]
 * mov     r11, [rsp+1D08h+var_1C50]
 * mov     r13, [rsp+1D08h+var_1C38]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B60], rax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     rax, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1BA8], rax
 * mov     [rsp+1D08h+var_1C00], r8
 * mov     [rsp+1D08h+var_1BD8], r10
 * mov     [rsp+1D08h+var_1B90], r11
 * test    cl, 2
 * jnz     loc_140CACC14
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r9, r13
 * mov     r15, [rsp+1D08h+var_1C70]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     r11, rsi
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     r10, rsi
 * mov     [rsp+1D08h+var_1C00], r8
 * mov     r8, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1BA0], r8
 * mov     r8, [rsp+1D08h+Timer]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     [rsp+1D08h+var_1BF8], rdx
 * mov     rdx, [rsp+1D08h+var_1C68]
 * mov     [rsp+1D08h+var_1BF0], r13
 * mov     r13, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1BA8], r8
 * mov     r8, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1B90], rcx
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     [rsp+1D08h+var_1C60], rsi
 * mov     [rsp+1D08h+var_1BD8], rdx
 * mov     [rsp+1D08h+var_1C10], r13
 * mov     [rsp+1D08h+var_1B60], r12
 * mov     [rsp+1D08h+var_1B58], r15
 * mov     [rsp+1D08h+var_1B98], r14
 * cmp     eax, 8
 * jb      loc_140CACA1B
 * mov     [rsp+1D08h+NtHeaders], rsi
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1C60], rsi
 * mov     rsi, [rsp+1D08h+var_1C50]
 * mov     [rsp+1D08h+var_1C00], r8
 * mov     r8, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1B90], rsi
 * mov     rsi, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1BA8], r8
 * mov     r8, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1BA0], rsi
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BF0], r9
 * mov     [rsp+1D08h+var_1BD8], rdx
 * mov     [rsp+1D08h+var_1C10], r13
 * mov     [rsp+1D08h+var_1B60], r12
 * mov     [rsp+1D08h+var_1B58], r15
 * mov     [rsp+1D08h+var_1B98], r14
 * mov     qword ptr [rbx], 0
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, [rsp+1D08h+var_1648]
 * jnz     short loc_140CAC9F9
 * mov     rcx, [rsp+1D08h+var_1B90]
 * jmp     short loc_140CACA23
 * mov     rsi, [rsp+1D08h+var_1BA0]
 * test    eax, eax
 * jz      short loc_140CACA37
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+1D08h+var_1648]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CACA27
 * mov     eax, [rdi+944h]
 * mov     rbx, [rsp+1D08h+var_1BA8]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+Timer], rcx
 * mov     [rsp+1D08h+var_1C50], rdx
 * mov     [rsp+1D08h+var_1CA8], r8
 * mov     [rsp+1D08h+BugCheckParameter4], r9
 * mov     [rsp+1D08h+var_1C70], r10
 * mov     [rsp+1D08h+var_1C80], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140CACBBB
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140CACBB2
 * xor     eax, eax
 * mov     [rsp+1D08h+NtHeaders], r11
 * mov     [rsp+1D08h+var_1C60], r10
 * mov     [rsp+1D08h+var_1BF0], r9
 * mov     [rsp+1D08h+var_1C00], r8
 * mov     [rsp+1D08h+var_1BD8], rdx
 * mov     [rsp+1D08h+var_1B90], rcx
 * mov     [rsp+1D08h+var_1C10], r13
 * mov     [rsp+1D08h+var_1B60], r12
 * mov     [rsp+1D08h+var_1B58], r15
 * mov     [rsp+1D08h+var_1B98], r14
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], rbx
 * cmp     dword ptr [rsp+1D08h+var_1C58], eax
 * jz      loc_140CACBB2
 * mov     rcx, [rsp+1D08h+var_1BF8]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+1D08h+var_1C80]
 * mov     r10, [rsp+1D08h+var_1C70]
 * mov     r9, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+NtHeaders], r11
 * mov     r11, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C60], r10
 * mov     r10, [rsp+1D08h+var_1C50]
 * mov     [rsp+1D08h+var_1BF0], r9
 * mov     r9, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1C00], r9
 * mov     [rsp+1D08h+var_1BD8], r10
 * mov     [rsp+1D08h+var_1B90], r11
 * mov     [rsp+1D08h+var_1C10], r13
 * mov     [rsp+1D08h+var_1B60], r12
 * mov     [rsp+1D08h+var_1B58], r15
 * mov     [rsp+1D08h+var_1B98], r14
 * mov     [rsp+1D08h+var_1BA0], rsi
 * mov     [rsp+1D08h+var_1BA8], rbx
 * jmp     short loc_140CACBE7
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CACBC2
 * mov     rax, [rdi+370h]
 * mov     rcx, [rsp+1D08h+var_1BF8]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+1D08h+var_1B90]
 * mov     r10, [rsp+1D08h+var_1BD8]
 * mov     r9, [rsp+1D08h+var_1C00]
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     r14, [rsp+1D08h+var_1C18]
 * mov     r15, [rsp+1D08h+NtHeaders]
 * mov     r12, [rsp+1D08h+var_1C60]
 * mov     r13, [rsp+1D08h+var_1BF0]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140CACCC1
 * mov     r9, [rsp+1D08h+var_1C28]
 * mov     rdi, rbx
 * mov     r10, [rsp+1D08h+var_1C68]
 * mov     r15, rsi
 * mov     r11, [rsp+1D08h+var_1C50]
 * mov     r12, rsi
 * mov     r13, [rsp+1D08h+var_1C38]
 * mov     [rbx+804h], eax
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B60], rax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     rax, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1BA8], rax
 * mov     [rsp+1D08h+var_1C00], r9
 * mov     [rsp+1D08h+var_1BD8], r10
 * mov     [rsp+1D08h+var_1B90], r11
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     ebx, 1
 * add     [rdi+82Ch], ebx
 * add     rsi, rdi
 * mov     rax, rsi
 * xor     r8d, r8d
 * lea     ecx, [rbx+2Fh]
 * lea     edx, [rbx+5]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140CACCDF
 * test    ecx, ecx
 * jz      short loc_140CACCFD
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CACCF2
 * cmp     dword ptr [rsp+1D08h+var_1CB8], 7
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     [rsi], eax
 * mov     [rsi+8], r14
 * jnz     short loc_140CACD3E
 * lea     r9, [rsi+18h]
 * mov     r8d, 8
 * mov     rdx, r14
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     r9, [rsp+1D08h+var_1C00]
 * xor     r8d, r8d
 * mov     r10, [rsp+1D08h+var_1BD8]
 * mov     r11, [rsp+1D08h+var_1B90]
 * mov     dword ptr [rsi+10h], 8
 * lea     rbx, [r14+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rax, r14
 * mov     ecx, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r14, rbx
 * jnb     short loc_140CACD71
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rbx
 * jb      short loc_140CACD65
 * xor     rdx, [r14]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140CACD7E
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CACD7C
 * mov     rax, [rsp+1D08h+var_1BA8]
 * btr     edx, 1Fh
 * mov     [rsi+14h], edx
 * add     dword ptr [rdi+848h], 8
 * mov     ecx, [rdi+858h]
 * cmp     ecx, 7
 * mov     [rsp+1D08h+Timer], rax
 * mov     eax, 20h ; ' '
 * cmovnz  eax, r8d
 * mov     dword ptr [rsp+1D08h+var_1CB8], ecx
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     eax, [rdi+804h]
 * mov     dword ptr [rsp+1D08h+P], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CAD259
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CAAE12
 * mov     rdx, [rsp+1D08h+var_1B58]
 * mov     r10, [rsp+1D08h+var_1B90]
 * mov     r11, [rsp+1D08h+var_1C10]
 * mov     r14, [rsp+1D08h+var_1B60]
 * mov     ecx, [rdi+9D8h]
 * mov     r8, [rsp+1D08h+var_1C00]
 * mov     r9, [rsp+1D08h+var_1BD8]
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     rdx, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1B90], rdx
 * mov     rdx, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1C10], rdx
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r13
 * mov     [rsp+1D08h+var_1C80], r8
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     [rsp+1D08h+var_1C68], r10
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     [rsp+1D08h+var_1C38], r14
 * mov     [rsp+1D08h+var_1B60], rax
 * test    cl, 2
 * jnz     loc_140CAD233
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+1D08h+var_1C80], r8
 * mov     r8, [rsp+1D08h+var_1B98]
 * sbb     ecx, ecx
 * and     ecx, [rdi+944h]
 * mov     [rsp+1D08h+var_1B90], r8
 * mov     r8, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1C10], r8
 * mov     r8, [rsp+1D08h+Timer]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     rcx, r10
 * mov     [rsp+1D08h+var_1BA8], rdx
 * mov     rdx, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1B60], r8
 * mov     r8, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1C68], rcx
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * mov     [rsp+1D08h+var_1C70], r13
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     [rsp+1D08h+var_1C38], r14
 * mov     [rsp+1D08h+var_1C18], rdx
 * cmp     eax, 8
 * jb      loc_140CAD015
 * mov     [rsp+1D08h+var_1C68], r10
 * mov     ecx, eax
 * mov     r10, r11
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     r11, r14
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     rsi, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     r15, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C38], r14
 * mov     r14, [rsp+1D08h+var_1B98]
 * shr     rcx, 3
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * xor     r12d, r12d
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C70], r13
 * mov     [rsp+1D08h+var_1C80], r8
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     [rsp+1D08h+var_1C18], rdx
 * mov     [rsp+1D08h+var_1C10], rsi
 * mov     [rsp+1D08h+var_1B60], r15
 * mov     [rdi], r12
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CACFFB
 * mov     rcx, [rsp+1D08h+var_1C68]
 * jmp     short loc_140CAD036
 * mov     rsi, [rsp+1D08h+var_1BA0]
 * mov     r10, r11
 * mov     r15, [rsp+1D08h+var_1B60]
 * mov     r11, r14
 * mov     r14, [rsp+1D08h+var_1B98]
 * xor     r12d, r12d
 * test    eax, eax
 * jz      short loc_140CAD045
 * mov     [rdi], r12b
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAD03A
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     rdi, r15
 * mov     [rsp+1D08h+var_1BF8], rax
 * mov     r15, rdx
 * mov     eax, [rbx+944h]
 * mov     rdx, r9
 * mov     r9, [rsp+1D08h+var_1C70]
 * mov     r12, r11
 * mov     r11, [rsp+1D08h+var_1CA8]
 * mov     r13, r10
 * mov     r10, [rsp+1D08h+BugCheckParameter4]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+Timer], rcx
 * mov     [rsp+1D08h+var_1C00], rdx
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     [rsp+1D08h+var_1B58], r9
 * mov     [rsp+1D08h+var_1B98], r10
 * mov     [rsp+1D08h+var_1BA0], r11
 * mov     [rbx+944h], eax
 * cmp     eax, 3
 * jz      loc_140CAD212
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140CAD209
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1C50], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1CA8], r11
 * mov     [rsp+1D08h+BugCheckParameter4], r10
 * mov     [rsp+1D08h+var_1C70], r9
 * mov     [rsp+1D08h+var_1C80], r8
 * mov     [rsp+1D08h+var_1C88], rdx
 * mov     [rsp+1D08h+var_1C68], rcx
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C38], r12
 * mov     [rsp+1D08h+var_1C18], r15
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C10], rsi
 * mov     [rsp+1D08h+var_1B60], rdi
 * cmp     dword ptr [rsp+1D08h+var_1C58], eax
 * jz      loc_140CAD209
 * mov     rcx, [rsp+1D08h+var_1BA8]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1C88], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C38], r12
 * mov     [rsp+1D08h+var_1C18], r15
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     [rsp+1D08h+var_1C10], rsi
 * mov     [rsp+1D08h+var_1B60], rdi
 * jmp     short loc_140CAD226
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAD219
 * mov     rax, [rbx+370h]
 * mov     rcx, [rsp+1D08h+var_1BA8]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r14, [rsp+1D08h+var_1C50]
 * mov     r15, [rsp+1D08h+var_1CA8]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1C70]
 * jmp     loc_140CAD2DD
 * mov     [rdi+804h], eax
 * mov     rbx, rdi
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     r14, rsi
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     rax, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1B60], rax
 * mov     [rsp+1D08h+var_1C80], r9
 * mov     [rsp+1D08h+var_1C88], r10
 * mov     [rsp+1D08h+var_1C68], r11
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * add     rsi, rbx
 * mov     rax, rsi
 * xor     r9d, r9d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140CAD2FE
 * test    ecx, ecx
 * jz      short loc_140CAD31C
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAD311
 * mov     rdi, [rsp+1D08h+var_1C20]
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * add     rdi, 38h ; '8'
 * cmp     dword ptr [rsp+1D08h+var_1CB8], 7
 * mov     [rsi], eax
 * mov     [rsi+8], rdi
 * jnz     short loc_140CAD34E
 * lea     r9, [rsi+18h]
 * mov     r8d, 8
 * mov     rdx, rdi
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     dword ptr [rsi+10h], 8
 * lea     r8, [rdi+8]
 * add     dword ptr [rbx+848h], 8
 * mov     rax, rdi
 * mov     ecx, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * cmp     rdi, r8
 * jnb     short loc_140CAD381
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r8
 * jb      short loc_140CAD375
 * xor     rdx, [rdi]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140CAD38E
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAD38C
 * mov     r8, [rsp+1D08h+var_1B60]
 * lea     r9d, [rax+20h]
 * btr     edx, 1Fh
 * mov     [rsp+1D08h+Timer], r8
 * mov     [rsi+14h], edx
 * add     dword ptr [rbx+848h], 8
 * mov     r11d, [rbx+858h]
 * cmp     r11d, 7
 * mov     r8d, [rbx+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], r11d
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+1D08h+P], eax
 * add     eax, 30h ; '0'
 * mov     dword ptr [rsp+1D08h+var_1CB0], r9d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CAD8BE
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CAAE12
 * mov     rdx, [rsp+1D08h+var_1C38]
 * mov     ecx, [rbx+9D8h]
 * mov     r8, [rsp+1D08h+var_1C80]
 * mov     r9, [rsp+1D08h+var_1C88]
 * mov     r10, [rsp+1D08h+var_1C68]
 * mov     r11, [rsp+1D08h+var_1C28]
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1B58], rdx
 * mov     rdx, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1B98], rdx
 * mov     rdx, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+var_1BA0], rdx
 * mov     rdx, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1BA8], rdx
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     [rsp+1D08h+var_1CA8], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1C70], r12
 * mov     [rsp+1D08h+var_1C00], r13
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     [rsp+1D08h+var_1B60], r9
 * mov     [rsp+1D08h+var_1C68], r10
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     [rsp+1D08h+var_1BF8], rax
 * test    cl, 2
 * jnz     loc_140CAD8A0
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     r8, [rsp+1D08h+var_1C18]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     [rsp+1D08h+var_1B98], r8
 * mov     r8, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+var_1BA0], r8
 * mov     r8, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1BA8], r8
 * mov     r8, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+NtHeaders], rdx
 * mov     rdx, [rsp+1D08h+var_1C38]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     rcx, r10
 * mov     [rsp+1D08h+var_1BF8], r8
 * mov     r8, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     [rsp+1D08h+var_1CA8], r14
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1C70], r12
 * mov     [rsp+1D08h+var_1C00], r13
 * mov     [rsp+1D08h+var_1B60], r9
 * mov     [rsp+1D08h+var_1C68], rcx
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     [rsp+1D08h+var_1B58], rdx
 * cmp     eax, 8
 * jb      loc_140CAD64D
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1C68], r10
 * mov     r10, r11
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     rsi, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1CA8], r14
 * mov     r14, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     r15, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     r11, [rsp+1D08h+var_1C18]
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1C70], r12
 * xor     r12d, r12d
 * mov     [rsp+1D08h+var_1B98], r11
 * mov     [rsp+1D08h+var_1C00], r13
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     [rsp+1D08h+var_1B60], r9
 * mov     [rsp+1D08h+var_1B58], rdx
 * mov     [rsp+1D08h+var_1BA0], r14
 * mov     [rsp+1D08h+var_1BA8], rsi
 * mov     [rsp+1D08h+var_1BF8], r15
 * mov     [rbx], r12
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CAD633
 * mov     rcx, [rsp+1D08h+var_1C68]
 * jmp     short loc_140CAD673
 * mov     r14, [rsp+1D08h+var_1B90]
 * mov     r10, r11
 * mov     r11, [rsp+1D08h+var_1C18]
 * mov     rsi, [rsp+1D08h+var_1C10]
 * mov     r15, [rsp+1D08h+var_1BF8]
 * xor     r12d, r12d
 * test    eax, eax
 * jz      short loc_140CAD682
 * mov     [rbx], r12b
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAD677
 * mov     rax, [rsp+1D08h+var_1CA8]
 * mov     rbx, r15
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     r12, rdx
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     rdx, r9
 * mov     r9, [rsp+1D08h+var_1C00]
 * mov     r15, r11
 * mov     r11, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, r10
 * mov     r10, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1C60], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+Timer], rcx
 * mov     [rsp+1D08h+var_1C80], rdx
 * mov     [rsp+1D08h+var_1C88], r8
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r10
 * mov     [rsp+1D08h+var_1B90], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140CAD87F
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140CAD876
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1CA8], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+BugCheckParameter4], r11
 * mov     [rsp+1D08h+var_1C70], r10
 * mov     [rsp+1D08h+var_1C00], r9
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     [rsp+1D08h+var_1B60], rdx
 * mov     [rsp+1D08h+var_1C68], rcx
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1B98], r15
 * mov     [rsp+1D08h+var_1BA0], r14
 * mov     [rsp+1D08h+var_1BA8], rsi
 * mov     [rsp+1D08h+var_1BF8], rbx
 * cmp     dword ptr [rsp+1D08h+var_1C58], eax
 * jz      loc_140CAD876
 * mov     rcx, [rsp+1D08h+NtHeaders]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     rax, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1B60], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1B98], r15
 * mov     [rsp+1D08h+var_1BA0], r14
 * mov     [rsp+1D08h+var_1BA8], rsi
 * mov     [rsp+1D08h+var_1BF8], rbx
 * jmp     short loc_140CAD893
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CAD886
 * mov     rax, [rdi+370h]
 * mov     rcx, [rsp+1D08h+NtHeaders]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r14, [rsp+1D08h+var_1BF8]
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r11d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     loc_140CAD971
 * mov     rdx, [rsp+1D08h+var_1C88]
 * mov     rdi, rbx
 * mov     rcx, [rsp+1D08h+var_1C80]
 * mov     r10, [rsp+1D08h+var_1C68]
 * mov     [rbx+804h], eax
 * mov     rax, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+var_1B98], rax
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+var_1B60], rdx
 * mov     rdx, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1BA0], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1C28], rdx
 * mov     rdx, [rsp+1D08h+var_1C38]
 * mov     [rsp+1D08h+var_1CA8], r14
 * mov     r14, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1BA8], rax
 * mov     [rsp+1D08h+var_1C50], rsi
 * mov     [rsp+1D08h+BugCheckParameter4], r15
 * mov     [rsp+1D08h+var_1C70], r12
 * mov     [rsp+1D08h+var_1C00], r13
 * mov     [rsp+1D08h+var_1BD8], rcx
 * mov     [rsp+1D08h+var_1C68], r10
 * mov     [rsp+1D08h+var_1B58], rdx
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     r13d, 1
 * add     [rdi+82Ch], r13d
 * add     rsi, rdi
 * mov     rax, rsi
 * xor     r8d, r8d
 * lea     ecx, [r13+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CAD992
 * test    ecx, ecx
 * jz      short loc_140CAD9B0
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAD9A5
 * mov     r15, [rsp+1D08h+var_1C20]
 * mov     [rsi], r9d
 * mov     [rsi+8], r15
 * cmp     r11d, 7
 * jnz     short loc_140CAD9DB
 * lea     r9, [rsi+18h]
 * mov     rdx, r15
 * lea     r8d, [r11+1]
 * mov     rcx, rdi
 * call    sub_140578B7C
 * xor     r8d, r8d
 * mov     dword ptr [rsi+10h], 8
 * lea     rbx, [r15+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rax, r15
 * mov     ecx, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     r15, rbx
 * jnb     short loc_140CADA0E
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rbx
 * jb      short loc_140CADA02
 * xor     rdx, [r15]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140CADA1B
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CADA19
 * btr     edx, 1Fh
 * mov     [rsp+1D08h+Timer], r14
 * mov     [rsi+14h], edx
 * lea     rax, [r15+8]
 * add     dword ptr [rdi+848h], 8
 * mov     r12, r14
 * mov     ecx, [rdi+858h]
 * cmp     ecx, 7
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     eax, 20h ; ' '
 * cmovnz  eax, r8d
 * mov     dword ptr [rsp+1D08h+var_1CB8], ecx
 * mov     r8d, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     eax, [rdi+804h]
 * mov     dword ptr [rsp+1D08h+P], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CADFF2
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB01E1
 * mov     rax, [rsp+1D08h+var_1B60]
 * mov     r14, rsi
 * mov     ecx, [rdi+9D8h]
 * mov     r8, [rsp+1D08h+var_1C50]
 * mov     r9, [rsp+1D08h+var_1C70]
 * mov     r15, r8
 * mov     r10, [rsp+1D08h+var_1C00]
 * mov     r11, [rsp+1D08h+var_1BD8]
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1BF8], rax
 * mov     rax, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1C60], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BF0], rax
 * mov     rax, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1B70], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1B78], rax
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C18], r11
 * test    cl, 2
 * jnz     loc_140CADFDE
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     r15, [rsp+1D08h+var_1B98]
 * mov     r10, r9
 * mov     r10, [rsp+1D08h+var_1BA8]
 * sbb     ecx, ecx
 * and     ecx, [rdi+944h]
 * mov     r11, r13
 * mov     r14, [rsp+1D08h+var_1BA0]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     rcx, r12
 * mov     r12, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+var_1B70], r10
 * mov     r10, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1B88], rcx
 * mov     rcx, [rsp+1D08h+var_1C68]
 * mov     [rsp+1D08h+var_1B48], rdx
 * mov     rdx, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+var_1BD0], r8
 * mov     r8, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1BE0], r13
 * mov     r13, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     r9, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1B78], r10
 * mov     r10, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1C10], rcx
 * mov     [rsp+1D08h+var_1B50], rsi
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1B90], rdx
 * mov     [rsp+1D08h+var_1BF8], r13
 * mov     [rsp+1D08h+NtHeaders], r12
 * mov     [rsp+1D08h+var_1C60], r15
 * mov     [rsp+1D08h+var_1BF0], r14
 * cmp     eax, 8
 * jb      loc_140CADD55
 * mov     rdx, [rsp+1D08h+var_1C50]
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1BD0], rdx
 * mov     rdx, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1B50], rsi
 * mov     rsi, [rsp+1D08h+var_1C68]
 * mov     [rsp+1D08h+var_1C88], r10
 * mov     r10, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1B88], rdx
 * mov     rdx, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+var_1C10], rsi
 * mov     rsi, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1B78], r10
 * mov     r10, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1B90], rdx
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1BE0], r11
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1BF8], r13
 * mov     [rsp+1D08h+NtHeaders], r12
 * mov     [rsp+1D08h+var_1C60], r15
 * mov     [rsp+1D08h+var_1BF0], r14
 * mov     [rsp+1D08h+var_1B70], rsi
 * mov     qword ptr [rdi], 0
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, [rsp+1D08h+var_1648]
 * jnz     short loc_140CADD33
 * mov     rcx, [rsp+1D08h+var_1C10]
 * jmp     short loc_140CADD5D
 * mov     rsi, [rsp+1D08h+var_1B70]
 * test    eax, eax
 * jz      short loc_140CADD71
 * mov     byte ptr [rdi], 0
 * add     rdi, [rsp+1D08h+var_1648]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CADD61
 * mov     rax, [rsp+1D08h+var_1B88]
 * mov     rdi, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1BD0]
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     rax, [rsp+1D08h+var_1B50]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     eax, [rbx+944h]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+Timer], rcx
 * mov     [rsp+1D08h+var_1C50], rdx
 * mov     [rsp+1D08h+var_1CA8], r8
 * mov     [rsp+1D08h+BugCheckParameter4], r9
 * mov     [rsp+1D08h+var_1C70], r10
 * mov     [rsp+1D08h+var_1C68], r11
 * mov     [rbx+944h], eax
 * cmp     eax, 3
 * jz      loc_140CADF85
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140CADF7C
 * mov     rax, [rsp+1D08h+var_1BD8]
 * mov     [rsp+1D08h+var_1B50], rax
 * mov     rax, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1BD0], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1B88], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1BE0], r11
 * mov     [rsp+1D08h+var_1C88], r10
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1B90], rdx
 * mov     [rsp+1D08h+var_1C10], rcx
 * mov     [rsp+1D08h+var_1BF8], r13
 * mov     [rsp+1D08h+NtHeaders], r12
 * mov     [rsp+1D08h+var_1C60], r15
 * mov     [rsp+1D08h+var_1BF0], r14
 * mov     [rsp+1D08h+var_1B70], rsi
 * mov     [rsp+1D08h+var_1B78], rdi
 * cmp     dword ptr [rsp+1D08h+var_1C58], eax
 * jz      loc_140CADF7C
 * mov     rcx, [rsp+1D08h+var_1B48]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1BD8]
 * mov     r11, [rsp+1D08h+var_1C68]
 * mov     r9, [rsp+1D08h+var_1C70]
 * mov     r10, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B50], rax
 * mov     rax, [rsp+1D08h+var_1C00]
 * mov     [rsp+1D08h+var_1BD0], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1B88], rax
 * mov     rax, [rsp+1D08h+var_1C50]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1BE0], r11
 * mov     r11, [rsp+1D08h+var_1CA8]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C18], r11
 * mov     [rsp+1D08h+var_1BF8], r13
 * mov     [rsp+1D08h+NtHeaders], r12
 * mov     [rsp+1D08h+var_1C60], r15
 * mov     [rsp+1D08h+var_1BF0], r14
 * mov     [rsp+1D08h+var_1B70], rsi
 * mov     [rsp+1D08h+var_1B78], rdi
 * jmp     short loc_140CADFB1
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CADF8C
 * mov     rax, [rbx+370h]
 * mov     rcx, [rsp+1D08h+var_1B48]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+1D08h+var_1C18]
 * mov     r10, [rsp+1D08h+var_1C38]
 * mov     r9, [rsp+1D08h+var_1C88]
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     r14, [rsp+1D08h+var_1B50]
 * mov     r15, [rsp+1D08h+var_1BD0]
 * mov     r12, [rsp+1D08h+var_1B88]
 * mov     r13, [rsp+1D08h+var_1BE0]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     rdi, [rsp+1D08h+var_1B70]
 * jmp     loc_140CAE0C0
 * mov     r9, [rsp+1D08h+var_1C70]
 * mov     rbx, rdi
 * mov     r10, [rsp+1D08h+var_1C00]
 * mov     r14, rsi
 * mov     r11, [rsp+1D08h+var_1BD8]
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     r12, [rsp+1D08h+var_1CA8]
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * mov     [rdi+804h], eax
 * mov     rax, [rsp+1D08h+var_1B60]
 * mov     rdi, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     [rsp+1D08h+var_1C10], rax
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1BF8], rax
 * mov     rax, [rsp+1D08h+var_1B58]
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1C60], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BF0], rax
 * mov     rax, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+var_1B78], rax
 * mov     [rsp+1D08h+var_1C88], r9
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C18], r11
 * mov     [rsp+1D08h+var_1B70], rdi
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     r8d, 1
 * add     [rbx+82Ch], r8d
 * add     rsi, rbx
 * mov     rax, rsi
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     qword ptr [rax], 0
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140CAE0DE
 * test    ecx, ecx
 * jz      short loc_140CAE0FF
 * mov     [rax], dl
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAE0F5
 * cmp     dword ptr [rsp+1D08h+var_1CB8], 7
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     [rsi], eax
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     [rsi+8], rax
 * jnz     short loc_140CAE14D
 * lea     r9, [rsi+18h]
 * mov     r8d, 8
 * mov     rdx, rax
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     r9, [rsp+1D08h+var_1C88]
 * mov     r10, [rsp+1D08h+var_1C38]
 * mov     r11, [rsp+1D08h+var_1C18]
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     r8, [rsp+1D08h+var_1C80]
 * mov     dword ptr [rsi+10h], 8
 * add     r8, 8
 * add     dword ptr [rbx+848h], 8
 * mov     ecx, [rbx+834h]
 * mov     rdx, [rbx+838h]
 * cmp     [rsp+1D08h+var_1C80], r8
 * jnb     short loc_140CAE18A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, r8
 * jb      short loc_140CAE17E
 * mov     rax, [rsp+1D08h+var_1C80]
 * xor     rdx, [rax]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140CAE19F
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAE19D
 * mov     rax, [rsp+1D08h+var_1B78]
 * btr     edx, 1Fh
 * mov     rcx, [rsp+1D08h+var_1C60]
 * mov     [rsi+14h], edx
 * add     dword ptr [rbx+848h], 8
 * test    byte ptr [rbx+89Bh], 8
 * mov     rdx, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+Timer], rax
 * mov     rax, [rsp+1D08h+var_1C20]
 * mov     [rsp+1D08h+var_1570], rdi
 * mov     edi, [rbx+858h]
 * mov     [rsp+1D08h+var_1560], rdx
 * mov     r8, [rax+8]
 * mov     [rsp+1D08h+var_1CA8], r8
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     dword ptr [rsp+1D08h+var_1CB8], edi
 * jz      loc_140CAE9DB
 * mov     eax, 20h ; ' '
 * cmp     edi, 7
 * lea     r8d, [rax-20h]
 * cmovnz  eax, r8d
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+1D08h+P], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CAE824
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     r10, [rsp+1D08h+var_1C88]
 * mov     rdi, rax
 * mov     r9, [rsp+1D08h+var_1C38]
 * xor     eax, eax
 * mov     r8, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * test    rdi, rdi
 * jnz     short loc_140CAE30A
 * mov     r14, [rsp+1D08h+var_1B90]
 * mov     edi, eax
 * mov     rax, [rsp+1D08h+var_1540]
 * mov     [rsp+1D08h+var_1BD8], r14
 * mov     r14, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     r14, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], r14
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     [rsp+1D08h+var_1540], rax
 * jmp     loc_140CAF1F7
 * mov     rdx, [rsp+1D08h+var_1C10]
 * mov     r11, [rsp+1D08h+var_1B90]
 * mov     ecx, [rbx+9D8h]
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1B90], rdx
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], rdx
 * mov     rdx, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], rdx
 * mov     rdx, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C50], rdx
 * mov     rdx, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1570], rdx
 * mov     rdx, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+Timer], rdx
 * mov     [rsp+1D08h+var_1BD8], r11
 * mov     [rsp+1D08h+var_1560], rax
 * test    cl, 2
 * jnz     loc_140CAE818
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     r10, [rsp+1D08h+var_1BF8]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], r10
 * mov     r10, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C50], r10
 * mov     r10, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1560], r10
 * mov     r10, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1570], r10
 * mov     r10, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+var_1B98], rdx
 * mov     rdx, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+Timer], r10
 * mov     r10, [rsp+1D08h+var_1C88]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     rcx, rdx
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1BD8], r11
 * mov     [rsp+1D08h+var_1B90], rdx
 * cmp     eax, 8
 * jb      loc_140CAE563
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     ecx, eax
 * mov     rsi, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     r14, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     r15, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     r13, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+var_1B90], rdx
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], rdx
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], r13
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1BD8], r11
 * mov     qword ptr [rbx], 0
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, [rsp+1D08h+var_1648]
 * jnz     short loc_140CAE541
 * mov     rcx, [rsp+1D08h+var_1B90]
 * jmp     short loc_140CAE593
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     r15, [rsp+1D08h+var_1C60]
 * mov     rsi, [rsp+1D08h+var_1570]
 * mov     r14, [rsp+1D08h+var_1560]
 * mov     r13, [rsp+1D08h+Timer]
 * test    eax, eax
 * jz      short loc_140CAE5A7
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+1D08h+var_1648]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAE597
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     rbx, r13
 * mov     [rsp+1D08h+var_1C60], rax
 * mov     r13, rdx
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     rdx, r11
 * mov     r11, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1BF0], rax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1B70], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B78], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+var_1C88], rcx
 * mov     [rsp+1D08h+var_1C10], rdx
 * mov     [rsp+1D08h+var_1BA0], r8
 * mov     [rsp+1D08h+var_1BA8], r9
 * mov     [rsp+1D08h+var_1BF8], r10
 * mov     [rsp+1D08h+NtHeaders], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140CAE7F7
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140CAE7EE
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1BD8], rdx
 * mov     [rsp+1D08h+var_1B90], rcx
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * cmp     dword ptr [rsp+1D08h+var_1C58], eax
 * jz      loc_140CAE7EE
 * mov     rcx, [rsp+1D08h+var_1B98]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     rax, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CAE80B
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CAE7FE
 * mov     rax, [rdi+370h]
 * mov     rcx, [rsp+1D08h+var_1B98]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140CAE8DA
 * mov     [rbx+804h], eax
 * mov     rdi, rbx
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], rax
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1570], rax
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+Timer], rax
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C00], r9
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C18], r11
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     [rsp+1D08h+var_1560], rdx
 * mov     r11d, dword ptr [rsp+1D08h+P]
 * mov     r9d, 1
 * add     [rdi+82Ch], r9d
 * add     r11, rdi
 * mov     [rsp+1D08h+var_1540], r11
 * mov     rax, r11
 * xor     ebx, ebx
 * lea     ecx, [r9+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140CAE903
 * test    ecx, ecx
 * jz      short loc_140CAE920
 * mov     [rax], bl
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAE916
 * cmp     dword ptr [rsp+1D08h+var_1CB8], 7
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     [r11], eax
 * mov     [r11+8], rsi
 * jnz     short loc_140CAE95A
 * lea     r9, [r11+18h]
 * mov     r8d, 68h ; 'h'
 * mov     rdx, rsi
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     r11, [rsp+1D08h+var_1540]
 * mov     r9d, 1
 * mov     r10d, 68h ; 'h'
 * lea     rcx, [rsi+68h]
 * mov     [r11+10h], r10d
 * mov     rax, rsi
 * add     [rdi+848h], r10d
 * mov     r8d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140CAE991
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAE985
 * mov     ebx, r10d
 * mov     eax, 0Dh
 * xor     rdx, [rsi]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     rsi, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140CAE999
 * test    ebx, ebx
 * jz      short loc_140CAE9C6
 * movzx   eax, byte ptr [rsi]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     rsi, r9
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CAE9B2
 * mov     rax, rdx
 * jmp     short loc_140CAE9CD
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAE9CB
 * jmp     loc_140CAF1E8
 * lea     rax, [r8+0Ch]
 * cmp     edi, 7
 * mov     [rsp+1D08h+var_1CA8], rax
 * mov     eax, 20h ; ' '
 * lea     r8d, [rax-20h]
 * cmovnz  eax, r8d
 * mov     r8d, [rbx+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+1D08h+P], eax
 * add     eax, 30h ; '0'
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CAF036
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     r10, [rsp+1D08h+var_1C88]
 * mov     rdi, rax
 * mov     r9, [rsp+1D08h+var_1C38]
 * xor     eax, eax
 * mov     r8, [rsp+1D08h+var_1C18]
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * test    rdi, rdi
 * jnz     loc_140CAEB1C
 * mov     r14, [rsp+1D08h+var_1B90]
 * mov     edi, eax
 * mov     rax, [rsp+1D08h+var_1538]
 * mov     r15, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1BD8], r14
 * mov     r14, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1B90], r14
 * mov     r14, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], r14
 * mov     r14, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], r14
 * mov     r14, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C50], r14
 * mov     r14, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1570], r14
 * mov     r14, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+Timer], r14
 * mov     [rsp+1D08h+var_1538], rax
 * mov     [rsp+1D08h+var_1560], r15
 * jmp     loc_140CAF1F7
 * mov     rdx, [rsp+1D08h+var_1C10]
 * mov     r11, [rsp+1D08h+var_1B90]
 * mov     ecx, [rbx+9D8h]
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1B90], rdx
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], rdx
 * mov     rdx, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], rdx
 * mov     rdx, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C50], rdx
 * mov     rdx, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1570], rdx
 * mov     rdx, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+Timer], rdx
 * mov     [rsp+1D08h+var_1BD8], r11
 * mov     [rsp+1D08h+var_1560], rax
 * test    cl, 2
 * jnz     loc_140CAF02A
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     r10, [rsp+1D08h+var_1BF8]
 * sbb     ecx, ecx
 * and     ecx, [rbx+944h]
 * mov     [rsp+1D08h+var_1B60], r10
 * mov     r10, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], r10
 * mov     r10, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C50], r10
 * mov     r10, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1560], r10
 * mov     r10, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1570], r10
 * mov     r10, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+var_1B98], rdx
 * mov     rdx, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+Timer], r10
 * mov     r10, [rsp+1D08h+var_1C88]
 * mov     dword ptr [rsp+1D08h+var_1C58], ecx
 * mov     rcx, rdx
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1BD8], r11
 * mov     [rsp+1D08h+var_1B90], rdx
 * cmp     eax, 8
 * jb      loc_140CAED75
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     ecx, eax
 * mov     rsi, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     r14, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     r15, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     r13, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+var_1B90], rdx
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], rdx
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], r13
 * shr     rcx, 3
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1BD8], r11
 * mov     qword ptr [rbx], 0
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, [rsp+1D08h+var_1648]
 * jnz     short loc_140CAED53
 * mov     rcx, [rsp+1D08h+var_1B90]
 * jmp     short loc_140CAEDA5
 * mov     rdx, [rsp+1D08h+var_1BF8]
 * mov     r12, [rsp+1D08h+NtHeaders]
 * mov     r15, [rsp+1D08h+var_1C60]
 * mov     rsi, [rsp+1D08h+var_1570]
 * mov     r14, [rsp+1D08h+var_1560]
 * mov     r13, [rsp+1D08h+Timer]
 * test    eax, eax
 * jz      short loc_140CAEDB9
 * mov     byte ptr [rbx], 0
 * add     rbx, [rsp+1D08h+var_1648]
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAEDA9
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     rbx, r13
 * mov     [rsp+1D08h+var_1C60], rax
 * mov     r13, rdx
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     rdx, r11
 * mov     r11, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1BF0], rax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1B70], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B78], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+var_1C88], rcx
 * mov     [rsp+1D08h+var_1C10], rdx
 * mov     [rsp+1D08h+var_1BA0], r8
 * mov     [rsp+1D08h+var_1BA8], r9
 * mov     [rsp+1D08h+var_1BF8], r10
 * mov     [rsp+1D08h+NtHeaders], r11
 * mov     [rdi+944h], eax
 * cmp     eax, 3
 * jz      loc_140CAF009
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140CAF000
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C28], r11
 * mov     [rsp+1D08h+var_1C00], r10
 * mov     [rsp+1D08h+var_1C38], r9
 * mov     [rsp+1D08h+var_1C18], r8
 * mov     [rsp+1D08h+var_1BD8], rdx
 * mov     [rsp+1D08h+var_1B90], rcx
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * cmp     dword ptr [rsp+1D08h+var_1C58], eax
 * jz      loc_140CAF000
 * mov     rcx, [rsp+1D08h+var_1B98]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     rax, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C88]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CAF01D
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CAF010
 * mov     rax, [rdi+370h]
 * mov     rcx, [rsp+1D08h+var_1B98]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     loc_140CAF0EC
 * mov     [rbx+804h], eax
 * mov     rdi, rbx
 * mov     rax, [rsp+1D08h+var_1B90]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1B60], rax
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1B58], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1570], rax
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+Timer], rax
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     [rsp+1D08h+var_1C70], r14
 * mov     [rsp+1D08h+var_1C80], r15
 * mov     [rsp+1D08h+var_1C68], r12
 * mov     [rsp+1D08h+var_1C28], r13
 * mov     [rsp+1D08h+var_1C00], r9
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C18], r11
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     [rsp+1D08h+var_1560], rdx
 * mov     r11d, dword ptr [rsp+1D08h+P]
 * mov     r9d, 1
 * add     [rdi+82Ch], r9d
 * add     r11, rdi
 * mov     [rsp+1D08h+var_1538], r11
 * mov     rax, r11
 * xor     ebx, ebx
 * lea     ecx, [r9+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140CAF115
 * test    ecx, ecx
 * jz      short loc_140CAF132
 * mov     [rax], bl
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAF128
 * cmp     dword ptr [rsp+1D08h+var_1CB8], 7
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     [r11], eax
 * mov     [r11+8], rsi
 * jnz     short loc_140CAF16C
 * lea     r9, [r11+18h]
 * mov     r8d, 5Ch ; '\'
 * mov     rdx, rsi
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     r11, [rsp+1D08h+var_1538]
 * mov     r9d, 1
 * mov     r10d, 5Ch ; '\'
 * lea     rcx, [rsi+5Ch]
 * mov     [r11+10h], r10d
 * mov     rax, rsi
 * add     [rdi+848h], r10d
 * mov     r8d, [rdi+834h]
 * mov     rdx, [rdi+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140CAF1A3
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAF197
 * mov     ebx, r10d
 * mov     eax, 0Bh
 * xor     rdx, [rsi]
 * mov     ecx, r8d
 * rol     rdx, cl
 * add     rsi, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r9
 * jnz     short loc_140CAF1AB
 * test    ebx, ebx
 * jz      short loc_140CAF1D8
 * movzx   eax, byte ptr [rsi]
 * mov     ecx, r8d
 * xor     rdx, rax
 * add     rsi, r9
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CAF1C4
 * mov     rax, rdx
 * jmp     short loc_140CAF1DF
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAF1DD
 * btr     edx, 1Fh
 * mov     [r11+14h], edx
 * add     [rdi+848h], r10d
 * xor     eax, eax
 * lea     r13d, [rax+1]
 * test    rdi, rdi
 * jz      loc_140CB01E6
 * test    byte ptr [rdi+89Bh], 8
 * jz      loc_140CAFB5E
 * mov     eax, r13d
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * mov     ecx, eax
 * mov     rax, [rsp+1D08h+var_1C20]
 * mov     rax, [rax+8]
 * mov     r14, [rax+rcx*8+1Ch]
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1CA8], r14
 * test    r14, r14
 * jz      loc_140CAFB4A
 * mov     r10d, [rdi+858h]
 * lea     r9d, [rax+20h]
 * mov     esi, [rdi+804h]
 * cmp     r10d, 7
 * mov     r8d, [rdi+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], r10d
 * mov     dword ptr [rsp+1D08h+P], r9d
 * lea     eax, [rsi+30h]
 * mov     dword ptr [rsp+1D08h+var_1C58], esi
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CAF5D5
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB01EB
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAF5C2
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+1D08h+var_1C88], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAF2E6
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140CAF2D7
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAF2F6
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAF2EC
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     rcx, [rsp+1D08h+var_1B90]
 * mov     r8, [rsp+1D08h+var_1BD8]
 * mov     r9, [rsp+1D08h+var_1C18]
 * mov     r10, [rsp+1D08h+var_1C38]
 * mov     r11, [rsp+1D08h+var_1C00]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     rsi, [rsp+1D08h+var_1570]
 * mov     r14, [rsp+1D08h+var_1560]
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     r12, [rsp+1D08h+var_1B58]
 * mov     r13, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+NtHeaders], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     [rsp+1D08h+var_1C60], rax
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1BF0], rax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1B70], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B78], rax
 * mov     eax, [rbx+944h]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     [rbx+944h], edx
 * mov     [rsp+1D08h+var_1C10], rcx
 * mov     [rsp+1D08h+var_1B98], r8
 * mov     [rsp+1D08h+var_1BA0], r9
 * mov     [rsp+1D08h+var_1BA8], r10
 * mov     [rsp+1D08h+var_1BF8], r11
 * cmp     edx, 3
 * jz      loc_140CAF58F
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     loc_140CAF586
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     [rsp+1D08h+var_1C00], r11
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C18], r9
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     [rsp+1D08h+var_1B90], rcx
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      loc_140CAF586
 * mov     rcx, [rsp+1D08h+var_1C88]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     rax, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1C10]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CAF5A3
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAF596
 * mov     rax, [rbx+370h]
 * mov     rcx, [rsp+1D08h+var_1C88]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     r13d, 1
 * mov     esi, dword ptr [rsp+1D08h+var_1C58]
 * mov     r14, [rsp+1D08h+var_1CA8]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+P]
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB0]
 * jmp     short loc_140CAF5DE
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * xor     eax, eax
 * mov     edi, esi
 * add     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140CB01EB
 * lea     ecx, [rax+30h]
 * mov     r15d, 0FFFFFFF8h
 * lea     edx, [rcx-2Ah]
 * mov     rax, rdi
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, r15d
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CAF607
 * test    ecx, ecx
 * jz      short loc_140CAF625
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAF61A
 * mov     [rdi], r9d
 * mov     [rdi+8], r14
 * cmp     r10d, 7
 * jnz     short loc_140CAF645
 * lea     r9, [rdi+18h]
 * mov     rdx, r14
 * lea     r8d, [r10+9]
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     dword ptr [rdi+10h], 10h
 * lea     rcx, [r14+10h]
 * add     dword ptr [rbx+848h], 10h
 * mov     r9, r14
 * mov     r10d, [rbx+834h]
 * mov     rax, r14
 * mov     rdx, [rbx+838h]
 * cmp     r14, rcx
 * jnb     short loc_140CAF67C
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAF670
 * mov     r8d, 10h
 * lea     r12d, [r8-0Eh]
 * mov     eax, r12d
 * xor     rdx, [r9]
 * mov     ecx, r10d
 * rol     rdx, cl
 * add     r9, 8
 * add     r8d, r15d
 * sub     rax, r13
 * jnz     short loc_140CAF689
 * test    r8d, r8d
 * jz      short loc_140CAF6B9
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r9, r13
 * rol     rdx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CAF6A3
 * mov     rax, rdx
 * jmp     short loc_140CAF6C0
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAF6BE
 * btr     edx, 1Fh
 * mov     [rdi+14h], edx
 * add     dword ptr [rbx+848h], 10h
 * test    rbx, rbx
 * jz      loc_140CB01EB
 * mov     rsi, [r14+8]
 * lea     r9d, [rax+20h]
 * mov     r14d, [rbx+804h]
 * mov     r10d, [rbx+858h]
 * cmp     r10d, 7
 * mov     r8d, [rbx+944h]
 * cmovnz  r9d, eax
 * mov     [rsp+1D08h+var_1C88], rsi
 * lea     eax, [r14+30h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], r10d
 * mov     dword ptr [rsp+1D08h+P], r9d
 * mov     dword ptr [rsp+1D08h+var_1C58], r14d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CAFA91
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB01E6
 * mov     ecx, [rbx+9D8h]
 * test    r12b, cl
 * jnz     loc_140CAFA7E
 * mov     rdx, [rbx+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rbx+804h]
 * neg     ecx
 * mov     [rsp+1D08h+var_1C10], rdx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CAF798
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rbx], r8
 * add     eax, r15d
 * add     rbx, 8
 * sub     rcx, r13
 * jnz     short loc_140CAF789
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAF7A8
 * mov     [rbx], cl
 * add     rbx, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAF79E
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     rcx, [rsp+1D08h+var_1B90]
 * mov     r8, [rsp+1D08h+var_1BD8]
 * mov     r9, [rsp+1D08h+var_1C18]
 * mov     r10, [rsp+1D08h+var_1C38]
 * mov     r11, [rsp+1D08h+var_1C00]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     rsi, [rsp+1D08h+var_1570]
 * mov     r14, [rsp+1D08h+var_1560]
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     r12, [rsp+1D08h+var_1B58]
 * mov     r13, [rsp+1D08h+var_1B60]
 * mov     [rsp+1D08h+var_1C60], rax
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     [rsp+1D08h+var_1BF0], rax
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     [rsp+1D08h+var_1B70], rax
 * mov     rax, [rsp+1D08h+var_1C70]
 * mov     [rsp+1D08h+var_1B78], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+var_1B48], rax
 * mov     eax, [rdi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C30], eax
 * mov     [rdi+944h], edx
 * mov     [rsp+1D08h+var_1B98], rcx
 * mov     [rsp+1D08h+var_1BA0], r8
 * mov     [rsp+1D08h+var_1BA8], r9
 * mov     [rsp+1D08h+var_1BF8], r10
 * mov     [rsp+1D08h+NtHeaders], r11
 * cmp     edx, 3
 * jz      loc_140CAFA41
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     loc_140CAFA38
 * mov     rax, [rsp+1D08h+var_1B48]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     [rsp+1D08h+var_1C00], r11
 * mov     [rsp+1D08h+var_1C38], r10
 * mov     [rsp+1D08h+var_1C18], r9
 * mov     [rsp+1D08h+var_1BD8], r8
 * mov     [rsp+1D08h+var_1B90], rcx
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      loc_140CAFA38
 * mov     rcx, [rsp+1D08h+var_1C10]
 * mov     rax, [rdi+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1B48]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_1B78]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rsp+1D08h+var_1B70]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsp+1D08h+var_1BF0]
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsp+1D08h+var_1C60]
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     rax, [rsp+1D08h+NtHeaders]
 * mov     [rsp+1D08h+var_1C00], rax
 * mov     rax, [rsp+1D08h+var_1BF8]
 * mov     [rsp+1D08h+var_1C38], rax
 * mov     rax, [rsp+1D08h+var_1BA8]
 * mov     [rsp+1D08h+var_1C18], rax
 * mov     rax, [rsp+1D08h+var_1BA0]
 * mov     [rsp+1D08h+var_1BD8], rax
 * mov     rax, [rsp+1D08h+var_1B98]
 * mov     [rsp+1D08h+var_1B90], rax
 * mov     [rsp+1D08h+var_1B60], r13
 * mov     [rsp+1D08h+var_1B58], r12
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CAFA55
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CAFA48
 * mov     rax, [rdi+370h]
 * mov     rcx, [rsp+1D08h+var_1C10]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * mov     r13d, 1
 * mov     rsi, [rsp+1D08h+var_1C88]
 * mov     r15d, 0FFFFFFF8h
 * mov     r14d, dword ptr [rsp+1D08h+var_1C58]
 * mov     [rdi+944h], eax
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+P]
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB0]
 * jmp     short loc_140CAFA9A
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * add     [rdi+82Ch], r13d
 * mov     ecx, 30h ; '0'
 * mov     ebx, r14d
 * add     rbx, rdi
 * mov     rax, rbx
 * xor     r11d, r11d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r11
 * add     ecx, r15d
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CAFAB5
 * test    ecx, ecx
 * jz      short loc_140CAFAD3
 * mov     [rax], r11b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAFAC8
 * mov     [rbx], r9d
 * mov     [rbx+8], rsi
 * cmp     r10d, 7
 * jnz     short loc_140CAFAF3
 * lea     r9, [rbx+18h]
 * mov     rdx, rsi
 * lea     r8d, [r10+1]
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     dword ptr [rbx+10h], 8
 * lea     r8, [rsi+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rdx, rsi
 * mov     ecx, [rdi+834h]
 * mov     rax, [rdi+838h]
 * cmp     rsi, r8
 * jnb     short loc_140CAFB26
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140CAFB1A
 * xor     rax, [rsi]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140CAFB33
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140CAFB31
 * btr     eax, 1Fh
 * mov     [rbx+14h], eax
 * add     dword ptr [rdi+848h], 8
 * mov     eax, dword ptr [rsp+1D08h+var_1CB8]
 * add     eax, r13d
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * cmp     eax, 8
 * jb      loc_140CAF21A
 * mov     r14, cs:qword_140FFD080
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1CA8], r14
 * test    r14, r14
 * jz      loc_140CB019B
 * mov     r10d, [rdi+858h]
 * lea     r9d, [rax+20h]
 * mov     esi, [rdi+804h]
 * cmp     r10d, 7
 * mov     r8d, [rdi+944h]
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], r10d
 * mov     dword ptr [rsp+1D08h+var_1CB0], r9d
 * lea     eax, [rsi+30h]
 * mov     dword ptr [rsp+1D08h+P], esi
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CAFD16
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB01D1
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CAFD03
 * mov     rdx, [rdi+7E8h]
 * and     ecx, 10000000h
 * mov     eax, [rdi+804h]
 * neg     ecx
 * mov     [rsp+1D08h+var_1C88], rdx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CAFC1B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [rdi], r8
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140CAFC0C
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CAFC2B
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAFC21
 * mov     eax, [rbx+944h]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     rsi, [rsp+1D08h+var_1570]
 * mov     r14, [rsp+1D08h+var_1560]
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     dword ptr [rsp+1D08h+var_1C58], eax
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CAFCD9
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CAFCD0
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CAFCD0
 * mov     rcx, [rsp+1D08h+var_1C88]
 * mov     rax, [rbx+238h]
 * add     rcx, 0FFFFFFFFFFFFFFF8h
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CAFCED
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CAFCE0
 * mov     rax, [rbx+370h]
 * mov     rcx, [rsp+1D08h+var_1C88]
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     r14, [rsp+1D08h+var_1CA8]
 * mov     [rbx+944h], eax
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CAFD1F
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r15d, 1
 * mov     r13d, esi
 * add     [rbx+82Ch], r15d
 * add     r13, rbx
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB01D1
 * lea     ecx, [rax+30h]
 * xor     esi, esi
 * lea     edx, [rcx-2Ah]
 * mov     rax, r13
 * mov     [rax], rsi
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CAFD48
 * test    ecx, ecx
 * jz      short loc_140CAFD66
 * mov     [rax], sil
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CAFD5B
 * mov     [r13+0], r9d
 * mov     [r13+8], r14
 * cmp     r10d, 7
 * jnz     short loc_140CAFD89
 * lea     r9, [r13+18h]
 * mov     r8d, 200h
 * mov     rdx, r14
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     eax, 200h
 * lea     rcx, [r14+200h]
 * mov     [r13+10h], eax
 * mov     r10, r14
 * add     [rbx+848h], eax
 * mov     rax, r14
 * mov     r9d, [rbx+834h]
 * mov     rdi, [rbx+838h]
 * cmp     r14, rcx
 * jnb     short loc_140CAFDC4
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CAFDB8
 * mov     r8, rdi
 * mov     rsi, 7010008004002001h
 * mov     r11d, 4
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r9d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, r15
 * jnz     short loc_140CAFDDC
 * mov     rcx, r10
 * sub     rcx, r14
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r15d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CAFDD7
 * mov     rax, r8
 * jmp     short loc_140CAFE2A
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CAFE27
 * mov     rsi, [rsp+1D08h+Timer]
 * lea     r9d, [rax+20h]
 * mov     r14, [rsp+1D08h+var_1570]
 * btr     r8d, 1Fh
 * mov     r15, [rsp+1D08h+var_1560]
 * mov     r12, [rsp+1D08h+var_1C50]
 * mov     [r13+14h], r8d
 * add     dword ptr [rbx+848h], 200h
 * mov     r11d, [rbx+858h]
 * mov     r10, cs:qword_140FFD080
 * mov     r8d, [rbx+944h]
 * add     r10, 200h
 * cmp     r11d, 7
 * mov     [rsp+1D08h+var_1CA8], r10
 * mov     dword ptr [rsp+1D08h+var_1CB8], r11d
 * cmovnz  r9d, eax
 * mov     eax, [rbx+804h]
 * mov     dword ptr [rsp+1D08h+P], eax
 * add     eax, 30h ; '0'
 * mov     dword ptr [rsp+1D08h+var_1CB0], r9d
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CB0051
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB01F0
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+1D08h+var_1C50], r12
 * mov     [rsp+1D08h+var_1560], r15
 * mov     [rsp+1D08h+var_1570], r14
 * mov     [rsp+1D08h+Timer], rsi
 * test    cl, 2
 * jnz     loc_140CB0039
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     rcx, r12
 * mov     [rsp+1D08h+var_1560], r15
 * sbb     edx, edx
 * mov     [rsp+1D08h+var_1C50], rcx
 * and     edx, [rbx+944h]
 * mov     [rsp+1D08h+var_1570], r14
 * mov     [rsp+1D08h+Timer], rsi
 * cmp     eax, 8
 * jb      short loc_140CAFF85
 * mov     ecx, eax
 * mov     [rsp+1D08h+var_1C50], r12
 * shr     rcx, 3
 * xor     r12d, r12d
 * mov     [rsp+1D08h+var_1560], r15
 * mov     [rsp+1D08h+var_1570], r14
 * mov     [rsp+1D08h+Timer], rsi
 * mov     [rbx], r12
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CAFF6B
 * mov     rcx, [rsp+1D08h+var_1C50]
 * jmp     short loc_140CAFF88
 * xor     r12d, r12d
 * test    eax, eax
 * jz      short loc_140CAFF97
 * mov     [rbx], r12b
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CAFF8C
 * mov     r12d, [rdi+944h]
 * mov     rbx, rsi
 * mov     [rdi+944h], edx
 * mov     rsi, r14
 * mov     r14, r15
 * mov     r15, rcx
 * cmp     edx, 3
 * jz      short loc_140CB0023
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CB001A
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CB001A
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C50], r15
 * mov     [rsp+1D08h+var_1560], r14
 * mov     [rsp+1D08h+var_1570], rsi
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB0032
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CB002A
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r12d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+1D08h+var_1CA8]
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r11d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CB007A
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     [rsp+1D08h+var_1C50], r12
 * mov     [rsp+1D08h+var_1560], r15
 * mov     [rsp+1D08h+var_1570], r14
 * mov     [rsp+1D08h+Timer], rsi
 * mov     esi, dword ptr [rsp+1D08h+P]
 * mov     r13d, 1
 * add     [rdi+82Ch], r13d
 * add     rsi, rdi
 * mov     rax, rsi
 * xor     r15d, r15d
 * lea     ecx, [r13+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r15
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CB009B
 * test    ecx, ecx
 * jz      short loc_140CB00B9
 * mov     [rax], r15b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB00AE
 * mov     [rsi], r9d
 * mov     r12d, 200h
 * mov     [rsi+8], r10
 * cmp     r11d, 7
 * jnz     short loc_140CB00E3
 * lea     r9, [rsi+18h]
 * mov     r8d, r12d
 * mov     rdx, r10
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     r10, [rsp+1D08h+var_1CA8]
 * mov     [rsi+10h], r12d
 * lea     rcx, [r10+200h]
 * add     [rdi+848h], r12d
 * mov     r9, r10
 * mov     r8d, [rdi+834h]
 * mov     rax, r10
 * mov     r11, [rdi+838h]
 * cmp     r10, rcx
 * jnb     short loc_140CB011A
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB010E
 * mov     r14, [rsp+1D08h+var_1CA8]
 * mov     rbx, r11
 * mov     r10d, 4
 * mov     r15, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CB0137
 * mov     rcx, r9
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r15
 * mul     rcx
 * xor     r8d, eax
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CB0132
 * mov     rax, rbx
 * jmp     short loc_140CB0184
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB0182
 * btr     ebx, 1Fh
 * mov     [rsi+14h], ebx
 * add     [rdi+848h], r12d
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * mov     eax, cs:KeNumberProcessors_0
 * add     ecx, r13d
 * mov     dword ptr [rsp+1D08h+var_1C78], ecx
 * cmp     ecx, eax
 * jnb     short loc_140CB0210
 * mov     r13, [rsp+1D08h+Timer]
 * mov     r14d, 1
 * jmp     loc_140CAB0B3
 * mov     [rsp+1D08h+Timer], rdi
 * mov     rdi, rax
 * mov     r13d, 1
 * jmp     short loc_140CB0210
 * mov     r12, r14
 * jmp     short loc_140CB0200
 * mov     rdi, rax
 * jmp     short loc_140CB021A
 * mov     rdi, rax
 * jmp     short loc_140CB0212
 * mov     rdi, rax
 * jmp     short loc_140CB0210
 * mov     rdi, rax
 * mov     r12, rsi
 * jmp     short loc_140CB0205
 * mov     r12, [rsp+1D08h+Timer]
 * mov     rdi, rax
 * xor     eax, eax
 * mov     r13d, 1
 * jmp     short loc_140CB021A
 * mov     r13, r14
 * xor     eax, eax
 * mov     r12, [rsp+1D08h+Timer]
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB0225
 * jmp     short loc_140CB0223
 * sti
 * test    rdi, rdi
 * jz      loc_140C9A772
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB023A
 * jmp     short loc_140CB0238
 * sti
 * mov     r14d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB0324
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB031B
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB02B7
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140CB02A8
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB02C7
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB02BD
 * mov     edi, [rsi+944h]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB0306
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CB02FD
 * test    edx, edx
 * jz      short loc_140CB02FD
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB0315
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CB030D
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], edi
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB032D
 * mov     rsi, rdi
 * mov     [rdi+804h], eax
 * add     [rsi+82Ch], r13d
 * lea     rdx, [rsi+r14]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140CB0346
 * test    ecx, ecx
 * jz      short loc_140CB0364
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB0359
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Ah
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB0381
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB037F
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB039C
 * jmp     short loc_140CB039A
 * sti
 * mov     r15d, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CB048A
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rsi+9D8h]
 * mov     r14, r12
 * test    cl, 2
 * jnz     loc_140CB0481
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB041D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, r13
 * jnz     short loc_140CB040E
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB042D
 * mov     [rsi], cl
 * add     rsi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB0423
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB046C
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB0463
 * test    edx, edx
 * jz      short loc_140CB0463
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB047B
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB0473
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB0496
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * mov     r14, r12
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rax, rdx
 * xor     r9d, r9d
 * lea     r8d, [rcx-2Ah]
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r13
 * jnz     short loc_140CB04B0
 * test    ecx, ecx
 * jz      short loc_140CB04CE
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB04C3
 * xor     eax, eax
 * mov     dword ptr [rdx], 1Bh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140CB04F6
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB04F0
 * btr     ecx, 1Fh
 * lea     r12d, [rax+20h]
 * mov     [rdx+14h], ecx
 * mov     rax, r8
 * mov     r13d, [rbx+858h]
 * cmp     r13d, 7
 * mov     r15d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * cmovnz  r12d, eax
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CB060A
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     ecx, [rbx+9D8h]
 * mov     rsi, r14
 * test    cl, 2
 * jnz     loc_140CB0601
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CB059B
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CB058B
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB05AB
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB05A1
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB05EB
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CB05E2
 * test    edx, edx
 * jz      short loc_140CB05E2
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB05FA
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CB05F2
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB0616
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     rsi, r14
 * mov     r8d, 1
 * lea     rbx, [rdi+r15]
 * add     [rdi+82Ch], r8d
 * mov     rax, rbx
 * xor     r14d, r14d
 * lea     ecx, [r8+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r14
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140CB0634
 * test    ecx, ecx
 * jz      short loc_140CB0652
 * mov     [rax], r14b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB0647
 * lea     rdx, KiKvaShadow
 * mov     [rbx], r12d
 * cmp     r13d, 7
 * mov     [rbx+8], rdx
 * mov     r13, r8
 * jnz     short loc_140CB0675
 * lea     r9, [rbx+18h]
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     [rbx+10h], r13d
 * add     [rdi+848h], r13d
 * mov     ecx, [rdi+834h]
 * prefetchnta cs:KiKvaShadow
 * movzx   edx, cs:KiKvaShadow
 * xor     rdx, [rdi+838h]
 * rol     rdx, cl
 * mov     rax, rdx
 * jmp     short loc_140CB06A5
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB06A3
 * btr     edx, 1Fh
 * mov     r14, rsi
 * mov     [rbx+14h], edx
 * add     [rdi+848h], r13d
 * test    byte ptr [rdi+89Bh], 8
 * jz      loc_140CB0834
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB06D7
 * jmp     short loc_140CB06D5
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB07C4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB07BB
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB0757
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140CB0748
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB0767
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB075D
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB07A6
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB079D
 * test    edx, edx
 * jz      short loc_140CB079D
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB07B5
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB07AD
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB07CD
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r15]
 * mov     ecx, 30h ; '0'
 * mov     rdi, rbx
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140CB07E9
 * test    ecx, ecx
 * jz      short loc_140CB0807
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB07FC
 * xor     eax, eax
 * mov     dword ptr [rdx], 2Fh ; '/'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB0824
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB0822
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB0841
 * jmp     short loc_140CB083F
 * sti
 * mov     r15d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r15+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB092E
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB0925
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB08C1
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r13
 * jnz     short loc_140CB08B2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB08D1
 * mov     [rdi], cl
 * add     rdi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB08C7
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB0910
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB0907
 * test    edx, edx
 * jz      short loc_140CB0907
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB091F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB0917
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB0937
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r15]
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * lea     ecx, [rax+30h]
 * xor     r9d, r9d
 * lea     r8d, [rcx-2Ah]
 * mov     rax, rdx
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     r8, r13
 * jnz     short loc_140CB095A
 * test    ecx, ecx
 * jz      short loc_140CB0978
 * mov     [rax], r9b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB096D
 * xor     eax, eax
 * mov     dword ptr [rdx], 2Eh ; '.'
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rbx+838h]
 * mov     rax, rcx
 * shr     rax, 1Fh
 * xor     r10d, r10d
 * jmp     short loc_140CB09A0
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB099A
 * btr     ecx, 1Fh
 * mov     [rsp+1D08h+Timer], r14
 * mov     [rdx+14h], ecx
 * mov     esi, 2
 * mov     eax, cs:$$29
 * test    sil, al
 * jz      loc_140CB0BEF
 * mov     rax, [rbx+7E0h]
 * lea     r12d, [rsi+1Eh]
 * mov     rcx, [rbx+638h]
 * mov     [rcx+rax], r10
 * mov     rax, r10
 * mov     r9d, [rbx+858h]
 * mov     r15, [rbx+638h]
 * add     r15, [rbx+7E0h]
 * mov     r13d, [rbx+804h]
 * cmp     r9d, 7
 * mov     r8d, [rbx+944h]
 * cmovnz  r12d, eax
 * mov     dword ptr [rsp+1D08h+var_1C98], r9d
 * lea     eax, [r13+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CB0B22
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     ecx, [rbx+9D8h]
 * mov     [rsp+1D08h+Timer], r14
 * test    sil, cl
 * jnz     loc_140CB0B14
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * mov     [rsp+1D08h+Timer], r14
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CB0A9D
 * mov     ecx, eax
 * mov     [rsp+1D08h+Timer], r14
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CB0A8B
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB0AAD
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB0AA3
 * mov     esi, [rdi+944h]
 * mov     rbx, r14
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB0AFF
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CB0AF6
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CB0AF6
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB0B0E
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CB0B06
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C98]
 * jmp     short loc_140CB0B33
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     [rsp+1D08h+Timer], r14
 * inc     dword ptr [rdi+82Ch]
 * lea     rsi, [rdi+r13]
 * mov     ecx, 30h ; '0'
 * mov     rbx, rdi
 * mov     rax, rsi
 * xor     r10d, r10d
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], r10
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CB0B52
 * test    ecx, ecx
 * jz      short loc_140CB0B70
 * mov     [rax], r10b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB0B65
 * mov     [rsi], r12d
 * mov     [rsi+8], r15
 * cmp     r9d, 7
 * jnz     short loc_140CB0B95
 * lea     r9, [rsi+18h]
 * mov     r8d, 8
 * mov     rdx, r15
 * mov     rcx, rbx
 * call    sub_140578B7C
 * xor     r10d, r10d
 * mov     dword ptr [rsi+10h], 8
 * lea     r8, [r15+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rdx, r15
 * mov     ecx, [rdi+834h]
 * mov     rax, [rdi+838h]
 * cmp     r15, r8
 * jnb     short loc_140CB0BC8
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140CB0BBC
 * xor     rax, [r15]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140CB0BD5
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140CB0BD3
 * btr     eax, 1Fh
 * mov     [rsi+14h], eax
 * lea     esi, [rcx+2]
 * add     dword ptr [rdi+848h], 8
 * mov     eax, cs:$$29
 * test    al, 4
 * jz      loc_140CB0DFE
 * mov     rax, [rbx+7E0h]
 * mov     r12d, 20h ; ' '
 * mov     [rax+80h], r10
 * lea     eax, [r12-20h]
 * mov     r14, [rbx+7E0h]
 * mov     r13d, [rbx+858h]
 * sub     r14, 0FFFFFFFFFFFFFF80h
 * mov     r15d, [rbx+804h]
 * cmp     r13d, 7
 * mov     r8d, [rbx+944h]
 * cmovnz  r12d, eax
 * lea     eax, [r15+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CB0D35
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     ecx, [rbx+9D8h]
 * test    sil, cl
 * jnz     loc_140CB0D2C
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CB0CB0
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CB0CA0
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB0CC0
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB0CB6
 * mov     esi, [rdi+944h]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB0D17
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CB0D0E
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CB0D0E
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB0D26
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CB0D1E
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB0D3E
 * mov     rdi, rbx
 * mov     [rbx+804h], eax
 * mov     r8d, 1
 * lea     rsi, [rdi+r15]
 * add     [rdi+82Ch], r8d
 * xor     eax, eax
 * mov     rbx, rdi
 * test    rdi, rdi
 * jz      loc_140CB5875
 * lea     ecx, [rax+30h]
 * xor     r9d, r9d
 * lea     edx, [rcx-2Ah]
 * mov     rax, rsi
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r8
 * jnz     short loc_140CB0D69
 * test    ecx, ecx
 * jz      short loc_140CB0D87
 * mov     [rax], r9b
 * add     rax, r8
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB0D7C
 * mov     [rsi], r12d
 * mov     [rsi+8], r14
 * cmp     r13d, 7
 * jnz     short loc_140CB0DA7
 * lea     r9, [rsi+18h]
 * mov     rdx, r14
 * lea     r8d, [r13+1]
 * mov     rcx, rbx
 * call    sub_140578B7C
 * mov     dword ptr [rsi+10h], 8
 * lea     r8, [r14+8]
 * add     dword ptr [rdi+848h], 8
 * mov     rdx, r14
 * mov     ecx, [rdi+834h]
 * mov     rax, [rdi+838h]
 * cmp     r14, r8
 * jnb     short loc_140CB0DDA
 * prefetchnta byte ptr [rdx]
 * add     rdx, 40h ; '@'
 * cmp     rdx, r8
 * jb      short loc_140CB0DCE
 * xor     rax, [r14]
 * rol     rax, cl
 * mov     rcx, rax
 * jmp     short loc_140CB0DE7
 * xor     eax, ecx
 * shr     rcx, 1Fh
 * test    rcx, rcx
 * jnz     short loc_140CB0DE5
 * btr     eax, 1Fh
 * mov     [rsi+14h], eax
 * add     dword ptr [rdi+848h], 8
 * mov     r12d, [rbx+858h]
 * mov     r15d, 20h ; ' '
 * mov     r14d, [rbx+804h]
 * cmp     r12d, 7
 * mov     r8d, [rbx+944h]
 * lea     eax, [r15-20h]
 * cmovnz  r15d, eax
 * lea     eax, [r14+30h]
 * cmp     eax, [rbx+0A64h]
 * jbe     loc_140CB0F28
 * mov     edx, eax
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * mov     [rsp+1D08h+var_1C50], rax
 * xor     eax, eax
 * test    rdi, rdi
 * jz      loc_140CB5875
 * mov     ecx, [rbx+9D8h]
 * lea     r13d, [rax+2]
 * test    r13b, cl
 * jnz     loc_140CB0F1F
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CB0EA3
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, 0FFFFFFF8h
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CB0E93
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB0EB3
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB0EA9
 * mov     esi, [rdi+944h]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB0F0A
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CB0F01
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CB0F01
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB0F19
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CB0F11
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB0F3F
 * mov     rdi, rbx
 * mov     [rsp+1D08h+var_1C50], rbx
 * mov     [rbx+804h], eax
 * mov     r13d, 2
 * mov     ebx, 1
 * lea     rsi, [rdi+r14]
 * add     [rdi+82Ch], ebx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1CA8], rsi
 * test    rdi, rdi
 * jz      loc_140CB5875
 * lea     ecx, [rbx+2Fh]
 * mov     rax, rsi
 * lea     edx, [rbx+5]
 * mov     r14d, 0FFFFFFF8h
 * xor     r8d, r8d
 * mov     [rax], r8
 * add     ecx, r14d
 * add     rax, 8
 * sub     rdx, rbx
 * jnz     short loc_140CB0F70
 * test    ecx, ecx
 * jz      short loc_140CB0F8E
 * mov     [rax], r8b
 * add     rax, rbx
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB0F83
 * mov     [rsi], r15d
 * lea     r15, __ti_a
 * mov     [rsi+8], r15
 * mov     ebx, 158h
 * cmp     r12d, 7
 * jnz     short loc_140CB0FB9
 * lea     r9, [rsi+18h]
 * mov     r8d, ebx
 * mov     rdx, r15
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     [rsi+10h], ebx
 * mov     r8, r15
 * add     [rdi+848h], ebx
 * mov     rax, r15
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * lea     rcx, Feature_Servicing_Kernel_ServerTimerDeadlineCancelFix_logged_traits
 * cmp     rax, rcx
 * jb      short loc_140CB0FD6
 * mov     rbx, r11
 * lea     rsi, __ti_a
 * mov     r10d, r13d
 * mov     r15d, 1
 * or      r12d, 0FFFFFFFFh
 * mov     rdi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140CB100F
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rdi
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r15d
 * add     r10d, r12d
 * jnz     short loc_140CB100A
 * mov     rdi, [rsp+1D08h+var_1C50]
 * lea     edx, [r10+58h]
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * lea     eax, [rdx-4Dh]
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, r14d
 * sub     rax, r15
 * jnz     short loc_140CB1068
 * test    edx, edx
 * jz      short loc_140CB1096
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     edx, r12d
 * jnz     short loc_140CB1081
 * mov     rax, rbx
 * jmp     short loc_140CB109D
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB109B
 * btr     ebx, 1Fh
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * mov     [rsi+14h], ebx
 * add     dword ptr [rdi+848h], 158h
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     dword ptr [rsp+1D08h+var_1C78], eax
 * jnz     loc_140CB138B
 * mov     r12d, [rdi+804h]
 * mov     r9d, [rsp+1D08h+var_1C08]
 * mov     esi, r12d
 * mov     r8d, [rdi+944h]
 * sub     esi, r9d
 * mov     dword ptr [rsp+1D08h+var_1C98], r12d
 * lea     eax, [r12+30h]
 * mov     dword ptr [rsp+1D08h+var_1C78], esi
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB11F4
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * mov     r9, [rsp+1D08h+Timer]
 * mov     r14, r9
 * test    r13b, cl
 * jnz     loc_140CB11E3
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB1177
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r15
 * jnz     short loc_140CB1168
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB1187
 * mov     [rdi], cl
 * add     rdi, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB117D
 * mov     r15d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB11C7
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB11BE
 * test    edx, edx
 * jz      short loc_140CB11BE
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB11D6
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB11CE
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r15d
 * mov     r15d, 1
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, [rsp+1D08h+var_1C08]
 * jmp     short loc_140CB1205
 * mov     r14, [rsp+1D08h+Timer]
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r15d
 * lea     r10, [rbx+r12]
 * mov     ecx, 30h ; '0'
 * mov     rdi, rbx
 * mov     rax, r10
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r15
 * jnz     short loc_140CB1220
 * or      r13d, 0FFFFFFFFh
 * test    ecx, ecx
 * jz      short loc_140CB1241
 * mov     [rax], bl
 * add     rax, r15
 * add     ecx, r13d
 * jnz     short loc_140CB1237
 * xor     eax, eax
 * mov     dword ptr [r10], 2Ah ; '*'
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB1260
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB125E
 * btr     ecx, 1Fh
 * mov     r11d, r9d
 * mov     [r10+14h], ecx
 * add     r11, rdi
 * mov     [r10+20h], r9d
 * mov     rdx, r14
 * mov     [r10+24h], esi
 * mov     r8, r11
 * add     [rdi+848h], esi
 * mov     rax, r11
 * mov     r9d, [rdi+834h]
 * mov     r15, [rdi+838h]
 * mov     ecx, esi
 * add     rcx, r11
 * mov     [rsp+1D08h+Timer], rdx
 * cmp     r11, rcx
 * jnb     short loc_140CB12C2
 * mov     [rsp+1D08h+Timer], rdx
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB12B6
 * mov     r14d, esi
 * mov     rbx, r15
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140CB1332
 * mov     rsi, 7010008004002001h
 * mov     r12d, 1
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CB12E6
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r15
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r14d, r13d
 * jnz     short loc_140CB12E1
 * mov     esi, dword ptr [rsp+1D08h+var_1C78]
 * and     esi, 7Fh
 * mov     r15d, 1
 * cmp     esi, 8
 * jb      short loc_140CB1361
 * mov     eax, esi
 * mov     r14d, 0FFFFFFF8h
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     esi, r14d
 * sub     rax, r15
 * jnz     short loc_140CB134C
 * test    esi, esi
 * jz      short loc_140CB137A
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     esi, r13d
 * jnz     short loc_140CB1365
 * mov     [r10+18h], rbx
 * mov     eax, [rdi+804h]
 * mov     dword ptr [rsp+1D08h+var_1C78], eax
 * xor     eax, eax
 * mov     r13d, eax
 * jmp     short loc_140CB1394
 * xor     eax, eax
 * mov     r12, rax
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rdi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     dl, r15b
 * mov     rax, [rdi+0F0h]
 * call    KeGuardDispatchICall
 * mov     rbx, qword ptr cs:PsLoadedModuleList
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jz      short loc_140CB1439
 * mov     eax, r13d
 * lea     rcx, cs:140000000h
 * shl     rax, 4
 * lea     r14, rva unk_140E00208[rcx]
 * add     r14, rax
 * mov     rdx, [rdi+770h]
 * mov     rsi, rbx
 * sub     rsi, [rdi+758h]
 * mov     r8b, r15b; CaseInSensitive
 * add     rdx, rsi; String2
 * mov     rcx, r14; String1
 * call    RtlEqualUnicodeString
 * test    al, al
 * jnz     short loc_140CB142E
 * mov     rbx, [rbx]
 * lea     rax, PsLoadedModuleList
 * cmp     rbx, rax
 * jnz     short loc_140CB13FA
 * jmp     short loc_140CB1439
 * mov     rax, [rdi+760h]
 * mov     r12, [rsi+rax]
 * mov     rcx, [rdi+530h]
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * test    r12, r12
 * jz      loc_140CB1664
 * mov     r15d, [rdi+804h]
 * lea     rax, asc_140E00228; " \""
 * mov     r8d, [rdi+944h]
 * mov     r14d, 0FFFFFFF8h
 * mov     esi, r13d
 * shl     rsi, 4
 * add     rsi, rax
 * movzx   ecx, word ptr [rsi]
 * add     ecx, 7
 * and     ecx, r14d
 * add     ecx, 30h ; '0'
 * add     ecx, r15d
 * cmp     ecx, [rdi+0A64h]
 * jbe     loc_140CB1590
 * mov     edx, ecx
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140C9A772
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB1587
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB1503
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, r14d
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CB14F3
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB1513
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB1509
 * mov     r14d, [rbx+944h]
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB156B
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB1562
 * mov     [rsp+1D08h+Timer], rdi
 * test    edx, edx
 * jz      short loc_140CB1562
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rdi
 * jmp     short loc_140CB157A
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB1572
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * mov     r14d, 0FFFFFFF8h
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB1599
 * mov     rbx, rdi
 * mov     [rdi+804h], ecx
 * inc     dword ptr [rbx+82Ch]
 * lea     rcx, [rbx+r15]
 * mov     rdi, rbx
 * test    rbx, rbx
 * jz      loc_140C9A772
 * mov     edx, 30h ; '0'
 * mov     rax, rcx
 * xor     r8d, r8d
 * lea     ebx, [rdx-2Ah]
 * lea     r15d, [rdx-2Fh]
 * mov     [rax], r8
 * add     edx, r14d
 * add     rax, 8
 * sub     rbx, r15
 * jnz     short loc_140CB15C1
 * test    edx, edx
 * jz      short loc_140CB15DF
 * mov     [rax], r8b
 * add     rax, r15
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB15D4
 * xor     eax, eax
 * mov     dword ptr [rcx], 1Ch
 * mov     [rcx+8], rax
 * mov     [rcx+10h], eax
 * mov     rdx, [rdi+838h]
 * mov     rax, rdx
 * jmp     short loc_140CB15FC
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB15FA
 * btr     edx, 1Fh
 * mov     [rcx+14h], edx
 * test    rdi, rdi
 * jz      loc_140C9A772
 * mov     [rcx+18h], r12
 * lea     r8, [rcx+30h]
 * movzx   eax, word ptr [rsi]
 * mov     [rcx+28h], ax
 * movzx   ebx, word ptr [rsi]
 * mov     rdx, [rsi+8]
 * cmp     ebx, 8
 * jb      short loc_140CB164D
 * mov     r9d, ebx
 * shr     r9, 3
 * mov     rax, [rdx]
 * add     ebx, r14d
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     r9, r15
 * jnz     short loc_140CB1637
 * test    ebx, ebx
 * jz      short loc_140CB1662
 * sub     r8, rdx
 * mov     al, [rdx]
 * mov     [rdx+r8], al
 * add     rdx, r15
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CB1654
 * xor     eax, eax
 * add     r13d, r15d
 * mov     ebx, 2
 * cmp     r13d, ebx
 * jb      loc_140CB1392
 * test    rdi, rdi
 * jz      loc_140C9A772
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB1689
 * jmp     short loc_140CB1687
 * sti
 * mov     r14d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB178C
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jz      loc_140CB5875
 * mov     ecx, [rdi+9D8h]
 * test    bl, cl
 * jnz     loc_140CB1783
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB1707
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, r15
 * jnz     short loc_140CB16F8
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB1717
 * mov     [rdi], cl
 * add     rdi, r15
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB170D
 * mov     edi, [rsi+944h]
 * mov     rbx, [rsp+1D08h+Timer]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB176E
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CB1765
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CB1765
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB177D
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CB1775
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], edi
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB1795
 * mov     rsi, rdi
 * mov     [rdi+804h], eax
 * mov     r13d, 1
 * lea     rdx, [rsi+r14]
 * add     [rsi+82Ch], r13d
 * mov     rax, rdx
 * mov     r12d, 0FFFFFFF8h
 * xor     r8d, r8d
 * lea     ecx, [r13+2Fh]
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r12d
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140CB17B9
 * test    ecx, ecx
 * jz      short loc_140CB17D7
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB17CC
 * xor     eax, eax
 * mov     dword ptr [rdx], 18h
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB17F4
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB17F2
 * mov     rdi, [rsp+1D08h+Timer]
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * mov     r15, rdi
 * test    dword ptr [rsi+9D8h], 20000000h
 * mov     [rsp+1D08h+Timer], rdi
 * jnz     loc_140CB19BF
 * cli
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB1832
 * jmp     short loc_140CB1830
 * sti
 * mov     r14d, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r14+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CB1947
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rsi+9D8h]
 * mov     [rsp+1D08h+Timer], rdi
 * test    cl, 2
 * jnz     loc_140CB193E
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * mov     [rsp+1D08h+Timer], rdi
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB18CA
 * mov     ecx, eax
 * mov     [rsp+1D08h+Timer], rdi
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, r12d
 * add     rsi, 8
 * sub     rcx, r13
 * jnz     short loc_140CB18BB
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB18DA
 * mov     [rsi], cl
 * add     rsi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB18D0
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB1929
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB1920
 * mov     [rsp+1D08h+Timer], r15
 * test    edx, edx
 * jz      short loc_140CB1920
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], r15
 * jmp     short loc_140CB1938
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB1930
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB1958
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * mov     [rsp+1D08h+Timer], rdi
 * add     [rbx+82Ch], r13d
 * lea     rdx, [rbx+r14]
 * mov     ecx, 30h ; '0'
 * mov     rsi, rbx
 * mov     rax, rdx
 * xor     r8d, r8d
 * lea     ebx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, r12d
 * add     rax, 8
 * sub     rbx, r13
 * jnz     short loc_140CB1974
 * test    ecx, ecx
 * jz      short loc_140CB1992
 * mov     [rax], r8b
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB1987
 * xor     eax, eax
 * mov     dword ptr [rdx], 0Fh
 * mov     [rdx+8], rax
 * mov     [rdx+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB19AF
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB19AD
 * btr     ecx, 1Fh
 * mov     [rdx+14h], ecx
 * mov     rax, [rsi+568h]
 * mov     rdi, rsi
 * add     rax, 20h ; ' '
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     r12, [rax]
 * test    r12, r12
 * jz      loc_140CB5730
 * mov     r13d, [rax+10h]
 * mov     r9d, 20h ; ' '
 * mov     r10d, [rsi+858h]
 * mov     r14d, [rsi+804h]
 * mov     rcx, [rsi+570h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r9-20h]
 * add     rcx, 20h ; ' '
 * shl     r13d, 2
 * cmp     r10d, 7
 * mov     [rsp+1D08h+var_1CA8], rcx
 * mov     dword ptr [rsp+1D08h+var_1CB8], r10d
 * cmovnz  r9d, eax
 * mov     dword ptr [rsp+1D08h+P], r14d
 * lea     eax, [r14+30h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], r9d
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CB1B1D
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140CB2CB9
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB1B0A
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB1A9F
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, 1
 * jnz     short loc_140CB1A8F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB1AAF
 * mov     [rsi], cl
 * inc     rsi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB1AA5
 * mov     r14d, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB1AEF
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB1AE6
 * test    edx, edx
 * jz      short loc_140CB1AE6
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB1AFE
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB1AF6
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], r14d
 * mov     r14d, dword ptr [rsp+1D08h+P]
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CB1B26
 * mov     [rsi+804h], eax
 * mov     rbx, rsi
 * mov     r11d, 1
 * mov     esi, r14d
 * add     [rbx+82Ch], r11d
 * add     rsi, rbx
 * mov     [rsp+1D08h+Timer], rsi
 * test    rbx, rbx
 * jz      loc_140CB2CB9
 * lea     ecx, [r11+2Fh]
 * mov     rdi, rbx
 * lea     edx, [rcx-2Ah]
 * mov     rax, rsi
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CB1B59
 * test    ecx, ecx
 * jz      short loc_140CB1B76
 * mov     [rax], bl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB1B6C
 * mov     [rsi], r9d
 * mov     [rsi+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140CB1B9A
 * test    r13d, r13d
 * jz      short loc_140CB1B9A
 * lea     r9, [rsi+18h]
 * mov     r8d, r13d
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     [rsi+10h], r13d
 * mov     r8, r12
 * add     [rdi+848h], r13d
 * mov     rax, r12
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * mov     ecx, r13d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140CB1BD0
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB1BC4
 * mov     r10d, r13d
 * mov     rbx, r11
 * shr     r10d, 7
 * mov     r14d, 1
 * test    r10d, r10d
 * jz      short loc_140CB1C42
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r14
 * jnz     short loc_140CB1BF4
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r14d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CB1BEF
 * mov     rsi, [rsp+1D08h+Timer]
 * mov     edx, r13d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CB1C68
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140CB1C53
 * test    edx, edx
 * jz      short loc_140CB1C81
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r14
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB1C6C
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140CB1C92
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB1C8C
 * btr     ebx, 1Fh
 * lea     r12d, [rax+20h]
 * mov     [rsi+14h], ebx
 * mov     rax, rcx
 * add     [rdi+848h], r13d
 * mov     r9d, [rdi+858h]
 * cmp     r9d, 7
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * cmovnz  r12d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], r9d
 * lea     eax, [r13+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB1DB3
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140CB2CB9
 * mov     ecx, [rdi+9D8h]
 * mov     r14, r15
 * test    cl, 2
 * jnz     loc_140CB1DA5
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB1D41
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CB1D31
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB1D51
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB1D47
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB1D90
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB1D87
 * test    edx, edx
 * jz      short loc_140CB1D87
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB1D9F
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB1D97
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CB1DBF
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * mov     r14, r15
 * mov     r11d, 1
 * lea     rsi, [rbx+r13]
 * add     [rbx+82Ch], r11d
 * mov     rdi, rbx
 * mov     rax, rsi
 * xor     ebx, ebx
 * lea     ecx, [r11+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CB1DDF
 * test    ecx, ecx
 * jz      short loc_140CB1DFC
 * mov     [rax], bl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB1DF2
 * mov     rbx, [rsp+1D08h+var_1C50]
 * mov     [rsi], r12d
 * mov     [rsi+8], rbx
 * cmp     r9d, 7
 * jnz     short loc_140CB1E2C
 * lea     r9, [rsi+18h]
 * mov     r8d, 20h ; ' '
 * mov     rdx, rbx
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     r11d, 1
 * mov     dword ptr [rsi+10h], 20h ; ' '
 * lea     rcx, [rbx+20h]
 * add     dword ptr [rdi+848h], 20h ; ' '
 * mov     r8, rbx
 * mov     r9d, [rdi+834h]
 * mov     rax, rbx
 * mov     rdx, [rdi+838h]
 * cmp     rbx, rcx
 * jnb     short loc_140CB1E63
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB1E57
 * mov     ebx, 20h ; ' '
 * lea     eax, [rbx-1Ch]
 * xor     rdx, [r8]
 * mov     ecx, r9d
 * rol     rdx, cl
 * add     r8, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140CB1E6B
 * test    ebx, ebx
 * jz      short loc_140CB1E99
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdx, rax
 * add     r8, r11
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CB1E84
 * mov     rax, rdx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140CB1EAA
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB1EA4
 * mov     rax, [rsp+1D08h+var_1CA8]
 * btr     edx, 1Fh
 * mov     [rsi+14h], edx
 * mov     r15, r14
 * add     dword ptr [rdi+848h], 20h ; ' '
 * mov     r9d, 20h ; ' '
 * mov     r10d, [rdi+858h]
 * mov     r14d, [rax+10h]
 * mov     r12, [rax]
 * mov     rax, rcx
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * shl     r14d, 2
 * cmp     r10d, 7
 * mov     dword ptr [rsp+1D08h+var_1CB8], r10d
 * cmovnz  r9d, eax
 * lea     eax, [r13+30h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], r9d
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB1FF1
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140CB2CB9
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB1FD8
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB1F72
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rdi], r9
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CB1F60
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB1F82
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB1F78
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB1FC1
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB1FB8
 * test    edx, edx
 * jz      short loc_140CB1FB8
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB1FD0
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB1FC8
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * jmp     short $+2
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r11d, 1
 * mov     r9d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r10d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CB1FFA
 * mov     rbx, rdi
 * mov     [rdi+804h], eax
 * add     [rbx+82Ch], r11d
 * lea     rsi, [rbx+r13]
 * mov     ecx, 30h ; '0'
 * mov     [rsp+1D08h+Timer], rsi
 * mov     rdi, rbx
 * mov     rax, rsi
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CB201D
 * test    ecx, ecx
 * jz      short loc_140CB203A
 * mov     [rax], bl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB2030
 * mov     [rsi], r9d
 * mov     [rsi+8], r12
 * cmp     r10d, 7
 * jnz     short loc_140CB205E
 * test    r14d, r14d
 * jz      short loc_140CB205E
 * lea     r9, [rsi+18h]
 * mov     r8d, r14d
 * mov     rdx, r12
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     [rsi+10h], r14d
 * mov     r8, r12
 * add     [rdi+848h], r14d
 * mov     rax, r12
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * mov     ecx, r14d
 * add     rcx, r12
 * cmp     r12, rcx
 * jnb     short loc_140CB2094
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB2088
 * mov     r10d, r14d
 * mov     rbx, r11
 * shr     r10d, 7
 * mov     r13d, 1
 * test    r10d, r10d
 * jz      short loc_140CB2106
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CB20B8
 * mov     rcx, r8
 * sub     rcx, r12
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CB20B3
 * mov     rsi, [rsp+1D08h+Timer]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CB212C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140CB2117
 * test    edx, edx
 * jz      short loc_140CB2145
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB2130
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     ecx, ecx
 * jmp     short loc_140CB2156
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB2150
 * btr     ebx, 1Fh
 * lea     r13d, [rax+20h]
 * mov     [rsi+14h], ebx
 * mov     rax, rcx
 * add     [rdi+848h], r14d
 * mov     ebx, [rdi+858h]
 * cmp     ebx, 7
 * mov     esi, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * cmovnz  r13d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], ebx
 * lea     eax, [rsi+30h]
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB22A0
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140CB2CB9
 * mov     ecx, [rdi+9D8h]
 * mov     r12, r15
 * mov     [rsp+1D08h+Timer], r15
 * test    cl, 2
 * jnz     loc_140CB2296
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     [rsp+1D08h+Timer], r15
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB2217
 * mov     ecx, eax
 * mov     [rsp+1D08h+Timer], r15
 * shr     rcx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rcx, 1
 * jnz     short loc_140CB2207
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB2227
 * mov     [rdi], cl
 * inc     rdi
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB221D
 * mov     edi, [r14+944h]
 * mov     rbx, r12
 * mov     [r14+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB227C
 * test    dword ptr [r14+9D8h], 8000000h
 * jnz     short loc_140CB2273
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CB2273
 * mov     rax, [r14+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB228B
 * mov     rax, [r14+108h]
 * jmp     short loc_140CB2283
 * mov     rax, [r14+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     ebx, dword ptr [rsp+1D08h+var_1CB8]
 * mov     [r14+944h], edi
 * and     dword ptr [r14+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB22B4
 * mov     r14, rdi
 * mov     [rdi+804h], eax
 * mov     r12, r15
 * mov     [rsp+1D08h+Timer], r15
 * mov     r11d, 1
 * lea     rdi, [r14+rsi]
 * add     [r14+82Ch], r11d
 * mov     rax, rdi
 * xor     r8d, r8d
 * lea     ecx, [r11+2Fh]
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CB22D2
 * test    ecx, ecx
 * jz      short loc_140CB22F0
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB22E5
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     [rdi], r13d
 * mov     [rdi+8], rsi
 * cmp     ebx, 7
 * jnz     short loc_140CB2318
 * lea     r9, [rdi+18h]
 * mov     rdx, rsi
 * lea     r8d, [rbx+19h]
 * mov     rcx, r14
 * call    sub_140578B7C
 * lea     r11d, [rbx-6]
 * mov     dword ptr [rdi+10h], 20h ; ' '
 * lea     rcx, [rsi+20h]
 * add     dword ptr [r14+848h], 20h ; ' '
 * mov     r8, rsi
 * mov     r9d, [r14+834h]
 * mov     rax, rsi
 * mov     rdx, [r14+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140CB2350
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB2344
 * mov     ebx, 20h ; ' '
 * lea     eax, [rbx-1Ch]
 * xor     rdx, [r8]
 * mov     ecx, r9d
 * rol     rdx, cl
 * add     r8, 8
 * add     ebx, 0FFFFFFF8h
 * sub     rax, r11
 * jnz     short loc_140CB2358
 * test    ebx, ebx
 * jz      short loc_140CB2386
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rdx, rax
 * add     r8, r11
 * rol     rdx, cl
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CB2371
 * mov     rax, rdx
 * jmp     short loc_140CB238D
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB238B
 * mov     rcx, [rsp+1D08h+var_1C50]
 * btr     edx, 1Fh
 * mov     [rdi+14h], edx
 * mov     r13d, eax
 * add     dword ptr [r14+848h], 20h ; ' '
 * mov     rsi, r14
 * test    dword ptr [r14+9D8h], 20000000h
 * mov     r15, r12
 * mov     r9, [rcx]
 * mov     [rsp+1D08h+BugCheckParameter4], r9
 * jnz     loc_140CB281F
 * xor     edx, edx
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * cmp     [rcx+10h], edx
 * jbe     loc_140CB281F
 * mov     rdx, [rsp+1D08h+Timer]
 * lea     r8, [r14+278h]
 * mov     [rsp+1D08h+var_1C70], r8
 * mov     r12, r14
 * mov     eax, eax
 * mov     r15, rdx
 * lea     rdx, [rsp+1D08h+var_14B0]
 * mov     ebx, r13d
 * mov     rdi, r14
 * movsxd  rcx, dword ptr [r9+rax*4]
 * mov     rax, [r8]
 * xor     r8d, r8d
 * sar     rcx, 4
 * add     rcx, r9
 * call    KeGuardDispatchICall
 * mov     r10, [rsp+1D08h+var_1C50]
 * inc     r13d
 * mov     r8, [rsp+1D08h+var_1C70]
 * test    rax, rax
 * mov     eax, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r11d, 1
 * mov     r9, [rsp+1D08h+BugCheckParameter4]
 * cmovnz  r13d, ebx
 * add     eax, r11d
 * mov     rdx, r15
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * cmp     eax, [r10+10h]
 * jb      short loc_140CB23F8
 * xor     eax, eax
 * test    r13d, r13d
 * jz      loc_140CB281F
 * mov     r14d, [r12+804h]
 * mov     ecx, r13d
 * mov     r8d, [r12+944h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * mov     dword ptr [rsp+1D08h+var_1CB8], r14d
 * add     ecx, r14d
 * cmp     ecx, [r12+0A64h]
 * jbe     loc_140CB259E
 * mov     edx, ecx
 * mov     rcx, r12
 * call    sub_140C867A8
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140CB2CB9
 * mov     ecx, [r12+9D8h]
 * mov     rbx, r15
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * test    cl, 2
 * jnz     loc_140CB2587
 * mov     eax, [r12+804h]
 * and     ecx, 10000000h
 * mov     r9, [r12+7E8h]
 * neg     ecx
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * sbb     edx, edx
 * and     edx, [r12+944h]
 * cmp     eax, 8
 * jb      short loc_140CB2510
 * mov     ecx, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * shr     rcx, 3
 * xor     r8d, r8d
 * mov     [r12], r8
 * add     eax, 0FFFFFFF8h
 * add     r12, 8
 * sub     rcx, 1
 * jnz     short loc_140CB24FD
 * jmp     short $+2
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB2522
 * mov     [r12], cl
 * inc     r12
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB2516
 * mov     r15d, [rsi+944h]
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB256C
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CB2563
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * test    edx, edx
 * jz      short loc_140CB2563
 * mov     rax, [rsi+238h]
 * lea     rcx, [r9-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * jmp     short loc_140CB257B
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CB2573
 * mov     rax, [rsi+370h]
 * mov     rcx, r9
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], r15d
 * mov     r14d, r14d
 * jmp     short $+2
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * mov     r11d, 1
 * mov     r10, [rsp+1D08h+var_1C50]
 * jmp     short loc_140CB25AE
 * mov     [r12+804h], ecx
 * mov     rbx, r15
 * mov     dword ptr [rsp+1D08h+var_1CB0], r13d
 * add     [rsi+82Ch], r11d
 * add     r14, rsi
 * mov     ecx, 30h ; '0'
 * mov     rax, r14
 * xor     r8d, r8d
 * lea     edx, [rcx-2Ah]
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CB25C6
 * test    ecx, ecx
 * jz      short loc_140CB25E4
 * mov     [rax], r8b
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB25D9
 * xor     eax, eax
 * mov     dword ptr [r14], 0Ah
 * mov     [r14+8], rax
 * mov     [r14+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB2603
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB2601
 * btr     ecx, 1Fh
 * lea     r12, [r14+30h]
 * mov     [r14+14h], ecx
 * mov     r15, rbx
 * mov     [r14+18h], r11d
 * mov     rdi, rsi
 * mov     [r14+1Ch], r13d
 * mov     rbx, rsi
 * cmp     [r10+10h], eax
 * jbe     loc_140CB2741
 * mov     [rsp+1D08h+var_1C80], r14
 * mov     edi, eax
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     [rsp+1D08h+Timer], r15
 * mov     r15, [rsp+1D08h+BugCheckParameter4]
 * mov     eax, edi
 * lea     rdx, [rsp+1D08h+var_14B0]
 * xor     r8d, r8d
 * movsxd  r13, dword ptr [r15+rax*4]
 * mov     rax, [rsi+278h]
 * sar     r13, 4
 * add     r13, r15
 * mov     rcx, r13
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140CB2709
 * lea     r9d, [rax+4]
 * mov     r8, r13
 * add     [rsi+848h], r9d
 * lea     rcx, [r13+4]
 * mov     r10d, [rsi+834h]
 * mov     rax, r13
 * mov     rdx, [rsi+838h]
 * cmp     r13, rcx
 * jnb     short loc_140CB26B3
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB26A7
 * mov     r11d, 1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, r11
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB26B9
 * mov     rax, rdx
 * jmp     short loc_140CB26D6
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB26D4
 * mov     eax, [r12]
 * xor     edx, eax
 * btr     edx, 1Fh
 * xor     edx, eax
 * mov     [r12], edx
 * mov     dword ptr [r12+4], 4
 * mov     [r12+8], r13
 * add     r12, 10h
 * add     r14d, 0FFFFFFFFh
 * jz      short loc_140CB2723
 * jmp     short loc_140CB270F
 * mov     r11d, 1
 * mov     rax, [rsp+1D08h+var_1C50]
 * add     edi, r11d
 * cmp     edi, [rax+10h]
 * jb      loc_140CB264F
 * mov     r15, [rsp+1D08h+Timer]
 * xor     eax, eax
 * test    r14d, r14d
 * mov     rdi, rbx
 * mov     r14, [rsp+1D08h+var_1C80]
 * jz      loc_140CB281F
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB2CB9
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * test    r14, r14
 * jz      short loc_140CB2781
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, r14
 * mov     [rsi+928h], rax
 * movsxd  rax, dword ptr [r14]
 * jmp     short loc_140CB2788
 * mov     [rsi+928h], rax
 * mov     [rsi+930h], rax
 * xor     eax, eax
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], r11d
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140CB2CB9
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140CB2CB9
 * test    r11b, cl
 * jz      loc_140CB2CB9
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140CB2815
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
 * jnz     short loc_140CB27F4
 * jmp     loc_140CB2C66
 * mov     rcx, [rsp+1D08h+var_1CA8]
 * mov     r13d, eax
 * xor     eax, eax
 * mov     r12, r15
 * test    dword ptr [rsi+9D8h], 20000000h
 * mov     rdi, rsi
 * mov     rdx, [rcx]
 * mov     [rsp+1D08h+var_1C50], rdx
 * jnz     loc_140CB2CBE
 * xor     ebx, ebx
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * cmp     [rcx+10h], ebx
 * jbe     loc_140CB2CBE
 * lea     r15, [rsi+278h]
 * mov     r14, rsi
 * mov     eax, eax
 * xor     r8d, r8d
 * mov     ebx, r13d
 * mov     [rsp+1D08h+Timer], rsi
 * movsxd  rcx, dword ptr [rdx+rax*4]
 * mov     rax, [r15]
 * sar     rcx, 4
 * add     rcx, rdx
 * lea     rdx, [rsp+1D08h+var_14A0]
 * call    KeGuardDispatchICall
 * mov     r9, [rsp+1D08h+var_1CA8]
 * inc     r13d
 * mov     rdx, [rsp+1D08h+var_1C50]
 * test    rax, rax
 * mov     eax, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r11d, 1
 * cmovnz  r13d, ebx
 * add     eax, r11d
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * cmp     eax, [r9+10h]
 * jb      short loc_140CB2863
 * xor     eax, eax
 * mov     r15, r12
 * test    r13d, r13d
 * jz      loc_140CB2CBE
 * mov     esi, [r14+804h]
 * mov     ecx, r13d
 * mov     r8d, [r14+944h]
 * shl     ecx, 4
 * add     ecx, 30h ; '0'
 * mov     dword ptr [rsp+1D08h+var_1CB8], esi
 * add     ecx, esi
 * cmp     ecx, [r14+0A64h]
 * jbe     loc_140CB29F5
 * mov     edx, ecx
 * mov     rcx, r14
 * call    sub_140C867A8
 * mov     rbx, rax
 * test    rax, rax
 * jnz     short loc_140CB2913
 * mov     rdi, [rsp+1D08h+Timer]
 * jmp     loc_140CB2CB9
 * mov     edx, [r14+9D8h]
 * mov     rcx, [rsp+1D08h+Timer]
 * mov     rdi, rcx
 * test    dl, 2
 * jnz     loc_140CB29E1
 * mov     eax, [r14+804h]
 * and     edx, 10000000h
 * mov     r10, [r14+7E8h]
 * neg     edx
 * sbb     r8d, r8d
 * and     r8d, [r14+944h]
 * cmp     eax, 8
 * jb      short loc_140CB296D
 * mov     edx, eax
 * shr     rdx, 3
 * xor     ecx, ecx
 * mov     [r14], rcx
 * add     eax, 0FFFFFFF8h
 * add     r14, 8
 * sub     rdx, 1
 * jnz     short loc_140CB295B
 * jmp     short loc_140CB296F
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB297E
 * mov     [r14], cl
 * inc     r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB2973
 * mov     eax, [rbx+944h]
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     [rbx+944h], r8d
 * cmp     r8d, 3
 * jz      short loc_140CB29C4
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB29BB
 * test    r8d, r8d
 * jz      short loc_140CB29BB
 * mov     rax, [rbx+238h]
 * lea     rcx, [r10-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB29D3
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB29CB
 * mov     rax, [rbx+370h]
 * mov     rcx, r10
 * call    KeGuardDispatchICall
 * mov     eax, dword ptr [rsp+1D08h+var_1CB0]
 * mov     [rbx+944h], eax
 * mov     esi, esi
 * jmp     short $+2
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r11d, 1
 * mov     r9, [rsp+1D08h+var_1CA8]
 * jmp     short loc_140CB2A07
 * mov     rdi, [rsp+1D08h+Timer]
 * mov     rbx, r14
 * mov     [r14+804h], ecx
 * add     [rbx+82Ch], r11d
 * add     rsi, rbx
 * test    rbx, rbx
 * jz      loc_140CB2CB9
 * mov     ecx, 30h ; '0'
 * mov     rdi, rbx
 * mov     rax, rsi
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CB2A2A
 * test    ecx, ecx
 * jz      short loc_140CB2A47
 * mov     [rax], bl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB2A3D
 * xor     eax, eax
 * mov     dword ptr [rsi], 0Ah
 * mov     [rsi+8], rax
 * mov     [rsi+10h], eax
 * mov     rcx, [rdi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB2A64
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB2A62
 * btr     ecx, 1Fh
 * lea     r12, [rsi+30h]
 * mov     [rsi+14h], ecx
 * mov     rbx, rdi
 * mov     [rsi+18h], r11d
 * mov     [rsi+1Ch], r13d
 * cmp     [r9+10h], eax
 * jbe     loc_140CB2B8D
 * mov     [rsp+1D08h+BugCheckParameter4], rsi
 * mov     esi, eax
 * mov     [rsp+1D08h+Timer], r15
 * mov     r15, [rsp+1D08h+var_1C50]
 * mov     eax, esi
 * lea     rdx, [rsp+1D08h+var_14A0]
 * xor     r8d, r8d
 * movsxd  r14, dword ptr [r15+rax*4]
 * mov     rax, [rdi+278h]
 * sar     r14, 4
 * add     r14, r15
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140CB2B5E
 * lea     r9d, [rax+4]
 * mov     r8, r14
 * add     [rdi+848h], r9d
 * lea     rcx, [r14+4]
 * mov     r10d, [rdi+834h]
 * mov     rax, r14
 * mov     rdx, [rdi+838h]
 * cmp     r14, rcx
 * jnb     short loc_140CB2B08
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB2AFC
 * mov     r11d, 1
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rdx, rax
 * add     r8, r11
 * rol     rdx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB2B0E
 * mov     rax, rdx
 * jmp     short loc_140CB2B2B
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB2B29
 * mov     eax, [r12]
 * xor     edx, eax
 * btr     edx, 1Fh
 * xor     edx, eax
 * mov     [r12], edx
 * mov     dword ptr [r12+4], 4
 * mov     [r12+8], r14
 * add     r12, 10h
 * add     r13d, 0FFFFFFFFh
 * jz      short loc_140CB2B75
 * jmp     short loc_140CB2B64
 * mov     r11d, 1
 * mov     rax, [rsp+1D08h+var_1CA8]
 * add     esi, r11d
 * cmp     esi, [rax+10h]
 * jb      loc_140CB2AA4
 * mov     r15, [rsp+1D08h+Timer]
 * xor     eax, eax
 * mov     rsi, [rsp+1D08h+BugCheckParameter4]
 * test    r13d, r13d
 * jz      loc_140CB2CBE
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB2CB9
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * test    rsi, rsi
 * jz      short loc_140CB2BCD
 * mov     rax, 0B3B74BDEE4453415h
 * add     rax, rsi
 * mov     [rdi+928h], rax
 * movsxd  rax, dword ptr [rsi]
 * jmp     short loc_140CB2BD4
 * mov     [rdi+928h], rax
 * mov     [rdi+930h], rax
 * xor     eax, eax
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], r11d
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140CB2CB9
 * test    dword ptr [rbx+9DCh], 200000h
 * jz      loc_140CB2CB9
 * test    r11b, cl
 * jz      loc_140CB2CB9
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * jmp     short loc_140CB2C61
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
 * jnz     short loc_140CB2C40
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CB2CB9
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CB2CA9
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * mov     r9d, 100h
 * xor     edx, edx
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     eax, 0C000022Dh
 * xor     ebx, ebx
 * mov     [rsp+1D08h+var_1BF8], rdi
 * mov     rsi, rdi
 * test    eax, eax
 * js      loc_140C9A772
 * mov     rax, [rdi+568h]
 * lea     rdx, [rsp+1D08h+var_11C8]
 * mov     [rsp+1D08h+var_1CA8], rdi
 * mov     r14, [rax+20h]
 * mov     rax, [rdi+210h]
 * mov     rcx, r14
 * mov     [rsp+1D08h+var_1C50], r14
 * call    KeGuardDispatchICall
 * mov     r13d, [rsp+1D08h+var_11B4]
 * mov     r12, rax
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * mov     rax, [rsp+1D08h+var_11C0]
 * mov     dword ptr [rsp+1D08h+var_1CB8], r13d
 * mov     [rsp+1D08h+var_1C70], rax
 * test    rax, rax
 * jnz     short loc_140CB2D41
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA682
 * jmp     loc_140CB5692
 * xor     eax, eax
 * mov     ecx, 4
 * mov     [rsp+1D08h+var_13D0], rax
 * lea     rax, [rsp+1D08h+var_13C8]
 * mov     [rax], bl
 * inc     rax
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB2D58
 * xor     eax, eax
 * mov     r10d, eax
 * cmp     [rdi+82Ch], eax
 * jbe     loc_140CB2F5D
 * mov     ecx, [rsp+1D08h+var_13C8]
 * mov     edx, dword ptr [rsp+1D08h+var_13D0+4]
 * mov     r8d, dword ptr [rsp+1D08h+var_13D0]
 * mov     [rsp+1D08h+Timer], r15
 * mov     rax, [rdi+0AC0h]
 * mov     r9, rdi
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C80], r9
 * mov     r11d, eax
 * mov     ebx, [r9+828h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140CB2DCB
 * cmp     edx, r10d
 * ja      short loc_140CB2DCB
 * mov     ebx, ecx
 * mov     r11d, edx
 * add     rbx, r9
 * cmp     r11d, r10d
 * jz      loc_140CB2EE8
 * mov     r8d, r10d
 * mov     r13d, 2
 * sub     r8d, r11d
 * mov     r9, 0AAAAAAAAAAAAAAABh
 * mov     r11d, r10d
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140CB2EAD
 * sub     ecx, 6
 * jz      loc_140CB2E9F
 * sub     ecx, 1
 * jz      loc_140CB2E93
 * sub     ecx, r13d
 * jz      short loc_140CB2E88
 * sub     ecx, 12h
 * jz      short loc_140CB2E82
 * sub     ecx, r13d
 * jz      short loc_140CB2E57
 * sub     ecx, 3
 * jz      short loc_140CB2E31
 * cmp     ecx, 0Ah
 * jz      loc_140CB2EAD
 * mov     eax, 30h ; '0'
 * jmp     loc_140CB2EC1
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140CB2EC1
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r9
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140CB2EC1
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140CB2E97
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140CB2EC1
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140CB2EC1
 * mov     eax, [rbx+18h]
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140CB2EC1
 * mov     ecx, [rbx+10h]
 * mov     rax, r9
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, 1
 * jnz     loc_140CB2DED
 * mov     r9, [rsp+1D08h+var_1C80]
 * mov     r14, [rsp+1D08h+var_1C50]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r13d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r8d, 1
 * mov     ecx, ebx
 * sub     ecx, r9d
 * mov     dword ptr [rsp+1D08h+var_13D0], r8d
 * mov     edx, r11d
 * mov     [rsp+1D08h+var_13C8], ecx
 * mov     dword ptr [rsp+1D08h+var_13D0+4], edx
 * mov     r9d, r8d
 * mov     eax, [rbx]
 * cmp     eax, r9d
 * jz      short loc_140CB2F20
 * cmp     eax, 0Ch
 * jz      short loc_140CB2F20
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140CB2F2C
 * cmp     [rbx+8], r12
 * jnz     short loc_140CB2F2C
 * cmp     [rbx+10h], r13d
 * jz      short loc_140CB2F54
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r9d
 * ja      short loc_140CB2F42
 * mov     rax, [rsp+1D08h+var_1C70]
 * cmp     [rbx+20h], rax
 * jz      short loc_140CB2F54
 * add     r10d, r9d
 * cmp     r10d, [rdi+82Ch]
 * jb      loc_140CB2D91
 * jmp     short loc_140CB2F5D
 * test    rbx, rbx
 * jnz     loc_140CB559D
 * mov     rax, [rdi+210h]
 * lea     rdx, [rsp+1D08h+var_11B0]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     r12, [rsp+1D08h+var_11A8]
 * mov     r13, rax
 * mov     esi, [rsp+1D08h+var_119C]
 * mov     [rsp+1D08h+var_1C50], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], esi
 * mov     [rsp+1D08h+var_17F4], esi
 * mov     [rsp+1D08h+BugCheckParameter4], r12
 * test    r12, r12
 * jnz     short loc_140CB2FCA
 * test    dword ptr [rdi+9D8h], 100000h
 * jz      loc_140CBA6AE
 * mov     eax, 0C000007Bh
 * mov     [rsp+1D08h+Timer], r15
 * mov     rsi, rdi
 * jmp     loc_140CB48D3
 * mov     ecx, 4
 * mov     [rsp+1D08h+var_13C0], rax
 * lea     rax, [rsp+1D08h+var_13B8]
 * xor     ebx, ebx
 * lea     r14d, [rcx-3]
 * mov     [rax], bl
 * mov     rdx, r15
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB2FE5
 * xor     eax, eax
 * mov     [rsp+1D08h+Timer], rdx
 * mov     r10d, eax
 * cmp     [rdi+82Ch], eax
 * jbe     loc_140CB31D4
 * mov     ecx, [rsp+1D08h+var_13B8]
 * mov     r8d, dword ptr [rsp+1D08h+var_13C0]
 * mov     [rsp+1D08h+Timer], rdx
 * mov     edx, dword ptr [rsp+1D08h+var_13C0+4]
 * mov     rax, [rdi+0AC0h]
 * mov     r9, rdi
 * test    rax, rax
 * cmovnz  r9, rax
 * xor     eax, eax
 * mov     r11d, eax
 * mov     ebx, [r9+828h]
 * add     rbx, r9
 * test    r8d, r8d
 * jz      short loc_140CB305B
 * cmp     edx, r10d
 * ja      short loc_140CB305B
 * mov     ebx, ecx
 * mov     r11d, edx
 * add     rbx, r9
 * cmp     r11d, r10d
 * jz      loc_140CB316E
 * mov     r8d, r10d
 * mov     rsi, 0AAAAAAAAAAAAAAABh
 * sub     r8d, r11d
 * mov     r12d, 2
 * mov     r11d, r10d
 * mov     ecx, [rbx]
 * sub     ecx, r14d
 * jz      loc_140CB313D
 * sub     ecx, 6
 * jz      loc_140CB312F
 * sub     ecx, r14d
 * jz      loc_140CB3123
 * sub     ecx, r12d
 * jz      short loc_140CB3118
 * sub     ecx, 12h
 * jz      short loc_140CB3112
 * sub     ecx, r12d
 * jz      short loc_140CB30E7
 * sub     ecx, 3
 * jz      short loc_140CB30C1
 * cmp     ecx, 0Ah
 * jz      loc_140CB313D
 * mov     eax, 30h ; '0'
 * jmp     loc_140CB3151
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140CB3151
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, rsi
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140CB3151
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140CB3127
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140CB3151
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140CB3151
 * mov     eax, [rbx+18h]
 * add     eax, r12d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140CB3151
 * mov     ecx, [rbx+10h]
 * mov     rax, rsi
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r8, r14
 * jnz     loc_140CB307D
 * mov     esi, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1C50]
 * mov     ecx, ebx
 * mov     dword ptr [rsp+1D08h+var_13C0], r14d
 * sub     ecx, r9d
 * mov     edx, r11d
 * mov     [rsp+1D08h+var_13B8], ecx
 * mov     r8d, r14d
 * mov     dword ptr [rsp+1D08h+var_13C0+4], edx
 * mov     eax, [rbx]
 * cmp     eax, r14d
 * jz      short loc_140CB31A0
 * cmp     eax, 0Ch
 * jz      short loc_140CB31A0
 * cmp     eax, 2Bh ; '+'
 * jnz     short loc_140CB31AB
 * cmp     [rbx+8], r13
 * jnz     short loc_140CB31AB
 * cmp     [rbx+10h], esi
 * jz      short loc_140CB31CB
 * add     eax, 0FFFFFFDFh
 * cmp     eax, r14d
 * ja      short loc_140CB31B9
 * cmp     [rbx+20h], r12
 * jz      short loc_140CB31CB
 * add     r10d, r14d
 * cmp     r10d, [rdi+82Ch]
 * jb      loc_140CB3029
 * jmp     short loc_140CB31D4
 * test    rbx, rbx
 * jnz     loc_140CB5516
 * mov     eax, [rsp+1D08h+var_17F4]
 * mov     rcx, r12
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * mov     rax, [rdi+208h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+200h]
 * lea     r9, [rsp+1D08h+var_17EC]
 * xor     r8d, r8d
 * mov     dl, r14b
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jz      loc_140CB5516
 * cmp     [rsp+1D08h+var_17EC], 28h ; '('
 * jb      loc_140CB5516
 * mov     ecx, [rax+0Ch]
 * lea     rdx, [rdi+970h]
 * mov     rax, [rdi+0E0h]
 * add     rcx, r12
 * mov     r8d, 5
 * call    KeGuardDispatchICall
 * test    eax, eax
 * jnz     loc_140CB5516
 * mov     rsi, [rdi+528h]
 * cli
 * mov     rcx, gs:20h
 * mov     rax, [rdi+658h]
 * mov     rcx, [rcx+rax]
 * sti
 * mov     rax, [rdi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     dl, r14b
 * mov     rax, [rdi+0F8h]
 * call    KeGuardDispatchICall
 * mov     rdx, [rsi]
 * cmp     rdx, rsi
 * jz      short loc_140CB32D9
 * mov     r8, [rdi+758h]
 * mov     r9, [rdi+768h]
 * mov     r10, [rdi+760h]
 * mov     rcx, rdx
 * sub     rcx, r8
 * mov     rax, [r10+rcx]
 * mov     ebx, [r9+rcx]
 * add     rbx, rax
 * cmp     r12, rax
 * jb      short loc_140CB32C0
 * cmp     r12, rbx
 * jb      short loc_140CB32CA
 * mov     rdx, [rdx]
 * cmp     rdx, rsi
 * jnz     short loc_140CB32A5
 * jmp     short loc_140CB32D9
 * mov     rax, [rdi+0E8h]
 * mov     edx, r14d
 * call    KeGuardDispatchICall
 * mov     rcx, [rdi+530h]
 * mov     rbx, r15
 * mov     rax, [rdi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rdi+180h]
 * call    KeGuardDispatchICall
 * bt      dword ptr [rdi+9D8h], 1Dh
 * jnb     short loc_140CB332D
 * mov     r8d, 0Fh
 * lea     rcx, [rsp+1D08h+var_1CA8]
 * mov     rdx, r12
 * call    sub_140C9383C
 * mov     rdi, [rsp+1D08h+var_1CA8]
 * mov     rsi, rdi
 * test    eax, eax
 * jns     loc_140CB5519
 * jmp     loc_140CB48C8
 * xor     eax, eax
 * lea     r9, [rsp+1D08h+var_17F4]
 * mov     [rsp+1D08h+var_FF8], rax
 * xor     r8d, r8d
 * mov     [rsp+1D08h+var_1188], eax
 * mov     dl, r14b
 * mov     rax, [rdi+200h]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140CB336B
 * mov     [rsp+1D08h+var_17F4], ecx
 * jmp     short loc_140CB3372
 * mov     ecx, [rsp+1D08h+var_17F4]
 * mov     [rsp+1D08h+var_1010], rax
 * lea     r9, [rsp+1D08h+var_17F4]
 * mov     rax, [rdi+200h]
 * mov     r8d, 0Ch
 * mov     [rsp+1D08h+var_1194], ecx
 * mov     dl, r14b
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rcx, rax
 * mov     [rsp+1D08h+var_1C80], rax
 * xor     eax, eax
 * test    rcx, rcx
 * jnz     short loc_140CB33BC
 * mov     [rsp+1D08h+var_17F4], eax
 * jmp     short loc_140CB33C3
 * mov     eax, [rsp+1D08h+var_17F4]
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * lea     r9, [rsp+1D08h+var_17F4]
 * mov     [rsp+1D08h+var_1008], rcx
 * mov     r8d, 0Ah
 * mov     [rsp+1D08h+var_1190], eax
 * mov     rcx, r12
 * mov     rax, [rdi+200h]
 * mov     dl, r14b
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * test    rax, rax
 * jnz     short loc_140CB3406
 * mov     [rsp+1D08h+var_17F4], ecx
 * jmp     short loc_140CB340D
 * mov     ecx, [rsp+1D08h+var_17F4]
 * mov     [rsp+1D08h+var_1000], rax
 * mov     rax, [rdi+208h]
 * mov     [rsp+1D08h+var_118C], ecx
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     rsi, rax
 * xor     eax, eax
 * test    rsi, rsi
 * jnz     loc_140CB3593
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA6DB
 * cmp     [rdi+918h], eax
 * jnz     loc_140CB3586
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+Timer], rbx
 * add     rax, rdi
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * bt      ecx, 1Dh
 * mov     [rdi+928h], rax
 * mov     qword ptr [rdi+930h], 10Fh
 * mov     [rdi+938h], r12
 * mov     [rdi+918h], r14d
 * jb      loc_140CB3586
 * test    dword ptr [rdi+9DCh], 200000h
 * mov     [rsp+1D08h+Timer], rbx
 * jz      loc_140CB3586
 * mov     [rsp+1D08h+Timer], rbx
 * test    r14b, cl
 * jz      loc_140CB3586
 * mov     ecx, [rdi+0A74h]
 * mov     eax, [rdi+804h]
 * mov     r10, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     [rsp+1D08h+Timer], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CB352B
 * mov     [rsp+1D08h+Timer], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CB3505
 * btr     dword ptr [rdi+9DCh], 15h
 * cmp     r8, [rdi+0A80h]
 * jz      short loc_140CB3586
 * mov     rax, [rdi+588h]
 * mov     ecx, [rdi+804h]
 * mov     [rax], rdi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rdi+0A80h]
 * cmp     [rdi+918h], eax
 * jnz     short loc_140CB3576
 * mov     rax, [rdi+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rdi
 * call    sub_140C8703C
 * mov     eax, 0C000007Bh
 * mov     rsi, rdi
 * jmp     loc_140CB48D3
 * mov     rax, [rdi+498h]
 * lea     rdx, [rsp+1D08h+var_1490]
 * mov     rcx, r12
 * call    KeGuardDispatchICall
 * mov     r13d, [rdi+804h]
 * mov     r8d, [rdi+944h]
 * mov     [rsp+1D08h+var_FF0], rax
 * mov     eax, [rsp+1D08h+var_1490]
 * mov     [rsp+1D08h+var_1184], eax
 * mov     eax, [rsi+54h]
 * mov     [rsp+1D08h+var_1198], eax
 * lea     eax, [r13+120h]
 * mov     [rsp+1D08h+var_1018], r12
 * cmp     eax, [rdi+0A64h]
 * jbe     loc_140CB36D7
 * mov     edx, eax
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rsi, rax
 * test    rax, rax
 * jz      loc_140CB36F8
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB36CE
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * mov     rcx, rdi
 * sbb     edx, edx
 * and     edx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB3655
 * mov     ebx, eax
 * shr     rbx, 3
 * xor     r9d, r9d
 * mov     [rcx], r9
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rbx, r14
 * jnz     short loc_140CB3646
 * xor     ebx, ebx
 * test    eax, eax
 * jz      short loc_140CB3665
 * mov     [rcx], bl
 * add     rcx, r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB365B
 * mov     r14d, [rsi+944h]
 * mov     rbx, r15
 * mov     [rsi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB36B8
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CB36AF
 * mov     [rsp+1D08h+Timer], rbx
 * test    edx, edx
 * jz      short loc_140CB36AF
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB36C7
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CB36BF
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], r14d
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB36E0
 * mov     rsi, rdi
 * mov     [rdi+804h], eax
 * add     r13, rsi
 * mov     edx, 6
 * add     [rsi+82Ch], edx
 * mov     [rsp+1D08h+var_1CA8], r13
 * test    rsi, rsi
 * jnz     short loc_140CB3705
 * mov     rsi, rdi
 * mov     eax, 0C000009Ah
 * jmp     loc_140CB48D3
 * lea     rax, [rsp+1D08h+var_1018]
 * mov     [rsp+1D08h+var_1C68], rdx
 * mov     r14, r13
 * mov     [rsp+1D08h+var_1C88], rax
 * lea     r15, [rsp+1D08h+var_1198]
 * mov     r10d, 1
 * lea     r13, [rsp+1D08h+var_1018]
 * xor     r8d, r8d
 * mov     r12d, [r15]
 * mov     ecx, 30h ; '0'
 * mov     r11, [r13+0]
 * mov     rax, r14
 * mov     dword ptr [rsp+1D08h+P], r12d
 * mov     [rax], r8
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r10
 * jnz     short loc_140CB374D
 * test    ecx, ecx
 * jz      short loc_140CB376B
 * mov     [rax], r8b
 * add     rax, r10
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB3760
 * xor     eax, eax
 * lea     rcx, [r11+r12]
 * mov     [r14], eax
 * mov     r8, r11
 * mov     [r14+8], r11
 * mov     rax, r11
 * mov     [r14+10h], r12d
 * add     [rsi+848h], r12d
 * mov     r9d, [rsi+834h]
 * mov     rdi, [rsi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140CB37A8
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB379C
 * mov     r10d, r12d
 * mov     rbx, rdi
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CB381E
 * mov     r12d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CB37CC
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     eax, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r12d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CB37C7
 * mov     r12d, dword ptr [rsp+1D08h+P]
 * mov     r13, [rsp+1D08h+var_1C88]
 * mov     edx, r12d
 * mov     r10d, 1
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CB384A
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r10
 * jnz     short loc_140CB3835
 * test    edx, edx
 * jz      short loc_140CB3863
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r10
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB384E
 * mov     rax, rbx
 * shr     rax, 1Fh
 * xor     r8d, r8d
 * jmp     short loc_140CB3875
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB386F
 * btr     ebx, 1Fh
 * lea     edi, [rax+4]
 * mov     [r14+14h], ebx
 * lea     edx, [rax+6]
 * add     [rsi+848h], r12d
 * add     r13, 8
 * add     r14, 30h ; '0'
 * mov     [rsp+1D08h+var_1C88], r13
 * add     r15, rdi
 * sub     [rsp+1D08h+var_1C68], r10
 * jnz     loc_140CB3739
 * mov     r13, [rsp+1D08h+var_1CA8]
 * lea     r14d, [rdi-3]
 * mov     rbx, [rsp+1D08h+BugCheckParameter4]
 * mov     r15, [rsp+1D08h+Timer]
 * mov     dword ptr [r13+0], 2Ch ; ','
 * mov     [r13+18h], rbx
 * mov     eax, [rsi+9D8h]
 * bt      eax, 1Bh
 * jb      short loc_140CB3907
 * bt      eax, 14h
 * jb      short loc_140CB3907
 * test    dword ptr [rsi+9DCh], 8000h
 * jz      short loc_140CB3907
 * or      [r13+20h], r14d
 * mov     rdx, rbx
 * mov     rcx, rsi
 * call    sub_140C879D0
 * test    eax, eax
 * jz      short loc_140CB3907
 * or      [r13+20h], edi
 * mov     r8d, dword ptr [rsp+1D08h+var_1CB8]
 * lea     rax, [rsp+1D08h+P]
 * mov     rdx, [rsp+1D08h+var_1C50]
 * lea     rcx, [rsp+1D08h+Timer]
 * mov     [rsp+1D08h+CultureName], rax
 * mov     r9, rbx
 * lea     rax, [rsp+1D08h+var_1C58]
 * mov     [rsp+1D08h+Timer], rsi
 * mov     [rsp+1D08h+ResourceLength], rax
 * mov     dword ptr [rsp+1D08h+ResourceBuffer], 0Fh
 * mov     [rsp+1D08h+var_1CA8], rsi
 * call    sub_140C84E10
 * xor     r9d, r9d
 * test    eax, eax
 * js      loc_140CB48BD
 * mov     r8d, dword ptr [rsp+1D08h+P]
 * lea     ecx, [r9+30h]
 * sub     r8d, dword ptr [rsp+1D08h+var_1C58]
 * lea     edx, [rcx-2Ah]
 * mov     r11d, dword ptr [rsp+1D08h+var_1C58]
 * sub     r13, rsi
 * mov     rsi, [rsp+1D08h+Timer]
 * add     r13, rsi
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rsp+1D08h+var_1CA8], r13
 * add     r11, rbx
 * lea     r12, [r13+0C0h]
 * mov     [rsp+1D08h+var_1C88], r12
 * mov     rax, r12
 * mov     [rax], r9
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r14
 * jnz     short loc_140CB39A7
 * test    ecx, ecx
 * jz      short loc_140CB39C5
 * mov     [rax], r9b
 * add     rax, r14
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB39BA
 * xor     eax, eax
 * mov     ecx, r8d
 * mov     [r12], eax
 * add     rcx, r11
 * mov     [r12+8], r11
 * mov     r9, r11
 * mov     [r12+10h], r8d
 * mov     rax, r11
 * add     [rsi+848h], r8d
 * mov     r10d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * cmp     r11, rcx
 * jnb     short loc_140CB3A07
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB39FB
 * mov     edi, r8d
 * mov     rbx, r14
 * shr     edi, 7
 * test    edi, edi
 * jz      short loc_140CB3A7B
 * mov     r13d, 1
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CB3A29
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r10d, edx
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, r13d
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140CB3A24
 * mov     r12, [rsp+1D08h+var_1C88]
 * mov     r13, [rsp+1D08h+var_1CA8]
 * and     r8d, 7Fh
 * mov     r14d, 1
 * cmp     r8d, 8
 * jb      short loc_140CB3AA8
 * mov     eax, r8d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r9, 8
 * add     r8d, 0FFFFFFF8h
 * sub     rax, r14
 * jnz     short loc_140CB3A92
 * test    r8d, r8d
 * jz      short loc_140CB3AC3
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r9, r14
 * rol     rbx, cl
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CB3AAD
 * mov     rax, rbx
 * jmp     short loc_140CB3ACA
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB3AC8
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * lea     r12, [r13+60h]
 * mov     dword ptr [r13+0F0h], 30h ; '0'
 * test    r12, r12
 * jnz     loc_140CB3D6C
 * mov     r13d, [rsi+804h]
 * mov     r8d, [rsi+944h]
 * lea     eax, [r13+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CB3BF3
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jz      loc_140CB3DB3
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB3BEA
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * mov     rcx, rsi
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB3B74
 * mov     ebx, eax
 * shr     rbx, 3
 * xor     r9d, r9d
 * mov     [rcx], r9
 * add     eax, 0FFFFFFF8h
 * add     rcx, 8
 * sub     rbx, r14
 * jnz     short loc_140CB3B65
 * xor     ebx, ebx
 * test    eax, eax
 * jz      short loc_140CB3B84
 * mov     [rcx], bl
 * add     rcx, r14
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB3B7A
 * mov     r14d, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB3BD4
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CB3BCB
 * mov     [rsp+1D08h+Timer], r15
 * test    edx, edx
 * jz      short loc_140CB3BCB
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], r15
 * jmp     short loc_140CB3BE3
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CB3BDB
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], r14d
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * jmp     short loc_140CB3BFC
 * mov     rdi, rsi
 * mov     [rsi+804h], eax
 * inc     dword ptr [rdi+82Ch]
 * lea     r12, [rdi+r13]
 * mov     [rsp+1D08h+var_1C88], r12
 * test    rdi, rdi
 * jz      loc_140CB3DB3
 * mov     ecx, 30h ; '0'
 * mov     rax, r12
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * lea     r13d, [rcx-2Fh]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CB3C28
 * test    ecx, ecx
 * jz      short loc_140CB3C45
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB3C3B
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     r8, rax
 * mov     dword ptr [r12], 0Dh
 * mov     [r12+8], rax
 * mov     [r12+10h], r14d
 * add     [rdi+848h], r14d
 * lea     rcx, [rax+r14]
 * mov     r9d, [rdi+834h]
 * mov     r11, [rdi+838h]
 * jmp     short loc_140CB3C89
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB3C82
 * mov     r10d, r14d
 * mov     rbx, r11
 * shr     r10d, 7
 * test    r10d, r10d
 * jz      short loc_140CB3D06
 * mov     r14, [rsp+1D08h+var_1C80]
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CB3CB4
 * mov     rcx, r8
 * sub     rcx, r14
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     eax, edx
 * xor     r9d, eax
 * and     r9d, 3Fh
 * cmovz   r9d, r13d
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CB3CAF
 * mov     r12, [rsp+1D08h+var_1C88]
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB0]
 * mov     edx, r14d
 * and     edx, 7Fh
 * cmp     edx, 8
 * jb      short loc_140CB3D2C
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r8, 8
 * add     edx, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140CB3D17
 * test    edx, edx
 * jz      short loc_140CB3D45
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r8, r13
 * rol     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB3D30
 * mov     rax, rbx
 * jmp     short loc_140CB3D4C
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB3D4A
 * mov     r13, [rsp+1D08h+var_1CA8]
 * btr     ebx, 1Fh
 * mov     [r12+14h], ebx
 * add     [rdi+848h], r14d
 * jmp     short loc_140CB3D77
 * mov     rdi, rsi
 * mov     dword ptr [r12], 0Dh
 * test    dword ptr [rdi+9D8h], 20000000h
 * mov     r14, r15
 * jz      short loc_140CB3DA5
 * mov     r8d, dword ptr [rsp+1D08h+var_1CB0]
 * test    r8d, r8d
 * jz      short loc_140CB3DA5
 * mov     rdx, [rsp+1D08h+var_1C80]
 * lea     r9, [r12+1Ch]
 * mov     rcx, rdi
 * call    sub_140578B7C
 * mov     dword ptr [r12+18h], 1
 * test    rdi, rdi
 * jnz     short loc_140CB3DC0
 * mov     eax, 0C000009Ah
 * mov     rdi, rsi
 * jmp     loc_140CB48D3
 * mov     dword ptr [r13+90h], 23h ; '#'
 * mov     rsi, rdi
 * cmp     dword ptr [r13+0A0h], 94h
 * jb      loc_140CB3E79
 * mov     r12, [rsp+1D08h+BugCheckParameter4]
 * mov     rax, [rdi+208h]
 * mov     rcx, r12
 * mov     r15, [r13+98h]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     short loc_140CB3E1C
 * mov     [rsp+1D08h+Timer], rax
 * mov     r15, r14
 * mov     eax, 0C000009Ah
 * mov     [rsp+1D08h+Timer], r14
 * jmp     loc_140CB48D3
 * mov     ebx, [rax+50h]
 * mov     edx, [r13+0B8h]
 * add     rbx, r12
 * or      edx, 2
 * mov     [r13+0B8h], edx
 * mov     ecx, edx
 * mov     rax, [r15+70h]
 * cmp     rax, r12
 * jb      short loc_140CB3E57
 * cmp     rax, rbx
 * jnb     short loc_140CB3E57
 * mov     rax, [rax]
 * or      ecx, 4
 * mov     [r13+0A8h], rax
 * mov     [r13+0B8h], ecx
 * mov     rax, [r15+78h]
 * cmp     rax, r12
 * jb      short loc_140CB3E79
 * cmp     rax, rbx
 * jnb     short loc_140CB3E79
 * mov     rax, [rax]
 * or      ecx, 8
 * mov     [r13+0B0h], rax
 * mov     [r13+0B8h], ecx
 * bt      dword ptr [rdi+9D8h], 15h
 * mov     [rsp+1D08h+var_1CA8], rsi
 * jb      short loc_140CB3EA0
 * mov     r15, r14
 * mov     [rsp+1D08h+Timer], r14
 * mov     [rsp+1D08h+var_1CA8], rsi
 * mov     rdi, rsi
 * jmp     loc_140CB5519
 * mov     rax, [rdi+208h]
 * mov     rdi, [rsp+1D08h+BugCheckParameter4]
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     r13, rax
 * test    rax, rax
 * jnz     short loc_140CB3ED9
 * mov     eax, 0C000007Bh
 * mov     [rsp+1D08h+Timer], r14
 * mov     r15, r14
 * jmp     loc_140CB48C5
 * movzx   r11d, word ptr [r13+6]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB8]
 * mul     rcx
 * xor     eax, eax
 * mov     word ptr [rsp+1D08h+var_1BE0], r11w
 * mov     r10, rdx
 * shr     r10, 3
 * mov     [rsp+1D08h+var_1C88], r10
 * test    r11w, r11w
 * jnz     loc_140CB4071
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA708
 * mov     r15, r14
 * mov     [rsp+1D08h+Timer], r14
 * cmp     [rsi+918h], eax
 * jnz     loc_140CB4067
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rsi
 * mov     [rsi+920h], rax
 * xor     eax, eax
 * mov     [rsi+928h], rax
 * mov     qword ptr [rsi+930h], 10Fh
 * mov     [rsi+938h], rdi
 * mov     dword ptr [rsi+918h], 1
 * bt      ecx, 1Dh
 * jb      loc_140CB4067
 * bt      dword ptr [rsi+9DCh], 15h
 * mov     [rsp+1D08h+Timer], r14
 * jnb     loc_140CB4067
 * mov     [rsp+1D08h+Timer], r14
 * test    cl, 1
 * jz      loc_140CB4067
 * mov     ecx, [rsi+0A74h]
 * mov     rbx, rsi
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rsi+rcx]
 * mov     [rsp+1D08h+Timer], r14
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CB400C
 * mov     [rsp+1D08h+Timer], r14
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CB3FE6
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CB4067
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CB4057
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     eax, 0C000007Bh
 * jmp     loc_140CB48C5
 * mov     rdx, [rsp+1D08h+var_1C50]
 * mov     rbx, rsi
 * movzx   r12d, word ptr [r13+14h]
 * mov     r8, rdx
 * mov     eax, r10d
 * add     r12, 18h
 * add     r12, r13
 * mov     [rsp+1D08h+var_1C68], rdx
 * mov     [rsp+1D08h+var_1C38], r12
 * mov     r15, r14
 * mov     [rsp+1D08h+Timer], r14
 * lea     rcx, [rax+rax*2]
 * lea     rax, [rdx+rcx*4]
 * mov     [rsp+1D08h+var_1C28], rax
 * xor     eax, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], eax
 * mov     ecx, eax
 * test    r11w, r11w
 * jz      loc_140CB4554
 * mov     [rsp+1D08h+Timer], r14
 * mov     r14, [rsp+1D08h+var_1C28]
 * mov     eax, ecx
 * mov     r9, r15
 * lea     r10, [rax+rax*4]
 * mov     edx, [r12+r10*8+10h]
 * mov     eax, [r12+r10*8+8]
 * cmp     edx, eax
 * mov     r8d, [r12+r10*8+0Ch]
 * cmovbe  edx, eax
 * mov     [rsp+1D08h+var_1C20], r10
 * add     edx, r8d
 * mov     dword ptr [rsp+1D08h+P], r8d
 * mov     dword ptr [rsp+1D08h+var_1C58], edx
 * test    ecx, ecx
 * jz      short loc_140CB4129
 * lea     eax, [rcx-1]
 * lea     rax, [rax+rax*4]
 * cmp     edx, [r12+rax*8+0Ch]
 * jb      loc_140CB457C
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB0]
 * mov     rax, [rsp+1D08h+var_1C68]
 * cmp     rax, r14
 * jz      loc_140CB452A
 * mov     ecx, [rax]
 * mov     r9, r15
 * mov     eax, [rax+4]
 * cmp     ecx, edx
 * jnb     loc_140CB4515
 * cmp     eax, r8d
 * jbe     loc_140CB4515
 * cmp     ecx, r8d
 * jb      loc_140CB467C
 * cmp     eax, edx
 * ja      loc_140CB467C
 * mov     r8, [rsp+1D08h+var_1C68]
 * mov     eax, [r8+8]
 * test    al, 1
 * jnz     short loc_140CB417E
 * test    byte ptr [rax+rdi], 20h
 * jz      loc_140CB44EE
 * mov     ecx, [r12+r10*8+0Ch]
 * mov     r14, r15
 * mov     r12d, [r12+r10*8+10h]
 * mov     rdi, rbx
 * mov     rax, [rsp+1D08h+var_1C38]
 * mov     rdx, [rsp+1D08h+BugCheckParameter4]
 * mov     dword ptr [rsp+1D08h+var_1C30], ecx
 * mov     eax, [rax+r10*8+8]
 * cmp     r12d, eax
 * cmovbe  r12d, eax
 * mov     rax, [rbx+420h]
 * add     r12d, ecx
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     r13, rax
 * mov     eax, dword ptr [rsp+1D08h+var_1C30]
 * cmp     [r13+0], eax
 * jb      short loc_140CB41DA
 * cmp     [r13+4], r12d
 * jbe     loc_140CB433C
 * mov     r8, [rsp+1D08h+BugCheckParameter4]; BugCheckParameter2
 * mov     ecx, 80000000h
 * mov     eax, r13d
 * sub     eax, r8d
 * or      eax, ecx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA7B7
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB433C
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+Timer], r14
 * add     rax, rdi
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], r8
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CB433C
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+Timer], r14
 * jz      loc_140CB433C
 * mov     [rsp+1D08h+Timer], r14
 * test    dl, cl
 * jz      loc_140CB433C
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+Timer], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CB42E1
 * mov     [rsp+1D08h+Timer], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CB42BB
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CB433C
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CB432C
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     r8d, [r13+0]
 * mov     rcx, r13
 * add     r8, [rsp+1D08h+BugCheckParameter4]
 * mov     r14, r15
 * mov     rax, [rbx+428h]
 * mov     rdi, rbx
 * mov     rdx, [rsp+1D08h+BugCheckParameter4]
 * call    KeGuardDispatchICall
 * mov     ecx, dword ptr [rsp+1D08h+var_1C30]
 * cmp     [rax], ecx
 * jb      short loc_140CB4374
 * cmp     [rax+4], r12d
 * jbe     loc_140CB44D2
 * mov     rdx, [rsp+1D08h+BugCheckParameter4]
 * mov     ecx, 80000000h
 * sub     eax, edx
 * or      eax, ecx
 * mov     ecx, [rsi+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA78C
 * xor     eax, eax
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB44D2
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+Timer], r14
 * add     rax, rdi
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdx
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CB44D2
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+Timer], r14
 * jz      loc_140CB44D2
 * mov     [rsp+1D08h+Timer], r14
 * test    dl, cl
 * jz      loc_140CB44D2
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r10, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+Timer], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CB4477
 * mov     [rsp+1D08h+Timer], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CB4451
 * btr     dword ptr [rbx+9DCh], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CB44D2
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CB44C2
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * mov     edx, dword ptr [rsp+1D08h+var_1C58]
 * mov     r10, [rsp+1D08h+var_1C20]
 * mov     r12, [rsp+1D08h+var_1C38]
 * mov     rdi, [rsp+1D08h+BugCheckParameter4]
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     r8d, dword ptr [rsp+1D08h+P]
 * add     rax, 0Ch
 * mov     [rsp+1D08h+var_1C68], rax
 * cmp     rax, [rsp+1D08h+var_1C28]
 * jnz     loc_140CB413A
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB0]
 * movzx   r11d, word ptr [rsp+1D08h+var_1BE0]
 * mov     r14, [rsp+1D08h+var_1C28]
 * inc     ecx
 * movzx   eax, r11w
 * mov     dword ptr [rsp+1D08h+var_1CB0], ecx
 * cmp     ecx, eax
 * jb      loc_140CB40DB
 * mov     r8, [rsp+1D08h+var_1C68]
 * mov     r10, [rsp+1D08h+var_1C88]
 * mov     r13, [rsp+1D08h+var_1C80]
 * xor     eax, eax
 * mov     r9, r15
 * cmp     r8, [rsp+1D08h+var_1C28]
 * jz      loc_140CB4866
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA732
 * jmp     loc_140CB477A
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA75F
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB4067
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+Timer], r9
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdi
 * mov     dword ptr [rbx+918h], 1
 * bt      ecx, 1Dh
 * jb      loc_140CB4067
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+Timer], r9
 * jz      loc_140CB4067
 * mov     [rsp+1D08h+Timer], r9
 * test    cl, 1
 * jz      loc_140CB4067
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+Timer], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      loc_140CB400C
 * mov     [rsp+1D08h+Timer], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r10
 * jnz     short loc_140CB4651
 * jmp     loc_140CB400C
 * mov     ecx, [rbx+9D8h]
 * xor     eax, eax
 * bt      ecx, 14h
 * jnb     loc_140CBA7DF
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB4067
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+Timer], r9
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdi
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CB4067
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+Timer], r9
 * jz      loc_140CB4067
 * mov     [rsp+1D08h+Timer], r9
 * test    dl, cl
 * jz      loc_140CB4067
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+Timer], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      loc_140CB400C
 * mov     [rsp+1D08h+Timer], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r10
 * jnz     short loc_140CB474F
 * jmp     loc_140CB400C
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB4067
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+Timer], r9
 * add     rax, rbx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rdi
 * lea     edx, [rax+1]
 * mov     [rbx+918h], edx
 * bt      ecx, 1Dh
 * jb      loc_140CB4067
 * test    dword ptr [rbx+9DCh], 200000h
 * mov     [rsp+1D08h+Timer], r9
 * jz      loc_140CB4067
 * mov     [rsp+1D08h+Timer], r9
 * test    dl, cl
 * jz      loc_140CB4067
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     r11, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     rdx, [rbx+rcx]
 * mov     [rsp+1D08h+Timer], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      loc_140CB400C
 * mov     [rsp+1D08h+Timer], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r10
 * jnz     short loc_140CB483B
 * jmp     loc_140CB400C
 * mov     r12d, 0FFFFFFF8h
 * test    r10d, r10d
 * jz      short loc_140CB487A
 * lea     edx, [r10+6]
 * and     edx, r12d
 * jmp     short loc_140CB487C
 * mov     edx, eax
 * mov     r14d, [rbx+804h]
 * mov     r8d, [rbx+944h]
 * movzx   eax, r11w
 * lea     ecx, [rax+rax*2]
 * lea     eax, [rdx+rcx*8]
 * lea     ecx, [r14+30h]
 * add     ecx, eax
 * cmp     ecx, [rbx+0A64h]
 * jbe     loc_140CB49AB
 * mov     edx, ecx
 * mov     rcx, rbx
 * call    sub_140C867A8
 * mov     rdi, rax
 * test    rax, rax
 * jnz     short loc_140CB48E3
 * mov     eax, 0C000009Ah
 * mov     [rsp+1D08h+Timer], r15
 * mov     rdi, rsi
 * cmp     eax, 0C000010Eh
 * jz      loc_140CB5519
 * cmp     eax, 0C000010Eh
 * jz      loc_140CB559D
 * jmp     loc_140C9A772
 * mov     ecx, [rbx+9D8h]
 * test    cl, 2
 * jnz     loc_140CB4991
 * mov     eax, [rbx+804h]
 * and     ecx, 10000000h
 * mov     r8, [rbx+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rbx+944h]
 * cmp     eax, 8
 * jb      short loc_140CB492D
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rbx], r9
 * add     eax, r12d
 * add     rbx, 8
 * sub     rcx, 1
 * jnz     short loc_140CB491D
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB493D
 * mov     [rbx], cl
 * inc     rbx
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB4933
 * mov     esi, [rdi+944h]
 * mov     [rdi+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB497C
 * test    dword ptr [rdi+9D8h], 8000000h
 * jnz     short loc_140CB4973
 * test    edx, edx
 * jz      short loc_140CB4973
 * mov     rax, [rdi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB498B
 * mov     rax, [rdi+108h]
 * jmp     short loc_140CB4983
 * mov     rax, [rdi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rdi+944h], esi
 * and     dword ptr [rdi+9D8h], 0FFFFFFFDh
 * mov     r10, [rsp+1D08h+var_1C88]
 * movzx   r11d, word ptr [rsp+1D08h+var_1BE0]
 * jmp     short loc_140CB49B4
 * mov     rdi, rbx
 * mov     [rbx+804h], ecx
 * mov     r9d, 1
 * mov     [rsp+1D08h+var_1CA8], rdi
 * add     [rdi+82Ch], r9d
 * lea     rcx, [rdi+r14]
 * mov     rsi, rdi
 * mov     rax, rcx
 * xor     r8d, r8d
 * lea     edx, [r9+2Fh]
 * lea     ebx, [rdx-2Ah]
 * mov     [rax], r8
 * add     edx, r12d
 * add     rax, 8
 * sub     rbx, r9
 * jnz     short loc_140CB49DA
 * test    edx, edx
 * jz      short loc_140CB49F8
 * mov     [rax], r8b
 * add     rax, r9
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB49ED
 * mov     rdi, [rsp+1D08h+var_1C50]
 * xor     eax, eax
 * mov     dword ptr [rcx], 1Eh
 * mov     [rcx+8], rdi
 * mov     [rcx+10h], eax
 * mov     rdx, [rsi+838h]
 * mov     rax, rdx
 * jmp     short loc_140CB4A1D
 * xor     edx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB4A1B
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * btr     edx, 1Fh
 * mov     [rcx+14h], edx
 * mov     [rcx+18h], rax
 * mov     eax, [r13+50h]
 * mov     [rcx+20h], eax
 * mov     eax, dword ptr [rsp+1D08h+var_1CB8]
 * mov     [rcx+24h], eax
 * mov     [rcx+28h], r11w
 * add     rcx, 30h ; '0'
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rsp+1D08h+var_1C80], rcx
 * test    r10d, r10d
 * jz      short loc_140CB4A73
 * lea     r12d, [r10-1]
 * add     r12, 7
 * and     r12, 0FFFFFFFFFFFFFFF8h
 * add     r12, rcx
 * jmp     short loc_140CB4A76
 * mov     r12, rcx
 * movzx   eax, r11w
 * mov     [rsp+1D08h+var_1C88], r12
 * lea     rcx, [rax+rax*2]
 * lea     r8, [r12+rcx*8]
 * mov     [rsp+1D08h+var_1C68], r8
 * lea     rax, [rdi+0Ch]
 * test    r10d, r10d
 * jnz     short loc_140CB4AA3
 * mov     rax, [rsp+1D08h+var_1C28]
 * mov     [rsp+1D08h+var_1C20], rax
 * mov     rbx, rsi
 * xor     eax, eax
 * cmp     ax, r11w
 * jnb     short loc_140CB4AED
 * lea     rax, [r12+8]
 * movzx   edx, r11w
 * mov     [rsp+1D08h+Timer], r15
 * xor     r10d, r10d
 * mov     ecx, 2
 * mov     [rax-8], r10d
 * mov     [rax-4], r10d
 * mov     dword ptr [rax], 80000000h
 * add     rax, 0Ch
 * sub     rcx, r9
 * jnz     short loc_140CB4ACF
 * sub     rdx, r9
 * jnz     short loc_140CB4ACA
 * xor     eax, eax
 * cmp     r12, r8
 * jz      loc_140CB3E93
 * mov     r13, [rsp+1D08h+var_1C38]
 * lea     rdi, [rbx+9DCh]
 * mov     [rsp+1D08h+var_1C18], rdi
 * test    dword ptr [r13+24h], 2000000h
 * mov     r14d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * jnz     short loc_140CB4B6F
 * mov     edx, [r13+0]
 * cmp     edx, 54494E49h
 * jnz     short loc_140CB4B34
 * cmp     dword ptr [r13+4], 4742444Bh
 * jz      short loc_140CB4B6F
 * mov     [rsp+1D08h+Timer], r15
 * cmp     edx, 45474150h
 * jnz     short loc_140CB4B82
 * movzx   ecx, word ptr [r13+4]
 * mov     eax, 7877h
 * cmp     cx, ax
 * jz      short loc_140CB4B67
 * mov     eax, 7277h
 * cmp     cx, ax
 * jz      short loc_140CB4B67
 * mov     eax, 7777h
 * cmp     cx, ax
 * jnz     short loc_140CB4B82
 * mov     [rsp+1D08h+Timer], r15
 * mov     r11d, 1
 * mov     r14d, r11d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r11d
 * jmp     loc_140CB4C9B
 * cmp     edx, 41525245h
 * jnz     short loc_140CB4B96
 * mov     eax, 4154h
 * cmp     [r13+4], ax
 * jz      short loc_140CB4B6F
 * mov     rdx, [rbx+950h]
 * mov     r8, r13
 * mov     r9, [rbx+958h]
 * sub     r8, rdx
 * mov     r10, [rbx+960h]
 * mov     edi, 7
 * mov     r11, [rbx+968h]
 * mov     [rsp+1D08h+Timer], r15
 * mov     cl, [r8+rdx]
 * mov     al, [rdx]
 * add     rdx, [rsp+1D08h+var_1648]
 * cmp     cl, al
 * jnz     short loc_140CB4BE1
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140CB4BC5
 * jmp     loc_140CB4C7D
 * mov     edx, 8
 * mov     [rsp+1D08h+Timer], r15
 * mov     r8, r13
 * mov     rcx, [r8]
 * add     r8, 8
 * mov     rax, [r9]
 * add     r9, 8
 * cmp     rcx, rax
 * jnz     short loc_140CB4C2C
 * add     edx, 0FFFFFFF8h
 * cmp     edx, 8
 * jnb     short loc_140CB4BF1
 * test    edx, edx
 * jz      short loc_140CB4C7D
 * mov     edi, 1
 * mov     cl, [r8]
 * add     r8, rdi
 * mov     al, [r9]
 * add     r9, rdi
 * cmp     cl, al
 * jnz     short loc_140CB4C31
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB4C15
 * jmp     short loc_140CB4C7D
 * mov     edi, 1
 * mov     rdx, r13
 * mov     r8d, 4
 * sub     rdx, r10
 * or      r9d, 0FFFFFFFFh
 * mov     cl, [rdx+r10]
 * mov     al, [r10]
 * add     r10, rdi
 * cmp     cl, al
 * jnz     short loc_140CB4C56
 * add     r8d, r9d
 * jnz     short loc_140CB4C41
 * jmp     short loc_140CB4C7D
 * mov     rdx, r13
 * mov     [rsp+1D08h+Timer], r15
 * sub     rdx, r11
 * mov     r8d, 6
 * mov     cl, [rdx+r11]
 * mov     al, [r11]
 * add     r11, rdi
 * cmp     cl, al
 * jnz     short loc_140CB4C8D
 * add     r8d, r9d
 * jnz     short loc_140CB4C6A
 * mov     r11d, 1
 * mov     r14d, r11d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r11d
 * jmp     short loc_140CB4C93
 * mov     r11d, 1
 * mov     rdi, [rsp+1D08h+var_1C18]
 * mov     r8d, [r13+24h]
 * xor     eax, eax
 * mov     rdx, r15
 * test    r8d, r8d
 * jns     short loc_140CB4CB3
 * mov     r14d, r11d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r11d
 * jmp     short loc_140CB4CB8
 * test    r14d, r14d
 * jz      short loc_140CB4CFF
 * cmp     dword ptr [r13+0], 54494E49h
 * jnz     short loc_140CB4CFF
 * cmp     dword ptr [r13+4], 4742444Bh
 * jnz     short loc_140CB4CFF
 * lea     rdi, [rbx+9DCh]
 * mov     dword ptr [rsp+1D08h+var_1CB8], r14d
 * test    dword ptr [rdi], 2000h
 * mov     [rsp+1D08h+var_1C18], rdi
 * mov     [rsp+1D08h+Timer], rdx
 * jz      short loc_140CB4CFF
 * mov     r14d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * mov     [rsp+1D08h+Timer], rdx
 * test    dword ptr [rdi], 4000h
 * mov     rdx, r15
 * jz      short loc_140CB4D30
 * bt      r8d, 1Dh
 * jnb     short loc_140CB4D30
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * cmp     rax, [rbx+5E0h]
 * jz      short loc_140CB4D28
 * cmp     rax, [rbx+5E8h]
 * jnz     short loc_140CB4D30
 * mov     r14d, r11d
 * mov     dword ptr [rsp+1D08h+var_1CB8], r11d
 * mov     r11d, [r13+0Ch]
 * mov     r9d, [r13+10h]
 * mov     eax, [r13+8]
 * cmp     r9d, eax
 * mov     rcx, [rsp+1D08h+var_1C50]
 * cmovbe  r9d, eax
 * mov     dword ptr [rsp+1D08h+var_1CB0], r11d
 * add     r9d, r11d
 * mov     dword ptr [rsp+1D08h+var_1C58], r11d
 * mov     dword ptr [rsp+1D08h+P], r9d
 * cmp     rcx, [rsp+1D08h+var_1C28]
 * jz      loc_140CB4F65
 * mov     eax, [rcx]
 * mov     ecx, [rcx+4]
 * mov     r13d, ecx
 * mov     [rsp+1D08h+Timer], rdx
 * cmp     eax, r11d
 * jbe     loc_140CB4F6F
 * mov     dword ptr [rsp+1D08h+var_1C58], r11d
 * mov     [rsp+1D08h+Timer], rdx
 * cmp     ecx, r9d
 * ja      loc_140CB4F3C
 * xor     r8d, r8d
 * mov     dword ptr [rsp+1D08h+var_1C58], r11d
 * mov     [rsp+1D08h+Timer], rdx
 * test    r14d, r14d
 * jnz     loc_140CB4F77
 * mov     edi, r11d
 * mov     [r12], r11d
 * add     rdi, [rsp+1D08h+BugCheckParameter4]
 * mov     r9d, eax
 * sub     r9d, r11d
 * mov     [r12+4], eax
 * mov     r11d, r9d
 * add     r11, rdi
 * mov     dword ptr [rsp+1D08h+var_1C58], eax
 * xor     eax, eax
 * mov     [rsp+1D08h+Timer], r15
 * mov     eax, r8d
 * mov     r10, [rsp+rax*8+1D08h+var_1018]
 * mov     ecx, [rsp+rax*4+1D08h+var_1198]
 * add     rcx, r10
 * cmp     rdi, rcx
 * jnb     short loc_140CB4E0D
 * cmp     r11, r10
 * ja      loc_140CB4F2F
 * inc     r8d
 * cmp     r8d, 6
 * jb      short loc_140CB4DEA
 * add     [rbx+848h], r9d
 * mov     r10, rdi
 * mov     r11d, [rbx+834h]
 * mov     rax, rdi
 * mov     r8, [rbx+838h]
 * mov     ecx, r9d
 * add     rcx, rdi
 * mov     [rsp+1D08h+Timer], r15
 * cmp     rdi, rcx
 * jnb     short loc_140CB4E58
 * mov     [rsp+1D08h+Timer], r15
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB4E4C
 * mov     r14d, r9d
 * mov     edx, 1
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140CB4ECB
 * mov     r12, r8
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140CB4E7B
 * mov     rcx, r10
 * sub     rcx, rdi
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r11d, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140CB4E76
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140CB4EF2
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140CB4EDC
 * test    r9d, r9d
 * jz      short loc_140CB4F0D
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB4EF7
 * mov     rax, r8
 * jmp     short loc_140CB4F15
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB4F12
 * mov     rcx, [rsp+1D08h+var_1C88]
 * btr     r8d, 1Fh
 * mov     [rcx+8], r8d
 * mov     rdi, [rsp+1D08h+var_1C18]
 * mov     r9d, dword ptr [rsp+1D08h+P]
 * cmp     r13d, r9d
 * mov     r13, [rsp+1D08h+var_1C28]
 * ja      loc_140CB52EF
 * mov     rcx, [rsp+1D08h+var_1C50]
 * cmp     rcx, r13
 * jz      loc_140CB52EF
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB8]
 * jmp     short loc_140CB4F87
 * xor     ecx, ecx
 * xor     eax, eax
 * mov     r13d, ecx
 * cmp     eax, r11d
 * jb      loc_140CB52E7
 * jmp     short loc_140CB4F3C
 * mov     r13, [rsp+1D08h+var_1C28]
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     rax, [rsp+1D08h+var_1C20]
 * cmp     rax, r13
 * jz      loc_140CB52EF
 * mov     r13d, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C30], r13d
 * cmp     r13d, r9d
 * ja      loc_140CB52E7
 * mov     r8d, 1
 * mov     r10, r15
 * mov     rdx, rbx
 * cmp     rax, [rsp+1D08h+var_1C28]
 * jz      loc_140CB52E7
 * test    r14d, r14d
 * jz      short loc_140CB4FD4
 * mov     r8b, 80h
 * jmp     loc_140CB5286
 * mov     r12d, [rax]
 * xor     eax, eax
 * mov     r14d, [rcx+4]
 * mov     dword ptr [rsp+1D08h+var_1C58], r12d
 * cmp     r12d, r14d
 * jnb     loc_140CB510F
 * mov     ecx, [rbx+9D8h]
 * bt      ecx, 14h
 * jnb     loc_140CBA80C
 * cmp     [rbx+918h], eax
 * jnz     loc_140CB510F
 * mov     rax, 0A3A03F5891C8B4E8h
 * add     rax, rdx
 * mov     [rbx+920h], rax
 * xor     eax, eax
 * mov     [rbx+928h], rax
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     qword ptr [rbx+930h], 10Fh
 * mov     [rbx+938h], rax
 * mov     [rbx+918h], r8d
 * bt      ecx, 1Dh
 * jb      loc_140CB510D
 * test    dword ptr [rdi], 200000h
 * jz      loc_140CB510D
 * test    r8b, cl
 * jz      loc_140CB510D
 * mov     ecx, [rbx+0A74h]
 * mov     eax, [rbx+804h]
 * mov     rdi, [rbx+838h]
 * sub     eax, ecx
 * mov     r8, [rbx+0A78h]
 * lea     r9, [rbx+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r11, [r9+rcx*8]
 * jmp     short loc_140CB50B1
 * xor     [r9], r8
 * mov     rax, [r9]
 * movzx   ecx, r8b
 * xor     rax, rdi
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     r9, 8
 * cmp     r9, r11
 * jnz     short loc_140CB5090
 * mov     rax, [rsp+1D08h+var_1C18]
 * btr     dword ptr [rax], 15h
 * cmp     r8, [rbx+0A80h]
 * jz      short loc_140CB510D
 * mov     rax, [rbx+588h]
 * mov     ecx, [rbx+804h]
 * mov     [rax], rbx
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rbx+0A80h]
 * cmp     [rbx+918h], eax
 * jnz     short loc_140CB50FD
 * mov     rax, [rbx+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rbx
 * call    sub_140C8703C
 * xor     eax, eax
 * mov     r9d, r12d
 * mov     rdi, r14
 * add     rdi, [rsp+1D08h+BugCheckParameter4]
 * sub     r9d, r14d
 * mov     r8d, r9d
 * mov     edx, eax
 * add     r8, rdi
 * mov     eax, edx
 * mov     r10, [rsp+rax*8+1D08h+var_1018]
 * mov     ecx, [rsp+rax*4+1D08h+var_1198]
 * add     rcx, r10
 * cmp     rdi, rcx
 * jnb     short loc_140CB5147
 * cmp     r8, r10
 * ja      loc_140CB5269
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140CB5125
 * mov     [rsp+1D08h+Timer], r15
 * cmp     r9d, 4
 * jb      loc_140CB5269
 * add     [rbx+848h], r9d
 * mov     r10, rdi
 * mov     r11d, [rbx+834h]
 * mov     rax, rdi
 * mov     r12, [rbx+838h]
 * mov     ecx, r9d
 * add     rcx, rdi
 * cmp     rdi, rcx
 * jnb     short loc_140CB519A
 * mov     [rsp+1D08h+Timer], r15
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB518E
 * mov     r14d, r9d
 * mov     r8, r12
 * shr     r14d, 7
 * mov     edx, 1
 * test    r14d, r14d
 * jz      short loc_140CB5210
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140CB51BD
 * mov     rcx, r10
 * sub     rcx, rdi
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r11d, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140CB51B8
 * mov     r13d, dword ptr [rsp+1D08h+var_1C30]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140CB5237
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140CB5221
 * test    r9d, r9d
 * jz      short loc_140CB5252
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB523C
 * mov     rax, r8
 * jmp     short loc_140CB525A
 * xor     r8b, al
 * shr     rax, 7
 * test    rax, rax
 * jnz     short loc_140CB5257
 * and     r8b, 7Fh
 * jmp     short loc_140CB5274
 * mov     [rsp+1D08h+Timer], r15
 * mov     r8b, 80h
 * mov     rcx, [rsp+1D08h+var_1C50]
 * mov     r14d, dword ptr [rsp+1D08h+var_1CB8]
 * mov     r9d, dword ptr [rsp+1D08h+P]
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     edx, 0Ch
 * add     rcx, rdx
 * mov     [rax], r8b
 * lea     r8d, [rdx-0Bh]
 * mov     rax, [rsp+1D08h+var_1C20]
 * add     [rsp+1D08h+var_1C80], r8
 * add     rax, rdx
 * mov     [rsp+1D08h+var_1C50], rcx
 * mov     [rsp+1D08h+var_1C20], rax
 * cmp     rax, [rsp+1D08h+var_1C28]
 * jz      short loc_140CB52D6
 * mov     r13d, [rax+4]
 * mov     dword ptr [rsp+1D08h+var_1C30], r13d
 * mov     rdi, [rsp+1D08h+var_1C18]
 * cmp     r13d, r9d
 * jbe     loc_140CB4FB3
 * mov     r13, [rsp+1D08h+var_1C28]
 * mov     r12, [rsp+1D08h+var_1C88]
 * xor     eax, eax
 * cmp     dword ptr [rsp+1D08h+var_1CB8], eax
 * jnz     loc_140CB5481
 * mov     eax, dword ptr [rsp+1D08h+var_1C58]
 * cmp     eax, r9d
 * jz      loc_140CB5481
 * mov     [r12+0Ch], eax
 * mov     [r12+10h], r9d
 * mov     eax, [r12+0Ch]
 * mov     edi, eax
 * sub     r9d, eax
 * add     rdi, [rsp+1D08h+BugCheckParameter4]
 * mov     r8d, r9d
 * add     r8, rdi
 * xor     eax, eax
 * mov     edx, eax
 * mov     eax, edx
 * mov     r10, [rsp+rax*8+1D08h+var_1018]
 * mov     ecx, [rsp+rax*4+1D08h+var_1198]
 * add     rcx, r10
 * cmp     rdi, rcx
 * jnb     short loc_140CB5358
 * cmp     r8, r10
 * ja      loc_140CB547C
 * inc     edx
 * cmp     edx, 6
 * jb      short loc_140CB5336
 * add     [rbx+848h], r9d
 * mov     r10, rdi
 * mov     r11d, [rbx+834h]
 * mov     rcx, rdi
 * mov     r12, [rbx+838h]
 * mov     edx, r9d
 * add     rdx, rdi
 * mov     [rsp+1D08h+Timer], r15
 * cmp     rdi, rdx
 * jnb     short loc_140CB53A1
 * mov     [rsp+1D08h+Timer], r15
 * prefetchnta byte ptr [rcx]
 * add     rcx, 40h ; '@'
 * cmp     rcx, rdx
 * jb      short loc_140CB5395
 * mov     r14d, r9d
 * mov     r8, r12
 * shr     r14d, 7
 * mov     edx, 1
 * test    r14d, r14d
 * jz      short loc_140CB5417
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * xor     r8, [r10+8]
 * add     r10, 10h
 * rol     r8, cl
 * sub     rax, rdx
 * jnz     short loc_140CB53C4
 * mov     rcx, r10
 * sub     rcx, rdi
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r11d, eax
 * xor     r11d, edx
 * mov     edx, 1
 * and     r11d, 3Fh
 * cmovz   r11d, edx
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140CB53BF
 * mov     r13, [rsp+1D08h+var_1C28]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140CB543E
 * mov     eax, r9d
 * shr     rax, 3
 * xor     r8, [r10]
 * mov     ecx, r11d
 * rol     r8, cl
 * add     r10, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140CB5428
 * test    r9d, r9d
 * jz      short loc_140CB5459
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r11d
 * xor     r8, rax
 * add     r10, rdx
 * rol     r8, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB5443
 * mov     rax, r8
 * jmp     short loc_140CB5461
 * xor     r8d, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB545E
 * mov     r12, [rsp+1D08h+var_1C88]
 * btr     r8d, 1Fh
 * mov     [r12+14h], r8d
 * mov     r9d, dword ptr [rsp+1D08h+P]
 * mov     rdx, [rsp+1D08h+var_1C50]
 * cmp     rdx, r13
 * jz      short loc_140CB54D9
 * mov     eax, [rdx]
 * mov     ecx, [rdx+4]
 * cmp     eax, dword ptr [rsp+1D08h+var_1CB0]
 * jb      short loc_140CB54D9
 * cmp     ecx, r9d
 * ja      short loc_140CB54D9
 * mov     r10, [rsp+1D08h+var_1C20]
 * cmp     r10, r13
 * jz      short loc_140CB54CD
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     byte ptr [rax], 80h
 * inc     rax
 * add     r10, 0Ch
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     [rsp+1D08h+var_1C20], r10
 * add     rdx, 0Ch
 * mov     [rsp+1D08h+var_1C50], rdx
 * mov     r13, [rsp+1D08h+var_1C38]
 * add     r12, 18h
 * add     r13, 28h ; '('
 * mov     [rsp+1D08h+var_1C88], r12
 * mov     [rsp+1D08h+var_1C38], r13
 * cmp     r12, [rsp+1D08h+var_1C68]
 * jz      loc_140CB3E93
 * mov     rdi, [rsp+1D08h+var_1C18]
 * xor     eax, eax
 * jmp     loc_140CB4B0D
 * mov     rsi, rdi
 * mov     r14, [rsp+1D08h+var_1C70]
 * mov     rax, [rsi+208h]
 * mov     rcx, r14
 * call    KeGuardDispatchICall
 * mov     ecx, [rax+94h]
 * cmp     ecx, 14h
 * jb      short loc_140CB559D
 * mov     eax, [rax+90h]
 * lea     rsi, [rax+rcx]
 * add     rsi, r14
 * lea     rbx, [rax+r14]
 * jmp     short loc_140CB5595
 * xor     eax, eax
 * cmp     [rbx+0Ch], eax
 * jz      short loc_140CB559A
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      short loc_140CB559A
 * mov     rdx, [rax+r14]
 * test    rdx, rdx
 * jz      short loc_140CB5591
 * mov     r8d, 8000000Fh
 * lea     rcx, [rsp+1D08h+var_1CA8]
 * call    sub_140C82754
 * mov     rdi, [rsp+1D08h+var_1CA8]
 * mov     edx, 80000000h
 * lea     ecx, [rax+rdx]
 * test    edx, ecx
 * jnz     short loc_140CB5591
 * cmp     eax, 0C000010Eh
 * jnz     loc_140CB5692
 * add     rbx, 14h
 * cmp     rbx, rsi
 * jnz     short loc_140CB554E
 * mov     rsi, rdi
 * mov     rax, [rdi+568h]
 * lea     rdx, [rsp+1D08h+var_1180]
 * mov     rcx, [rax+20h]
 * mov     rax, [rdi+210h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsp+1D08h+var_1178]
 * test    rax, rax
 * jz      short loc_140CB55ED
 * mov     [rdi+9C8h], rax
 * mov     rax, [rdi+208h]
 * mov     rcx, [rsp+1D08h+var_1178]
 * call    KeGuardDispatchICall
 * test    rax, rax
 * jnz     loc_140CB5721
 * xor     eax, eax
 * mov     r10d, 0C000007Bh
 * cmp     [rdi+918h], eax
 * jnz     loc_140C9A772
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     edx, 1
 * add     rax, rdi
 * mov     [rdi+920h], rax
 * xor     eax, eax
 * mov     [rdi+928h], rax
 * mov     qword ptr [rdi+930h], 105h
 * movsxd  rax, r10d
 * mov     [rdi+938h], rax
 * mov     [rdi+918h], edx
 * mov     ecx, [rdi+9D8h]
 * bt      ecx, 1Dh
 * jb      loc_140C9A772
 * test    dword ptr [rdi+9DCh], 200000h
 * jz      loc_140C9A772
 * test    dl, cl
 * jz      loc_140C9A772
 * mov     ecx, [rdi+0A74h]
 * mov     eax, [rdi+804h]
 * mov     r9, [rdi+838h]
 * sub     eax, ecx
 * mov     r8, [rdi+0A78h]
 * lea     rdx, [rdi+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     rbx, [rdx+rcx*8]
 * jmp     short loc_140CB56C0
 * mov     [rsp+1D08h+var_1BF8], rdi
 * jmp     loc_140C9A772
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * movzx   ecx, r8b
 * xor     rax, r9
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * add     rdx, 8
 * cmp     rdx, rbx
 * jnz     short loc_140CB569F
 * btr     dword ptr [rdi+9DCh], 15h
 * cmp     r8, [rdi+0A80h]
 * jz      loc_140C9A772
 * mov     rax, [rdi+588h]
 * mov     ecx, [rdi+804h]
 * mov     [rax], rdi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rdi+0A80h]
 * cmp     [rdi+918h], eax
 * jnz     short loc_140CB570C
 * mov     rax, [rdi+588h]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rdi
 * call    sub_140C8703C
 * jmp     loc_140C9A772
 * mov     eax, [rax+50h]
 * mov     r13d, 1
 * mov     [rdi+9C0h], eax
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     loc_140CB59DB
 * mov     eax, [rsi+9DCh]
 * test    al, al
 * jns     loc_140CB59DB
 * mov     r12d, dword ptr [rsp+1D08h+var_1C78]
 * mov     r14d, [rsi+804h]
 * mov     r9d, dword ptr [rsp+1D08h+var_1C98]
 * sub     r12d, r9d
 * mov     r8d, [rsi+944h]
 * mov     dword ptr [rsp+1D08h+var_1C78], r12d
 * lea     eax, [r14+30h]
 * cmp     eax, [rsi+0A64h]
 * jbe     loc_140CB5857
 * mov     edx, eax
 * mov     rcx, rsi
 * call    sub_140C867A8
 * mov     rbx, rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CB5875
 * mov     ecx, [rsi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB5849
 * mov     eax, [rsi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rsi+7E8h]
 * neg     ecx
 * sbb     edx, edx
 * and     edx, [rsi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB57E5
 * mov     ecx, eax
 * shr     rcx, 3
 * xor     r9d, r9d
 * mov     [rsi], r9
 * add     eax, 0FFFFFFF8h
 * add     rsi, 8
 * sub     rcx, r13
 * jnz     short loc_140CB57D6
 * xor     ecx, ecx
 * test    eax, eax
 * jz      short loc_140CB57F5
 * mov     [rsi], cl
 * add     rsi, r13
 * add     eax, 0FFFFFFFFh
 * jnz     short loc_140CB57EB
 * mov     esi, [rbx+944h]
 * mov     [rbx+944h], edx
 * cmp     edx, 3
 * jz      short loc_140CB5834
 * test    dword ptr [rbx+9D8h], 8000000h
 * jnz     short loc_140CB582B
 * test    edx, edx
 * jz      short loc_140CB582B
 * mov     rax, [rbx+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB5843
 * mov     rax, [rbx+108h]
 * jmp     short loc_140CB583B
 * mov     rax, [rbx+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rbx+944h], esi
 * and     dword ptr [rbx+9D8h], 0FFFFFFFDh
 * mov     r9d, dword ptr [rsp+1D08h+var_1C98]
 * jmp     short loc_140CB5860
 * mov     rbx, rsi
 * mov     [rsi+804h], eax
 * add     [rbx+82Ch], r13d
 * lea     r10, [rbx+r14]
 * xor     eax, eax
 * mov     rsi, rbx
 * test    rbx, rbx
 * jnz     short loc_140CB5882
 * mov     [rsp+1D08h+var_1BF8], rax
 * jmp     loc_140C9A772
 * mov     ecx, 30h ; '0'
 * mov     rax, r10
 * xor     ebx, ebx
 * lea     edx, [rcx-2Ah]
 * mov     [rax], rbx
 * add     ecx, 0FFFFFFF8h
 * add     rax, 8
 * sub     rdx, r13
 * jnz     short loc_140CB588F
 * test    ecx, ecx
 * jz      short loc_140CB58AC
 * mov     [rax], bl
 * add     rax, r13
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB58A2
 * xor     eax, eax
 * mov     dword ptr [r10], 2Ah ; '*'
 * mov     [r10+8], rax
 * mov     [r10+10h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB58CB
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB58C9
 * btr     ecx, 1Fh
 * mov     r11d, r9d
 * mov     [r10+14h], ecx
 * add     r11, rsi
 * mov     [r10+20h], r9d
 * mov     rax, r11
 * mov     [r10+24h], r12d
 * mov     r9, r11
 * add     [rsi+848h], r12d
 * mov     r8d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * mov     ecx, r12d
 * add     rcx, r11
 * mov     [rsp+1D08h+Timer], r15
 * cmp     r11, rcx
 * jnb     short loc_140CB592C
 * mov     [rsp+1D08h+Timer], r15
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB5920
 * mov     edi, r12d
 * mov     rbx, r14
 * shr     edi, 7
 * test    edi, edi
 * jz      short loc_140CB5995
 * mov     r12, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r13
 * jnz     short loc_140CB5948
 * mov     rcx, r9
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r12
 * mul     rcx
 * xor     r8d, edx
 * xor     r8d, eax
 * and     r8d, 3Fh
 * cmovz   r8d, r13d
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140CB5943
 * mov     r12d, dword ptr [rsp+1D08h+var_1C78]
 * and     r12d, 7Fh
 * cmp     r12d, 8
 * jb      short loc_140CB59BC
 * mov     eax, r12d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     r9, 8
 * add     r12d, 0FFFFFFF8h
 * sub     rax, r13
 * jnz     short loc_140CB59A6
 * test    r12d, r12d
 * jz      short loc_140CB59D7
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     r9, r13
 * rol     rbx, cl
 * add     r12d, 0FFFFFFFFh
 * jnz     short loc_140CB59C1
 * mov     [r10+18h], rbx
 * mov     r14, 7010008004002001h
 * cmp     [rsp+1D08h+arg_10], r13d
 * jbe     short loc_140CB5A1F
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     ecx, [rsi+82Ch]
 * mul     rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     [rsi+840h], edx
 * test    rsi, rsi
 * jz      loc_140C9A772
 * lea     r9, [rsi+9D8h]
 * mov     rdi, rsi
 * test    dword ptr [r9], 8000000h
 * mov     [rsp+1D08h+var_1C50], r9
 * jz      short loc_140CB5A75
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * and     edx, 0Fh
 * shl     rdx, 4
 * add     rdx, [rsi+5C8h]
 * jmp     loc_140CB6662
 * mov     edx, [rsp+1D08h+arg_0]
 * mov     eax, 6
 * cmp     edx, eax
 * jbe     loc_140CB65D4
 * mov     r14, r15
 * mov     r13, rdi
 * sub     edx, 7
 * jz      loc_140CB65C4
 * sub     edx, 1
 * jz      loc_140CB65A9
 * sub     edx, 1
 * jz      loc_140CB659B
 * mov     rbx, rsi
 * rdtsc
 * mov     r8d, [rsi+858h]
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
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     rax, [rdx+rdx*4]
 * add     rax, rax
 * sub     rcx, rax
 * cmp     rcx, 8
 * jnb     loc_140CB61E6
 * cmp     r8d, 3
 * jz      loc_140CB61D5
 * cmp     r8d, 4
 * jz      loc_140CB61D5
 * cmp     r8d, 7
 * jz      loc_140CB61D5
 * or      [rsp+1D08h+var_1CA8], 0FFFFFFFFFFFFFFFFh
 * lea     r8, [rsp+1D08h+var_17C8]
 * xor     eax, eax
 * lea     rdx, [rsp+1D08h+var_E90]
 * lea     rcx, KiTimerDispatch
 * mov     r12d, eax
 * call    RtlLookupFunctionTable
 * mov     [rsp+1D08h+var_EA0], rax
 * mov     [rsp+1D08h+Timer], r15
 * test    rax, rax
 * jz      loc_140CB5CCD
 * mov     rcx, [rsp+1D08h+var_1160]
 * xor     eax, eax
 * mov     [rsp+1D08h+var_E78], rax
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rsp+1D08h+BugCheckParameter4], rcx
 * test    rcx, rcx
 * jz      loc_140CB5C66
 * mov     rax, [rsp+1D08h+var_E90]
 * mov     [rsp+1D08h+Timer], r15
 * cmp     [rsp+1D08h+var_1168], rax
 * jnz     loc_140CB5C66
 * xor     eax, eax
 * mov     [rsp+1D08h+var_E78], rcx
 * mov     [rsp+1D08h+var_E70], rax
 * lea     rdx, [rsp+1D08h+var_E90]; ImageBase
 * mov     eax, [rsp+1D08h+var_1158]
 * lea     rcx, KiTimerDispatch; ControlPc
 * mov     [rsp+1D08h+var_E68], eax
 * xor     r8d, r8d; HistoryTable
 * xor     eax, eax
 * mov     [rsp+1D08h+var_E64], eax
 * call    RtlLookupFunctionEntry
 * mov     rdx, rax
 * mov     [rsp+1D08h+var_E98], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+Timer], r15
 * test    rdx, rdx
 * jz      short loc_140CB5C66
 * mov     r9, [rsp+1D08h+BugCheckParameter4]
 * mov     r10d, eax
 * sub     edx, dword ptr [rsp+1D08h+var_E90]
 * mov     ecx, eax
 * mov     [rsp+1D08h+Timer], r15
 * mov     r8d, [r9]
 * sub     r8d, 1
 * js      short loc_140CB5C52
 * mov     [rsp+1D08h+Timer], r15
 * lea     ecx, [r8+r10]
 * mov     ebx, edx
 * sar     ecx, 1
 * sub     ebx, [r9+rcx*8+8]
 * jns     short loc_140CB5C43
 * test    ecx, ecx
 * jz      short loc_140CB5C66
 * lea     r8d, [rcx-1]
 * jmp     short loc_140CB5C4B
 * test    ebx, ebx
 * jle     short loc_140CB5C52
 * lea     r10d, [rcx+1]
 * cmp     r8d, r10d
 * jge     short loc_140CB5C2A
 * jmp     short loc_140CB5C66
 * cmp     r8d, r10d
 * jl      short loc_140CB5C66
 * inc     rcx
 * lea     rcx, [r9+rcx*8]
 * mov     [rsp+1D08h+var_E70], rcx
 * mov     ecx, [rsp+1D08h+var_17C8]
 * lea     r8, [rsp+1D08h+var_1470]
 * mov     r14, [rsp+1D08h+var_E90]
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * mov     [rsp+1D08h+var_E80], r8
 * shr     rdx, 3
 * mov     eax, edx
 * mov     [rsp+1D08h+var_17C8], eax
 * mov     [rsp+1D08h+BugCheckParameter4], r14
 * lea     rcx, [rax+rax*2]
 * mov     rax, [rsp+1D08h+var_EA0]
 * lea     rcx, [rax+rcx*4]
 * lea     rax, KiTimerDispatch
 * mov     [rsp+1D08h+var_E88], rcx
 * mov     [rsp+1D08h+var_EA8], rax
 * jmp     short loc_140CB5CDA
 * mov     r8, [rsp+1D08h+var_E80]
 * mov     r14, [rsp+1D08h+BugCheckParameter4]
 * mov     r13, [rsp+1D08h+var_1CA8]
 * mov     rax, [rsp+1D08h+var_EA0]
 * test    rax, rax
 * jz      loc_140CB5E2F
 * cmp     rax, [rsp+1D08h+var_E88]
 * jz      loc_140CB5E2F
 * xor     eax, eax
 * cmp     [rsp+1D08h+var_E78], rax
 * jz      loc_140CB5DDC
 * mov     rdx, [rsp+1D08h+var_E98]
 * test    rdx, rdx
 * jz      loc_140CB5E31
 * cmp     [rsp+1D08h+var_E70], rax
 * jnz     short loc_140CB5D39
 * mov     [r8], rdx
 * mov     [rsp+1D08h+var_E98], rax
 * jmp     loc_140CB5E49
 * mov     rax, [rsp+1D08h+var_E70]
 * mov     r10d, 1
 * mov     ecx, [rax+4]
 * test    r10b, cl
 * jz      short loc_140CB5D6E
 * and     ecx, 0FFFFFFFEh
 * mov     eax, ecx
 * add     rax, [rsp+1D08h+var_E90]
 * mov     [r8], rax
 * xor     eax, eax
 * mov     [rsp+1D08h+var_E70], rax
 * jmp     loc_140CB5E49
 * mov     r9d, [rsp+1D08h+var_E64]
 * add     ecx, r9d
 * mov     edx, ecx
 * add     rcx, 4
 * cmp     rcx, rdx
 * jb      loc_140CBA83B
 * mov     eax, [rsp+1D08h+var_E68]
 * cmp     rcx, rax
 * ja      loc_140CBA83B
 * mov     rax, [rsp+1D08h+var_E78]
 * add     r9d, 4
 * mov     ebx, [rdx+rax]
 * mov     edx, ebx
 * and     edx, r10d
 * mov     [rsp+1D08h+var_E64], r9d
 * mov     eax, edx
 * neg     eax
 * mov     eax, ebx
 * sbb     rcx, rcx
 * and     eax, 0FFFFFFFEh
 * and     [rsp+1D08h+var_E70], rcx
 * test    edx, edx
 * cmovnz  ebx, eax
 * mov     eax, ebx
 * add     rax, [rsp+1D08h+var_E90]
 * mov     [r8], rax
 * jmp     short loc_140CB5E49
 * mov     rbx, [rsp+1D08h+var_EA0]
 * mov     rdx, [rsp+1D08h+var_E90]
 * mov     rcx, rbx
 * call    RtlpConvertFunctionEntry
 * mov     r8, [rsp+1D08h+var_EA8]
 * mov     rcx, rax; struct _IMAGE_RUNTIME_FUNCTION_ENTRY *
 * mov     rdx, [rsp+1D08h+var_E90]; unsigned __int64
 * call    RtlpSameFunction
 * mov     rcx, [rsp+1D08h+var_EA0]
 * add     rcx, 0Ch
 * mov     [rsp+1D08h+var_EA0], rcx
 * test    rax, rax
 * jnz     short loc_140CB5E3E
 * cmp     rcx, [rsp+1D08h+var_E88]
 * jnz     short loc_140CB5DDC
 * xor     eax, eax
 * test    r12, r12
 * jnz     short loc_140CB5E78
 * mov     rdx, rax
 * jmp     loc_140CB651C
 * mov     rax, [rsp+1D08h+var_E80]
 * mov     [rax], rbx
 * mov     rax, [rsp+1D08h+var_1470]
 * mov     ecx, [rax]
 * mov     edx, [rax+4]
 * add     rcx, r14
 * add     rdx, r14
 * cmp     r13, rcx
 * cmova   r13, rcx
 * cmp     r12, rdx
 * jnb     short loc_140CB5E6B
 * mov     r12, rdx
 * mov     r8, [rsp+1D08h+var_E80]
 * jmp     loc_140CB5CDF
 * sub     r12, r13
 * cmp     r12, 1000h
 * ja      short loc_140CB5E36
 * mov     r8d, eax
 * mov     rax, [rsp+1D08h+var_1C50]
 * test    dword ptr [rax], 8000000h
 * jz      short loc_140CB5E9E
 * xor     eax, eax
 * mov     r9b, al
 * jmp     short loc_140CB5EB0
 * mov     r8d, [rdi+944h]
 * mov     r9b, 1
 * mov     [rsp+1D08h+Timer], r15
 * mov     r10d, [rdi+830h]
 * rdtsc
 * shl     rdx, 20h
 * mov     r11, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rdx
 * xor     r14d, eax
 * and     r14d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * lea     ecx, [r14+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     [rsp+1D08h+var_1CA8], rdx
 * test    r8d, r8d
 * jz      loc_140CB5FE0
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * mul     rbx
 * xor     edx, eax
 * and     edx, 1
 * shl     edx, 0Ch
 * add     edx, 1000h
 * add     r14d, edx
 * or      edx, 0FFFFFFFFh
 * lea     eax, [r12+r14]
 * lea     rcx, [rax+8]
 * mov     [rsp+1D08h+var_1C70], rax
 * mov     rax, [rdi+230h]
 * mov     [rsp+1D08h+var_1C80], rcx
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+var_1C88], rax
 * mov     rbx, rax
 * test    rax, rax
 * jz      loc_140CB6010
 * mov     rdx, [rsp+1D08h+var_1C70]
 * mov     r8d, 40h ; '@'
 * mov     rax, [rdi+248h]
 * add     rdx, 0FFFh
 * and     edx, 0FFFFF000h
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     short loc_140CB5FCF
 * mov     rax, [rdi+238h]
 * mov     rcx, rbx
 * mov     rdx, [rsp+1D08h+var_1C70]
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB6010
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     [rbx], rax
 * add     rbx, 8
 * jmp     short loc_140CB6003
 * mov     rax, [rdi+100h]
 * lea     edx, [r12+r14]
 * neg     r9b
 * mov     r8d, r10d
 * sbb     rcx, rcx
 * and     ecx, 40h
 * add     rcx, 42h ; 'B'
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * mov     [rsp+1D08h+var_1C88], rbx
 * test    rbx, rbx
 * jnz     short loc_140CB6024
 * mov     r11d, 1
 * add     [rdi+0A60h], r11d
 * xor     eax, eax
 * jmp     loc_140CB6164
 * mov     r10, [rsp+1D08h+var_1CA8]
 * mov     r8, rbx
 * mov     r9d, r10d
 * mov     r11d, 1
 * cmp     r10d, 8
 * jb      short loc_140CB6088
 * mov     r10d, r10d
 * mov     rbx, 7010008004002001h
 * shr     r10, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rbx
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, r11
 * jnz     short loc_140CB604C
 * mov     rbx, [rsp+1D08h+var_1C88]
 * mov     r10, [rsp+1D08h+var_1CA8]
 * test    r9d, r9d
 * jz      short loc_140CB60C3
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], dl
 * add     r8, r11
 * shr     rdx, 8
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB60B3
 * mov     eax, r12d
 * sub     r14d, r10d
 * add     rax, rbx
 * mov     r8d, r10d
 * add     r8, rax
 * cmp     r14d, 8
 * jb      short loc_140CB611D
 * mov     r9d, r14d
 * mov     r10, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r14d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r10
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r11
 * jnz     short loc_140CB60E9
 * mov     r10, [rsp+1D08h+var_1CA8]
 * xor     eax, eax
 * test    r14d, r14d
 * jz      short loc_140CB615C
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], dl
 * add     r8, r11
 * shr     rdx, 8
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140CB614A
 * xor     eax, eax
 * mov     edx, r10d
 * add     rdx, rbx
 * jnz     short loc_140CB616E
 * mov     rdx, rax
 * xor     eax, eax
 * jmp     loc_140CB651C
 * mov     rcx, rdx
 * cmp     r12d, 8
 * jb      short loc_140CB6196
 * mov     ebx, r12d
 * shr     rbx, 3
 * mov     rax, [r13+0]
 * add     r12d, 0FFFFFFF8h
 * mov     [rcx], rax
 * add     r13, 8
 * add     rcx, 8
 * sub     rbx, r11
 * jnz     short loc_140CB617E
 * test    r12d, r12d
 * jz      short loc_140CB61AF
 * sub     rcx, r13
 * mov     al, [r13+0]
 * mov     [rcx+r13], al
 * add     r13, r11
 * add     r12d, 0FFFFFFFFh
 * jnz     short loc_140CB619E
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * xor     eax, eax
 * test    rdx, rdx
 * jz      loc_140CB651C
 * mov     rax, [rsp+1D08h+var_1C50]
 * bts     dword ptr [rax], 8
 * jmp     loc_140CB6597
 * xor     eax, eax
 * mov     [rsp+1D08h+Timer], r15
 * mov     edx, eax
 * jmp     loc_140CB651C
 * cmp     r8d, 3
 * jz      loc_140CB6527
 * cmp     r8d, 4
 * jz      loc_140CB6527
 * cmp     r8d, 7
 * jz      loc_140CB6527
 * xor     eax, eax
 * mov     [rsp+1D08h+Timer], r15
 * test    dword ptr [r9], 8000000h
 * mov     r8d, eax
 * jz      short loc_140CB6227
 * mov     r9b, al
 * mov     [rsp+1D08h+Timer], r15
 * jmp     short loc_140CB6231
 * mov     r8d, [rdi+944h]
 * mov     r9b, 1
 * mov     r10d, [rdi+830h]
 * rdtsc
 * shl     rdx, 20h
 * mov     r11, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rdx, rcx
 * mul     rdx
 * mov     r14, rdx
 * xor     r14d, eax
 * and     r14d, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * lea     ecx, [r14+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     [rsp+1D08h+var_1CA8], rdx
 * mov     r12, rdx
 * test    r8d, r8d
 * jz      loc_140CB633E
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r11
 * xor     rbx, rcx
 * mul     rbx
 * xor     edx, eax
 * and     edx, 1
 * shl     edx, 0Ch
 * add     edx, 1000h
 * add     r14d, edx
 * or      edx, 0FFFFFFFFh
 * lea     eax, [r14+110h]
 * mov     r13d, eax
 * lea     rcx, [rax+8]
 * mov     rax, [rdi+230h]
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rax, rax
 * jz      short loc_140CB6369
 * mov     rax, [rdi+248h]
 * lea     rdx, [r13+0FFFh]
 * and     rdx, 0FFFFFFFFFFFFF000h
 * mov     r8d, 40h ; '@'
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * test    al, al
 * jnz     short loc_140CB6331
 * mov     rax, [rdi+238h]
 * mov     edx, r13d
 * mov     rcx, rbx
 * call    KeGuardDispatchICall
 * jmp     short loc_140CB6369
 * lea     rax, [r13+8]
 * mov     [rbx], rax
 * add     rbx, 8
 * jmp     short loc_140CB6364
 * mov     rax, [rdi+100h]
 * lea     edx, [r14+110h]
 * neg     r9b
 * mov     r8d, r10d
 * sbb     rcx, rcx
 * and     ecx, 40h
 * add     rcx, 42h ; 'B'
 * call    KeGuardDispatchICall
 * mov     rbx, rax
 * test    rbx, rbx
 * jnz     short loc_140CB6374
 * inc     dword ptr [rdi+0A60h]
 * jmp     loc_140CB652F
 * mov     r9d, r12d
 * mov     r8, rbx
 * mov     r13d, 1
 * mov     r11d, 0FFFFFFF8h
 * cmp     r12d, 8
 * jb      short loc_140CB63D0
 * mov     r10d, r12d
 * mov     r12, 7010008004002001h
 * shr     r10, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r9d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r10, r13
 * jnz     short loc_140CB639D
 * mov     r12, [rsp+1D08h+var_1CA8]
 * test    r9d, r9d
 * jz      short loc_140CB6410
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * or      r10d, 0FFFFFFFFh
 * mov     [r8], dl
 * add     r8, r13
 * shr     rdx, 8
 * add     r9d, r10d
 * jnz     short loc_140CB63FF
 * jmp     short loc_140CB6414
 * or      r10d, 0FFFFFFFFh
 * mov     r8d, r12d
 * sub     r14d, r12d
 * add     r8, 110h
 * add     r8, rbx
 * cmp     r14d, 8
 * jb      short loc_140CB646E
 * mov     r9d, r14d
 * mov     r12, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r14d, r11d
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], rdx
 * add     r8, 8
 * sub     r9, r13
 * jnz     short loc_140CB643B
 * mov     r12, [rsp+1D08h+var_1CA8]
 * test    r14d, r14d
 * jz      short loc_140CB64A8
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, 7010008004002001h
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [r8], dl
 * add     r8, r13
 * shr     rdx, 8
 * add     r14d, r10d
 * jnz     short loc_140CB6499
 * mov     edx, r12d
 * add     rdx, rbx
 * jz      short loc_140CB652F
 * mov     r8d, 0C8h
 * lea     rcx, KiDpcDispatch
 * lea     rbx, [rdx+48h]
 * mov     r9d, 19h
 * mov     rax, [rcx]
 * add     r8d, r11d
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r9, r13
 * jnz     short loc_140CB64C7
 * xor     eax, eax
 * test    r8d, r8d
 * jz      short loc_140CB64F5
 * mov     al, [rcx]
 * add     rcx, r13
 * mov     [rbx], al
 * add     rbx, r13
 * add     r8d, r10d
 * jnz     short loc_140CB64E4
 * xor     eax, eax
 * mov     byte ptr [rdx], 13h
 * mov     [rdx+1], r13b
 * mov     [rdx+2], ax
 * lea     rax, [rdx+48h]
 * mov     [rdx+18h], rax
 * xor     eax, eax
 * mov     [rdx+20h], rax
 * mov     [rdx+38h], rax
 * mov     [rdx+10h], rax
 * add     rdx, 48h ; 'H'
 * jnz     short loc_140CB658B
 * test    rdx, rdx
 * jnz     loc_140CB65B5
 * jmp     short loc_140CB652F
 * mov     [rsp+1D08h+Timer], r15
 * rdtsc
 * shl     rdx, 20h
 * mov     r14, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0CCCCCCCCCCCCCCCDh
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, [rdx+rdx*4]
 * add     eax, eax
 * sub     ecx, eax
 * mov     eax, 6
 * mov     edx, ecx
 * cmp     ecx, eax
 * jbe     short loc_140CB65D2
 * mov     r9, [rsp+1D08h+var_1C50]
 * jmp     loc_140CB5A89
 * mov     rax, [rsp+1D08h+var_1C50]
 * bts     dword ptr [rax], 7
 * xor     eax, eax
 * jmp     short loc_140CB65B5
 * lea     rdx, PopThermalZoneDpc
 * mov     eax, 800070A5h
 * jmp     short loc_140CB65B5
 * lea     rdx, KiBalanceSetManagerDeferredRoutine
 * mov     eax, 8C006AC7h
 * mov     r14, 7010008004002001h
 * jmp     loc_140CB6649
 * lea     rdx, IopIrpStackProfilerDpcRoutine
 * mov     eax, 0C0007466h
 * jmp     short loc_140CB65B5
 * cmp     edx, eax
 * jz      short loc_140CB663D
 * test    edx, edx
 * jz      short loc_140CB662F
 * sub     edx, 1
 * jz      short loc_140CB6621
 * sub     edx, 1
 * jz      short loc_140CB6613
 * sub     edx, 1
 * jz      short loc_140CB6605
 * cmp     edx, 1
 * jz      short loc_140CB65F7
 * lea     rdx, ExpTimerDpcRoutine
 * jmp     short loc_140CB6644
 * lea     rdx, ExpCenturyDpcRoutine
 * mov     eax, 1900696Eh
 * jmp     short loc_140CB6649
 * lea     rdx, ExpTimeZoneDpcRoutine
 * mov     eax, 2D0069AAh
 * jmp     short loc_140CB6649
 * lea     rdx, ExpTimeRefreshDpcRoutine
 * mov     eax, 50006A13h
 * jmp     short loc_140CB6649
 * lea     rdx, CmpLazyFlushDpcRoutine
 * mov     eax, 0F0006BF3h
 * jmp     short loc_140CB6649
 * lea     rdx, CmpEnableLazyFlushDpcRoutine
 * mov     eax, 90006DD4h
 * jmp     short loc_140CB6649
 * lea     rdx, IopTimerDispatch
 * mov     eax, 7828h
 * xor     ecx, ecx
 * mov     rsi, rdi
 * cmp     [rdi+97Ch], ecx
 * jnz     short loc_140CB665C
 * mov     [rdi+97Ch], eax
 * mov     r13d, 1
 * or      r12d, 0FFFFFFFFh
 * mov     [rsi+7F8h], rdx
 * mov     [rdi+9BCh], r12d
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB6681
 * jmp     short loc_140CB667F
 * sti
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * xor     edx, eax
 * cmp     [rsp+1D08h+arg_8], 3
 * mov     [rdi+980h], edx
 * jnz     short loc_140CB66D8
 * mov     rdx, [rsp+1D08h+arg_18]
 * mov     rcx, rdi
 * call    sub_140CBAAC4
 * mov     rbx, rax
 * mov     [rsp+1D08h+var_1C50], rax
 * xor     eax, eax
 * test    rbx, rbx
 * jz      loc_140CBA870
 * jmp     short loc_140CB66E2
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1C50], rax
 * mov     r8d, [rdi+944h]
 * mov     [rdi+0A64h], eax
 * mov     ecx, [rdi+804h]
 * cmp     dword ptr [rdi+858h], 7
 * lea     edx, [rcx+0FFFh]
 * cmovnz  edx, ecx
 * mov     rcx, rdi
 * call    sub_140C867A8
 * mov     rsi, rax
 * mov     [rsp+1D08h+var_1CA8], rax
 * xor     eax, eax
 * test    rsi, rsi
 * jnz     short loc_140CB6728
 * mov     esi, eax
 * mov     [rsp+1D08h+var_1CA8], rax
 * jmp     loc_140CB67EE
 * mov     ecx, [rdi+9D8h]
 * test    cl, 2
 * jnz     loc_140CB67E7
 * mov     eax, [rdi+804h]
 * and     ecx, 10000000h
 * mov     r8, [rdi+7E8h]
 * neg     ecx
 * sbb     ecx, ecx
 * and     ecx, [rdi+944h]
 * cmp     eax, 8
 * jb      short loc_140CB6770
 * mov     edx, eax
 * shr     rdx, 3
 * xor     ebx, ebx
 * mov     [rdi], rbx
 * add     eax, 0FFFFFFF8h
 * add     rdi, 8
 * sub     rdx, r13
 * jnz     short loc_140CB6761
 * xor     edx, edx
 * test    eax, eax
 * jz      short loc_140CB6780
 * mov     [rdi], dl
 * add     rdi, r13
 * add     eax, r12d
 * jnz     short loc_140CB6776
 * mov     edi, [rsi+944h]
 * mov     rbx, r15
 * mov     [rsi+944h], ecx
 * cmp     ecx, 3
 * jz      short loc_140CB67D2
 * test    dword ptr [rsi+9D8h], 8000000h
 * jnz     short loc_140CB67C9
 * mov     [rsp+1D08h+Timer], rbx
 * test    ecx, ecx
 * jz      short loc_140CB67C9
 * mov     rax, [rsi+238h]
 * lea     rcx, [r8-8]
 * mov     rdx, [rcx]
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     short loc_140CB67E1
 * mov     rax, [rsi+108h]
 * jmp     short loc_140CB67D9
 * mov     rax, [rsi+370h]
 * mov     rcx, r8
 * call    KeGuardDispatchICall
 * mov     [rsi+944h], edi
 * and     dword ptr [rsi+9D8h], 0FFFFFFFDh
 * test    rsi, rsi
 * jz      loc_140C9A772
 * mov     rax, [rsi+0AD0h]
 * mov     [rsp+1D08h+BugCheckParameter4], rax
 * xor     eax, eax
 * mov     [rsi+0AD0h], rax
 * mov     eax, [rsi+0A70h]
 * test    eax, eax
 * jz      loc_140CB7358
 * lea     r13, [rsi+rax]
 * mov     r11, [r13+8]
 * mov     [rsp+1D08h+var_1C70], r13
 * test    r11, r11
 * jz      loc_140CB6BE6
 * mov     r9d, [r13+10h]
 * mov     r8, r11
 * add     [rsi+848h], r9d
 * mov     rax, r11
 * mov     r10d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * lea     rcx, [r11+r9]
 * cmp     r11, rcx
 * jnb     short loc_140CB6867
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB685B
 * mov     edi, r9d
 * mov     rbx, r14
 * shr     edi, 7
 * mov     edx, 1
 * test    edi, edi
 * jz      short loc_140CB68D6
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, rdx
 * jnz     short loc_140CB6888
 * mov     rcx, r8
 * sub     rcx, r11
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     eax, edx
 * mov     edx, 1
 * xor     r10d, eax
 * and     r10d, 3Fh
 * cmovz   r10d, edx
 * add     edi, r12d
 * jnz     short loc_140CB6883
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * and     r9d, 7Fh
 * cmp     r9d, 8
 * jb      short loc_140CB68FD
 * mov     eax, r9d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdx
 * jnz     short loc_140CB68E7
 * test    r9d, r9d
 * jz      short loc_140CB6917
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, rdx
 * rol     rbx, cl
 * add     r9d, r12d
 * jnz     short loc_140CB6902
 * mov     rax, rbx
 * jmp     short loc_140CB691E
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB691C
 * btr     ebx, 1Fh
 * mov     r12d, eax
 * cmp     ebx, [r13+14h]
 * jz      loc_140CB6B97
 * cmp     [r13+0], eax
 * jnz     short loc_140CB6946
 * cmp     [r13+18h], eax
 * cmovnz  r12d, edx
 * mov     ecx, [r13+10h]
 * mov     rdx, [r13+8]
 * test    rcx, rcx
 * jz      loc_140CB6A17
 * mov     eax, [rsi+9DCh]
 * test    al, 40h
 * jz      loc_140CB6A17
 * mov     r14, cr8
 * mov     eax, 2
 * mov     cr8, rax
 * mov     rdi, rdx
 * lea     rax, [rcx-1]
 * and     rdi, 0FFFFFFFFFFFFF000h
 * add     rax, rdx
 * or      rax, 0FFFh
 * mov     [rsp+1D08h+arg_18], rax
 * lea     rax, [rdi-1]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [rsi+468h]
 * xor     edx, edx
 * mov     rcx, rdi
 * call    KeGuardDispatchICall
 * cmp     eax, 0C000022Dh
 * jnz     short loc_140CB69D9
 * test    r12d, r12d
 * jnz     short loc_140CB6A0F
 * cmp     r14b, 1
 * ja      short loc_140CB69DD
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     al, [rdi]
 * mov     rax, cr8
 * lea     eax, [r12+2]
 * mov     cr8, rax
 * jmp     short loc_140CB699D
 * test    eax, eax
 * js      short loc_140CB6A0F
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     ecx, 1000h
 * add     rax, rcx
 * add     rdi, rcx
 * mov     [rsp+1D08h+var_1C80], rax
 * cmp     rax, [rsp+1D08h+arg_18]
 * jnz     short loc_140CB699D
 * movzx   eax, r14b
 * mov     cr8, rax
 * jmp     loc_140CB6B97
 * movzx   eax, r14b
 * mov     cr8, rax
 * mov     eax, [r13+14h]
 * xor     edi, edi
 * cmp     [rsi+918h], edi
 * jnz     short loc_140CB6A3D
 * mov     ecx, ebx
 * xor     rcx, rax
 * mov     [rsp+1D08h+Timer], r15
 * mov     rax, [rsi+588h]
 * mov     [rax+18h], rcx
 * mov     rcx, [r13+8]
 * xor     eax, eax
 * mov     rbx, r15
 * cmp     [rsi+918h], eax
 * jnz     loc_140CB6B97
 * mov     rax, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+Timer], rbx
 * add     rax, rsi
 * mov     edx, 1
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
 * jb      loc_140CB6B97
 * test    dword ptr [rsi+9DCh], 200000h
 * mov     [rsp+1D08h+Timer], rbx
 * jz      loc_140CB6B97
 * mov     [rsp+1D08h+Timer], rbx
 * test    dl, cl
 * jz      loc_140CB6B97
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * mov     r8, [rsi+0A78h]
 * lea     rdx, [rsi+rcx]
 * mov     [rsp+1D08h+Timer], r15
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [rdx+rcx*8]
 * cmp     rdx, r9
 * jz      short loc_140CB6B3C
 * mov     [rsp+1D08h+Timer], r15
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r10
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r9
 * jnz     short loc_140CB6B16
 * btr     dword ptr [rsi+9DCh], 15h
 * cmp     r8, [rsi+0A80h]
 * jz      short loc_140CB6B97
 * mov     rax, [rsi+588h]
 * mov     ecx, [rsi+804h]
 * mov     [rax], rsi
 * mov     [rax+10h], ecx
 * xor     eax, eax
 * mov     rcx, [rsi+0A80h]
 * cmp     [rsi+918h], eax
 * jnz     short loc_140CB6B87
 * mov     rax, [rsi+588h]
 * xor     rcx, r8
 * mov     [rsp+1D08h+Timer], r15
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * mov     r9d, 100h
 * mov     rcx, rsi
 * call    sub_140C8703C
 * mov     rcx, [r13+18h]
 * mov     rax, [rsi+108h]
 * call    KeGuardDispatchICall
 * xor     eax, eax
 * mov     [r13+8], rax
 * mov     [r13+10h], eax
 * mov     eax, [rsi+848h]
 * mov     [rsi+848h], eax
 * mov     rcx, [rsi+838h]
 * mov     rax, rcx
 * jmp     short loc_140CB6BCB
 * xor     ecx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB6BC9
 * btr     ecx, 1Fh
 * mov     r14, 7010008004002001h
 * mov     [r13+14h], ecx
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
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jnz     loc_140CB7358
 * mov     r8d, [rsi+830h]
 * lea     r12, [r13+18h]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * xor     edi, eax
 * and     edi, 7FFh
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rbx, rcx
 * lea     ecx, [rdi+1]
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     rcx
 * mov     eax, [rsi+9D8h]
 * and     eax, 8000000h
 * mov     r14, rdx
 * neg     eax
 * lea     edx, [rdi+0AE8h]
 * mov     rax, [rsi+100h]
 * sbb     rcx, rcx
 * and     rcx, 0FFFFFFFFFFFFFFC0h
 * add     rcx, 82h
 * call    KeGuardDispatchICall
 * mov     r10, rax
 * xor     eax, eax
 * test    r10, r10
 * jnz     short loc_140CB6CD2
 * lea     r12d, [rax+1]
 * mov     r14, 7010008004002001h
 * add     [rsi+0A60h], r12d
 * jmp     loc_140CB7360
 * mov     r8d, r14d
 * mov     rbx, r10
 * mov     r11d, 1
 * cmp     r14d, 8
 * jb      short loc_140CB6D29
 * mov     r9d, r14d
 * mov     rsi, 7010008004002001h
 * shr     r9, 3
 * rdtsc
 * shl     rdx, 20h
 * add     r8d, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rsi
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r9, r11
 * jnz     short loc_140CB6CF5
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r9, 7010008004002001h
 * test    r8d, r8d
 * jz      short loc_140CB6D66
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r11
 * shr     rdx, 8
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CB6D57
 * mov     ebx, r14d
 * sub     edi, r14d
 * add     rbx, 0AE8h
 * add     rbx, r10
 * cmp     edi, 8
 * jb      short loc_140CB6DB0
 * mov     r8d, edi
 * shr     r8, 3
 * rdtsc
 * shl     rdx, 20h
 * add     edi, 0FFFFFFF8h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], rdx
 * add     rbx, 8
 * sub     r8, r11
 * jnz     short loc_140CB6D82
 * test    edi, edi
 * jz      short loc_140CB6DE1
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r9
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rbx], dl
 * add     rbx, r11
 * shr     rdx, 8
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140CB6DD3
 * test    r12, r12
 * jz      short loc_140CB6DEA
 * mov     [r12], r10
 * mov     ecx, r14d
 * add     rcx, r10
 * jz      loc_140CB734E
 * mov     edi, 0AE8h
 * mov     [r13+8], rcx
 * mov     [r13+10h], edi
 * mov     ebx, edi
 * mov     rdx, rsi
 * mov     r9d, 15Dh
 * mov     r8, rcx
 * mov     r10d, 0FFFFFFF8h
 * mov     rax, [rdx]
 * add     ebx, r10d
 * mov     [rcx], rax
 * add     rdx, 8
 * add     rcx, 8
 * sub     r9, r11
 * jnz     short loc_140CB6E17
 * or      r12d, 0FFFFFFFFh
 * test    ebx, ebx
 * jz      short loc_140CB6E44
 * mov     al, [rdx]
 * add     rdx, r11
 * mov     [rcx], al
 * add     rcx, r11
 * add     ebx, r12d
 * jnz     short loc_140CB6E35
 * mov     eax, [r8+9D8h]
 * mov     r13, 7010008004002001h
 * mov     [r8+804h], edi
 * and     eax, 0FFFFFFFEh
 * mov     [r8+828h], edi
 * bts     eax, 12h
 * mov     [r8+9D8h], eax
 * mov     [r8+0A74h], edi
 * mov     dword ptr [rsp+1D08h+arg_18], eax
 * mov     eax, [r8+97Ch]
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * mov     rax, [r8+4E0h]
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rax, [r8+5B8h]
 * mov     [rsp+1D08h+var_1C88], rax
 * mov     dword ptr [r8+0C4h], 144h
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rdi, rdx
 * xor     rdi, rax
 * jz      short loc_140CB6EB3
 * mov     rax, [r8+7D8h]
 * lea     rcx, [r8+7B8h]
 * mov     r13, [rsp+1D08h+var_1C70]
 * lea     rbx, [rsp+1D08h+var_1130]
 * mov     r9d, 20h ; ' '
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     eax, [r8+848h]
 * mov     dword ptr [rsp+1D08h+var_1C78], eax
 * lea     r14d, [r9-1Ch]
 * mov     edx, r14d
 * mov     rax, [rcx]
 * add     r9d, r10d
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     rdx, r11
 * jnz     short loc_140CB6F18
 * xor     eax, eax
 * test    r9d, r9d
 * jz      short loc_140CB6F46
 * mov     al, [rcx]
 * add     rcx, r11
 * mov     [rbx], al
 * add     rbx, r11
 * add     r9d, r12d
 * jnz     short loc_140CB6F35
 * xor     eax, eax
 * mov     [r8+7D8h], rax
 * mov     ecx, 20h ; ' '
 * mov     [r8+848h], eax
 * mov     rdx, r14
 * lea     rax, [r8+7B8h]
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, r10d
 * add     rax, 8
 * sub     rdx, r11
 * jnz     short loc_140CB6F65
 * test    ecx, ecx
 * jz      short loc_140CB6F82
 * mov     [rax], bl
 * add     rax, r11
 * add     ecx, r12d
 * jnz     short loc_140CB6F78
 * mov     r11d, [r8+804h]
 * mov     r10, r8
 * add     [r8+848h], r11d
 * mov     rax, r8
 * mov     r9d, [r8+834h]
 * mov     r12, [r8+838h]
 * lea     rcx, [r8+r11]
 * cmp     r8, rcx
 * jnb     short loc_140CB6FB9
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB6FAD
 * mov     r14d, r11d
 * mov     rbx, r12
 * shr     r14d, 7
 * test    r14d, r14d
 * jz      short loc_140CB702F
 * mov     esi, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r10]
 * mov     ecx, r9d
 * rol     rbx, cl
 * xor     rbx, [r10+8]
 * add     r10, 10h
 * rol     rbx, cl
 * sub     rax, rsi
 * jnz     short loc_140CB6FDC
 * mov     rcx, r10
 * sub     rcx, r8
 * xor     rcx, r12
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     r9d, eax
 * xor     r9d, edx
 * and     r9d, 3Fh
 * cmovz   r9d, esi
 * add     r14d, 0FFFFFFFFh
 * jnz     short loc_140CB6FD7
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r13, [rsp+1D08h+var_1C70]
 * and     r11d, 7Fh
 * mov     r12d, 1
 * cmp     r11d, 8
 * jb      short loc_140CB705C
 * mov     eax, r11d
 * shr     rax, 3
 * xor     rbx, [r10]
 * mov     ecx, r9d
 * rol     rbx, cl
 * add     r10, 8
 * add     r11d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140CB7046
 * test    r11d, r11d
 * jz      short loc_140CB7077
 * movzx   eax, byte ptr [r10]
 * mov     ecx, r9d
 * xor     rbx, rax
 * add     r10, r12
 * rol     rbx, cl
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CB7061
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * lea     rdx, [r8+7B8h]
 * mov     rax, [rsp+1D08h+var_1C68]
 * mov     r9d, 20h ; ' '
 * mov     [r8+7D8h], rax
 * add     [r8+848h], ecx
 * lea     rcx, [rsp+1D08h+var_1130]
 * lea     r10d, [r9-1Ch]
 * mov     rax, [rcx]
 * add     r9d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r10, r12
 * jnz     short loc_140CB70AD
 * test    r9d, r9d
 * jz      short loc_140CB70D9
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB70C9
 * mov     [r8+7D8h], rbx
 * test    dword ptr [r8+9D8h], 20000000h
 * jnz     loc_140CB7247
 * xor     r9d, r9d
 * mov     rax, r8
 * mov     ecx, r9d
 * xor     [rax], rdi
 * add     ecx, r12d
 * add     rax, 8
 * cmp     ecx, 19h
 * jb      short loc_140CB70FA
 * add     rax, 0A18h
 * mov     ecx, 144h
 * xor     [rax], rdi
 * lea     rdx, [rsp+1D08h+Timer]
 * ror     rdi, cl
 * lea     rax, [rax-8]
 * mov     [rsp+1D08h+Timer], rdi
 * mov     rbx, r15
 * and     edi, 3Fh
 * btc     [rdx], rdi
 * sub     ecx, r12d
 * jz      short loc_140CB7147
 * mov     rdi, [rsp+1D08h+Timer]
 * jmp     short loc_140CB7114
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     [rsp+1D08h+Timer], rbx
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
 * jz      short loc_140CB719E
 * mov     [rsp+1D08h+Timer], rbx
 * jmp     loc_140CB7247
 * mov     edi, dword ptr [rsp+1D08h+var_1C98]
 * mov     ecx, r8d
 * mov     r14d, dword ptr [rsp+1D08h+arg_18]
 * mov     r9, r8
 * mov     rsi, [rsp+1D08h+var_1C88]
 * mov     r11, r8
 * mov     r12, [rsp+1D08h+var_1C80]
 * ror     r9, cl
 * xor     eax, eax
 * mov     r10d, eax
 * mov     eax, r10d
 * add     rax, r11
 * sub     [r8], rax
 * mov     rax, r8
 * mov     rdx, [r8]
 * bt      r14d, 8
 * jb      short loc_140CB71F4
 * xor     rdx, r12
 * mov     ecx, esi
 * bswap   rdx
 * xor     rdx, r9
 * ror     rdx, cl
 * xor     rdx, rsi
 * jmp     short loc_140CB71F7
 * xor     rdx, r9
 * mov     [rax], rdx
 * mov     edx, 0C8h
 * mov     ecx, [r8]
 * sub     edx, r10d
 * mov     ebx, ecx
 * mov     eax, r10d
 * xor     rdx, rax
 * not     ecx
 * ror     rdx, cl
 * lea     eax, [r10+1]
 * xor     r9, rdx
 * xor     ebx, 0F05h
 * mov     cl, bl
 * add     r8, 8
 * rol     r9, cl
 * mov     r10d, eax
 * add     r9, r11
 * mov     ecx, 19h
 * xor     r9, rdi
 * cmp     eax, ecx
 * jz      short loc_140CB723C
 * jb      short loc_140CB71CB
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r12d, 1
 * mov     rdi, [r13+8]
 * mov     r10d, [r13+10h]
 * mov     r9, rdi
 * add     [rsi+848h], r10d
 * mov     rax, rdi
 * mov     r8d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * lea     rcx, [rdi+r10]
 * cmp     rdi, rcx
 * jnb     short loc_140CB727F
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB7273
 * mov     r11d, r10d
 * mov     rbx, r14
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CB72E8
 * mov     rsi, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CB729D
 * mov     rcx, r9
 * sub     rcx, rdi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, rsi
 * mul     rcx
 * xor     r8d, eax
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r12d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CB7298
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * and     r10d, 7Fh
 * cmp     r10d, 8
 * jb      short loc_140CB730F
 * mov     eax, r10d
 * shr     rax, 3
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     r9, 8
 * add     r10d, 0FFFFFFF8h
 * sub     rax, r12
 * jnz     short loc_140CB72F9
 * test    r10d, r10d
 * jz      short loc_140CB732A
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     r10d, 0FFFFFFFFh
 * jnz     short loc_140CB7314
 * mov     rax, rbx
 * jmp     short loc_140CB7331
 * xor     ebx, eax
 * shr     rax, 1Fh
 * test    rax, rax
 * jnz     short loc_140CB732F
 * btr     ebx, 1Fh
 * mov     r14, 7010008004002001h
 * mov     [r13+14h], ebx
 * jmp     short loc_140CB735E
 * mov     r14, 7010008004002001h
 * mov     r12d, 1
 * xor     eax, eax
 * bts     dword ptr [rsi+9D8h], 14h
 * lea     rcx, [rsi+630h]
 * mov     edi, [rsi+0C4h]
 * mov     r9, rsi
 * mov     [rsi+0C4h], eax
 * mov     rax, rsi
 * add     dword ptr [rsi+848h], 630h
 * mov     r8d, [rsi+834h]
 * mov     r11, [rsi+838h]
 * cmp     rsi, rcx
 * jnb     short loc_140CB73AA
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB739E
 * mov     rbx, r11
 * mov     r10d, 0Ch
 * or      r13d, 0FFFFFFFFh
 * mov     eax, 8
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * xor     rbx, [r9+8]
 * add     r9, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CB73BC
 * mov     rcx, r9
 * sub     rcx, rsi
 * xor     rcx, r11
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r14
 * mul     rcx
 * xor     r8d, eax
 * xor     r8d, edx
 * and     r8d, 3Fh
 * cmovz   r8d, r12d
 * add     r10d, r13d
 * jnz     short loc_140CB73B7
 * lea     edx, [r10+30h]
 * mov     r14d, 0FFFFFFF8h
 * lea     eax, [rdx-2Ah]
 * xor     rbx, [r9]
 * mov     ecx, r8d
 * rol     rbx, cl
 * add     r9, 8
 * add     edx, r14d
 * sub     rax, r12
 * jnz     short loc_140CB740E
 * test    edx, edx
 * jz      short loc_140CB743E
 * movzx   eax, byte ptr [r9]
 * mov     ecx, r8d
 * xor     rbx, rax
 * add     r9, r12
 * rol     rbx, cl
 * add     edx, r13d
 * jnz     short loc_140CB7427
 * xor     eax, eax
 * mov     [rsi+0C4h], edi
 * lea     rcx, [rsp+1D08h+var_B28]; void *
 * mov     [rsi+0A68h], rbx
 * mov     rdx, rsi; Src
 * mov     [rsi+848h], eax
 * mov     r8d, 0AE8h; Size
 * mov     [rsi+0A60h], eax
 * mov     rax, [rsi+7E8h]
 * mov     [rsp+1D08h+var_1C70], rax
 * call    memmove
 * mov     ecx, [rsi+9D8h]
 * mov     rdi, 7010008004002001h
 * bt      ecx, 1Dh
 * jb      loc_140CB7536
 * mov     r11d, 200000h
 * test    [rsi+9DCh], r11d
 * jnz     loc_140CB7536
 * test    r12b, cl
 * jz      loc_140CB7536
 * mov     ecx, [rsi+0A74h]
 * mov     eax, [rsi+804h]
 * mov     r10, [rsi+838h]
 * sub     eax, ecx
 * lea     r8, [rsi+rcx]
 * mov     ecx, eax
 * shr     rcx, 3
 * lea     r9, [r8+rcx*8]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * xor     rdx, rax
 * mov     [rsi+0A78h], rdx
 * jmp     short loc_140CB7523
 * mov     rbx, [r8]
 * mov     rax, rdx
 * movzx   ecx, dl
 * xor     rax, rbx
 * and     ecx, 3Fh
 * mov     [r8], rax
 * ror     rdx, cl
 * xor     rbx, r10
 * add     rdx, rbx
 * xor     rdx, 0F05h
 * add     r8, 8
 * cmp     r8, r9
 * jnz     short loc_140CB74FD
 * or      [rsi+9DCh], r11d
 * mov     [rsi+0A80h], rdx
 * mov     ecx, [rsi+97Ch]
 * mov     r12d, [rsi+0A74h]
 * mov     dword ptr [rsp+1D08h+arg_18], ecx
 * add     r12d, 0FFFFFF38h
 * mov     ecx, [rsi+9D8h]
 * mov     dword ptr [rsp+1D08h+var_1C98], ecx
 * mov     rcx, [rsi+4E0h]
 * shr     r12d, 3
 * mov     [rsp+1D08h+var_1C80], rcx
 * mov     rcx, [rsi+5B8h]
 * mov     [rsp+1D08h+var_1C88], rcx
 * mov     dword ptr [rsp+1D08h+var_1C78], r12d
 * mov     [rsi+0C4h], r12d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     r11, rdx
 * xor     r11, rax
 * jz      short loc_140CB758C
 * mov     r13, [rsi+7D8h]
 * lea     rcx, [rsi+7B8h]
 * mov     eax, [rsi+848h]
 * lea     rbx, [rsp+1D08h+var_1110]
 * mov     edx, 20h ; ' '
 * mov     [rsp+1D08h+var_1C68], r13
 * mov     dword ptr [rsp+1D08h+var_1CB8], eax
 * lea     r10d, [rdx-1Ch]
 * mov     r8d, r10d
 * lea     r9d, [rdx-1Fh]
 * mov     rax, [rcx]
 * add     edx, r14d
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r8, r9
 * jnz     short loc_140CB75E8
 * xor     eax, eax
 * test    edx, edx
 * jz      short loc_140CB7615
 * mov     al, [rcx]
 * add     rcx, r9
 * mov     [rbx], al
 * add     rbx, r9
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB7604
 * xor     eax, eax
 * mov     [rsi+7D8h], rax
 * mov     ecx, 20h ; ' '
 * mov     [rsi+848h], eax
 * mov     rdx, r10
 * lea     rax, [rsi+7B8h]
 * xor     ebx, ebx
 * mov     [rax], rbx
 * add     ecx, r14d
 * add     rax, 8
 * sub     rdx, r9
 * jnz     short loc_140CB7633
 * test    ecx, ecx
 * jz      short loc_140CB7650
 * mov     [rax], bl
 * add     rax, r9
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB7646
 * mov     r9d, [rsi+804h]
 * mov     r8, rsi
 * add     [rsi+848h], r9d
 * mov     rax, rsi
 * mov     r10d, [rsi+834h]
 * mov     r14, [rsi+838h]
 * lea     rcx, [rsi+r9]
 * cmp     rsi, rcx
 * jnb     short loc_140CB7687
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB767B
 * mov     edi, r9d
 * mov     rbx, r14
 * shr     edi, 7
 * test    edi, edi
 * jz      short loc_140CB76FD
 * mov     r12d, 1
 * mov     r13, 7010008004002001h
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r12
 * jnz     short loc_140CB76A9
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, r14
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     edx, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r12d
 * add     edi, 0FFFFFFFFh
 * jnz     short loc_140CB76A4
 * mov     r12d, dword ptr [rsp+1D08h+var_1C78]
 * mov     r13, [rsp+1D08h+var_1C68]
 * and     r9d, 7Fh
 * mov     edi, 1
 * cmp     r9d, 8
 * jb      short loc_140CB7729
 * mov     eax, r9d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r9d, 0FFFFFFF8h
 * sub     rax, rdi
 * jnz     short loc_140CB7713
 * test    r9d, r9d
 * jz      short loc_140CB7744
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, rdi
 * rol     rbx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB772E
 * mov     ecx, dword ptr [rsp+1D08h+var_1CB8]
 * lea     rdx, [rsi+7B8h]
 * mov     r8d, 20h ; ' '
 * mov     [rsi+7D8h], r13
 * add     [rsi+848h], ecx
 * lea     rcx, [rsp+1D08h+var_1110]
 * lea     r9d, [r8-1Ch]
 * mov     rax, [rcx]
 * add     r8d, 0FFFFFFF8h
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r9, rdi
 * jnz     short loc_140CB776E
 * test    r8d, r8d
 * jz      short loc_140CB779A
 * mov     al, [rcx]
 * add     rcx, rdi
 * mov     [rdx], al
 * add     rdx, rdi
 * add     r8d, 0FFFFFFFFh
 * jnz     short loc_140CB778A
 * mov     [rsi+7D8h], rbx
 * test    dword ptr [rsi+9D8h], 20000000h
 * jnz     loc_140CB792D
 * xor     eax, eax
 * mov     rcx, rsi
 * lea     r10d, [rax+19h]
 * xor     [rcx], r11
 * add     eax, edi
 * lea     rcx, [rcx+8]
 * cmp     eax, r10d
 * jb      short loc_140CB77BA
 * mov     ebx, r12d
 * test    r12d, r12d
 * jz      short loc_140CB7811
 * mov     edx, r12d
 * dec     rdx
 * lea     rdx, [rcx+rdx*8]
 * xor     [rdx], r11
 * lea     rax, [rsp+1D08h+var_1C68]
 * mov     ecx, ebx
 * lea     rdx, [rdx-8]
 * ror     r11, cl
 * mov     [rsp+1D08h+var_1C68], r11
 * and     r11d, 3Fh
 * btc     [rax], r11
 * sub     ebx, edi
 * jz      short loc_140CB780C
 * mov     r11, [rsp+1D08h+var_1C68]
 * jmp     short loc_140CB77DA
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r14d, dword ptr [rsp+1D08h+var_1C98]
 * bt      r14d, 12h
 * jnb     short loc_140CB7867
 * rdtsc
 * shl     rdx, 20h
 * mov     r13, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 0AAAAAAAAAAAAAAABh
 * mul     rcx
 * shr     rdx, 1
 * lea     rax, [rdx+rdx*2]
 * cmp     rcx, rax
 * jz      short loc_140CB7870
 * jmp     loc_140CB7937
 * test    r14b, r14b
 * js      loc_140CB792D
 * mov     edi, dword ptr [rsp+1D08h+arg_18]
 * mov     ecx, esi
 * mov     r13, [rsp+1D08h+var_1C88]
 * mov     r8, rsi
 * mov     r15, [rsp+1D08h+var_1C80]
 * mov     r11d, r10d
 * ror     r8, cl
 * mov     r9, rsi
 * xor     eax, eax
 * mov     r10d, eax
 * mov     eax, r10d
 * add     rax, rsi
 * sub     [r9], rax
 * mov     rcx, [r9]
 * bt      r14d, 8
 * jb      short loc_140CB78C4
 * mov     rax, r15
 * xor     rax, rcx
 * mov     ecx, r13d
 * bswap   rax
 * xor     rax, r8
 * ror     rax, cl
 * xor     rax, r13
 * jmp     short loc_140CB78CA
 * mov     rax, r8
 * xor     rax, rcx
 * mov     rcx, r9
 * mov     edx, 0C8h
 * sub     edx, r10d
 * mov     [rcx], rax
 * mov     ecx, [r9]
 * mov     ebx, ecx
 * mov     eax, r10d
 * not     ecx
 * xor     rdx, rax
 * xor     ebx, 0F05h
 * ror     rdx, cl
 * lea     eax, [r10+1]
 * xor     r8, rdx
 * mov     cl, bl
 * rol     r8, cl
 * add     r9, 8
 * add     r8, rsi
 * mov     r10d, eax
 * xor     r8, rdi
 * cmp     eax, 19h
 * jnz     short loc_140CB791C
 * bt      r14d, 12h
 * lea     eax, [r10-19h]
 * cmovnb  eax, r12d
 * add     r11d, eax
 * cmp     r10d, r11d
 * jb      loc_140CB789A
 * mov     r15, [rsp+1D08h+Timer]
 * mov     r13, 7010008004002001h
 * mov     rcx, r15; Timer
 * call    KeInitializeTimer
 * cli
 * xor     eax, eax
 * cmp     cs:KdDebuggerNotPresent, al
 * jnz     short loc_140CB794C
 * jmp     short loc_140CB794A
 * sti
 * cmp     [rsp+1D08h+arg_8], 7
 * jnz     loc_140CB8DEE
 * test    dword ptr [rsi+9D8h], 8000000h
 * mov     edi, 20h ; ' '
 * lea     eax, [rdi-1Eh]
 * cmovnz  edi, eax
 * xor     eax, eax
 * cmp     [rsi+944h], eax
 * jz      short loc_140CB7992
 * mov     rax, [rsi+7E8h]
 * mov     r8d, edi
 * mov     rdx, [rax]
 * lea     rcx, [rax-8]
 * call    MmSetPageProtection
 * jmp     short loc_140CB79B7
 * mov     rbx, [rsi+7E8h]
 * lea     rdx, [rsp+1D08h+QuotaCharged]; QuotaCharged
 * mov     rcx, rbx; PoolBlock
 * call    ExQueryPoolBlockSize
 * mov     r8d, edi
 * mov     rdx, rax
 * mov     rcx, rbx
 * call    CmpProtectPool
 * xor     eax, eax
 * mov     r9d, eax
 * lea     esi, [rax+6]
 * lea     r15d, [rax+1]
 * lea     r14d, [rax+5]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     rcx, rdx
 * xor     rcx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * mul     rcx
 * shr     rdx, 1
 * imul    eax, edx, 0Bh
 * sub     ecx, eax
 * cmp     ecx, r14d
 * ja      loc_140CB7ACF
 * jz      loc_140CB7AB3
 * test    ecx, ecx
 * jz      loc_140CB7A97
 * sub     ecx, r15d
 * jz      short loc_140CB7A7C
 * sub     ecx, r15d
 * jz      short loc_140CB7A60
 * cmp     ecx, r15d
 * jz      short loc_140CB7A40
 * mov     [rsp+1D08h+var_17BC], 67076494h
 * mov     r8d, [rsp+1D08h+var_17BC]
 * rol     r8d, 4
 * jmp     loc_140CB7BF0
 * mov     [rsp+1D08h+var_17B8], 0A8223938h
 * mov     r8d, [rsp+1D08h+var_17B8]
 * xor     r8d, 3
 * ror     r8d, 0Fh
 * jmp     loc_140CB7BF0
 * mov     [rsp+1D08h+var_17B4], 85B5910Dh
 * mov     r8d, [rsp+1D08h+var_17B4]
 * ror     r8d, 2
 * jmp     loc_140CB7BF0
 * mov     [rsp+1D08h+var_17B0], 0B2AD31A1h
 * mov     r8d, [rsp+1D08h+var_17B0]
 * rol     r8d, 1
 * jmp     loc_140CB7BF0
 * mov     [rsp+1D08h+var_17AC], 0D098D0D8h
 * mov     r8d, [rsp+1D08h+var_17AC]
 * ror     r8d, 6
 * jmp     loc_140CB7BF0
 * mov     [rsp+1D08h+var_17A8], 288C49EDh
 * mov     r8d, [rsp+1D08h+var_17A8]
 * ror     r8d, 5
 * jmp     loc_140CB7BF0
 * sub     ecx, esi
 * jz      loc_140CB7BD6
 * sub     ecx, r15d
 * jz      loc_140CB7BBD
 * sub     ecx, r15d
 * jz      loc_140CB7BA4
 * cmp     ecx, r15d
 * jz      loc_140CB7B87
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r13
 * xor     rdx, rcx
 * mul     rdx
 * mov     r8, rdx
 * xor     r8d, eax
 * mov     eax, r10d
 * mul     r8d
 * mov     ecx, r8d
 * shr     r8d, 5
 * shr     edx, 3
 * mov     ebx, r8d
 * imul    eax, edx, 1Ah
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     r8d, 5
 * shl     ecx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     ebx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ebx, 41h ; 'A'
 * or      ebx, ecx
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * mov     ecx, r8d
 * shr     r8d, 5
 * shl     ebx, 8
 * sub     ecx, eax
 * mov     eax, r10d
 * mul     r8d
 * add     ecx, 61h ; 'a'
 * shr     edx, 3
 * or      ecx, ebx
 * imul    eax, edx, 1Ah
 * shl     ecx, 8
 * sub     r8d, eax
 * add     r8d, 41h ; 'A'
 * or      r8d, ecx
 * jmp     short loc_140CB7BF0
 * mov     [rsp+1D08h+var_17A4], 0B0869E85h
 * mov     r8d, [rsp+1D08h+var_17A4]
 * xor     r8d, 9
 * ror     r8d, 21h
 * jmp     short loc_140CB7BF0
 * mov     [rsp+1D08h+var_17A0], 64664142h
 * mov     r8d, [rsp+1D08h+var_17A0]
 * ror     r8d, 8
 * jmp     short loc_140CB7BF0
 * mov     [rsp+1D08h+var_179C], 82C6A6D8h
 * mov     r8d, [rsp+1D08h+var_179C]
 * rol     r8d, 7
 * jmp     short loc_140CB7BF0
 * mov     [rsp+1D08h+var_1798], 4E574672h
 * mov     r8d, [rsp+1D08h+var_1798]
 * xor     r8d, esi
 * ror     r8d, 18h
 * mov     eax, r9d
 * lea     rcx, cs:140000000h
 * add     r9d, r15d
 * mov     rva dword_140E0F490[rcx+rax*4], r8d
 * cmp     r9d, 10h
 * jb      loc_140CB79C7
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r8, rsi
 * mov     rax, rsi
 * mov     r9d, [rsi+804h]
 * mov     r10d, [rsi+834h]
 * mov     rdi, [rsi+838h]
 * lea     rcx, [rsi+r9]
 * cmp     rsi, rcx
 * jnb     short loc_140CB7C44
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB7C38
 * mov     r11d, r9d
 * mov     rbx, rdi
 * shr     r11d, 7
 * test    r11d, r11d
 * jz      short loc_140CB7C9D
 * mov     eax, 8
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * xor     rbx, [r8+8]
 * add     r8, 10h
 * rol     rbx, cl
 * sub     rax, r15
 * jnz     short loc_140CB7C58
 * mov     rcx, r8
 * sub     rcx, rsi
 * xor     rcx, rdi
 * mov     rax, rcx
 * rol     rax, 11h
 * xor     rcx, rax
 * mov     rax, r13
 * mul     rcx
 * xor     edx, eax
 * xor     r10d, edx
 * and     r10d, 3Fh
 * cmovz   r10d, r15d
 * add     r11d, 0FFFFFFFFh
 * jnz     short loc_140CB7C53
 * and     r9d, 7Fh
 * mov     r12d, 0FFFFFFF8h
 * cmp     r9d, 8
 * jb      short loc_140CB7CC9
 * mov     eax, r9d
 * shr     rax, 3
 * xor     rbx, [r8]
 * mov     ecx, r10d
 * rol     rbx, cl
 * add     r8, 8
 * add     r9d, r12d
 * sub     rax, r15
 * jnz     short loc_140CB7CB4
 * xor     edx, edx
 * test    r9d, r9d
 * jz      short loc_140CB7CE6
 * movzx   eax, byte ptr [r8]
 * mov     ecx, r10d
 * xor     rbx, rax
 * add     r8, r15
 * rol     rbx, cl
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB7CD0
 * mov     r13d, 4
 * mov     cs:qword_140FC1B50, rbx
 * mov     dword ptr [rsp+1D08h+arg_18], r13d
 * lea     rax, [rsp+1D08h+var_13A8]
 * mov     ecx, r13d
 * mov     [rsp+1D08h+var_13B0], rdx
 * mov     [rax], dl
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB7D0E
 * mov     r9d, edx
 * mov     [rsp+1D08h+arg_8], edx
 * cmp     [rsi+82Ch], edx
 * jbe     loc_140CB7F67
 * mov     r10d, [rsp+1D08h+var_13A8]
 * mov     edi, dword ptr [rsp+1D08h+var_13B0+4]
 * mov     r14d, dword ptr [rsp+1D08h+var_13B0]
 * jmp     short loc_140CB7D49
 * xor     edx, edx
 * mov     rax, [rsi+0AC0h]
 * mov     r8, rsi
 * test    rax, rax
 * mov     r11d, edx
 * cmovnz  r8, rax
 * mov     [rsp+1D08h+arg_18], r8
 * mov     ebx, [r8+828h]
 * add     rbx, r8
 * test    r14d, r14d
 * jz      short loc_140CB7D82
 * cmp     edi, r9d
 * ja      short loc_140CB7D82
 * mov     ebx, r10d
 * mov     r11d, edi
 * add     rbx, r8
 * cmp     r11d, r9d
 * jz      loc_140CB7E94
 * mov     r10d, r9d
 * mov     esi, 2
 * sub     r10d, r11d
 * mov     r11d, r9d
 * mov     r9, 0AAAAAAAAAAAAAAABh
 * mov     ecx, [rbx]
 * sub     ecx, r15d
 * jz      loc_140CB7E5F
 * sub     ecx, 6
 * jz      loc_140CB7E52
 * sub     ecx, r15d
 * jz      loc_140CB7E46
 * sub     ecx, esi
 * jz      short loc_140CB7E3B
 * sub     ecx, 12h
 * jz      short loc_140CB7E35
 * sub     ecx, esi
 * jz      short loc_140CB7E0B
 * sub     ecx, 3
 * jz      short loc_140CB7DE5
 * cmp     ecx, 0Ah
 * jz      loc_140CB7E5F
 * mov     eax, 30h ; '0'
 * jmp     loc_140CB7E73
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140CB7E73
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r9
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, r12d
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140CB7E73
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140CB7E4A
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140CB7E73
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, r12d
 * jmp     short loc_140CB7E73
 * mov     eax, [rbx+18h]
 * add     eax, esi
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140CB7E73
 * mov     ecx, [rbx+10h]
 * mov     rax, r9
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r10, r15
 * jnz     loc_140CB7DA3
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r8, [rsp+1D08h+arg_18]
 * mov     r9d, [rsp+1D08h+arg_8]
 * mov     r10d, ebx
 * mov     dword ptr [rsp+1D08h+var_13B0], r15d
 * sub     r10d, r8d
 * mov     dword ptr [rsp+1D08h+var_13B0+4], r11d
 * mov     [rsp+1D08h+var_13A8], r10d
 * mov     r14d, r15d
 * movsxd  rcx, dword ptr [rbx]
 * mov     edi, r11d
 * cmp     ecx, 3
 * jz      short loc_140CB7F36
 * cmp     ecx, 26h ; '&'
 * ja      short loc_140CB7ED5
 * mov     rdx, 4000200204h
 * bt      rdx, rcx
 * jb      short loc_140CB7F36
 * cmp     ecx, 20h ; ' '
 * jnz     short loc_140CB7EE4
 * mov     eax, [rbx+28h]
 * test    r15b, al
 * jz      short loc_140CB7F41
 * jmp     short loc_140CB7F3E
 * cmp     ecx, 7
 * jnz     short loc_140CB7EEF
 * add     r13d, [rbx+18h]
 * jmp     short loc_140CB7F41
 * cmp     ecx, 21h ; '!'
 * jnz     short loc_140CB7F41
 * mov     rcx, [rbx+20h]
 * lea     rdx, [rbx+30h]
 * mov     eax, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rax, 0FFFh
 * add     rcx, rax
 * shr     rcx, 0Ch
 * lea     rax, [rcx+rcx*4]
 * lea     rbx, [rdx+rax*4]
 * jmp     short loc_140CB7F2F
 * mov     al, [rdx+0Fh]
 * mov     ecx, r13d
 * inc     r13d
 * test    al, al
 * cmovs   r13d, ecx
 * add     rdx, 14h
 * cmp     rdx, rbx
 * jnz     short loc_140CB7F1C
 * jmp     short loc_140CB7F41
 * add     r13d, r15d
 * cmp     ecx, 2
 * jnz     short loc_140CB7F41
 * add     r13d, r15d
 * add     r9d, r15d
 * mov     [rsp+1D08h+arg_8], r9d
 * cmp     r9d, [rsi+82Ch]
 * jb      loc_140CB7D47
 * mov     dword ptr [rsp+1D08h+arg_18], r13d
 * mov     r14d, 5
 * rdtsc
 * shl     rdx, 20h
 * mov     r12, 7010008004002001h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rax
 * mov     rax, 2E8BA2E8BA2E8BA3h
 * xor     rbx, rdx
 * mul     rbx
 * shr     rdx, 1
 * imul    ecx, edx, 0Bh
 * sub     ebx, ecx
 * cmp     ebx, r14d
 * ja      loc_140CB808A
 * jz      loc_140CB806D
 * mov     eax, ebx
 * test    ebx, ebx
 * jz      loc_140CB804A
 * sub     eax, r15d
 * jz      short loc_140CB802A
 * sub     eax, r15d
 * jz      short loc_140CB800D
 * cmp     eax, r15d
 * jz      short loc_140CB7FEA
 * mov     ecx, ebx
 * mov     eax, 70764946h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1794], eax
 * mov     r9d, [rsp+1D08h+var_1794]
 * jmp     short loc_140CB8042
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 72775044h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1790], eax
 * mov     r9d, [rsp+1D08h+var_1790]
 * jmp     loc_140CB81BF
 * mov     ecx, ebx
 * mov     eax, 616D6443h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_178C], eax
 * mov     r9d, [rsp+1D08h+var_178C]
 * jmp     loc_140CB81C2
 * mov     ecx, ebx
 * mov     eax, 655A6343h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1788], eax
 * mov     r9d, [rsp+1D08h+var_1788]
 * rol     r9d, cl
 * jmp     loc_140CB81C5
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 63426343h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1784], eax
 * mov     r9d, [rsp+1D08h+var_1784]
 * jmp     loc_140CB81BF
 * mov     ecx, ebx
 * mov     eax, 6944624Fh
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1780], eax
 * mov     r9d, [rsp+1D08h+var_1780]
 * jmp     loc_140CB81C2
 * mov     eax, ebx
 * sub     eax, 6
 * jz      loc_140CB81A1
 * sub     eax, r15d
 * jz      loc_140CB8184
 * sub     eax, r15d
 * jz      loc_140CB816A
 * cmp     eax, r15d
 * jz      loc_140CB814A
 * rdtsc
 * shl     rdx, 20h
 * mov     r10d, 4EC4EC4Fh
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * mul     rdx
 * mov     r9, rax
 * mov     eax, r10d
 * xor     r9d, edx
 * mul     r9d
 * mov     ebx, r9d
 * mov     eax, r10d
 * shr     edx, 3
 * imul    ecx, edx, 1Ah
 * shr     r9d, 5
 * mul     r9d
 * sub     ebx, ecx
 * mov     r8d, r9d
 * add     ebx, 61h ; 'a'
 * shr     r9d, 5
 * shl     ebx, 8
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * sub     r8d, eax
 * mov     eax, r10d
 * mul     r9d
 * add     r8d, 41h ; 'A'
 * mov     eax, r10d
 * or      r8d, ebx
 * shr     edx, 3
 * mov     ebx, r9d
 * imul    ecx, edx, 1Ah
 * shr     r9d, 5
 * mul     r9d
 * sub     ebx, ecx
 * shl     r8d, 8
 * add     ebx, 61h ; 'a'
 * shr     edx, 3
 * imul    eax, edx, 1Ah
 * or      ebx, r8d
 * shl     ebx, 8
 * sub     r9d, eax
 * add     r9d, 41h ; 'A'
 * or      r9d, ebx
 * jmp     short loc_140CB81C5
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 58434F46h
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_177C], eax
 * mov     r9d, [rsp+1D08h+var_177C]
 * jmp     short loc_140CB81BF
 * mov     ecx, ebx
 * mov     eax, 42646641h
 * rol     eax, cl
 * mov     [rsp+1D08h+var_1778], eax
 * mov     r9d, [rsp+1D08h+var_1778]
 * jmp     short loc_140CB81C2
 * mov     ecx, ebx
 * mov     eax, 63536C41h
 * ror     eax, cl
 * mov     [rsp+1D08h+var_1774], eax
 * mov     r9d, [rsp+1D08h+var_1774]
 * jmp     loc_140CB8042
 * lea     eax, [rbx+2]
 * lea     ecx, [rax+rax*2]
 * mov     eax, 5746744Eh
 * rol     eax, cl
 * xor     eax, ebx
 * mov     [rsp+1D08h+var_1770], eax
 * mov     r9d, [rsp+1D08h+var_1770]
 * xor     r9d, ebx
 * ror     r9d, cl
 * mov     rax, [rsi+100h]
 * mov     r8d, r9d
 * mov     edx, r13d
 * mov     ecx, 40h ; '@'
 * shl     rdx, 6
 * call    KeGuardDispatchICall
 * mov     [rsp+1D08h+Timer], rax
 * mov     r14, rax
 * test    rax, rax
 * jz      loc_140CBA8C2
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * xor     ecx, ecx
 * mul     rdx
 * mov     rbx, rdx
 * mov     rdi, rax
 * call    ExGenRandom
 * mov     ecx, eax
 * xor     rcx, rbx
 * xor     rcx, rdi
 * mov     [rsp+1D08h+var_1468], rcx
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r12
 * xor     rdx, rcx
 * xor     ecx, ecx
 * mul     rdx
 * mov     rbx, rdx
 * mov     rdi, rax
 * call    ExGenRandom
 * mov     ecx, eax
 * mov     rax, 410410410410411h
 * xor     rcx, rbx
 * xor     rcx, rdi
 * mul     rcx
 * mov     rax, rcx
 * sub     rax, rdx
 * shr     rax, 1
 * add     rax, rdx
 * shr     rax, 5
 * imul    rax, 3Fh ; '?'
 * sub     rcx, rax
 * add     ecx, r15d
 * mov     [rsp+1D08h+var_176C], ecx
 * xor     ecx, ecx
 * mov     [r14+8], rcx
 * mov     [r14+10h], rcx
 * mov     word ptr [r14+18h], 1000h
 * mov     rax, [rsp+1D08h+var_1468]
 * mov     [r14+20h], rax
 * mov     eax, [rsp+1D08h+var_176C]
 * mov     [r14+28h], eax
 * mov     [r14+2Ch], ecx
 * call    MmStrongCodeGuaranteesEnforced
 * xor     r9d, r9d
 * test    eax, eax
 * jz      short loc_140CB82D4
 * call    sub_140CBB154
 * xor     r9d, r9d
 * test    eax, eax
 * jz      short loc_140CB82D4
 * or      [r14+2Ch], r15d
 * test    byte ptr [rsp+1D08h+var_1754], 10h
 * jz      short loc_140CB82E3
 * or      dword ptr [r14+2Ch], 4
 * mov     edi, r15d
 * mov     [rsp+1D08h+var_13B0], r9
 * lea     rax, [rsp+1D08h+var_13A8]
 * mov     ecx, 4
 * mov     [rax], r9b
 * add     rax, r15
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB82FB
 * mov     [rsp+1D08h+var_1768], r9d
 * mov     ecx, r9d
 * mov     r12, r9
 * mov     dword ptr [rsp+1D08h+var_1C78], ecx
 * mov     r11, r9
 * mov     [rsp+1D08h+var_1C80], r9
 * mov     ebx, 1001h
 * mov     dword ptr [rsp+1D08h+var_1C98], r9d
 * cmp     [rsi+82Ch], r9d
 * jbe     loc_140CB8643
 * mov     rax, [rsi+0AC0h]
 * mov     r8, rsi
 * test    rax, rax
 * cmovnz  r8, rax
 * xor     eax, eax
 * mov     ebx, [r8+828h]
 * add     rbx, r8
 * cmp     dword ptr [rsp+1D08h+var_13B0], eax
 * jz      short loc_140CB837E
 * cmp     dword ptr [rsp+1D08h+var_13B0+4], ecx
 * ja      short loc_140CB837E
 * mov     ebx, [rsp+1D08h+var_13A8]
 * mov     r9d, dword ptr [rsp+1D08h+var_13B0+4]
 * add     rbx, r8
 * cmp     r9d, ecx
 * jz      loc_140CB849C
 * mov     r10d, ecx
 * mov     r13d, 2
 * sub     r10d, r9d
 * mov     r14, 0AAAAAAAAAAAAAAABh
 * mov     r9d, ecx
 * mov     ecx, [rbx]
 * sub     ecx, 1
 * jz      loc_140CB8460
 * sub     ecx, 6
 * jz      loc_140CB8452
 * sub     ecx, 1
 * jz      loc_140CB8446
 * sub     ecx, r13d
 * jz      short loc_140CB843B
 * sub     ecx, 12h
 * jz      short loc_140CB8435
 * sub     ecx, r13d
 * jz      short loc_140CB840A
 * sub     ecx, 3
 * jz      short loc_140CB83E4
 * cmp     ecx, 0Ah
 * jz      loc_140CB8460
 * mov     eax, 30h ; '0'
 * jmp     loc_140CB8474
 * mov     ecx, [rbx+20h]
 * mov     edx, [rbx+28h]
 * and     ecx, 0FFFh
 * add     rdx, 0FFFh
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * lea     eax, [rdx+rdx*4]
 * lea     eax, ds:30h[rax*4]
 * jmp     short loc_140CB8474
 * mov     eax, [rbx+24h]
 * lea     ecx, [rax-1]
 * neg     eax
 * sbb     eax, eax
 * and     ecx, eax
 * mov     rax, r14
 * mul     rcx
 * movzx   eax, word ptr [rbx+28h]
 * shr     rdx, 3
 * add     edx, 7
 * and     edx, 0FFFFFFF8h
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * lea     eax, [rdx+rax*8]
 * jmp     short loc_140CB8474
 * movzx   eax, word ptr [rbx+28h]
 * jmp     short loc_140CB844A
 * mov     eax, [rbx+1Ch]
 * add     eax, 3
 * shl     eax, 4
 * jmp     short loc_140CB8474
 * movzx   eax, word ptr [rbx+20h]
 * add     eax, 37h ; '7'
 * and     eax, 0FFFFFFF8h
 * jmp     short loc_140CB8474
 * mov     eax, [rbx+18h]
 * add     eax, r13d
 * lea     eax, [rax+rax*2]
 * shl     eax, 3
 * jmp     short loc_140CB8474
 * mov     ecx, [rbx+10h]
 * mov     rax, r14
 * mul     rcx
 * shr     rdx, 3
 * lea     eax, ds:30h[rdx*4]
 * add     rbx, rax
 * sub     r10, r15
 * jnz     loc_140CB83A0
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r14, [rsp+1D08h+Timer]
 * mov     r13d, dword ptr [rsp+1D08h+arg_18]
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * mov     eax, ebx
 * mov     dword ptr [rsp+1D08h+var_13B0], r15d
 * sub     eax, r8d
 * mov     dword ptr [rsp+1D08h+var_13B0+4], r9d
 * mov     [rsp+1D08h+var_13A8], eax
 * mov     eax, [rbx]
 * cmp     eax, 3
 * jz      loc_140CB8CF5
 * mov     r10d, 2
 * cmp     eax, r10d
 * jz      loc_140CB8CF5
 * cmp     eax, 9
 * jnz     short loc_140CB8528
 * mov     rdx, [rbx+8]
 * mov     rcx, rsi
 * mov     r8d, edi
 * shl     r8, 6
 * mov     [r8+r14+8], rdx
 * lea     r9, [r8+20h]
 * mov     eax, [rbx+10h]
 * add     r9, r14
 * mov     [r8+r14+10h], rax
 * mov     ebx, 1001h
 * mov     [r8+r14+18h], bx
 * mov     r8d, [r8+r14+10h]
 * call    sub_140578B7C
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * add     edi, r15d
 * mov     r11, [rsp+1D08h+var_1C80]
 * xor     r9d, r9d
 * jmp     loc_140CB862D
 * cmp     eax, 20h ; ' '
 * jnz     loc_140CB88CC
 * mov     eax, [rbx+28h]
 * test    r15b, al
 * jz      loc_140CB8625
 * mov     rax, [rbx+8]
 * lea     rdx, [rbx+18h]
 * mov     ecx, edi
 * mov     r9d, 10h
 * shl     rcx, 6
 * mov     [rcx+r14+8], rax
 * lea     r8, [rcx+20h]
 * mov     eax, [rbx+10h]
 * add     r8, r14
 * mov     [rcx+r14+10h], rax
 * mov     word ptr [rcx+r14+18h], 1001h
 * mov     rcx, r10
 * mov     rax, [rdx]
 * add     r9d, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     rcx, r15
 * jnz     short loc_140CB8570
 * xor     r10d, r10d
 * test    r9d, r9d
 * jz      short loc_140CB85A0
 * mov     al, [rdx]
 * add     rdx, r15
 * mov     [r8], al
 * add     r8, r15
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB858F
 * mov     rcx, [rbx+8]
 * test    rcx, rcx
 * jz      short loc_140CB85D9
 * cmp     rcx, r12
 * jb      short loc_140CB85B8
 * cmp     rcx, r11
 * jnb     short loc_140CB85B8
 * mov     r15, r12
 * jmp     short loc_140CB85DC
 * mov     rax, [rsi+218h]
 * lea     rdx, [rsp+1D08h+var_1460]
 * call    KeGuardDispatchICall
 * mov     r11, [rsp+1D08h+var_1C80]
 * mov     r15, rax
 * jmp     short loc_140CB85DC
 * mov     r15, r10
 * mov     eax, [rbx+28h]
 * test    al, 4
 * jz      loc_140CB87D2
 * mov     eax, edi
 * shl     rax, 6
 * mov     word ptr [rax+r14+18h], 100Ah
 * mov     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * mov     r11, [rsp+1D08h+var_1C80]
 * shr     rax, 0Ch
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r14+30h], rax
 * mov     r15d, 1
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * add     edi, r15d
 * xor     r9d, r9d
 * mov     ebx, 1001h
 * add     ecx, r15d
 * mov     dword ptr [rsp+1D08h+var_1C78], ecx
 * cmp     ecx, [rsi+82Ch]
 * jb      loc_140CB833D
 * lock or [rsp+1D08h+var_1D08], r9d
 * mov     cs:MaxDataSize, rsi
 * lea     rdx, MaxDataSize
 * mov     r15d, 8
 * mov     eax, edi
 * shl     rax, 6
 * mov     r8d, r15d
 * mov     rcx, rsi
 * mov     [rax+r14+8], rdx
 * lea     r9, [rax+20h]
 * mov     [rax+r14+10h], r15
 * add     r9, r14
 * mov     [rax+r14+18h], bx
 * call    sub_140578B7C
 * mov     rax, cs:MaxDataSize
 * lea     r12d, [r15-7]
 * mov     ecx, 0FFFFF000h
 * lea     r9, [r14+20h]
 * add     edi, r12d
 * mov     r8d, edi
 * shl     r8, 6
 * add     r9, r8
 * mov     [r8+r14+8], rax
 * mov     eax, [rsi+804h]
 * mov     rdx, cs:MaxDataSize
 * and     rax, rcx
 * mov     [r8+r14+10h], rax
 * mov     rcx, rsi
 * mov     [r8+r14+18h], bx
 * mov     r8d, [r8+r14+10h]
 * call    sub_140578B7C
 * lea     rdx, qword_140FC1B50
 * mov     r8d, r15d
 * lea     eax, [r12+rdi]
 * mov     rcx, rsi
 * shl     rax, 6
 * mov     [rax+r14+8], rdx
 * lea     r9, [rax+20h]
 * mov     [rax+r14+10h], r15
 * add     r9, r14
 * mov     [rax+r14+18h], bx
 * call    sub_140578B7C
 * xor     edi, edi
 * test    r13d, r13d
 * jz      loc_140CB87B7
 * lea     r10, [r14+8]
 * mov     r11d, r13d
 * mov     r8, [r10]
 * mov     r9d, [r10+8]
 * mov     rax, r8
 * lea     rcx, [r8+r9]
 * cmp     r8, rcx
 * jnb     short loc_140CB8734
 * prefetchnta byte ptr [rax]
 * add     rax, 40h ; '@'
 * cmp     rax, rcx
 * jb      short loc_140CB8728
 * mov     rbx, [rsp+1D08h+var_1468]
 * mov     rdx, r8
 * and     rdx, 0FFFFFFFFFFFFF000h
 * add     rdx, 1000h
 * sub     edx, r8d
 * cmp     r9d, edx
 * cmovb   edx, r9d
 * sub     r9d, edx
 * cmp     edx, r15d
 * jb      short loc_140CB877E
 * movzx   ecx, byte ptr [rsp+1D08h+var_176C]
 * mov     eax, edx
 * shr     rax, 3
 * xor     rbx, [r8]
 * add     edx, 0FFFFFFF8h
 * ror     rbx, cl
 * add     r8, r15
 * sub     rax, r12
 * jnz     short loc_140CB876D
 * test    edx, edx
 * jz      short loc_140CB879C
 * movzx   ecx, byte ptr [rsp+1D08h+var_176C]
 * movzx   eax, byte ptr [r8]
 * add     r8, r12
 * xor     rbx, rax
 * ror     rbx, cl
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB878A
 * test    r9d, r9d
 * jnz     short loc_140CB873C
 * mov     [r10-8], rbx
 * add     r10, 40h ; '@'
 * sub     r11, r12
 * jnz     loc_140CB8715
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     rcx, r14; P
 * test    byte ptr [rsp+1D08h+var_1754], r15b
 * jz      loc_140CB8D87
 * call    ExFreePool
 * jmp     loc_140CB8DF4
 * test    r15, r15
 * jz      short loc_140CB8839
 * mov     rax, [rsi+208h]
 * mov     rcx, r15
 * call    KeGuardDispatchICall
 * mov     r8d, [rbx+8]
 * mov     rdx, r15; BaseOfImage
 * sub     r8d, r15d; VirtualAddress
 * mov     [rsp+1D08h+var_1C80], rax
 * mov     rcx, rax; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * test    rax, rax
 * jz      short loc_140CB881A
 * test    dword ptr [rax+24h], 20000000h
 * jz      short loc_140CB881A
 * mov     eax, edi
 * shl     rax, 6
 * or      byte ptr [rax+r14+2Fh], 80h
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     r12, r15
 * mov     r11d, [rax+50h]
 * add     r11, r15
 * mov     [rsp+1D08h+var_1C80], r11
 * jmp     loc_140CB8615
 * mov     r9, [rbx+8]; BugCheckParameter3
 * mov     rax, 0FFFFF78000000000h
 * cmp     r9, rax
 * jb      short loc_140CB885F
 * mov     rax, 0FFFFF78000001000h
 * cmp     r9, rax
 * jb      loc_140CB8615
 * mov     eax, [rbx+10h]
 * test    eax, eax
 * jz      loc_140CB8615
 * cmp     eax, 1000h
 * ja      loc_140CBA89A
 * mov     eax, edi
 * shl     rax, 6
 * mov     word ptr [rax+r14+18h], 1009h
 * mov     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * shr     rax, 0Ch
 * mov     r15d, 1
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r14+30h], rax
 * mov     ecx, [rbx+10h]
 * sub     ecx, r15d
 * add     rcx, [rbx+8]; BaseAddress
 * call    MmGetPhysicalAddress
 * mov     r11, [rsp+1D08h+var_1C80]
 * shr     rax, 0Ch
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r14+38h], rax
 * jmp     loc_140CB861B
 * cmp     eax, 7
 * jnz     short loc_140CB893A
 * xor     r9d, r9d
 * lea     rdx, [rbx+30h]
 * mov     r8d, r9d
 * cmp     [rbx+18h], r9d
 * jbe     loc_140CB8628
 * mov     ecx, edi
 * add     r8d, r15d
 * shl     rcx, 6
 * add     edi, r15d
 * mov     [rcx+r14+8], r9
 * mov     [rcx+r14+10h], r9
 * mov     word ptr [rcx+r14+18h], 1003h
 * mov     eax, [rbx+1Ch]
 * mov     [rcx+r14+34h], eax
 * mov     rax, [rdx]
 * lea     rdx, [rdx+18h]
 * mov     [rcx+r14+20h], rax
 * mov     rax, [rdx-10h]
 * mov     [rcx+r14+28h], rax
 * mov     eax, [rdx-8]
 * mov     [rcx+r14+30h], eax
 * cmp     r8d, [rbx+18h]
 * jb      short loc_140CB88E5
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * jmp     loc_140CB8628
 * cmp     eax, 15h
 * jz      loc_140CB8CA3
 * cmp     eax, 26h ; '&'
 * jz      loc_140CB8CA3
 * cmp     eax, 21h ; '!'
 * jnz     loc_140CB8625
 * mov     r12, [rbx+20h]
 * mov     eax, [rbx+28h]
 * mov     rcx, r12
 * and     ecx, 0FFFh
 * add     rcx, 0FFFh
 * add     rax, rcx
 * mov     rcx, r12
 * shr     rax, 0Ch
 * mov     [rsp+1D08h+var_1C68], rax
 * mov     rax, [rsi+208h]
 * call    KeGuardDispatchICall
 * xor     ecx, ecx
 * mov     [rsp+1D08h+var_1C28], rax
 * mov     eax, [rbx+28h]
 * mov     r15d, ecx
 * add     rax, r12
 * mov     byte ptr [rsp+1D08h+arg_8], cl
 * mov     [rsp+1D08h+var_1C80], rax
 * cli
 * mov     rdx, gs:20h
 * mov     rcx, [rsi+658h]
 * mov     rcx, [rdx+rcx]
 * sti
 * mov     rax, [rsi+178h]
 * call    KeGuardDispatchICall
 * mov     rcx, [rsi+530h]
 * mov     dl, 1
 * mov     rax, [rsi+0F0h]
 * call    KeGuardDispatchICall
 * mov     rcx, qword ptr cs:PsLoadedModuleList
 * lea     rax, PsLoadedModuleList
 * cmp     rcx, rax
 * jz      loc_140CB8AB1
 * mov     r9, [rsi+758h]
 * mov     r10, [rsi+768h]
 * mov     r11, [rsi+760h]
 * mov     r8, rcx
 * sub     r8, r9
 * mov     rax, [r11+r8]
 * mov     edx, [r10+r8]
 * add     rdx, rax
 * cmp     r12, rax
 * jb      short loc_140CB8A2A
 * cmp     r12, rdx
 * jb      short loc_140CB8A3B
 * mov     rcx, [rcx]
 * lea     rax, PsLoadedModuleList
 * cmp     rcx, rax
 * jnz     short loc_140CB8A0F
 * jmp     short loc_140CB8AB1
 * mov     r11d, 1
 * lea     rax, [rsp+1D08h+var_1764]
 * mov     byte ptr [rsp+1D08h+arg_8], r11b
 * xor     edx, edx
 * lea     ecx, [r11+3]
 * mov     [rax], dl
 * add     rax, r11
 * add     ecx, 0FFFFFFFFh
 * jnz     short loc_140CB8A57
 * mov     r10, [rsi+770h]
 * mov     r9d, edx
 * movzx   eax, word ptr [r8+r10]
 * shr     eax, 1
 * cmp     r9d, eax
 * jnb     short loc_140CB8A92
 * mov     rax, [r8+r10+8]
 * mov     edx, r9d
 * add     r9d, r11d
 * mov     cl, [rax+rdx*2]
 * mov     [rsp+rdx+1D08h+var_1764], cl
 * cmp     r9d, 4
 * jb      short loc_140CB8A6B
 * xor     eax, eax
 * mov     edx, 4
 * mov     ecx, eax
 * mov     al, [rsp+rcx+1D08h+var_1764]
 * mov     byte ptr [rsp+rcx+1D08h+var_1768], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB8A9B
 * mov     rcx, [rsi+530h]
 * mov     rax, [rsi+128h]
 * call    KeGuardDispatchICall
 * mov     rax, [rsi+180h]
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * cmp     byte ptr [rsp+1D08h+arg_8], r9b
 * jnz     short loc_140CB8AE5
 * mov     [rsp+1D08h+var_1768], r9d
 * mov     rax, [rsp+1D08h+var_1C68]
 * add     rbx, 30h ; '0'
 * lea     rax, [rax+rax*4]
 * lea     r10, [rbx+rax*4]
 * mov     [rsp+1D08h+var_1C68], r10
 * cmp     rbx, r10
 * jz      loc_140CB8C89
 * mov     r13, [rsp+1D08h+var_1C28]
 * mov     rsi, r12
 * cmp     [rbx+0Fh], r9b
 * jl      loc_140CB8C68
 * mov     r11d, 1
 * mov     ecx, edi
 * cmp     [rbx+10h], r9d
 * jge     short loc_140CB8B39
 * mov     eax, ecx
 * shl     rax, 6
 * or      [rax+r14+1Ah], r11w
 * shl     rcx, 6
 * mov     rax, rsi
 * sub     rax, r12
 * mov     r9d, 10h
 * cqo
 * and     edx, 0FFFh
 * mov     [rcx+r14+8], rsi
 * lea     r8, [rcx+20h]
 * mov     qword ptr [rcx+r14+10h], 1000h
 * add     rax, rdx
 * mov     word ptr [rcx+r14+18h], 1002h
 * mov     rdx, rbx
 * sar     rax, 0Ch
 * mov     [rcx+r14+30h], r12
 * add     r8, r14
 * mov     [rcx+r14+38h], eax
 * lea     ecx, [r9-0Eh]
 * mov     rax, [rdx]
 * add     r9d, 0FFFFFFF8h
 * mov     [r8], rax
 * add     rdx, 8
 * add     r8, 8
 * sub     rcx, r11
 * jnz     short loc_140CB8B86
 * test    r9d, r9d
 * jz      short loc_140CB8BB3
 * mov     al, [rdx]
 * add     rdx, r11
 * mov     [r8], al
 * add     r8, r11
 * add     r9d, 0FFFFFFFFh
 * jnz     short loc_140CB8BA2
 * lea     r8, [rsp+1D08h+var_1768]
 * mov     eax, edi
 * shl     rax, 6
 * lea     rcx, [rsp+1D08h+var_1768]
 * sub     rax, r8
 * mov     edx, 4
 * lea     r8, [rax+r14]
 * mov     al, [rcx]
 * mov     [r8+rcx+3Ch], al
 * add     rcx, r11
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB8BD5
 * mov     eax, edi
 * xor     r9d, r9d
 * shl     rax, 6
 * mov     r8d, [rax+r14+38h]
 * shl     r8d, 0Ch; VirtualAddress
 * test    r15, r15
 * jz      short loc_140CB8C02
 * cmp     r8d, dword ptr [rsp+1D08h+var_1C98]
 * jb      short loc_140CB8C3B
 * mov     rdx, r12; BaseOfImage
 * mov     rcx, r13; NtHeaders
 * call    RtlSectionTableFromVirtualAddress
 * mov     r10, [rsp+1D08h+var_1C68]
 * xor     r9d, r9d
 * mov     r15, rax
 * lea     r11d, [r9+1]
 * test    rax, rax
 * jz      short loc_140CB8C2D
 * mov     eax, [rax+0Ch]
 * add     eax, [r15+8]
 * jmp     short loc_140CB8C37
 * movzx   eax, word ptr [r13+14h]
 * mov     eax, [rax+r13+24h]
 * mov     dword ptr [rsp+1D08h+var_1C98], eax
 * mov     edx, edi
 * shl     rdx, 6
 * mov     cl, [rdx+r14+2Fh]
 * and     cl, 7Fh
 * mov     [rdx+r14+2Fh], cl
 * test    r15, r15
 * jz      short loc_140CB8C65
 * test    dword ptr [r15+24h], 20000000h
 * jz      short loc_140CB8C65
 * or      cl, 80h
 * mov     [rdx+r14+2Fh], cl
 * add     edi, r11d
 * add     rbx, 14h
 * add     rsi, 1000h
 * cmp     rbx, r10
 * jnz     loc_140CB8B15
 * mov     rsi, [rsp+1D08h+var_1CA8]
 * mov     r13d, dword ptr [rsp+1D08h+arg_18]
 * mov     ecx, dword ptr [rsp+1D08h+var_1C78]
 * mov     r15d, 1
 * mov     r11, [rsp+1D08h+var_1C80]
 * jmp     loc_140CB8628
 * mov     eax, 100Ch
 * mov     ecx, edi
 * shl     rcx, 6
 * xor     r9d, r9d
 * lea     edx, [rax-6]
 * mov     [rcx+r14+8], r9
 * mov     [rcx+r14+10h], r9
 * cmp     dword ptr [rbx], 26h ; '&'
 * cmovnz  ax, dx
 * mov     [rcx+r14+18h], ax
 * mov     eax, [rbx+2Ch]
 * mov     [rcx+r14+34h], eax
 * mov     rax, [rbx+18h]
 * mov     [rcx+r14+20h], rax
 * mov     rax, [rbx+20h]
 * mov     [rcx+r14+28h], rax
 * mov     eax, [rbx+28h]
 * mov     [rcx+r14+30h], eax
 * add     edi, r15d
 * jmp     loc_140CB892E
 * mov     rax, [rbx+8]
 * mov     rcx, rsi
 * mov     edx, edi
 * shl     rdx, 6
 * mov     [rdx+r14+8], rax
 * lea     r9, [rdx+20h]
 * mov     eax, [rbx+10h]
 * mov     [rdx+r14+10h], rax
 * mov     eax, [rbx]
 * sub     eax, 3
 * neg     eax
 * sbb     ax, ax
 * add     r9, r14
 * add     ax, 1005h
 * mov     [rdx+r14+18h], ax
 * mov     eax, [rbx+28h]
 * mov     [rdx+r14+30h], eax
 * movzx   eax, word ptr [rbx+2Ch]
 * mov     [rdx+r14+34h], ax
 * mov     r8d, [rdx+r14+10h]
 * mov     rdx, [rdx+r14+8]
 * call    sub_140578B7C
 * mov     r11, [rsp+1D08h+var_1C80]
 * xor     r9d, r9d
 * add     edi, r15d
 * cmp     dword ptr [rbx], 2
 * jnz     loc_140CB892E
 * mov     ecx, edi
 * shl     rcx, 6
 * mov     [rcx+r14+8], r9
 * mov     [rcx+r14+10h], r9
 * mov     word ptr [rcx+r14+18h], 100Bh
 * mov     eax, [rbx+28h]
 * mov     [rcx+r14+20h], eax
 * jmp     loc_140CB8CED
 * mov     edx, r13d
 * call    KiConnectSwInterrupt
 * mov     ecx, r13d
 * mov     ebx, eax
 * shl     rcx, 6
 * mov     rdx, r14
 * test    rcx, rcx
 * jz      short loc_140CB8DAB
 * mov     [rdx], dil
 * add     rdx, r12
 * sub     rcx, r12
 * jnz     short loc_140CB8DA0
 * mov     rcx, r15
 * lea     rax, [rsp+1D08h+var_1468]
 * mov     [rax], dil
 * add     rax, r12
 * sub     rcx, r12
 * jnz     short loc_140CB8DB6
 * mov     ecx, 4
 * lea     rax, [rsp+1D08h+var_176C]
 * mov     [rax], dil
 * add     rax, r12
 * sub     rcx, r12
 * jnz     short loc_140CB8DCE
 * mov     rcx, r14; P
 * call    ExFreePool
 * xor     r9d, r9d
 * test    ebx, ebx
 * js      loc_140CBA8C2
 * jmp     short loc_140CB8DF7
 * mov     r12d, 1
 * xor     r9d, r9d
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * test    rax, rax
 * jz      short loc_140CB8E14
 * mov     rcx, rax
 * mov     rax, [rsp+1D08h+var_A20]
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * rdtsc
 * mov     r14, [rsp+1D08h+var_330]
 * mov     rdi, 7010008004002001h
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * mov     r15, rdx
 * xor     r15, rax
 * test    [rsp+1D08h+var_150], 8000000h
 * jz      short loc_140CB8E87
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rbx, rcx
 * mul     rbx
 * mov     r14, rdx
 * xor     r14, rax
 * and     r14d, 0Fh
 * shl     r14, 4
 * add     r14, [rsp+1D08h+var_560]
 * mov     ebx, 28h ; '('
 * lea     rcx, [rsp+1D08h+var_210]
 * lea     rdx, [rsp+1D08h+var_10D0]
 * mov     r13d, 0FFFFFFF8h
 * lea     r8d, [rbx-23h]
 * mov     rax, [rcx]
 * add     ebx, r13d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     r8, r12
 * jnz     short loc_140CB8EA6
 * test    ebx, ebx
 * jz      short loc_140CB8ECF
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CB8EC0
 * test    [rsp+1D08h+var_150], 4000h
 * jnz     short loc_140CB8EEA
 * cmp     [rsp+1D08h+var_210], r9d
 * jnz     loc_140CB9731
 * test    [rsp+1D08h+var_150], 20000000h
 * jnz     loc_140CB9CD1
 * mov     al, [rsp+1D08h+var_1E8]
 * mov     r8, r15
 * sub     al, r12b
 * xor     r8, rsi
 * movzx   r10d, al
 * mov     r11d, 3Fh ; '?'
 * sub     r11d, r10d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rdx, rcx
 * mul     rdx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r11
 * lea     r9d, [r10+rdx]
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rbx, rax
 * ror     rcx, 3
 * mov     rax, rdi
 * xor     rbx, rcx
 * mul     rbx
 * xor     rax, rdx
 * xor     edx, edx
 * div     r11
 * add     edx, r10d
 * cmp     edx, r9d
 * jz      short loc_140CB8F40
 * mov     rdi, [rsp+1D08h+var_378]
 * mov     rsi, [rsp+1D08h+var_380]
 * mov     eax, r9d
 * xor     r9d, r9d
 * bts     r8, rax
 * mov     [rsp+1D08h+arg_18], rdi
 * mov     eax, edx
 * btr     r8, rax
 * cmp     [rsp+1D08h+var_1E4], 3
 * jnz     loc_140CB90BC
 * mov     r12, [rsp+1D08h+var_1C70]
 * test    r12, r12
 * jz      loc_140CB90B6
 * mov     rax, [rsp+1D08h+var_7B0]
 * mov     byte ptr [rdi], 13h
 * mov     byte ptr [rdi+1], 1
 * mov     [rdi+2], r9w
 * mov     [rdi+18h], rax
 * mov     [rdi+20h], r12
 * mov     [rdi+38h], r9
 * mov     [rdi+10h], r9
 * mov     [rdi+28h], r8
 * mov     r8, [r12]
 * mov     edx, [r12+10h]
 * mov     rcx, [r12+8]
 * mov     rax, [rsp+1D08h+var_7C0]
 * call    KeGuardDispatchICall
 * mov     r8, [r12]
 * mov     rcx, r12
 * rol     rcx, 11h
 * mov     r10, 7010008004002001h
 * xor     rcx, r12
 * mov     rax, r10
 * mul     rcx
 * mov     ecx, 4
 * xor     rdx, rax
 * lea     rax, [r12+18h]
 * mov     rbx, rdx
 * xor     r9d, r9d
 * lea     r12d, [rcx-3]
 * xor     [rax], rbx
 * lea     rax, [rax-8]
 * rol     rbx, cl
 * sub     ecx, r12d
 * jnz     short loc_140CB902B
 * lea     r11d, [rcx+0Fh]
 * and     dl, r11b
 * cmp     dl, 7
 * jnb     loc_140CB90DE
 * mov     rcx, r8
 * lea     r9d, [r11-9]
 * rol     rcx, 11h
 * mov     rax, r10
 * xor     rcx, r8
 * mul     rcx
 * xor     rdx, rax
 * lea     rax, [r8+28h]
 * add     rbx, rdx
 * movsx   edx, word ptr [r8+8]
 * xor     [rax], rbx
 * mov     ecx, r9d
 * rol     rbx, cl
 * lea     rax, [rax-8]
 * sub     r9d, r12d
 * jnz     short loc_140CB906D
 * mov     rdi, [rsp+1D08h+arg_18]
 * sub     rdx, 30h ; '0'
 * shr     rdx, 3
 * xor     r9d, r9d
 * test    edx, edx
 * jz      short loc_140CB90DE
 * lea     eax, [rdx-1]
 * cdqe
 * add     rax, 6
 * lea     rax, [r8+rax*8]
 * xor     [rax], rbx
 * mov     ecx, edx
 * rol     rbx, cl
 * lea     rax, [rax-8]
 * sub     edx, r12d
 * jnz     short loc_140CB90A3
 * jmp     short loc_140CB90DE
 * mov     r12d, 1
 * mov     byte ptr [rdi], 13h
 * mov     r11d, 0Fh
 * mov     [rdi+1], r12b
 * mov     [rdi+2], r9w
 * mov     [rdi+18h], r14
 * mov     [rdi+20h], r8
 * mov     [rdi+38h], r9
 * mov     [rdi+10h], r9
 * mov     [rdi+40h], r15
 * test    byte ptr [rsp+1D08h+var_150], 80h
 * jz      short loc_140CB9140
 * lea     r10, [r14-48h]
 * mov     [r10+40h], rdi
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
 * lea     rax, [r10+48h]
 * xor     [rax], rdx
 * lea     rax, [rax+8]
 * sub     rcx, r12
 * jnz     short loc_140CB9126
 * mov     dword ptr [r10+48h], 48513148h
 * mov     [r10+20h], rdx
 * jmp     short loc_140CB914D
 * mov     r10, rdi
 * mov     r14, 7010008004002001h
 * mov     rdx, [rsp+1D08h+var_48]
 * test    rdx, rdx
 * jz      short loc_140CB91CB
 * mov     rdx, [rdx+20h]
 * mov     eax, 0E1961900h
 * mov     rcx, rdx
 * xor     rcx, rax
 * shr     rcx, 4
 * xor     rcx, rdx
 * shr     rcx, 4
 * xor     rcx, [rsp+1D08h+var_5A0]
 * mov     r8b, cl
 * mov     r9, rcx
 * and     r8b, r11b
 * jnz     short loc_140CB918A
 * mov     r8b, r12b
 * mov     rbx, rcx
 * and     rbx, r11
 * add     rbx, rdx
 * mov     rdx, [rbx]
 * mov     rax, rdx
 * xor     rax, 1E0A00h
 * shr     rax, 4
 * xor     rax, rdx
 * shr     rax, 4
 * xor     rcx, rax
 * add     r8b, 0FFh
 * jnz     short loc_140CB918A
 * bt      r9, 0Ch
 * jnb     short loc_140CB91BD
 * xor     r10, r9
 * mov     [rbx], r10
 * xor     r9d, r9d
 * mov     r10, [rsp+1D08h+var_48]
 * lock or [rsp+1D08h+var_1D08], r9d
 * mov     ecx, [rsp+1D08h+var_2D0]
 * test    ecx, ecx
 * jz      loc_140CB9696
 * sub     ecx, 1
 * jz      loc_140CB967D
 * sub     ecx, 1
 * jz      loc_140CB9669
 * sub     ecx, 1
 * jz      loc_140CB9492
 * cmp     ecx, 1
 * jz      short loc_140CB927B
 * mov     r8, [rsp+1D08h+var_148]
 * mov     [r8+48h], r10
 * lock or [rsp+1D08h+var_1D08], r9d
 * rdtsc
 * shl     rdx, 20h
 * or      rax, rdx
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mul     rdx
 * mov     rbx, rdx
 * xor     rbx, rax
 * mov     rax, 0ABCC77118461CEFDh
 * mul     rbx
 * mov     eax, 0Ch
 * shr     rdx, 1Ah
 * sub     rax, rdx
 * imul    rcx, rax, 5F5E100h
 * mov     rax, 0D6BF94D5E57A42BDh
 * add     rcx, rbx
 * imul    rcx
 * add     rdx, rcx
 * sar     rdx, 17h
 * mov     rax, rdx
 * shr     rax, 3Fh
 * add     rdx, rax
 * mov     [r8], edx
 * jmp     loc_140CB9731
 * mov     rcx, [rsp+1D08h+var_F0]
 * xor     r8d, r8d
 * mov     rax, [rsp+1D08h+var_F8]
 * mov     rdx, rdi
 * mov     rbx, [rsp+1D08h+var_100]
 * mov     rsi, [rsp+1D08h+var_148]
 * mov     byte ptr [rbx], 12h
 * mov     byte ptr [rbx+2], 58h ; 'X'
 * mov     [rbx+50h], r9b
 * mov     [rbx+8], rsi
 * mov     [rbx+20h], rax
 * mov     [rbx+28h], r9
 * mov     [rbx+30h], rcx
 * mov     [rbx+51h], r9b
 * mov     [rbx+38h], r9
 * mov     [rbx+52h], r9b
 * xor     r9d, r9d
 * mov     rcx, [rsp+1D08h+var_100]
 * mov     rax, [rsp+1D08h+var_860]
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * test    al, al
 * jnz     loc_140CB9731
 * cmp     [rsp+1D08h+var_210], r9d
 * jnz     loc_140CB9446
 * lea     rax, [rsp+1D08h+var_B28]
 * mov     [rsp+1D08h+var_200], r9
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1F8], 104h
 * add     rax, rdx
 * mov     [rsp+1D08h+var_1F0], rsi
 * test    [rsp+1D08h+var_150], 20000000h
 * mov     [rsp+1D08h+var_208], rax
 * mov     [rsp+1D08h+var_210], r12d
 * jnz     loc_140CB9446
 * mov     ebx, [rsp+1D08h+var_14C]
 * bt      ebx, 15h
 * jnb     loc_140CB9446
 * test    byte ptr [rsp+1D08h+var_150], r12b
 * jz      loc_140CB9446
 * mov     r9d, [rsp+1D08h+var_324]
 * lea     rdx, [rsp+1D08h+var_B28]
 * mov     eax, [rsp+1D08h+var_B4]
 * mov     ecx, r9d
 * sub     ecx, [rsp+1D08h+var_B4]
 * add     rdx, rax
 * mov     r11, [rsp+1D08h+var_2F0]
 * mov     r8, [rsp+1D08h+var_B0]
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      short loc_140CB93E0
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r10
 * jnz     short loc_140CB93AB
 * mov     ebx, [rsp+1D08h+var_14C]
 * mov     r9d, [rsp+1D08h+var_324]
 * btr     ebx, 15h
 * mov     [rsp+1D08h+var_14C], ebx
 * cmp     r8, [rsp+1D08h+var_A8]
 * jz      short loc_140CB9443
 * mov     rax, [rsp+1D08h+var_5A0]
 * lea     rcx, [rsp+1D08h+var_B28]
 * mov     [rax], rcx
 * mov     [rax+10h], r9d
 * xor     eax, eax
 * cmp     [rsp+1D08h+var_210], eax
 * jnz     short loc_140CB942E
 * mov     rax, [rsp+1D08h+var_5A0]
 * mov     rcx, r8
 * xor     rcx, [rsp+1D08h+var_A8]
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * lea     rcx, [rsp+1D08h+var_B28]
 * mov     r9d, 100h
 * call    sub_140C8703C
 * xor     r9d, r9d
 * lea     rcx, [rsp+1D08h+var_210]
 * mov     ebx, 28h ; '('
 * lea     rdx, [rsp+1D08h+var_10D0]
 * mov     rax, [rcx]
 * add     ebx, r13d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     [rsp+1D08h+var_16D8], r12
 * jnz     short loc_140CB945B
 * test    ebx, ebx
 * jz      loc_140CB9731
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CB947E
 * jmp     loc_140CB9731
 * mov     rsi, [rsp+1D08h+var_148]
 * mov     rax, [rsp+1D08h+var_480]
 * mov     rcx, [rax+rsi]
 * test    rcx, rcx
 * jz      loc_140CB9653
 * cmp     [rsp+1D08h+var_210], r9d
 * jnz     loc_140CB960A
 * lea     rax, [rsp+1D08h+var_B28]
 * mov     [rsp+1D08h+var_200], r9
 * mov     rdx, 0A3A03F5891C8B4E8h
 * mov     [rsp+1D08h+var_1F8], 104h
 * add     rax, rdx
 * mov     [rsp+1D08h+var_1F0], rcx
 * test    [rsp+1D08h+var_150], 20000000h
 * mov     [rsp+1D08h+var_208], rax
 * mov     [rsp+1D08h+var_210], r12d
 * jnz     loc_140CB960A
 * mov     ebx, [rsp+1D08h+var_14C]
 * bt      ebx, 15h
 * jnb     loc_140CB960A
 * test    byte ptr [rsp+1D08h+var_150], r12b
 * jz      loc_140CB960A
 * mov     r9d, [rsp+1D08h+var_324]
 * lea     rdx, [rsp+1D08h+var_B28]
 * mov     eax, [rsp+1D08h+var_B4]
 * mov     ecx, r9d
 * sub     ecx, [rsp+1D08h+var_B4]
 * add     rdx, rax
 * mov     r11, [rsp+1D08h+var_2F0]
 * mov     r8, [rsp+1D08h+var_B0]
 * shr     rcx, 3
 * lea     r10, [rdx+rcx*8]
 * cmp     rdx, r10
 * jz      short loc_140CB95A4
 * xor     [rdx], r8
 * mov     rax, [rdx]
 * add     rdx, 8
 * movzx   ecx, r8b
 * xor     rax, r11
 * and     ecx, 3Fh
 * ror     r8, cl
 * add     r8, rax
 * xor     r8, 0F05h
 * cmp     rdx, r10
 * jnz     short loc_140CB956F
 * mov     ebx, [rsp+1D08h+var_14C]
 * mov     r9d, [rsp+1D08h+var_324]
 * btr     ebx, 15h
 * mov     [rsp+1D08h+var_14C], ebx
 * cmp     r8, [rsp+1D08h+var_A8]
 * jz      short loc_140CB9607
 * mov     rax, [rsp+1D08h+var_5A0]
 * lea     rcx, [rsp+1D08h+var_B28]
 * mov     [rax], rcx
 * mov     [rax+10h], r9d
 * xor     eax, eax
 * cmp     [rsp+1D08h+var_210], eax
 * jnz     short loc_140CB95F2
 * mov     rcx, [rsp+1D08h+var_A8]
 * mov     rax, [rsp+1D08h+var_5A0]
 * xor     rcx, r8
 * mov     [rax+18h], rcx
 * xor     edx, edx
 * lea     rcx, [rsp+1D08h+var_B28]
 * mov     r9d, 100h
 * call    sub_140C8703C
 * xor     r9d, r9d
 * mov     ebx, 28h ; '('
 * lea     rcx, [rsp+1D08h+var_210]
 * lea     rdx, [rsp+1D08h+var_10D0]
 * lea     edi, [rbx-23h]
 * mov     rax, [rcx]
 * add     ebx, r13d
 * mov     [rdx], rax
 * add     rcx, 8
 * add     rdx, 8
 * sub     rdi, r12
 * jnz     short loc_140CB9622
 * mov     rdi, [rsp+1D08h+arg_18]
 * test    ebx, ebx
 * jz      short loc_140CB9653
 * mov     al, [rcx]
 * add     rcx, r12
 * mov     [rdx], al
 * add     rdx, r12
 * add     ebx, 0FFFFFFFFh
 * jnz     short loc_140CB9644
 * lock or [rsp+1D08h+var_1D08], r9d
 * mov     rax, [rsp+1D08h+var_480]
 * mov     [rax+rsi], rdi
 * jmp     loc_140CB9731
 * mov     rax, [rsp+1D08h+var_348]
 * mov     [rax+80h], r10
 * jmp     loc_140CB9731
 * mov     rcx, [rsp+1D08h+var_4F0]
 * mov     rax, [rsp+1D08h+var_348]
 * mov     [rcx+rax], r10
 * jmp     loc_140CB9731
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
 * imul    rbx, rdx, 5F5E100h
 * sub     rbx, rcx
 * rdtsc
 * shl     rdx, 20h
 * xor     r8d, r8d
 * or      rax, rdx
 * mov     [rsp+1D08h+ResourceBuffer], r10
 * mov     rcx, rax
 * mov     rdx, rax
 * ror     rcx, 3
 * mov     rax, r14
 * xor     rdx, rcx
 * mov     rcx, rsi
 * mul     rdx
 * mov     r9, rdx
 * xor     r9, rax
 * mov     rax, 346DC5D63886594Bh
 * mul     r9
 * shr     rdx, 0Bh
 * imul    eax, edx, 2710h
 * mov     rdx, rbx
 * sub     r9d, eax
 * mov     rax, [rsp+1D08h+var_940]
 * call    KeGuardDispatchICall
 * xor     r9d, r9d
 * cmp     [rsp+1D08h+var_10D0], r9d
 * jz      loc_140CB9CD1
 * test    [rsp+1D08h+var_150], 4000h
 * jnz     loc_140CB9CD1
 * mov     rdi, [rsp+1D08h+var_10B8]
 * lea     r11, [rsp+1D08h+var_B28]
 * mov     rsi, [rsp+1D08h+var_10B0]
 * mov     r14, [rsp+1D08h+var_10C0]
 * mov     r15, [rsp+1D08h+var_10C8]
 * mov     [rsp+1D08h+arg_18], rdi
 * mov     [rsp+1D08h+Timer], rsi
 * mov     [rsp+1D08h+var_1C50], r14
 * mov     [rsp+1D08h+var_1CA8], r15
 * mov     rax, cr8
 * mov     r10d, 2
 * cmp     al, r10b
 * jnb     short loc_140CB97AC
 * mov     rax, cr8
 * mov     cr8, r10
 * mov     rbx, gs:20h
 * mov     rax, [rsp+1D08h+var_4E8]
 * mov     rcx, gs:20h
 * mov     rdx, [rsp+1D08h+var_3A0]
 * mov     r13, [rax+rbx]
 * mov     rax, [rsp+1D08h+var_4E0]
 * mov     [rsp+1D08h+BugCheckParameter4], r13
 * add     rdx, [rax+rbx]
 * mov     rax, [rsp+1D08h+var_4D0]
 * mov     r8, [rax+rcx]
 * lea     rax, [rsp+1D08h+var_1458]
 * mov     [rsp+1D08h+var_1C70], r8
 * cmp     rax, r13
 * ja      short loc_140CB981E
 * mov     eax, [rsp+1D08h+var_52C]
 * mov     rcx, r13
 * sub     rcx, rax
 * lea     rax, [rsp+1D08h+var_1458]
 * cmp     rax, rcx
 * jnb     short loc_140CB986E
 * mov     rax, [rsp+1D08h+var_4D8]
 * cmp     [rax+rbx], r9b
 * jz      short loc_140CB985D
 * lea     rax, [rsp+1D08h+var_1458]
 * cmp     rax, rdx
 * ja      short loc_140CB985D
 * mov     eax, [rsp+1D08h+var_530]
 * mov     rcx, rdx
 * sub     rcx, rax
 * lea     rax, [rsp+1D08h+var_1458]
 * cmp     rax, rcx
 * jb      short loc_140CB985D
 * mov     r13, rdx
 * mov     [rsp+1D08h+BugCheckParameter4], rdx
 * jmp     short loc_140CB986E
 * mov     rax, [rsp+1D08h+var_4A0]
 * mov     r13, [rax+r8]
 * mov     [rsp+1D08h+BugCheckParameter4], r13
 * test    [rsp+1D08h+var_150], 4000000h
 * jnz     loc_140CBA928
 * test    [rsp+1D08h+var_14C], 400000h
 * mov     [rsp+1D08h+var_1C80], r9
 * jnz     short loc_140CB98AA
 * mov     rcx, cr0
 * mov     rax, rcx
 * mov     [rsp+1D08h+var_1C80], rcx
 * btr     rax, 10h
 * mov     cr0, rax
 * lea     r10, [r11+0AF0h]
 * mov     edx, r9d
 * mov     r11d, [r11+0AE8h]
 * lea     rbx, [rsp+1D08h+var_B28]
 * shl     r11, 4
 * add     r11, r10
 * mov     [rsp+1D08h+var_1C88], r10
 * mov     r8, r11
 * mov     [rsp+1D08h+var_1C68], r11
 * mov     [rsp+1D08h+var_1C28], r11
 * cmp     [rbx+0AECh], r9d
 * jbe     short loc_140CB9931
 * mov     rcx, [r8]
 * mov     rax, [r8+8]
 * mov     [rcx], rax
 * mov     rcx, cr4
 * test    rcx, 20080h
 * jz      short loc_140CB9914
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140CB991A
 * mov     rax, cr3
 * mov     cr3, rax
 * add     r8, 10h
 * add     edx, r12d
 * cmp     edx, [rbx+0AECh]
 * jb      short loc_140CB98EE
 * mov     [rsp+1D08h+var_1C28], r8
 * cmp     r10, r11
 * jnb     loc_140CB9B8A
 * mov     r13d, 4
 * jmp     short loc_140CB9948
 * mov     r12d, 1
 * test    [rsp+1D08h+var_14C], 400000h
 * mov     esi, [r10+8]
 * mov     rbx, [r10]
 * mov     [rsp+1D08h+arg_8], esi
 * jnz     short loc_140CB99A7
 * mov     edx, esi
 * mov     rcx, r8
 * cmp     esi, 8
 * jb      short loc_140CB998A
 * mov     r9d, esi
 * shr     r9, 3
 * mov     rax, [rcx]
 * add     edx, 0FFFFFFF8h
 * mov     [rbx], rax
 * add     rcx, 8
 * add     rbx, 8
 * sub     r9, r12
 * jnz     short loc_140CB9974
 * test    edx, edx
 * jz      loc_140CB9B46
 * sub     rbx, rcx
 * mov     al, [rcx]
 * mov     [rbx+rcx], al
 * add     rcx, r12
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB9995
 * jmp     loc_140CB9B46
 * mov     rcx, rbx
 * lea     rdx, [rsi+0FFFh]
 * and     ecx, 0FFFh
 * mov     r12d, esi
 * add     rdx, rcx
 * shr     rdx, 0Ch
 * test    edx, edx
 * jz      loc_140CB9B46
 * mov     eax, edx
 * mov     r11, r8
 * mov     [rsp+1D08h+var_1C20], rax
 * mov     edi, 1
 * mov     r10d, 20080h
 * or      esi, 0FFFFFFFFh
 * mov     rax, rbx
 * lea     rcx, [rsp+1D08h+var_1290]
 * shr     rax, 9
 * mov     r14, 7FFFFFFFF8h
 * and     rax, r14
 * mov     rdx, r13
 * add     rax, [rsp+1D08h+var_550]
 * mov     r9d, r13d
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, r14
 * add     rax, [rsp+1D08h+var_550]
 * sub     rdx, rdi
 * jnz     short loc_140CB9A0E
 * add     r9d, esi
 * jz      short loc_140CB9A40
 * mov     rax, [rsp+r9*8+1D08h+var_1290]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    dil, cl
 * jz      short loc_140CB9A29
 * mov     r15, [rsp+r9*8+1D08h+var_1290]
 * mov     [rsp+1D08h+var_1C38], r15
 * mov     rax, [r15]
 * or      rax, 62h
 * mov     [r15], rax
 * mov     rdx, cr4
 * test    r10, rdx
 * jz      short loc_140CB9A72
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140CB9A78
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     edx, 1000h
 * mov     ecx, ebx
 * and     ecx, 0FFFh
 * mov     r9d, r12d
 * sub     edx, ecx
 * mov     rdi, rbx
 * cmp     edx, r12d
 * cmovb   r9d, edx
 * mov     rdx, r11
 * mov     r14d, r9d
 * cmp     r9d, 8
 * jb      short loc_140CB9AC7
 * mov     r15d, r9d
 * shr     r15, 3
 * mov     rcx, [rdx]
 * add     r14d, 0FFFFFFF8h
 * mov     [rdi], rcx
 * add     rdx, 8
 * add     rdi, 8
 * sub     r15, 1
 * jnz     short loc_140CB9AA7
 * mov     r15, [rsp+1D08h+var_1C38]
 * test    r14d, r14d
 * jz      short loc_140CB9AE4
 * sub     rdi, rdx
 * mov     cl, [rdx]
 * mov     [rdi+rdx], cl
 * inc     rdx
 * add     r14d, esi
 * jnz     short loc_140CB9ACF
 * mov     r15, [rsp+1D08h+var_1C38]
 * mov     ecx, r9d
 * add     rbx, rcx
 * mov     [r15], rax
 * add     r11, rcx
 * sub     r12d, r9d
 * mov     rcx, cr4
 * test    r10, rcx
 * jz      short loc_140CB9B0B
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140CB9B11
 * mov     rax, cr3
 * mov     cr3, rax
 * mov     edi, 1
 * sub     [rsp+1D08h+var_1C20], rdi
 * jnz     loc_140CB99E4
 * mov     r8, [rsp+1D08h+var_1C28]
 * xor     r9d, r9d
 * mov     r10, [rsp+1D08h+var_1C88]
 * mov     r11, [rsp+1D08h+var_1C68]
 * mov     esi, [rsp+1D08h+arg_8]
 * add     r10, 10h
 * mov     eax, esi
 * add     r8, rax
 * mov     [rsp+1D08h+var_1C88], r10
 * mov     [rsp+1D08h+var_1C28], r8
 * cmp     r10, r11
 * jb      loc_140CB9942
 * mov     r13, [rsp+1D08h+BugCheckParameter4]
 * mov     rdi, [rsp+1D08h+arg_18]
 * mov     rsi, [rsp+1D08h+Timer]
 * mov     r14, [rsp+1D08h+var_1C50]
 * mov     r15, [rsp+1D08h+var_1CA8]
 * test    [rsp+1D08h+var_14C], 400000h
 * mov     r11d, 1
 * jnz     short loc_140CB9BC4
 * mov     rax, [rsp+1D08h+var_900]
 * mov     byte ptr [rax], 0C3h
 * mov     rax, [rsp+1D08h+var_1C80]
 * mov     cr0, rax
 * mov     r8, [rsp+1D08h+var_1C70]
 * lea     r10d, [r11+1]
 * jmp     loc_140CBA92E
 * mov     r8, [rsp+1D08h+var_900]
 * lea     rbx, [rsp+1D08h+var_1B80]
 * mov     rax, r8
 * mov     [rsp+1D08h+var_1B80], 0C3h
 * shr     rax, 9
 * lea     rcx, [rsp+1D08h+var_1290]
 * mov     r10, 7FFFFFFFF8h
 * mov     edx, 4
 * and     rax, r10
 * mov     r9d, edx
 * add     rax, [rsp+1D08h+var_550]
 * mov     [rcx], rax
 * lea     rcx, [rcx+8]
 * shr     rax, 9
 * and     rax, r10
 * add     rax, [rsp+1D08h+var_550]
 * sub     rdx, r11
 * jnz     short loc_140CB9C08
 * add     r9d, 0FFFFFFFFh
 * jz      short loc_140CB9C3B
 * mov     rax, [rsp+r9*8+1D08h+var_1290]
 * mov     ecx, [rax]
 * shr     cl, 7
 * test    r11b, cl
 * jz      short loc_140CB9C23
 * mov     r10, [rsp+r9*8+1D08h+var_1290]
 * mov     rax, [r10]
 * or      rax, 62h
 * mov     [r10], rax
 * mov     rdx, cr4
 * mov     r12d, 20080h
 * test    r12, rdx
 * jz      short loc_140CB9C6B
 * mov     rcx, rdx
 * btc     rcx, 7
 * mov     cr4, rcx
 * mov     cr4, rdx
 * jmp     short loc_140CB9C71
 * mov     rcx, cr3
 * mov     cr3, rcx
 * mov     ecx, r8d
 * mov     r9d, 1000h
 * and     ecx, 0FFFh
 * mov     edx, r11d
 * sub     r9d, ecx
 * cmp     r9d, r11d
 * cmovb   edx, r9d
 * cmp     edx, 8
 * jb      short loc_140CB9CAF
 * mov     r9d, edx
 * shr     r9, 3
 * mov     rcx, [rbx]
 * add     edx, 0FFFFFFF8h
 * mov     [r8], rcx
 * add     rbx, 8
 * add     r8, 8
 * sub     r9, r11
 * jnz     short loc_140CB9C99
 * xor     r9d, r9d
 * test    edx, edx
 * jz      loc_140CBA8F7
 * sub     r8, rbx
 * mov     cl, [rbx]
 * mov     [r8+rbx], cl
 * add     rbx, r11
 * add     edx, 0FFFFFFFFh
 * jz      loc_140CBA8F7
 * jmp     short loc_140CB9CBD
 * cli
 * cmp     cs:KdDebuggerNotPresent, r9b
 * jnz     short loc_140CB9CDD
 * jmp     short loc_140CB9CDB
 * sti
 * mov     rax, [rsp+1D08h+var_1C50]
 * test    rax, rax
 * jz      short loc_140CB9D0E
 * mov     rcx, [rsp+1D08h+var_1BE8]
 * mov     [rax+10h], rcx
 * lock or [rsp+1D08h+var_1D08], r9d
 * lea     rcx, [rax+18h]; Event
 * xor     r8d, r8d; Wait
 * mov     edx, r12d; Increment
 * call    KeSetEvent
 * xor     r9d, r9d
 * lea     rax, [rsp+1D08h+var_B28]
 * mov     ecx, 15Dh
 * mov     edx, 0AE8h
 * mov     [rax], r9
 * add     edx, r13d
 * add     rax, 8
 * sub     rcx, r12
 * jnz     short loc_140CB9D20
 * test    edx, edx
 * jz      short loc_140CB9D3E
 * mov     [rax], r9b
 * add     rax, r12
 * add     edx, 0FFFFFFFFh
 * jnz     short loc_140CB9D33
 * cli
 * cmp     cs:KdDebuggerNotPresent, r9b
 * jnz     short loc_140CB9D4A
 * jmp     short loc_140CB9D48
 * sti
 * mov     al, r12b
 * jmp     loc_140CBAA71
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_1758], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1758]
 * xor     r8d, r8d; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rbx; BugCheckParameter4
 * lea     edx, [r9+1Ch]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r8d, r8d; BugCheckParameter2
 * mov     dword ptr [rsp+1D08h+var_1754+4], 0E8000009h
 * mov     ecx, dword ptr [rsp+1D08h+var_1754+4]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], r10; BugCheckParameter4
 * lea     edx, [r8+2]; BugCheckParameter1
 * call    KeBugCheckEx
 * movsxd  r9, edx; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+1D08h+var_174C], 0E8000009h
 * mov     rdx, r10; BugCheckParameter1
 * mov     ecx, [rsp+1D08h+var_174C]
 * ror     ecx, 7Bh; BugCheckCode
 * movsxd  r8, ebx; BugCheckParameter2
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     eax, [rsp+1D08h+FinalUncompressedSize]
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     [rsp+1D08h+var_1738], 0E8000009h
 * mov     edx, 0Eh; BugCheckParameter1
 * mov     ecx, [rsp+1D08h+var_1738]
 * mov     r8, [rsp+1D08h+var_1660]; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * cdqe
 * lea     r9, cs:140000000h; BugCheckParameter3
 * mov     [rsp+1D08h+var_1B30], 0E8000009h
 * mov     edx, 0Fh; BugCheckParameter1
 * mov     ecx, [rsp+1D08h+var_1B30]
 * mov     r8, [rsp+1D08h+var_1660]; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     rdx, rax
 * mov     [rsp+1D08h+var_1B04], 0E8000009h
 * mov     eax, ecx
 * mov     r8, rbx; BugCheckParameter2
 * mov     ecx, [rsp+1D08h+var_1B04]
 * xor     rdx, rax
 * mov     [rsp+1D08h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 10h; BugCheckParameter1
 * ror     ecx, 7Bh; BugCheckCode
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     r8, rbx; BugCheckParameter2
 * mov     [rsp+1D08h+var_1B00], 0E8000009h
 * mov     edx, 11h; BugCheckParameter1
 * mov     ecx, [rsp+1D08h+var_1B00]
 * ror     ecx, 7Bh; BugCheckCode
 * call    KeBugCheckEx
 * mov     eax, esi
 * mov     r9, r12; BugCheckParameter3
 * mov     r8d, edx; BugCheckParameter2
 * mov     edx, 9; BugCheckParameter1
 * mov     [rsp+1D08h+var_1AFC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1AFC]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+1D08h+var_1ACC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1ACC]
 * mov     r9, [rsp+1D08h+ImageBase]; BugCheckParameter3
 * mov     r8, [rsp+1D08h+BugCheckParameter2]; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_1AA0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1AA0]
 * xor     r8d, r8d; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Bh]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+1D08h+var_1A48], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1A48]
 * mov     r9, [rsp+1D08h+BugCheckParameter3]; BugCheckParameter3
 * mov     r8, [rsp+1D08h+var_F68]; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+var_1A1C], 0E8000009h
 * lea     r9, [r12+0AE8h]; BugCheckParameter3
 * mov     ecx, [rsp+1D08h+var_1A1C]
 * mov     r8, r12; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     edx, 1Bh; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], 1; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     r8d, r8d; BugCheckParameter2
 * mov     [rsp+1D08h+var_1A14], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1A14]
 * mov     r9, rbx; BugCheckParameter3
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r8+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1998], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1998]
 * xor     r9d, r9d; BugCheckParameter3
 * ror     ecx, 7Bh; BugCheckCode
 * xor     r8d, r8d; BugCheckParameter2
 * xor     edx, edx; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_1990], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1990]
 * mov     r8, rsi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_193C], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_193C]
 * xor     r9d, r9d; BugCheckParameter3
 * ror     ecx, 7Bh; BugCheckCode
 * mov     r8, rsi; BugCheckParameter2
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+19h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_1938], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1938]
 * mov     r8, rsi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+16h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1934], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1934]
 * xor     r9d, r9d; BugCheckParameter3
 * ror     ecx, 7Bh; BugCheckCode
 * mov     r8, rsi; BugCheckParameter2
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+18h]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_1930], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1930]
 * mov     r8, rsi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+17h]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+1D08h+var_1928], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1928]
 * mov     r9, [rsp+1D08h+var_EE0]; BugCheckParameter3
 * mov     r8, [rsp+1D08h+var_EC8]; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * call    KeBugCheckEx
 * mov     r9, [rsp+r9*8+1D08h+PcValue]; BugCheckParameter3
 * mov     rdx, r14; BugCheckParameter1
 * mov     [rsp+1D08h+var_1924], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1924]
 * mov     rax, [rsp+1D08h+var_16A8]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     r8d, r13d; BugCheckParameter2
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9, [rbx]; BugCheckParameter3
 * mov     edx, 13h; BugCheckParameter1
 * mov     [rsp+1D08h+var_1918], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1918]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rbx; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9, [rbx]; BugCheckParameter3
 * mov     edx, 14h; BugCheckParameter1
 * mov     [rsp+1D08h+var_1914], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1914]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rbx; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+1D08h+var_1910], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1910]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 7; BugCheckParameter3
 * mov     [rsp+1D08h+var_190C], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_190C]
 * mov     r8, r15; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_1908], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1908]
 * mov     r8, r13; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C38]; BugCheckParameter2
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+1D08h+var_1904], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1904]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+9]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+1D08h+var_1900], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_1900]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+1D08h+var_18FC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18FC]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C38]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+1D08h+var_18F8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18F8]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+1D08h+var_18F4], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18F4]
 * mov     r8, r13; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C38]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+1D08h+var_18F0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18F0]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_18EC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18EC]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     r9d, [rax+5]; BugCheckParameter3
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C50]; BugCheckParameter2
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_18E8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18E8]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C50]; BugCheckParameter2
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+1D08h+var_18E4], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18E4]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+9]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+1D08h+var_18E0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18E0]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+1D08h+var_18DC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18DC]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C50]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+1D08h+var_18D8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18D8]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C50]; BugCheckParameter2
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+1D08h+var_18D4], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18D4]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C50]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+1D08h+var_18D0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18D0]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+var_18CC], 0E8000009h
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rsp+1D08h+var_18CC]
 * mov     r8, r15; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     rdx, r13; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+1D08h+var_18C8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18C8]
 * mov     r8, rbx; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C68]; BugCheckParameter2
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_18C0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18C0]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C68]; BugCheckParameter2
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+1D08h+var_18BC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18BC]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+9]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+1D08h+var_18B8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18B8]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+1D08h+var_18B4], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18B4]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C68]; BugCheckParameter2
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+1D08h+var_18B0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18B0]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+8]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C68]; BugCheckParameter2
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+1D08h+var_18AC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18AC]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+7]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+var_1C68]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+1D08h+var_18A8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18A8]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+var_18A4], 0E8000009h
 * mov     r9d, 7; BugCheckParameter3
 * mov     ecx, [rsp+1D08h+var_18A4]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     rdx, r15; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+1D08h+var_18A0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_18A0]
 * mov     r8, rbx; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     eax, eax
 * mov     [rsp+1D08h+var_17F8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17F8]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     r9d, [rax+5]; BugCheckParameter3
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 5; BugCheckParameter3
 * mov     [rsp+1D08h+var_17F0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17F0]
 * mov     r8, r14; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+5]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 7; BugCheckParameter3
 * mov     [rsp+1D08h+var_17E8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17E8]
 * mov     r8, r12; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+3]; BugCheckParameter1
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_17E4], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17E4]
 * mov     r8, rdi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 3; BugCheckParameter3
 * mov     [rsp+1D08h+var_17D0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17D0]
 * mov     r8, rdi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+7]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, 1; BugCheckParameter3
 * mov     [rsp+1D08h+var_17E0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17E0]
 * mov     r8, rdi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+9]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * mov     r8, rdx; BugCheckParameter2
 * xor     eax, eax
 * mov     [rsp+1D08h+var_17DC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17DC]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r9d, eax; BugCheckParameter3
 * xor     eax, eax
 * mov     [rsp+1D08h+var_17D8], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17D8]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [rax+0Ah]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     r9d, 2; BugCheckParameter3
 * mov     [rsp+1D08h+var_17D4], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17D4]
 * mov     r8, rdi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+8]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     r8, [rsp+1D08h+BugCheckParameter4]; BugCheckParameter2
 * mov     r9d, 6; BugCheckParameter3
 * mov     [rsp+1D08h+var_17CC], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17CC]
 * ror     ecx, 7Bh; BugCheckCode
 * lea     edx, [r9+4]; BugCheckParameter1
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+ResourceBuffer], rdx; BugCheckParameter4
 * mov     edx, 12h; BugCheckParameter1
 * mov     [rsp+1D08h+var_17C4], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17C4]
 * mov     r9, [rsp+1D08h+var_E90]; BugCheckParameter3
 * mov     r8, [rsp+1D08h+var_E78]; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9d, r9d; BugCheckParameter3
 * mov     [rsp+1D08h+var_17C0], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_17C0]
 * mov     r8, rdi; BugCheckParameter2
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * lea     edx, [r9+1Eh]; BugCheckParameter1
 * call    KeBugCheckEx
 * mov     [rsp+1D08h+var_1760], 0E8000009h
 * mov     r8, rsi; BugCheckParameter2
 * mov     ecx, [rsp+1D08h+var_1760]
 * mov     edx, 0Dh; BugCheckParameter1
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     rax, [rsp+1D08h+BugCheckParameter4]
 * mov     r8, rsi; BugCheckParameter2
 * mov     r9d, dword ptr [rsp+1D08h+var_1754]; BugCheckParameter3
 * mov     edx, 15h; BugCheckParameter1
 * mov     [rsp+1D08h+var_175C], 0E8000009h
 * mov     ecx, [rsp+1D08h+var_175C]
 * ror     ecx, 7Bh; BugCheckCode
 * mov     [rsp+1D08h+ResourceBuffer], rax; BugCheckParameter4
 * call    KeBugCheckEx
 * mov     [r10], rax
 * mov     rcx, cr4
 * mov     r8, [rsp+1D08h+var_1C70]
 * mov     r10d, 2
 * test    r12, rcx
 * jz      short loc_140CBA920
 * mov     rax, rcx
 * btc     rax, 7
 * mov     cr4, rax
 * mov     cr4, rcx
 * jmp     short loc_140CBA92E
 * mov     rax, cr3
 * mov     cr3, rax
 * jmp     short loc_140CBA92E
 * mov     r11d, 1
 * mov     ecx, [rsp+1D08h+var_1E0]
 * test    ecx, ecx
 * jz      loc_140CBAA1D
 * mov     rax, cr8
 * cmp     al, r10b
 * jnb     short loc_140CBA955
 * mov     rax, cr8
 * mov     cr8, r10
 * mov     ecx, [rsp+1D08h+var_1E0]
 * test    ecx, ecx
 * jz      loc_140CBAA1D
 * sub     ecx, 1
 * jz      loc_140CBAA0F
 * sub     ecx, 1
 * jz      loc_140CBAA05
 * sub     ecx, 1
 * jz      loc_140CBA9FB
 * sub     ecx, 1
 * jz      short loc_140CBA9BF
 * cmp     ecx, 1
 * jz      short loc_140CBA997
 * mov     rax, [rsp+1D08h+var_578]
 * lock or [rax+340h], r11
 * jmp     loc_140CBAA1D
 * mov     rcx, gs:20h
 * mov     rax, [rsp+1D08h+var_4D0]
 * mov     edx, [rsp+1D08h+var_150]
 * shr     edx, 9
 * and     edx, 1Fh
 * mov     rcx, [rcx+rax]
 * lock bts [rcx], edx
 * jmp     short loc_140CBAA1D
 * mov     rcx, gs:20h
 * mov     rax, [rsp+1D08h+var_4D0]
 * mov     ebx, [rsp+1D08h+var_150]
 * shr     ebx, 9
 * and     ebx, 1Fh
 * mov     rcx, [rcx+rax]
 * add     rcx, [rsp+1D08h+var_490]
 * mov     rax, [rsp+1D08h+var_470]
 * mov     rdx, [rcx+rax]
 * lock bts [rdx], ebx
 * jmp     short loc_140CBAA1D
 * mov     rax, [rsp+1D08h+var_5D0]
 * jmp     short loc_140CBAA17
 * mov     rax, [rsp+1D08h+var_5D8]
 * jmp     short loc_140CBAA17
 * mov     rax, [rsp+1D08h+var_5E8]
 * lock bts qword ptr [rax], 0
 * mov     rax, [rsp+1D08h+var_488]
 * mov     [rax+r8], r9
 * mov     rax, [rsp+1D08h+var_478]
 * mov     [rax+r8], r9
 * mov     rcx, [rsp+1D08h+var_9C0]
 * call    KeGuardCheckICall
 * lea     rax, [r13-8]
 * mov     r9, rsi
 * mov     [rsp+1D08h+CultureName], rax
 * mov     r8, r14
 * mov     rax, [rsp+1D08h+var_9C0]
 * mov     rdx, r15
 * mov     [rsp+1D08h+ResourceLength], rax
 * mov     ecx, 109h
 * mov     [rsp+1D08h+ResourceBuffer], rdi
 * call    SdbpCheckDll
 * int     3; Trap to Debugger
 * add     rsp, 1CD0h
 * pop     r15
 * pop     r14
 * pop     r13
 * pop     r12
 * pop     rdi
 * pop     rsi
 * pop     rbx
 * retn
 */
