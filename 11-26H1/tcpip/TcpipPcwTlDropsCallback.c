/*
 * XREFs of TcpipPcwTlDropsCallback @ 0x14015BEB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpipPcwTlDropsCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  unsigned int v5; // edi
  int v6; // ebx
  ULONG ActiveProcessorCount; // edx
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 v10; // r11
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // rsi
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  struct _PCW_BUFFER *v21; // rcx
  struct _PCW_DATA v23; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)v2 = a2;
  *(_OWORD *)(v2 + 16) = 0LL;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 16), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_9:
    v21 = *(struct _PCW_BUFFER **)(v3 + 24);
    *(_DWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 320;
    return (unsigned int)PcwAddInstance(
                           v21,
                           (PCUNICODE_STRING)(v2 + 16),
                           0,
                           1u,
                           (PPCW_DATA)((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x140uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      v8 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
      v9 = 0LL;
      v10 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138);
      v11 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130);
      v12 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128);
      v13 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120);
      v14 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118);
      v15 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110);
      v16 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108);
      v17 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
      do
      {
        v18 = TcpipTransportDropCounters;
        v19 = 40 * v9;
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) += *((_QWORD *)TcpipTransportDropCounters
                                                                                + 40 * v9);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) += v18[40 * v9 + 1];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) += v18[40 * v9 + 2];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) += v18[40 * v9 + 3];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) += v18[40 * v9 + 4];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) += v18[40 * v9 + 5];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) += v18[40 * v9 + 6];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) += v18[40 * v9 + 7];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) += v18[40 * v9 + 8];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) += v18[40 * v9 + 9];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) += v18[40 * v9 + 10];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) += v18[40 * v9 + 11];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) += v18[40 * v9 + 12];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) += v18[40 * v9 + 13];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) += v18[40 * v9 + 14];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) += v18[40 * v9 + 15];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) += v18[40 * v9 + 16];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) += v18[40 * v9 + 17];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) += v18[40 * v9 + 18];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) += v18[40 * v9 + 19];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) += v18[40 * v9 + 20];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) += v18[40 * v9 + 21];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) += v18[40 * v9 + 22];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) += v18[40 * v9 + 23];
        v17 += v18[40 * v9 + 24];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v17;
        v16 += v18[40 * v9 + 25];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = v16;
        v15 += v18[40 * v9 + 26];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = v15;
        v14 += v18[40 * v9++ + 27];
        v20 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = v14;
        v13 += v18[v19 + 28];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = v13;
        v12 += v18[v19 + 29];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v12;
        v11 += v18[v19 + 30];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = v11;
        v10 += v18[v19 + 31];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v10;
        v8 += v18[v19 + 32];
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = v8;
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = v18[v19 + 33] + v20;
        --ActiveProcessorCount;
      }
      while ( ActiveProcessorCount );
      v3 = *(_QWORD *)v2;
    }
    *(_QWORD *)v2 = v2 + 64;
    goto LABEL_9;
  }
  return v5;
}
