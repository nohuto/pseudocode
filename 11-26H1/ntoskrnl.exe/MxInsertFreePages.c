/*
 * XREFs of MxInsertFreePages
 * Callers:
 *     MxInsertPagesInFreeList
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCreateInitialLargeLeafPfns
 *     MiCreateInitialPfns
 *     MiCreatePfnTemplate
 *     MiDetermineNewPfnHeatState
 *     MiInitializeAllResidentPageBasePfns
 *     MiInsertPageInFreeOrZeroedList
 *     MiPageToNode
 *     MiRestrictRangeToNode
 */

__int64 __fastcall MxInsertFreePages(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, unsigned int a3, int a4)
{
  int v4; // eax
  ULONG_PTR v6; // r14
  const __m128i *v7; // r15
  __m128i *v8; // rdi
  __int64 CurrentIrql; // r12
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  ULONG_PTR v12; // rsi
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // r13d
  __int64 result; // rax
  _OWORD v17[7]; // [rsp+40h] [rbp-78h] BYREF
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+10h]
  unsigned int v20; // [rsp+D0h] [rbp+18h]
  int v21; // [rsp+D8h] [rbp+20h]

  v21 = a4;
  v20 = a3;
  memset(v17, 0, 48);
  v4 = a4;
  v6 = BugCheckParameter2;
  v7 = 0LL;
  v8 = (__m128i *)(48 * BugCheckParameter2 - 0x220000000000LL);
  CurrentIrql = KeGetCurrentIrql();
  v19 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    v4 = v21;
  }
  if ( a2 )
  {
    v10 = v20;
    do
    {
      if ( v4 )
      {
        v11 = 3;
      }
      else
      {
        v11 = (KeFeatureBits & 0x2000000000LL) == 0;
      }
      v12 = 1LL;
      while ( v11 < 4 )
      {
        v12 = MiPageSizes[v11];
        if ( ((v12 - 1) & v6) == 0 && a2 >= v12 && MiRestrictRangeToNode(v6, a2) >= v12 )
        {
          v12 = MiPageSizes[v11];
          v13 = MiPageToNode(v6);
          v14 = MiDetermineNewPfnHeatState(0, v11, qword_140E38090 + 56320LL * v13);
          v15 = v10 | 0x400;
          if ( !v14 )
          {
            v15 = v10 & 0xFFFFFBFF;
          }
          if ( v12 == 1 )
          {
            if ( !v7 )
            {
              v7 = (const __m128i *)v17;
              MiCreatePfnTemplate((__int64)v17, 0, 0);
            }
            if ( (v10 & 1) != 0 )
            {
              v7[2].m128i_i32[0] &= 0xFFF8FFFF;
            }
            MiCreateInitialPfns(v8, 1uLL, v7);
          }
          else
          {
            MiInitializeAllResidentPageBasePfns((unsigned __int16 *)&MiSystemPartition, v6, v12, v11, 1, v14 == 0, 0);
            MiCreateInitialLargeLeafPfns(v6, v12, v11, 1, 0, 0);
          }
          v18.Value = 0;
          while ( _interlockedbittestandset64(&v8[1].m128i_i32[2], 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v18);
            }
            while ( v8[1].m128i_i64[1] < 0 );
          }
          MiInsertPageInFreeOrZeroedList(v6, v15);
          _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
          v10 = v15;
          break;
        }
        ++v11;
      }
      v6 += v12;
      v8 += 3 * v12;
      v4 = v21;
      a2 -= v12;
    }
    while ( a2 );
    LOBYTE(CurrentIrql) = v19;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  return result;
}
