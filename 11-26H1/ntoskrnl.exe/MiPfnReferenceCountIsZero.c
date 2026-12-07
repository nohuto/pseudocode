/*
 * XREFs of MiPfnReferenceCountIsZero
 * Callers:
 *     MiAddPageToInsertList
 *     MiCombineInitialFinish
 *     MiCombineWithStandbyExisting
 *     MiHardFaultPageRelease
 *     MiInsertProtectedStandbyPage
 *     MiLockMirrorWritePages
 *     MiNoPagesLastChance
 *     MiSwapHardFaultPage
 *     MiWalkImageReleasePage
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiPfnReferenceCountIsZero(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // r9
  unsigned __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rdx
  _KPROCESS *v8; // rax
  __int64 v9; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax

  v2 = a1;
  if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
  {
    KeBugCheckEx(0x4Eu, 7uLL, a2, *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL, 0LL);
  }
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 32) &= ~0x10000000u;
    }
    v12 = *(_QWORD *)(a1 + 16);
    if ( (v12 & 0x400) == 0 && ((v12 & 8) != 0 || (v12 & 4) != 0) && v12 )
    {
      MiReleasePageFileInfo(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)), v12, 1);
    }
    return MiInsertPageInFreeOrZeroedList(a2, 2LL);
  }
  else
  {
    v4 = a1 + 16;
    v5 = *(_QWORD *)(a1 + 16);
    if ( (unsigned __int64)(a1 + 16) >= 0xFFFFF6FB7DBED000uLL
      && v4 <= 0xFFFFF6FB7DBED7F8uLL
      && (v5 & 1) != 0
      && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
    {
      v8 = MiPteHasShadow();
      if ( v8 )
      {
        KernelWaitTime = v8[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v11 = *(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF));
          if ( (v11 & 0x20) != 0 )
          {
            v9 |= 0x20uLL;
          }
          v5 = v9 | 0x42;
          if ( (v11 & 0x42) == 0 )
          {
            v5 = v9;
          }
        }
      }
    }
    *(_QWORD *)v4 = ((v5 & 0x400) != 0 ? -5LL : -65537LL) & v5;
    v6 = 8LL;
    if ( (*(_BYTE *)(v2 + 34) & 0x10) == 0 )
    {
      v6 = 4LL;
    }
    return MiInsertPageInList(v2, v6);
  }
}
