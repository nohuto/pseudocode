/*
 * XREFs of HvlLpReadCpuid
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlLpReadCpuid(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  struct _KPRCB *CurrentPrcb; // rdi
  PSLIST_ENTRY v10; // rax
  _QWORD *HypercallCachedPages; // rbx
  __int64 Next; // rsi
  struct _KPRCB *v13; // r14
  PSLIST_ENTRY v14; // rax
  _DWORD *v15; // rdi
  __int64 v16; // r8
  __int16 v17; // ax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  char *v22; // rcx
  __m256i v23; // [rsp+20h] [rbp-40h] BYREF
  __m256i v24; // [rsp+40h] [rbp-20h] BYREF

  memset(&v24, 0, 28);
  memset(&v23, 0, 28);
  if ( (HvlpFlags & 8) != 0
    && (CurrentPrcb = KeGetCurrentPrcb(),
        v10 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList),
        (HypercallCachedPages = &v10->Next) != 0LL) )
  {
    Next = (__int64)v10[1].Next;
    *(__int16 *)((char *)&v24.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
    v24.m256i_i8[11] = BYTE3(CurrentPrcb);
    v24.m256i_i32[3] = HIDWORD(CurrentPrcb);
    v24.m256i_i32[0] = 1;
    v24.m256i_i8[8] = (char)CurrentPrcb;
    v24.m256i_i64[2] = (__int64)v10;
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
  if ( (HvlpFlags & 8) != 0
    && (v13 = KeGetCurrentPrcb(), v14 = RtlpInterlockedPopEntrySList(&v13->HypercallPageList), (v15 = v14) != 0LL) )
  {
    v16 = (__int64)v14[1].Next;
    *(__int16 *)((char *)&v23.m256i_i16[4] + 1) = (unsigned int)v13 >> 8;
    v23.m256i_i8[11] = BYTE3(v13);
    v23.m256i_i32[3] = HIDWORD(v13);
    v23.m256i_i32[0] = 1;
    v23.m256i_i8[8] = (char)v13;
    v23.m256i_i64[2] = (__int64)v14;
  }
  else
  {
    v23.m256i_i32[0] = 4;
    v23.m256i_i8[8] = KeDisableInterrupts();
    v23.m256i_i32[3] = 2;
    v22 = (char *)KeGetCurrentPrcb()->HypercallCachedPages;
    v16 = *((_QWORD *)v22 + 514);
    v15 = v22 + 4096;
  }
  *(_DWORD *)HypercallCachedPages = a1;
  v23.m256i_i64[3] = v16;
  *((_DWORD *)HypercallCachedPages + 1) = 0x10000;
  *((_DWORD *)HypercallCachedPages + 2) = a2;
  *((_DWORD *)HypercallCachedPages + 3) = 0;
  v17 = HvcallInitiateHypercall(0x100000088LL, Next, v16);
  *a3 = *v15;
  *a4 = v15[1];
  v18 = v17 != 0 ? 0xC0000001 : 0;
  *a5 = v15[2];
  v19 = (unsigned int)v15[3];
  *a6 = v19;
  HvlpReleaseHypercallPage((unsigned int *)&v23, v19);
  HvlpReleaseHypercallPage((unsigned int *)&v24, v20);
  return v18;
}
