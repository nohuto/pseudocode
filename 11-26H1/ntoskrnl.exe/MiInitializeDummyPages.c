/*
 * XREFs of MiInitializeDummyPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAllocateDummyPage
 *     MiFillPhysicalPages
 *     MiFillPhysicalPagesWithPtes
 *     MiIncreaseUsedPtesInPfn
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 */

void MiInitializeDummyPages()
{
  unsigned int v0; // ebp
  __int64 DemandZeroPte; // rbx
  __int64 v2; // rsi
  int v3; // edx
  __int64 v4; // r8
  __int64 DummyPage; // r15
  __int64 v6; // rdi
  unsigned __int8 CurrentIrql; // r14
  int v8; // r8d
  unsigned __int64 ValidPte; // rax
  __int64 v10; // rbx
  __int64 v11; // r8
  unsigned int v12; // [rsp+60h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+68h] [rbp+10h] BYREF

  v0 = 0;
  DemandZeroPte = MiMakeDemandZeroPte(1);
  v12 = 0;
  do
  {
    v2 = 0LL;
    do
    {
      DummyPage = MiAllocateDummyPage();
      v6 = 48 * DummyPage - 0x220000000000LL;
      *(_QWORD *)(v6 + 16) = DemandZeroPte;
      if ( (_DWORD)v2 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v3) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
        }
        v13.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v13);
          }
          while ( *(__int64 *)(v6 + 24) < 0 );
        }
        *(_DWORD *)(v6 + 32) &= ~0x200000u;
        *(_DWORD *)(v6 + 32) &= ~0x80000u;
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFF8FFFF | 0x50000;
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFFF0000 | 1;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(v6 + 24) & 0xC000000000000000uLL | 0x201;
        MiIncreaseUsedPtesInPfn(v6, 512);
        _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( CurrentIrql < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        v8 = 134217729;
        if ( (_DWORD)v2 == 1 )
        {
          v8 = 1;
        }
        ValidPte = MiMakeValidPte(
                     (((unsigned __int64)MmPfnDatabase >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                     *((_QWORD *)&MiState + 7 * v0 + (unsigned int)v2 + 4943),
                     v8);
        if ( (MiFlags & 0x8000000) == 0 && ((unsigned __int8)(1 << v2) & (unsigned __int8)byte_140E2DA49) != 0 )
        {
          ValidPte &= ~0x20uLL;
        }
        if ( (_DWORD)v2 == 2 )
        {
          *((_QWORD *)&MiState + 7 * v0 + 4950) = ValidPte;
        }
        MiFillPhysicalPagesWithPtes(DummyPage, ValidPte);
      }
      else
      {
        MiFillPhysicalPages(0LL, DummyPage, v4, -(__int64)(v0 != 0));
      }
      *(&qword_140E363C0[7 * v0] + v2) = (PVOID)DummyPage;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (int)v2 <= 3 );
    v0 = v12 + 1;
    v12 = v0;
  }
  while ( v0 < 2 );
  v10 = MiAllocateDummyPage();
  MiFillPhysicalPages(0LL, v10, v11, 0LL);
  qword_140E36430 = v10;
}
