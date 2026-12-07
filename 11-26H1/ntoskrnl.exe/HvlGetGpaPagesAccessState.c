/*
 * XREFs of HvlGetGpaPagesAccessState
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

__int64 __fastcall HvlGetGpaPagesAccessState(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6)
{
  struct _KPRCB *CurrentPrcb; // rdi
  PSLIST_ENTRY v9; // rax
  _QWORD *HypercallCachedPages; // r14
  __int64 Next; // r12
  struct _KPRCB *v12; // rdi
  PSLIST_ENTRY v13; // rax
  PSLIST_ENTRY v14; // r15
  __int64 v15; // r13
  size_t v16; // rax
  unsigned __int64 v17; // rdx
  int v18; // rbx^4
  __int16 v19; // cx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  size_t v23; // rdi
  bool v24; // zf
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 result; // rax
  _SLIST_ENTRY *v28; // rcx
  size_t v29; // [rsp+20h] [rbp-58h]
  __m256i v30; // [rsp+28h] [rbp-50h] BYREF
  __m256i v31; // [rsp+48h] [rbp-30h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+48h]
  __int64 v33; // [rsp+C8h] [rbp+50h]

  v32 = 0LL;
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
  v16 = 0LL;
  v17 = a3;
  HypercallCachedPages[1] = a2;
  v18 = 0;
  LODWORD(v33) = 201;
  v30.m256i_i64[3] = v15;
  *HypercallCachedPages = a1;
  while ( 1 )
  {
    v29 = v16;
    v19 = 4096;
    if ( v17 < 0x1000 )
    {
      v19 = v17;
    }
    HypercallCachedPages[2] = a4 + v16;
    v18 ^= ((unsigned __int16)v19 ^ (unsigned __int16)v18) & 0xFFF;
    HIDWORD(v33) = v18;
    v20 = HvcallInitiateHypercall(v33, Next, v15);
    v21 = v20;
    if ( (_WORD)v20 )
    {
      break;
    }
    v22 = HIDWORD(v20);
    v23 = WORD2(v20) & 0xFFF;
    memmove((void *)(v32 + a6), v14, v23);
    v16 = v23 + v32;
    v17 = a3 - v23;
    v24 = a3 == v23;
    v32 += v23;
    a3 -= v23;
    if ( v24 )
    {
      v25 = 0;
      goto LABEL_13;
    }
  }
  v25 = HvlpHvToNtStatus(v20);
  v22 = HIDWORD(v21);
LABEL_13:
  HvlpReleaseHypercallPage((unsigned int *)&v30, v17);
  HvlpReleaseHypercallPage((unsigned int *)&v31, v26);
  result = v25;
  *a5 = v29 + (v22 & 0xFFF);
  return result;
}
