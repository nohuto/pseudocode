/*
 * XREFs of TcpipPcwGlobalExCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TcpFillGlobalCounterExWithGlobalRodStats
 *     UdpFillGlobalCounterExWithGlobalRodStats
 */

__int64 __fastcall TcpipPcwGlobalExCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r13
  unsigned int v5; // edi
  int v6; // ebx
  ULONG ActiveProcessorCount; // eax
  ULONG v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r10
  ULONG v12; // r13d
  __int64 v13; // r11
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r12
  char *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rdx
  _PCW_BUFFER *v24; // rcx
  _PCW_DATA v26; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)v2 = a2;
  *(_OWORD *)(v2 + 16) = 0LL;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 16), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_10:
    v24 = *(_PCW_BUFFER **)(v3 + 24);
    *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 256;
    return (unsigned int)PcwAddInstance(
                           v24,
                           (PCUNICODE_STRING)(v2 + 16),
                           0,
                           1u,
                           (PPCW_DATA)((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x100uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = ActiveProcessorCount;
    if ( ActiveProcessorCount )
    {
      v9 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128);
      v10 = 0LL;
      v11 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0);
      v12 = ActiveProcessorCount;
      v13 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0);
      v14 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
      v15 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
      v16 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      v17 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
      v18 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      v19 = *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
      do
      {
        v20 = (char *)TcpipGlobalCountersEx;
        v21 = v10++ << 8;
        v17 += *(_QWORD *)((char *)TcpipGlobalCountersEx + v21 + 24);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v17;
        v16 += *(_QWORD *)&v20[v21 + 32];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v16;
        v19 += *(_QWORD *)&v20[v21];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v19;
        v15 += *(_QWORD *)&v20[v21 + 40];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v15;
        v18 += *(_QWORD *)&v20[v21 + 8];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v18;
        v11 += *(_QWORD *)&v20[v21 + 144];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v11;
        v13 += *(_QWORD *)&v20[v21 + 96];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v13;
        v14 += *(_QWORD *)&v20[v21 + 88];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v14;
        v9 += *(_QWORD *)&v20[v21 + 232];
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v9;
        --v12;
      }
      while ( v12 );
      v3 = *(_QWORD *)v2;
      v22 = 0LL;
      do
      {
        v23 = v22++ << 8;
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v23
                                                                                          + 56);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v23
                                                                                          + 48);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v23
                                                                                          + 16);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v23
                                                                                          + 64);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v23
                                                                                          + 72);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                          + v23
                                                                                          + 80);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v23
                                                                                           + 200);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v23
                                                                                           + 208);
        *(_QWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) += *(_QWORD *)((char *)TcpipGlobalInterlockedPerProcCountersEx
                                                                                           + v23
                                                                                           + 216);
        --v8;
      }
      while ( v8 );
    }
    *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = TcpipGlobalRscDisabledMask;
    *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = UroDisabledMask;
    *(_DWORD *)(((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = TcpipUsoDisabledMask;
    TcpFillGlobalCounterExWithGlobalRodStats((_QWORD *)(v2 + 64));
    UdpFillGlobalCounterExWithGlobalRodStats(v2 + 64);
    *(_QWORD *)v2 = v2 + 64;
    goto LABEL_10;
  }
  return v5;
}
