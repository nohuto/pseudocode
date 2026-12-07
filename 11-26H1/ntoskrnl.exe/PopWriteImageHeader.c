/*
 * XREFs of PopWriteImageHeader
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     KeQueryPerformanceCounter
 *     PopWriteHiberPages
 *     tcpxsum
 */

__int64 __fastcall PopWriteImageHeader(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  ULONG_PTR BugCheckParameter4; // rsi
  __int64 v6; // rdx
  unsigned __int64 v8; // rax
  unsigned int i; // r10d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _OWORD *v15; // rax
  __int64 *v16; // rcx
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 result; // rax

  BugCheckParameter4 = a3;
  v6 = *(unsigned int *)(a2 + 80);
  if ( (_DWORD)v6 != a3 )
  {
    DbgPrint("MemImage->WakeCheck %lx doesn't make PoWakeCheck %lx\n", v6, a3);
    KeBugCheckEx(0xA0u, 0x109uLL, 0xAuLL, *(unsigned int *)(a2 + 80), BugCheckParameter4);
  }
  qword_140F11890 = *(_QWORD *)(a2 + 1208);
  dword_140F11898 = *(_DWORD *)(a1 + 288);
  v8 = __rdtsc();
  qword_140F11790 = (((unsigned __int64)HIDWORD(v8) << 32) | (unsigned int)v8) - a4;
  dword_140F11974 = ((unsigned int)dword_140F11340 >> 4) - 1;
  qword_140F117C8 = KeQueryPerformanceCounter(0LL).QuadPart;
  for ( i = 0; i < *(_DWORD *)(a1 + 288); qword_140F117A8 += *(_QWORD *)(v11 + *(_QWORD *)(a1 + 296) + 80) )
  {
    v10 = 0LL;
    v11 = 168LL * i;
    do
    {
      v12 = v11 + 8 * v10;
      qword_140F11A20[v10++] += *(_QWORD *)(v12 + *(_QWORD *)(a1 + 296) + 88);
      *(_QWORD *)(v12 + *(_QWORD *)(a1 + 296) + 88) = 0LL;
    }
    while ( v10 != 5 );
    ++i;
    qword_140F11940 += *(_QWORD *)(v11 + *(_QWORD *)(a1 + 296) + 56);
    qword_140F117A0 += *(_QWORD *)(*(_QWORD *)(a1 + 296) + v11 + 40);
  }
  qword_140F11950 = qword_140F11968;
  qword_140F11960 = (unsigned int)dword_140F11970;
  qword_140F11968 += qword_140F11948;
  v13 = qword_140F11938;
  dword_140F11970 += qword_140F11958;
  *(_QWORD *)(a2 + 88) = qword_140F11938;
  if ( byte_140F11361 )
  {
    *(_QWORD *)(a2 + 88) = qword_140F11940 + v13;
  }
  v14 = 6LL;
  v15 = (_OWORD *)(a2 + 136);
  v16 = &qword_140F11778;
  do
  {
    *v15 = *(_OWORD *)v16;
    v15[1] = *((_OWORD *)v16 + 1);
    v15[2] = *((_OWORD *)v16 + 2);
    v15[3] = *((_OWORD *)v16 + 3);
    v15[4] = *((_OWORD *)v16 + 4);
    v15[5] = *((_OWORD *)v16 + 5);
    v15[6] = *((_OWORD *)v16 + 6);
    v17 = *((_OWORD *)v16 + 7);
    v16 += 16;
    v15[7] = v17;
    v15 += 8;
    --v14;
  }
  while ( v14 );
  *(_DWORD *)a2 = 1380075848;
  *(_DWORD *)(a2 + 8) = tcpxsum(0, (const char *)a2, 0x500u);
  PopWriteHiberPages(a1, a2, 1uLL, 0LL);
  result = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 72LL);
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(v18);
  }
  return result;
}
