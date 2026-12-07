/*
 * XREFs of SmmUnmapMdl
 * Callers:
 *     ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall SmmUnmapMdl(__int64 a1, _MDL *a2, void *a3)
{
  unsigned __int64 *v6; // rbp
  void *v8; // rdi

  if ( a3 <= MmHighestUserAddress )
  {
    v8 = a3;
  }
  else
  {
    v6 = (unsigned __int64 *)(a1 + 32);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 32), 0);
    if ( (*(_DWORD *)(a1 + 48))-- == 1 )
    {
      v8 = a3;
    }
    else
    {
      v8 = 0LL;
      if ( a3 != a2->MappedSystemVa )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 420;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pMappedAddress == pMdl->MappedSystemVa",
          420LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    ExReleasePushLockExclusiveEx(v6, 0);
  }
  if ( v8 )
  {
    MmUnmapLockedPages(a3, a2);
  }
}
