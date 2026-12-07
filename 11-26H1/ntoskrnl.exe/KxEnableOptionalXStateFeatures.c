/*
 * XREFs of KxEnableOptionalXStateFeatures
 * Callers:
 *     KeEnableOptionalXStateFeaturesApc
 *     KiEnableOptionalXStateFeatures
 * Callees:
 *     KeCopyXfdMaskToTeb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KxEnableOptionalXStateFeatures(__int64 a1, __int64 a2, void *a3, char *a4)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v10; // rdx
  int v11; // eax
  size_t v12; // r8
  char v13; // al
  __int64 v14; // rsi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 544) + 784LL) )
  {
    return 3221225659LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v10 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (a2 & *(_QWORD *)(a1 + 1064)) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 116);
    if ( (v11 & 0x800000) != 0 )
    {
      v13 = 0;
    }
    else
    {
      v12 = (unsigned int)KeDecoupledStateSaveAreaLength;
      *(_DWORD *)(a1 + 116) = v11 | 0x800000;
      *(_QWORD *)(a1 + 96) = a3;
      memset_0(a3, 0, v12);
      v13 = 1;
    }
    *a4 = v13;
    *(_QWORD *)(a1 + 592) |= a2;
    v14 = ~a2;
    *(_QWORD *)(a1 + 1064) &= v14;
    v15 = v14 & __readmsr(0x1C4u);
    v16 = HIDWORD(v15);
    __writemsr(0x1C4u, v15);
    if ( KiIrqlFlags )
    {
      LOBYTE(v16) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
    }
    __writecr8(CurrentIrql);
    KeCopyXfdMaskToTeb((_QWORD *)a1);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(CurrentIrql);
    *a4 = 0;
  }
  return 0LL;
}
