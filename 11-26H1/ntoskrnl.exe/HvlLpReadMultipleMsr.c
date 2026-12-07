/*
 * XREFs of HvlLpReadMultipleMsr
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlLpReadMultipleMsr(int a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v7; // r15d
  struct _KPRCB *CurrentPrcb; // rdi
  PSLIST_ENTRY v9; // rax
  _QWORD *HypercallCachedPages; // rbx
  __int64 Next; // rsi
  struct _KPRCB *v12; // r15
  PSLIST_ENTRY v13; // rax
  PSLIST_ENTRY v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int16 v19; // ax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int i; // ebx
  __int64 v23; // rdx
  bool v25; // al
  _SLIST_ENTRY *v26; // rcx
  __int64 v27; // [rsp+28h] [rbp-50h]
  __m256i v28; // [rsp+30h] [rbp-48h] BYREF
  __m256i v29; // [rsp+50h] [rbp-28h] BYREF

  v7 = a1;
  memset(&v29, 0, 28);
  memset(&v28, 0, 28);
  if ( 16 * a2 > 0x1000 )
  {
    return 3221225485LL;
  }
  LODWORD(v27) = 136;
  HIDWORD(v27) = a2 & 0xFFF;
  if ( (HvlpFlags & 8) != 0
    && (CurrentPrcb = KeGetCurrentPrcb(),
        v9 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList),
        (HypercallCachedPages = &v9->Next) != 0LL) )
  {
    *(__int16 *)((char *)&v29.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
    v29.m256i_i8[11] = BYTE3(CurrentPrcb);
    v29.m256i_i32[0] = 1;
    Next = (__int64)v9[1].Next;
    v29.m256i_i32[3] = HIDWORD(CurrentPrcb);
    v29.m256i_i8[8] = (char)CurrentPrcb;
    v29.m256i_i64[2] = (__int64)v9;
  }
  else
  {
    v29.m256i_i32[0] = 4;
    v29.m256i_i8[8] = KeDisableInterrupts();
    v29.m256i_i32[3] = 1;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = HypercallCachedPages[2];
  }
  v29.m256i_i64[3] = Next;
  if ( (HvlpFlags & 8) == 0 )
  {
    v28.m256i_i32[0] = 4;
    v25 = KeDisableInterrupts();
    goto LABEL_16;
  }
  v12 = KeGetCurrentPrcb();
  v13 = RtlpInterlockedPopEntrySList(&v12->HypercallPageList);
  v14 = v13;
  if ( !v13 )
  {
    v28.m256i_i32[0] = 4;
    v25 = KeDisableInterrupts();
    v7 = a1;
LABEL_16:
    v28.m256i_i8[8] = v25;
    v28.m256i_i32[3] = 2;
    v26 = (_SLIST_ENTRY *)KeGetCurrentPrcb()->HypercallCachedPages;
    v15 = (__int64)v26[257].Next;
    v14 = v26 + 256;
    goto LABEL_8;
  }
  v15 = (__int64)v13[1].Next;
  *(__int16 *)((char *)&v28.m256i_i16[4] + 1) = (unsigned int)v12 >> 8;
  v28.m256i_i8[11] = BYTE3(v12);
  v28.m256i_i8[8] = (char)v12;
  v7 = a1;
  v28.m256i_i32[3] = HIDWORD(v12);
  v28.m256i_i32[0] = 1;
  v28.m256i_i64[2] = (__int64)v13;
LABEL_8:
  v16 = 0LL;
  for ( v28.m256i_i64[3] = v15; (unsigned int)v16 < a2; LODWORD(HypercallCachedPages[v17 + 1]) = v18 )
  {
    v17 = 2LL * (unsigned int)v16;
    LODWORD(HypercallCachedPages[v17]) = v7;
    HIDWORD(HypercallCachedPages[v17]) = 65537;
    v18 = *(_DWORD *)(a3 + 4 * v16);
    v16 = (unsigned int)(v16 + 1);
  }
  v19 = HvcallInitiateHypercall(v27, Next, v15);
  v21 = 0LL;
  for ( i = v19 != 0 ? 0xC0000001 : 0; (unsigned int)v21 < a2; v21 = (unsigned int)(v21 + 1) )
  {
    *(_QWORD *)(a4 + 8 * v21) = v14[(unsigned int)v21].Next;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v28, v20);
  HvlpReleaseHypercallPage((unsigned int *)&v29, v23);
  return i;
}
