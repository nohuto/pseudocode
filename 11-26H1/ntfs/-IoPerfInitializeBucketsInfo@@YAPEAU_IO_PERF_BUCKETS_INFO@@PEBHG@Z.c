/*
 * XREFs of ?IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHG@Z @ 0x1402E03DC
 * Callers:
 *     IoPerfInitialize @ 0x1402E06E0 (IoPerfInitialize.c)
 * Callees:
 *     <none>
 */

struct _IO_PERF_BUCKETS_INFO *__fastcall IoPerfInitializeBucketsInfo(const int *a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r9
  int v5; // ecx
  int v6; // ecx
  unsigned __int16 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ecx

  v2 = qword_1400989C8;
  v3 = dword_14006D700[a2];
  v4 = IoPerfGlobalContext + 48LL * a2;
  *(_OWORD *)v4 = 0LL;
  *(_OWORD *)(v4 + 16) = 0LL;
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_WORD *)(v4 + 4) = a2;
  v5 = *(_DWORD *)(v2 + 24 * v3 + 16);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      v7 = 24;
      goto LABEL_7;
    }
    if ( v6 == 1 )
    {
      v7 = 32;
      goto LABEL_7;
    }
  }
  v7 = 16;
LABEL_7:
  *(_WORD *)v4 = v7;
  *(_DWORD *)(v4 + 40) = *(_DWORD *)(v2 + 24 * v3 + 16);
  *(_DWORD *)(v4 + 44) = dword_14006D700[a2];
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(v2 + 24 * v3);
  v8 = *(_QWORD *)(v2 + 24 * v3 + 8);
  if ( v8 <= 0 )
    v8 = 0LL;
  *(_QWORD *)(v4 + 24) = v8;
  *(_QWORD *)(v4 + 32) = qword_1400989E0 * v8 / 1000;
  v9 = WORD1(qword_140098900[0]);
  *(_WORD *)(v4 + 2) = WORD1(qword_140098900[0]);
  v10 = (v7 * v9 + 63) & 0xFFFFFFC0;
  *(_DWORD *)(v4 + 8) = v10;
  *(_DWORD *)(v4 + 12) = dword_1400989DC * v10;
  if ( (unsigned __int16)word_140098BE6 <= v7 )
    word_140098BE6 = v7;
  if ( (unsigned __int16)word_140098BE4 <= *(_WORD *)(v4 + 2) )
    word_140098BE4 = *(_WORD *)(v4 + 2);
  return (struct _IO_PERF_BUCKETS_INFO *)v4;
}
