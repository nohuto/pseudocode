/*
 * XREFs of HvlpGetLogicalProcessorProperty
 * Callers:
 *     HvGetMachineCheckContext
 *     HvlLpGetLogicalProcessorHwId
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpReleaseHypercallPage
 *     KeDisableInterrupts
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall HvlpGetLogicalProcessorProperty(int a1, int a2, _OWORD *a3)
{
  struct _KPRCB *CurrentPrcb; // rdi
  PSLIST_ENTRY v7; // rax
  _QWORD *HypercallCachedPages; // rbx
  __int64 Next; // rsi
  struct _KPRCB *v10; // r14
  PSLIST_ENTRY v11; // rax
  _OWORD *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int128 v16; // xmm1
  __int64 v17; // rdx
  char *v19; // rcx
  __m256i v20; // [rsp+20h] [rbp-48h] BYREF
  __m256i v21; // [rsp+40h] [rbp-28h] BYREF

  memset(&v21, 0, 28);
  memset(&v20, 0, 28);
  if ( (HvlpFlags & 8) != 0
    && (CurrentPrcb = KeGetCurrentPrcb(),
        v7 = RtlpInterlockedPopEntrySList(&CurrentPrcb->HypercallPageList),
        (HypercallCachedPages = &v7->Next) != 0LL) )
  {
    Next = (__int64)v7[1].Next;
    *(__int16 *)((char *)&v21.m256i_i16[4] + 1) = (unsigned int)CurrentPrcb >> 8;
    v21.m256i_i8[11] = BYTE3(CurrentPrcb);
    v21.m256i_i32[3] = HIDWORD(CurrentPrcb);
    v21.m256i_i32[0] = 1;
    v21.m256i_i8[8] = (char)CurrentPrcb;
    v21.m256i_i64[2] = (__int64)v7;
  }
  else
  {
    v21.m256i_i32[0] = 4;
    v21.m256i_i8[8] = KeDisableInterrupts();
    v21.m256i_i32[3] = 1;
    HypercallCachedPages = KeGetCurrentPrcb()->HypercallCachedPages;
    Next = HypercallCachedPages[2];
  }
  v21.m256i_i64[3] = Next;
  if ( (HvlpFlags & 8) != 0
    && (v10 = KeGetCurrentPrcb(), v11 = RtlpInterlockedPopEntrySList(&v10->HypercallPageList), (v12 = v11) != 0LL) )
  {
    v13 = (__int64)v11[1].Next;
    *(__int16 *)((char *)&v20.m256i_i16[4] + 1) = (unsigned int)v10 >> 8;
    v20.m256i_i8[11] = BYTE3(v10);
    v20.m256i_i32[3] = HIDWORD(v10);
    v20.m256i_i32[0] = 1;
    v20.m256i_i8[8] = (char)v10;
    v20.m256i_i64[2] = (__int64)v11;
  }
  else
  {
    v20.m256i_i32[0] = 4;
    v20.m256i_i8[8] = KeDisableInterrupts();
    v20.m256i_i32[3] = 2;
    v19 = (char *)KeGetCurrentPrcb()->HypercallCachedPages;
    v13 = *((_QWORD *)v19 + 514);
    v12 = v19 + 4096;
  }
  v20.m256i_i64[3] = v13;
  *(_DWORD *)HypercallCachedPages = a1;
  *((_DWORD *)HypercallCachedPages + 1) = a2;
  if ( (unsigned __int16)HvcallInitiateHypercall(122LL, Next, v13) )
  {
    v15 = -1073741823;
  }
  else
  {
    v15 = 0;
    v16 = v12[1];
    *a3 = *v12;
    a3[1] = v16;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v20, v14);
  HvlpReleaseHypercallPage((unsigned int *)&v21, v17);
  return v15;
}
