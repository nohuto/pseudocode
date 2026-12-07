/*
 * XREFs of PopCountDataAsProduced
 * Callers:
 *     PopCompressHiberBlocks
 *     PopWriteHiberImage
 * Callees:
 *     ProducerBufferComplete
 *     ProducerConsumerCopyToContextBuffer
 *     ProducerGetBuffer
 */

char __fastcall PopCountDataAsProduced(__int64 a1, char *a2, char *a3, char *a4, int a5, char a6)
{
  void *v7; // rdi
  unsigned int v11; // ebp
  unsigned int v12; // r14d
  char *Buffer; // rax
  char *v14; // rsi
  unsigned __int64 v15; // rbx

  v7 = qword_140F113C8;
  v11 = 8 * (unsigned __int8)*(_DWORD *)a3;
  v12 = ((*(_DWORD *)a3 >> 8) & 0x1FFFFF) + (v11 | 4);
  Buffer = (char *)ProducerGetBuffer((__int64)qword_140F113C8, v12, a6);
  v14 = Buffer;
  if ( Buffer )
  {
    ProducerConsumerCopyToContextBuffer(a3, 4uLL, (__int64)v7, Buffer);
    ProducerConsumerCopyToContextBuffer(a4, v11, (__int64)v7, v14 + 4);
    ProducerConsumerCopyToContextBuffer(a2, (*(_DWORD *)a3 >> 8) & 0x1FFFFF, (__int64)v7, &v14[v11 | 4LL]);
    v15 = __rdtsc();
    ProducerBufferComplete((__int64)v7, (int)v14, v12, a5 << 12);
    Buffer = (char *)__rdtsc();
    *(_QWORD *)(a1 + 80) += (((unsigned __int64)HIDWORD(Buffer) << 32) | (unsigned int)Buffer) - v15;
    LOBYTE(Buffer) = 1;
  }
  return (char)Buffer;
}
