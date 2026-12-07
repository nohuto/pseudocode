/*
 * XREFs of HvlGetSparseGpaPagesAccessState
 * Callers:
 *     VmpProcessAccessedBatch
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     memmove
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlGetSparseGpaPagesAccessState(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v7; // r13
  struct _KPRCB *CurrentPrcb; // rsi
  PSLIST_ENTRY v9; // rax
  _QWORD *HypercallCachedPages; // rdi
  __int64 Next; // r15
  struct _KPRCB *v12; // rsi
  PSLIST_ENTRY v13; // rax
  PSLIST_ENTRY v14; // r14
  __int64 v15; // r12
  void *v16; // rcx
  int v17; // rbx^4
  unsigned __int64 v18; // rax
  __int64 v19; // rdi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  size_t v23; // rdi
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 result; // rax
  _SLIST_ENTRY *v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-58h]
  __m256i v30; // [rsp+28h] [rbp-50h] BYREF
  __m256i v31; // [rsp+48h] [rbp-30h] BYREF
  _QWORD *v33; // [rsp+C8h] [rbp+50h]

  v7 = 0LL;
  memset(&v31, 0, 28);
  memset(&v30, 0, 28);
  if ( (HvlpFlags & 8) != 0
    && (CurrentPrcb = KeGetCurrentPrcb(),
        v9 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList),
        (HypercallCachedPages = &v9->Next) != 0LL) )
  {
    Next = (__int64)v9[1].Next;
    *(__int16 *)((char *)&v31.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
    v31.m256i_i8[11] = BYTE3(CurrentPrcb);
    v31.m256i_i32[3] = HIDWORD(CurrentPrcb);
    v31.m256i_i32[0] = 1;
    v31.m256i_i8[8] = (char)CurrentPrcb;
    v31.m256i_i64[2] = (__int64)v9;
  }
  else
  {
    v31.m256i_i32[0] = 4;
    v31.m256i_i8[8] = KeDisableInterrupts();
    v31.m256i_i32[3] = 1;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = HypercallCachedPages[2];
  }
  v31.m256i_i64[3] = Next;
  if ( (HvlpFlags & 8) == 0 )
  {
    v30.m256i_i32[0] = 4;
    goto LABEL_17;
  }
  v12 = KeGetCurrentPrcb();
  v13 = RtlpInterlockedPopEntrySList(&v12->HypercallPageList);
  v14 = v13;
  if ( !v13 )
  {
    v30.m256i_i32[0] = 4;
LABEL_17:
    v30.m256i_i8[8] = KeDisableInterrupts();
    v30.m256i_i32[3] = 2;
    v28 = (_SLIST_ENTRY *)KeGetCurrentPrcb()->HypercallCachedPages;
    v15 = (__int64)v28[257].Next;
    v14 = v28 + 256;
    goto LABEL_7;
  }
  *(__int16 *)((char *)&v30.m256i_i16[4] + 1) = (unsigned int)v12 >> 8;
  v30.m256i_i8[11] = BYTE3(v12);
  v30.m256i_i32[0] = 1;
  v15 = (__int64)v13[1].Next;
  v30.m256i_i32[3] = HIDWORD(v12);
  v30.m256i_i8[8] = (char)v12;
  v30.m256i_i64[2] = (__int64)v13;
LABEL_7:
  v16 = HypercallCachedPages + 2;
  HypercallCachedPages[1] = a2;
  v17 = 0;
  *HypercallCachedPages = a1;
  v18 = a3;
  LODWORD(a1) = 202;
  v30.m256i_i64[3] = v15;
  v33 = HypercallCachedPages + 2;
  while ( 1 )
  {
    v19 = 510LL;
    v29 = v7;
    if ( v18 < 0x1FE )
    {
      v19 = v18;
    }
    memmove(v16, (const void *)(a4 + 8 * v7), 8 * v19);
    v17 ^= ((unsigned __int16)v19 ^ (unsigned __int16)v17) & 0xFFF;
    HIDWORD(a1) = v17;
    v20 = HvcallInitiateHypercall(a1, Next, v15);
    v21 = v20;
    if ( (_WORD)v20 )
    {
      break;
    }
    v22 = HIDWORD(v20);
    v23 = WORD2(v20) & 0xFFF;
    memmove((void *)(v7 + a6), v14, v23);
    v7 += v23;
    v16 = v33;
    v18 = a3 - v23;
    a3 -= v23;
    if ( !a3 )
    {
      v25 = 0;
      goto LABEL_13;
    }
  }
  v25 = HvlpHvToNtStatus(v20);
  v22 = HIDWORD(v21);
LABEL_13:
  HvlpReleaseHypercallPage((unsigned int *)&v30, v24);
  HvlpReleaseHypercallPage((unsigned int *)&v31, v26);
  result = v25;
  *a5 = v29 + (v22 & 0xFFF);
  return result;
}
