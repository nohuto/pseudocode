/*
 * XREFs of TcpipPcwGlobalCallback @ 0x14011F310
 * Callers:
 *     <none>
 * Callees:
 *     UdpQueryUroPerformanceCounters @ 0x14011F78C (UdpQueryUroPerformanceCounters.c)
 *     TcpQueryRscPerformanceCounters @ 0x14011F87C (TcpQueryRscPerformanceCounters.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpipPcwGlobalCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // r15
  unsigned int v5; // edi
  int v6; // ebx
  struct _PCW_BUFFER *v7; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v10; // r8
  ULONG v11; // r12d
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // r15
  __int64 v20; // r13
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  _QWORD *v27; // rax
  struct _PCW_DATA v28; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)v2 = a2;
  *(_OWORD *)(v2 + 16) = 0LL;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 16), L"default");
  v6 = a1 - 2;
  if ( v6 )
  {
    if ( v6 != 1 )
      return v5;
    memset((void *)(v2 + 64), 0, 0x140uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v10 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170);
    v11 = ActiveProcessorCount;
    v12 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168);
    v13 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160);
    v14 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158);
    v15 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    v16 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
    v17 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
    v18 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    if ( ActiveProcessorCount )
    {
      v19 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150);
      v20 = 0LL;
      do
      {
        v21 = TcpipGlobalCounters;
        v22 = 40 * v20;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) += *((_QWORD *)TcpipGlobalCounters
                                                                                + 40 * v20);
        v18 += v21[40 * v20 + 1];
        v23 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v18;
        v17 += v21[40 * v20 + 2];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v17;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v21[40 * v20 + 3] + v23;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) += v21[40 * v20 + 4];
        v16 += v21[40 * v20 + 5];
        v24 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v16;
        v15 += v21[40 * v20 + 6];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v15;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v21[40 * v20 + 7] + v24;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += v21[40 * v20 + 8];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += v21[40 * v20 + 9];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += v21[40 * v20 + 10];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) += v21[40 * v20 + 11];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) += v21[40 * v20 + 12];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) += v21[40 * v20 + 17];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) += v21[40 * v20 + 18];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) += v21[40 * v20 + 19];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) += v21[40 * v20 + 20];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) += v21[40 * v20 + 21];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) += v21[40 * v20 + 22];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) += v21[40 * v20 + 23];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) += v21[40 * v20 + 24];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) += v21[40 * v20 + 13];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) += v21[40 * v20 + 14];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) += v21[40 * v20 + 15];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) += v21[40 * v20 + 16];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) += v21[40 * v20 + 29];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) += v21[40 * v20++ + 30];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) += v21[v22 + 31];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) += v21[v22 + 32];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) += v21[v22 + 33];
        v19 += v21[v22 + 34];
        v25 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178);
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = v19;
        v12 += v21[v22 + 37];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = v12;
        v10 += v21[v22 + 38];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = v10;
        v14 += v21[v22 + 35];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v14;
        v13 += v21[v22 + 36];
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = v13;
        v26 = v21[v22 + 39] + v25;
        *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v26;
        --v11;
      }
      while ( v11 );
      v3 = *(_QWORD *)v2;
    }
    else
    {
      v26 = *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178);
    }
    v27 = TcpipGlobalInterlockedCounters;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = *((_QWORD *)TcpipGlobalInterlockedCounters + 5)
                                                                         + v16;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v27[6] + v15;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v27[1] + v18;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v27[2] + v17;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = v27[37] + v12;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = v27[38] + v10;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = v27[35] + v14;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = v27[36] + v13;
    *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v27[39] + v26;
    TcpQueryRscPerformanceCounters(v2 + 280, v2 + 288);
    UdpQueryUroPerformanceCounters(v2 + 264, v2 + 272);
    *(_QWORD *)v2 = v2 + 64;
  }
  else
  {
    *(_QWORD *)v2 = 0LL;
  }
  v7 = *(struct _PCW_BUFFER **)(v3 + 24);
  *(_DWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 320;
  return (unsigned int)PcwAddInstance(
                         v7,
                         (PCUNICODE_STRING)(v2 + 16),
                         0,
                         1u,
                         (PPCW_DATA)((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL));
}
