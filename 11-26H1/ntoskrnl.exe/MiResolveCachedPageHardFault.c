/*
 * XREFs of MiResolveCachedPageHardFault
 * Callers:
 *     MmCheckCachedPageStates
 * Callees:
 *     MiAcquireCachedPageLocks
 *     MiGetPageForSystemCache
 *     MiGetSubsectionFromPte
 *     MiInitializePfn
 *     MiMakeValidPte
 *     MiPfnZeroingNeeded
 *     MiProtectionToCacheAttribute
 *     MiReferenceControlAreaPfn
 *     MiReleaseCachedPageLocks
 *     MiZeroPhysicalPage
 *     MmAccessFault
 */

__int64 __fastcall MiResolveCachedPageHardFault(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 *BugCheckParameter4,
        unsigned __int64 a6)
{
  char v9; // r15
  __int64 PageForSystemCache; // rax
  __int64 v11; // r14
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v13; // rdi
  unsigned int Flink; // ecx
  int v15; // eax
  unsigned int v16; // r14d
  int v17; // eax
  __int64 v19; // rbp
  unsigned __int64 v20; // rdi
  int v21; // eax
  int v22; // edx
  __int64 *SubsectionFromPte; // rax

  v9 = a2;
  PageForSystemCache = MiGetPageForSystemCache(a6, a2, *(_QWORD *)(a1 + 32) != 0LL);
  v11 = PageForSystemCache;
  if ( PageForSystemCache == -1 )
  {
    if ( (v9 & 2) == 0 )
    {
      MiReleaseCachedPageLocks(a1);
      CurrentThread = KeGetCurrentThread();
      v13 = (__int64)(a4 - a3) >> 3;
      Flink = (unsigned int)CurrentThread[1].WaitListEntry.Flink;
      v15 = BYTE4(CurrentThread[1].Queue);
      BYTE4(CurrentThread[1].Queue) = 1;
      v16 = v15 + 2 * Flink;
      if ( (unsigned int)v13 > Flink )
      {
        if ( (unsigned int)v13 > 0xF )
        {
          LODWORD(v13) = 15;
        }
        LODWORD(CurrentThread[1].WaitListEntry.Flink) = v13;
      }
      v17 = MmAccessFault(0, (__int64)(a3 << 25) >> 16);
      if ( v17 < 0 && *(int *)(a1 + 168) >= 0 )
      {
        *(_DWORD *)(a1 + 168) = v17;
      }
      BYTE4(CurrentThread[1].Queue) = v16 & 1;
      LODWORD(CurrentThread[1].WaitListEntry.Flink) = v16 >> 1;
      MiAcquireCachedPageLocks(a1, (ULONG_PTR)BugCheckParameter4);
    }
    return 3221225495LL;
  }
  else
  {
    v19 = 48 * PageForSystemCache - 0x220000000000LL;
    v20 = (a6 >> 5) & 0x1F;
    v21 = MiProtectionToCacheAttribute((a6 >> 5) & 0x1F);
    if ( MiPfnZeroingNeeded(v19, v21) )
    {
      MiZeroPhysicalPage(0LL, v11, 0, v22);
      *(_QWORD *)(v19 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
    }
    SubsectionFromPte = (__int64 *)MiGetSubsectionFromPte(a6);
    MiReferenceControlAreaPfn(*SubsectionFromPte, (__int64)SubsectionFromPte, 1u);
    MiInitializePfn(v19, (ULONG_PTR)BugCheckParameter4, v20, 18);
    *BugCheckParameter4 = MiMakeValidPte(a3, v11, (unsigned int)v20 | 0x20000000);
    return 0LL;
  }
}
