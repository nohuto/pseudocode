/*
 * XREFs of HvlMapSparseGpaPages
 * Callers:
 *     VmpFillSlat
 *     VmpProcessInvalidateList
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     memmove
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlMapSparseGpaPages(__int64 a1, int a2, unsigned __int64 a3, __int64 a4, _QWORD *a5)
{
  ULONG v7; // eax
  struct _KPRCB *CurrentPrcb; // rbx
  _QWORD *HypercallCachedPages; // rax
  __int64 v12; // r9
  __int64 v13; // rsi
  void *v14; // r13
  int v15; // rdi^4
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int16 v19; // bx
  __int64 result; // rax
  bool v21; // al
  __m256i v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+68h]

  v7 = HvlpFlags >> 3;
  *a5 = 0LL;
  memset(&v22, 0, 28);
  if ( (v7 & 1) == 0 )
  {
    v22.m256i_i32[0] = 4;
    v21 = KeDisableInterrupts();
    goto LABEL_12;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  HypercallCachedPages = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList);
  if ( !HypercallCachedPages )
  {
    v22.m256i_i32[0] = 4;
    v21 = KeDisableInterrupts();
    v12 = a4;
LABEL_12:
    v22.m256i_i8[8] = v21;
    v22.m256i_i32[3] = 1;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    goto LABEL_4;
  }
  v12 = a4;
  *(__int16 *)((char *)&v22.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
  v22.m256i_i8[11] = BYTE3(CurrentPrcb);
  v22.m256i_i32[3] = HIDWORD(CurrentPrcb);
  v22.m256i_i32[0] = 1;
  v22.m256i_i8[8] = (char)CurrentPrcb;
  v22.m256i_i64[2] = (__int64)HypercallCachedPages;
LABEL_4:
  v13 = HypercallCachedPages[2];
  v22.m256i_i64[3] = v13;
  *((_DWORD *)HypercallCachedPages + 3) = 0;
  v14 = HypercallCachedPages + 2;
  *((_DWORD *)HypercallCachedPages + 2) = a2;
  v15 = 0;
  *HypercallCachedPages = a1;
  v16 = a3;
  LODWORD(v24) = 110;
  do
  {
    if ( v16 >= 0xFF )
    {
      v16 = 255LL;
    }
    memmove(v14, (const void *)(v12 + 16LL * *a5), 16 * v16);
    v15 ^= ((unsigned __int16)v16 ^ (unsigned __int16)v15) & 0xFFF;
    HIDWORD(v24) = v15;
    v17 = HvcallInitiateHypercall(v24, v13, 0LL);
    v19 = v17;
    if ( (_WORD)v17 )
    {
      break;
    }
    v12 = a4;
    *a5 += HIDWORD(v17) & 0xFFF;
    v16 = a3 - *a5;
  }
  while ( a3 != *a5 );
  HvlpReleaseHypercallPage((unsigned int *)&v22, v18);
  result = 0LL;
  if ( v19 )
  {
    return HvlpHvToNtStatus(v19);
  }
  return result;
}
