/*
 * XREFs of MiFillPhysicalPages
 * Callers:
 *     MiGetCachedPoolPages
 *     MiInitializeDummyPages
 *     MiInitializeSystemPageTable
 *     MxMapVa
 * Callees:
 *     AccelFillMemory
 *     KeZeroPages
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MxGetPhase0Mapping
 */

void __fastcall MiFillPhysicalPages(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 *v6; // r15
  void *MmInternal; // rsi
  __int64 Phase0Mapping; // rbx
  unsigned __int64 v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = a3;
  LOBYTE(v13) = 17;
  v6 = 0LL;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    Phase0Mapping = MiMapPageInHyperSpaceWorker(a2, &v13, 0x80000000LL);
  }
  else
  {
    Phase0Mapping = MxGetPhase0Mapping();
    v6 = (unsigned __int64 *)((((Phase0Mapping & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    *v6 = MiMakeValidPte((unsigned __int64)v6, a2, -1610612732);
  }
  if ( a4 )
  {
    memset64((void *)Phase0Mapping, a4, 0x200uLL);
  }
  else
  {
    if ( !a1 )
    {
LABEL_5:
      KeZeroPages((__m128i *)Phase0Mapping, 0x1000uLL);
      goto LABEL_6;
    }
    if ( (int)AccelFillMemory(a1, Phase0Mapping, 4096LL, 0, 3LL) < 0 )
    {
      _InterlockedIncrement(&dword_140EF5334);
      goto LABEL_5;
    }
  }
LABEL_6:
  if ( MmInternal )
  {
    v10 = (unsigned __int8)v13;
    v11 = (_QWORD *)((((Phase0Mapping & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v12 = 1LL;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    do
    {
      *v11++ = 0LL;
      --v12;
    }
    while ( v12 );
    if ( (_BYTE)v10 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v10);
      }
      __writecr8(v10);
    }
  }
  else
  {
    *v6 = 0LL;
    MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
  }
}
