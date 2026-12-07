/*
 * XREFs of PopHiberChecksumHiberFileData
 * Callers:
 *     PopRequestRead
 *     PopRequestWrite
 * Callees:
 *     PopCheckpointSystemSleep
 *     tcpxsum
 */

unsigned __int64 __fastcall PopHiberChecksumHiberFileData(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbp
  __int64 v13; // r15
  __int64 v14; // r14
  unsigned int v15; // r8d
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // [rsp+98h] [rbp+20h]

  v18 = a4;
  result = __rdtsc();
  v8 = result;
  if ( *(_QWORD *)(a1 + 464) )
  {
    v9 = a2 ? *(_QWORD *)(a1 + 472) >> 1 : *(_QWORD *)(a1 + 448);
    v10 = a3 >> 9;
    if ( a3 >> 9 < v9 )
    {
      v11 = a5 + 512;
      if ( (a5 & 0x1FF) == 0 )
      {
        v11 = a5;
      }
      v12 = v10 + (v11 >> 9);
      if ( v12 >= v9 )
      {
        v12 = v9;
      }
      v13 = 0LL;
      while ( v10 < v12 )
      {
        v14 = *(_QWORD *)(a1 + 464);
        v15 = a5 - v13;
        if ( a5 - v13 > 0x200 )
        {
          v15 = 512;
        }
        v16 = tcpxsum(0, (const char *)(v13 + a4), v15);
        if ( a2 )
        {
          *(_WORD *)(v14 + 2 * v10) = v16;
        }
        else
        {
          if ( *(unsigned __int16 *)(v14 + 2 * v10) != v16 )
          {
            PopCheckpointSystemSleep(30);
            KeBugCheckEx(0xA0u, 0x10EuLL, 0xAuLL, *(unsigned __int16 *)(v14 + 2 * v10), *(unsigned __int16 *)(a1 + 456));
          }
          LOWORD(v16) = *(_WORD *)(v14 + 2 * v10);
        }
        a4 = v18;
        v13 += 512LL;
        ++v10;
        *(_WORD *)(a1 + 456) = v16;
      }
      if ( a2 )
      {
        *(_QWORD *)(a1 + 448) = v10;
      }
      v17 = __rdtsc();
      result = (((unsigned __int64)HIDWORD(v17) << 32) | (unsigned int)v17) - v8;
      if ( a2 )
      {
        qword_140F117B0 += result;
      }
      else
      {
        qword_140F11908 += result;
      }
    }
  }
  return result;
}
