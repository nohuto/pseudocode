/*
 * XREFs of PopDecompressHiberBlocks
 * Callers:
 *     PopRestoreHiberContext
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplayProgressIndicator
 *     ConsumerBufferComplete
 *     ConsumerPeekAndConsumeBuffer
 *     KeQueryPerformanceCounter
 *     memset_0
 *     MmMapMemoryDumpMdlEx2
 *     PopCheckpointSystemSleep
 *     PopHiberCheckForDebugBreak
 *     PopInternalAddToDumpFile
 *     PopReadProducerConsumerBuffer
 *     ProducerConsumerCopyFromContextBuffer
 *     RtlDecompressBufferEx
 *     RtlDecompressBufferProgress
 */

__int64 __fastcall PopDecompressHiberBlocks(ULONG_PTR BugCheckParameter3, __int64 a2, char a3, char a4, __int64 a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r9
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  char *v12; // rax
  char *v13; // r15
  char *ProducerConsumerBuffer; // r13
  char *v15; // rax
  __int64 v16; // rdx
  char *v17; // r11
  unsigned __int64 v18; // r10
  unsigned int v19; // edi
  __int64 i; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rcx
  unsigned int v24; // r10d
  char *v25; // r12
  __int64 v26; // rdi
  unsigned int v27; // ecx
  char *v28; // r9
  unsigned __int64 v29; // r13
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rax
  unsigned int v32; // r8d
  unsigned __int64 v33; // r12
  unsigned __int64 v34; // rax
  __int64 v35; // r13
  char *v36; // r15
  unsigned __int64 v37; // r12
  unsigned __int64 v38; // r8
  int v39; // eax
  unsigned __int8 *v40; // r9
  unsigned int CompressedBufferSize; // edx
  __int16 v42; // cx
  int v43; // ecx
  unsigned __int64 v44; // rdx
  _BOOL8 v45; // rax
  unsigned __int64 v46; // rdx
  SIZE_T v48; // r9
  SIZE_T v49; // r9
  ULONG FinalUncompressedSize; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v52; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v53; // [rsp+60h] [rbp-A0h]
  int v54; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v55; // [rsp+70h] [rbp-90h]
  char *v56; // [rsp+78h] [rbp-88h]
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  __int16 v60; // [rsp+98h] [rbp-68h]
  __int16 v61; // [rsp+9Ah] [rbp-66h]
  PUCHAR UncompressedBuffer; // [rsp+A8h] [rbp-58h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  unsigned int v64; // [rsp+B8h] [rbp-48h]
  int v65; // [rsp+BCh] [rbp-44h]
  char v66; // [rsp+C0h] [rbp-40h] BYREF
  char v67[128]; // [rsp+140h] [rbp+40h] BYREF

  v58 = a5;
  memset_0(&v59, 0, 0xB0uLL);
  v8 = qword_140F113C8;
  v54 = 0;
  v57 = 0LL;
  FinalUncompressedSize = 0;
  v53 = qword_140F113C8;
  while ( 1 )
  {
    PopHiberCheckForDebugBreak();
    if ( !qword_140F11918 && *(_DWORD *)(BugCheckParameter3 + 208) == KeGetCurrentPrcb()->Number && byte_140F11360 )
    {
      qword_140F11918 = KeQueryPerformanceCounter(0LL).QuadPart;
    }
    if ( *(_DWORD *)(BugCheckParameter3 + 208) == KeGetCurrentPrcb()->Number
      && !byte_140F11361
      && (!byte_140F11360 || (unsigned int)dword_140F11344 > 0x640) )
    {
      v10 = __rdtsc();
      if ( byte_140E661E0 )
      {
        BgDisplayProgressIndicator(1);
        byte_140E661D8 = 1;
      }
      v11 = __rdtsc();
      qword_140F11900 += (((unsigned __int64)HIDWORD(v11) << 32) | (unsigned int)v11) - v10;
    }
    v52 = 4;
    v12 = ConsumerPeekAndConsumeBuffer((__int64)v8, &v52, a3, v9, a2);
    v13 = v12;
    if ( !v12 )
    {
      break;
    }
    ProducerConsumerBuffer = PopReadProducerConsumerBuffer(v12, 4u, (char *)&v54, v8, a2, 1);
    v56 = ProducerConsumerBuffer;
    LODWORD(v55) = 8 * (unsigned __int8)*(_DWORD *)ProducerConsumerBuffer;
    v15 = PopReadProducerConsumerBuffer(v13 + 4, v55, v67, v8, a2, 1);
    v17 = &v66;
    v18 = 0LL;
    v19 = (unsigned __int8)*(_DWORD *)ProducerConsumerBuffer;
    for ( i = 0LL; (unsigned int)i < v19; i = (unsigned int)(i + 1) )
    {
      v16 = *(_QWORD *)&v15[8 * i] & 0xFLL;
      v21 = *(_QWORD *)&v15[8 * i] >> 4;
      v22 = v16 + v21 + 1;
      v18 += v16 + 1;
      while ( v21 < v22 )
      {
        *(_QWORD *)v17 = v21;
        v17 += 8;
        ++v21;
      }
    }
    if ( v18 > *(unsigned int *)(BugCheckParameter3 + 316) )
    {
      PopCheckpointSystemSleep(31);
      PopInternalAddToDumpFile(BugCheckParameter3, 0x1F0u, 0LL, v49);
      KeBugCheckEx(0xA0u, 0x107uLL, 0xAuLL, BugCheckParameter3, 0LL);
    }
    v23 = *(_QWORD *)(a2 + 8);
    v24 = (_DWORD)v18 << 12;
    v25 = &v13[(unsigned int)v55 | 4LL];
    v26 = v24;
    v60 = 8 * (((unsigned __int64)v24 >> 12) + 6);
    v59 = 0LL;
    v61 = 0;
    v63 = 0LL;
    v65 = 0;
    v64 = v24;
    MmMapMemoryDumpMdlEx2(v23, v16, (__int64)&v59, 1);
    v27 = (*(_DWORD *)ProducerConsumerBuffer >> 8) & 0x1FFFFF;
    v28 = v25;
    v29 = __rdtsc();
    if ( v27 == (_DWORD)v26 )
    {
      v8 = v53;
      ProducerConsumerCopyFromContextBuffer((char *)UncompressedBuffer, (unsigned int)v26, (__int64)v53, v28);
      *(_QWORD *)(a2 + 72) += __rdtsc() - v29;
      v30 = __rdtsc();
      ConsumerBufferComplete((__int64)v8, (int)v13, v52);
      v31 = __rdtsc();
      *(_QWORD *)(a2 + 80) += (((unsigned __int64)HIDWORD(v31) << 32) | (unsigned int)v31) - v30;
    }
    else
    {
      ProducerConsumerCopyFromContextBuffer(*(char **)(a2 + 24), v27, (__int64)v53, v25);
      v32 = v52;
      v55 = __rdtsc();
      v33 = v55;
      *(_QWORD *)(a2 + 72) += v55 - v29;
      ConsumerBufferComplete((__int64)v53, (int)v13, v32);
      v34 = __rdtsc();
      v35 = v58;
      *(_QWORD *)(a2 + 80) += (((unsigned __int64)HIDWORD(v34) << 32) | (unsigned int)v34) - v33;
      if ( v35 )
      {
        guard_dispatch_icall_no_overrides(BugCheckParameter3);
        v57 = qword_140F118F0;
      }
      v36 = v56;
      v37 = __rdtsc();
      if ( *(_BYTE *)(BugCheckParameter3 + 490) )
      {
        v38 = *(unsigned int *)v56;
        if ( (unsigned int)v38 < 0x20000000 || (unsigned int)v38 >> 29 == 1 || (unsigned int)v38 >> 29 == 4 )
        {
          v39 = RtlDecompressBufferEx(
                  *((_WORD *)qword_140031388 + (v38 >> 29)),
                  UncompressedBuffer,
                  v26,
                  *(PUCHAR *)(a2 + 24),
                  ((unsigned int)v38 >> 8) & 0x1FFFFF,
                  &FinalUncompressedSize,
                  *(PVOID *)(a2 + 16));
        }
        else
        {
          v39 = RtlDecompressBufferProgress(
                  *((_WORD *)qword_140031388 + ((unsigned __int64)(unsigned int)v38 >> 29)),
                  (char *)UncompressedBuffer,
                  v26,
                  *(unsigned __int8 **)(a2 + 24),
                  ((unsigned int)v38 >> 8) & 0x1FFFFF,
                  (int *)&FinalUncompressedSize,
                  *(_QWORD *)(a2 + 16),
                  v35,
                  BugCheckParameter3);
        }
      }
      else
      {
        v40 = *(unsigned __int8 **)(a2 + 24);
        CompressedBufferSize = (*(_DWORD *)v56 >> 8) & 0x1FFFFF;
        v42 = *((_WORD *)qword_140031388 + ((unsigned __int64)*(unsigned int *)v56 >> 29));
        if ( v35 )
        {
          v39 = RtlDecompressBufferProgress(
                  v42,
                  (char *)UncompressedBuffer,
                  v26,
                  v40,
                  CompressedBufferSize,
                  (int *)&FinalUncompressedSize,
                  *(_QWORD *)(a2 + 16),
                  v35,
                  BugCheckParameter3);
        }
        else
        {
          v39 = RtlDecompressBufferEx(
                  v42,
                  UncompressedBuffer,
                  v26,
                  v40,
                  CompressedBufferSize,
                  &FinalUncompressedSize,
                  *(PVOID *)(a2 + 16));
        }
      }
      v43 = v39;
      v44 = __rdtsc();
      if ( v43 < 0 || FinalUncompressedSize != (_DWORD)v26 )
      {
        *(_DWORD *)(BugCheckParameter3 + 204) = -1073741246;
        PopCheckpointSystemSleep(31);
        PopInternalAddToDumpFile(BugCheckParameter3, 0x1F0u, 0LL, v48);
        KeBugCheckEx(0xA0u, 0x107uLL, 0xAuLL, BugCheckParameter3, 0LL);
      }
      *(_QWORD *)(a2 + 64) += v44 - v37;
      if ( v35 )
      {
        *(_QWORD *)(a2 + 64) = v57 + *(_QWORD *)(a2 + 64) - qword_140F118F0;
      }
      v8 = v53;
      v45 = *(_DWORD *)v36 >= 0x40000000u;
      v46 = v44 - v55;
      *(_QWORD *)(a2 + 8 * v45 + 144) += v26;
      *(_QWORD *)(a2 + 8 * v45 + 128) += v46;
    }
    if ( !a4 )
    {
      return 0LL;
    }
  }
  return 2147483682LL;
}
