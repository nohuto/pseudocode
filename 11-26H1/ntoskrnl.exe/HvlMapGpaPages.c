/*
 * XREFs of HvlMapGpaPages
 * Callers:
 *     VmpFillSlat
 *     VmpInvalidateSingleGpaRange
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     memmove
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlMapGpaPages(__int64 a1, __int64 a2, int a3, unsigned __int64 a4, __int64 a5, __int64 *a6)
{
  struct _KPRCB *CurrentPrcb; // rbx
  PSLIST_ENTRY v11; // rax
  __int64 v12; // r8
  _QWORD *HypercallCachedPages; // rdi
  __int64 Next; // r14
  void *v15; // rax
  unsigned __int64 v16; // rsi
  __int64 v17; // r15
  int v18; // r13d
  int i; // ebx
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int16 v22; // bx
  __int64 result; // rax
  __m256i v24; // [rsp+20h] [rbp-28h] BYREF
  __int64 v25; // [rsp+90h] [rbp+48h]
  int v28; // [rsp+B8h] [rbp+70h]

  *a6 = 0LL;
  v28 = (a3 >> 31) & 9;
  memset(&v24, 0, 28);
  if ( (HvlpFlags & 8) != 0
    && (CurrentPrcb = KeGetCurrentPrcb(),
        v11 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList),
        v12 = 0LL,
        (HypercallCachedPages = &v11->Next) != 0LL) )
  {
    *(__int16 *)((char *)&v24.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
    v24.m256i_i8[11] = BYTE3(CurrentPrcb);
    v24.m256i_i32[0] = 1;
    Next = (__int64)v11[1].Next;
    v24.m256i_i32[3] = HIDWORD(CurrentPrcb);
    v24.m256i_i8[8] = (char)CurrentPrcb;
    v24.m256i_i64[2] = (__int64)v11;
  }
  else
  {
    v24.m256i_i32[0] = 4;
    v24.m256i_i8[8] = KeDisableInterrupts();
    v24.m256i_i32[3] = 1;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = HypercallCachedPages[2];
  }
  v24.m256i_i64[3] = Next;
  v15 = HypercallCachedPages + 3;
  HypercallCachedPages[1] = v12;
  *((_DWORD *)HypercallCachedPages + 5) = v12;
  *HypercallCachedPages = a1;
  v16 = a4;
  v17 = *a6;
  *((_DWORD *)HypercallCachedPages + 4) = a3;
  v18 = a3 & 0x30000;
  LODWORD(v25) = 75;
  for ( i = 0; ; i = HIDWORD(v25) )
  {
    if ( v16 >= 0x1FD )
    {
      v16 = 509LL;
    }
    if ( !v18 )
    {
      v17 = *a6;
      memmove(v15, (const void *)(a5 + 8 * *a6), 8 * v16);
    }
    HIDWORD(v25) = v16 & 0xFFF | i & 0xFFFFF000;
    HypercallCachedPages[1] = a2 + (v17 << v28);
    v20 = HvcallInitiateHypercall(v25, Next, 0LL);
    v22 = v20;
    if ( (_WORD)v20 )
    {
      break;
    }
    *a6 += WORD2(v20) & 0xFFF;
    v15 = HypercallCachedPages + 3;
    v17 = *a6;
    v16 = a4 - *a6;
    if ( !v16 )
    {
      break;
    }
  }
  HvlpReleaseHypercallPage((unsigned int *)&v24, v21);
  result = 0LL;
  if ( v22 )
  {
    return HvlpHvToNtStatus(v22);
  }
  return result;
}
