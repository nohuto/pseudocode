/*
 * XREFs of ?IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z @ 0x1400BABCC
 * Callers:
 *     IoPerfPrepareToSendData @ 0x1401BDBC8 (IoPerfPrepareToSendData.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IoPerfInitializeSummaryData(struct _IO_PERF_SUMMARY_DATA *a1, enum _POOL_TYPE a2)
{
  ULONG v2; // ebp
  POOL_TYPE v4; // ebx
  __int64 v5; // rsi
  PVOID PoolWithTag; // rax
  PVOID v7; // rax
  unsigned int i; // r11d
  unsigned int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // r10
  unsigned __int64 v12; // rcx
  bool v13; // cf
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx

  v2 = Tag;
  v4 = a2 | 0x400;
  v5 = 8LL * (unsigned __int16)word_140098BE4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a2 | 0x400), 448LL * (unsigned __int16)dword_1400989D8, Tag);
  *((_QWORD *)a1 + 1) = PoolWithTag;
  if ( !PoolWithTag )
    return 0;
  v7 = ExAllocatePoolWithTag(
         v4,
         (unsigned __int16)word_140098BE4
       * (unsigned __int16)dword_1400989D8
       * (unsigned __int64)(unsigned __int16)word_140098BE6,
         v2);
  *(_QWORD *)a1 = v7;
  if ( !v7 )
    return 0;
  for ( i = 0; i < (unsigned __int16)dword_1400989D8; *(_QWORD *)(v11 + v10 + 24) = v16 )
  {
    v9 = (unsigned __int16)word_140098BE6;
    v10 = *((_QWORD *)a1 + 1);
    v11 = 448LL * i;
    v12 = *(_QWORD *)a1 + i * (unsigned __int16)word_140098BE4 * (unsigned __int64)(unsigned __int16)word_140098BE6;
    v13 = (unsigned __int16)word_140098BE6 < 0x18u;
    v14 = v12 + v5;
    *(_QWORD *)(v11 + v10) = v12;
    v15 = v12 + v5 + v5;
    if ( v13 )
      v15 = 0LL;
    *(_QWORD *)(v11 + v10 + 16) = v14;
    *(_QWORD *)(v11 + v10 + 8) = v15;
    v16 = v5 + v15;
    if ( v9 < 0x20 )
      v16 = 0LL;
    ++i;
  }
  return 1;
}
