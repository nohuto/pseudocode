/*
 * XREFs of HvlLpWriteMultipleMsr
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlLpWriteMultipleMsr(int a1, unsigned int a2, __int64 a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // rbx
  PSLIST_ENTRY v9; // rax
  _QWORD *HypercallCachedPages; // rdx
  __int64 Next; // r9
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v18; // [rsp+28h] [rbp-30h]
  __m256i v19; // [rsp+30h] [rbp-28h] BYREF

  memset(&v19, 0, 28);
  if ( 32 * (unsigned __int64)a2 > 0x1000 )
  {
    return 3221225485LL;
  }
  LODWORD(v18) = 137;
  if ( (HvlpFlags & 8) != 0
    && (CurrentPrcb = KeGetCurrentPrcb(),
        v9 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList),
        (HypercallCachedPages = &v9->Next) != 0LL) )
  {
    Next = (__int64)v9[1].Next;
    *(__int16 *)((char *)&v19.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
    v19.m256i_i8[11] = BYTE3(CurrentPrcb);
    v19.m256i_i32[3] = HIDWORD(CurrentPrcb);
    v19.m256i_i32[0] = 1;
    v19.m256i_i8[8] = (char)CurrentPrcb;
    v19.m256i_i64[2] = (__int64)v9;
  }
  else
  {
    v19.m256i_i32[0] = 4;
    v19.m256i_i8[8] = KeDisableInterrupts();
    v19.m256i_i32[3] = 1;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = HypercallCachedPages[2];
  }
  v12 = 0LL;
  for ( v19.m256i_i64[3] = Next; (unsigned int)v12 < a2; HypercallCachedPages[v13 + 2] = v14 )
  {
    v13 = 4LL * (unsigned int)v12;
    LODWORD(HypercallCachedPages[v13]) = a1;
    HIDWORD(HypercallCachedPages[v13]) = 65537;
    LODWORD(HypercallCachedPages[v13 + 1]) = *(_DWORD *)(a3 + 4 * v12);
    v14 = *(_QWORD *)(a4 + 8 * v12);
    v12 = (unsigned int)(v12 + 1);
  }
  HIDWORD(v18) = a2 & 0xFFF;
  v15 = (unsigned __int16)HvcallInitiateHypercall(v18, Next, 0LL) != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v19, v16);
  return v15;
}
