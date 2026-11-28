/*
 * XREFs of TcpipPcwGlobalExCallback @ 0x14015BC00
 * Callers:
 *     <none>
 * Callees:
 *     TcpFillGlobalCounterExWithGlobalRodStats @ 0x14015FE4C (TcpFillGlobalCounterExWithGlobalRodStats.c)
 *     UdpFillGlobalCounterExWithGlobalRodStats @ 0x14016B168 (UdpFillGlobalCounterExWithGlobalRodStats.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpipPcwGlobalExCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r13
  unsigned int v5; // edi
  int v6; // ebx
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r10
  ULONG v14; // r13d
  __int64 v15; // r11
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // r15
  __int64 v21; // r12
  char *v22; // rax
  __int64 v23; // rcx
  bool v24; // zf
  struct _PCW_BUFFER *v25; // rcx
  struct _PCW_DATA v27; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)v2 = a2;
  *(_OWORD *)(v2 + 16) = 0LL;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 16), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_10:
    v25 = *(struct _PCW_BUFFER **)(v3 + 24);
    *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 256;
    return (unsigned int)PcwAddInstance(
                           v25,
                           (PCUNICODE_STRING)(v2 + 16),
                           0,
                           1u,
                           (PPCW_DATA)((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x100uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v10 = ActiveProcessorCount;
    if ( ActiveProcessorCount )
    {
      v11 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128);
      v12 = 0LL;
      v13 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
      v14 = ActiveProcessorCount;
      v15 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0);
      v16 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
      v17 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
      v18 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      v19 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
      v20 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      v21 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      do
      {
        v22 = (char *)TcpipGlobalCountersEx;
        v23 = v12++ << 8;
        v19 += *(_QWORD *)((char *)TcpipGlobalCountersEx + v23 + 24);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v19;
        v18 += *(_QWORD *)&v22[v23 + 32];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v18;
        v21 += *(_QWORD *)&v22[v23];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v21;
        v17 += *(_QWORD *)&v22[v23 + 40];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v17;
        v20 += *(_QWORD *)&v22[v23 + 8];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v20;
        v13 += *(_QWORD *)&v22[v23 + 144];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v13;
        v15 += *(_QWORD *)&v22[v23 + 96];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v15;
        v16 += *(_QWORD *)&v22[v23 + 88];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v16;
        v11 += *(_QWORD *)&v22[v23 + 232];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v11;
        --v14;
      }
      while ( v14 );
      v3 = *(_QWORD *)v2;
      v9 = 0LL;
      do
      {
        v8 = v9++ << 8;
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v8
                                                                                          + 56);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v8
                                                                                          + 48);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v8
                                                                                          + 16);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v8
                                                                                          + 64);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v8
                                                                                          + 72);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v8
                                                                                          + 80);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v8
                                                                                           + 200);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v8
                                                                                           + 208);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v8
                                                                                           + 216);
        v24 = (_DWORD)v10 == 1;
        v10 = (unsigned int)(v10 - 1);
      }
      while ( !v24 );
    }
    *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = TcpipGlobalRscDisabledMask;
    *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = UroDisabledMask;
    *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = TcpipUsoDisabledMask;
    TcpFillGlobalCounterExWithGlobalRodStats(v2 + 64, v8, v10, v9);
    UdpFillGlobalCounterExWithGlobalRodStats(v2 + 64);
    *(_QWORD *)v2 = v2 + 64;
    goto LABEL_10;
  }
  return v5;
}
