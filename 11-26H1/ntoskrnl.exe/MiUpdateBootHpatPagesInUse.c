/*
 * XREFs of MiUpdateBootHpatPagesInUse
 * Callers:
 *     MiHandleBootImage
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiFindLoaderAppliedHotPatchEntry
 *     MiGetPfnSlabType
 *     MiIsPfnFromChargedSlabAllocation
 *     MiMarkPfnVerified
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiUpdateBootHpatPagesInUse(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *LoaderAppliedHotPatchEntry; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  _QWORD *v12; // r12
  unsigned __int8 CurrentIrql; // bp
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  int IsPfnFromChargedSlabAllocation; // eax
  unsigned __int64 v18; // r9
  unsigned int v19; // edx
  PVOID v20; // rax
  unsigned int v21; // [rsp+68h] [rbp+20h] BYREF

  if ( !dword_140E36934 )
  {
    return 0LL;
  }
  LoaderAppliedHotPatchEntry = MiFindLoaderAppliedHotPatchEntry(a1, a3);
  if ( !LoaderAppliedHotPatchEntry )
  {
    return 0LL;
  }
  if ( _bittest16((const signed __int16 *)(v7 + 110), 9u) )
  {
    v9 = *((unsigned int *)LoaderAppliedHotPatchEntry + 13);
  }
  else
  {
    v9 = *((unsigned int *)LoaderAppliedHotPatchEntry + 12);
  }
  v10 = (((8 * (_WORD)v9) & 0xFFF) != 0LL) + (v9 >> 9);
  v8 = 2 * v10;
  if ( v10 )
  {
    v11 = 0LL;
    v12 = &a2[2 * v10];
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    while ( a2 < v12 )
    {
      v14 = 48 * ((*a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v21 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v21);
        }
        while ( *(__int64 *)(v14 + 24) < 0 );
      }
      if ( ((*(_QWORD *)(v14 + 40) >> 60) & 7) != 3 )
      {
        MiMarkPfnVerified(v14, 4);
      }
      if ( (unsigned int)MiGetPfnSlabType(v14) == 9 )
      {
        v19 = 1;
        _InterlockedIncrement64(&qword_140E3DC40);
      }
      else
      {
        IsPfnFromChargedSlabAllocation = MiIsPfnFromChargedSlabAllocation(v14, v15, v16, v11++);
        v19 = IsPfnFromChargedSlabAllocation != 0 ? 7 : 3;
        if ( IsPfnFromChargedSlabAllocation )
        {
          v11 = v18;
        }
      }
      *(_DWORD *)(v14 + 32) = *(_DWORD *)(v14 + 32) & 0xFFFF0000 | 3;
      *(_QWORD *)(v14 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v14 + 16), v19);
      _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ++a2;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v11 )
    {
      MiAcquireNonPagedResources(&MiSystemPartition, v11, 0LL, 0LL);
      qword_140E3DC68 += v11;
    }
    _InterlockedAdd64(&qword_140E2DB68, v8);
    v20 = *(PVOID *)(a1 + 48);
    if ( v20 == PsNtosImageBase || v20 == PsHalImageBase )
    {
      _InterlockedAdd64(&qword_140E36A58, v11 - v8);
    }
    else
    {
      _InterlockedAdd(&dword_140E36A68, v11 - v8);
    }
  }
  return v8;
}
