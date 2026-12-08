/*
 * XREFs of MiReplenishUltraPageTables
 * Callers:
 *     MiBackgroundZeroComplete
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetUltraPage
 *     MiInitializePageColorBase
 *     MiPageToNode
 *     MiReleaseFreshPage
 *     MiReleaseNonPagedResources
 *     MiReturnCommit
 *     MiSimpleInsertPage
 */

void __fastcall MiReplenishUltraPageTables(unsigned int a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbp
  LONG *v5; // rcx
  KIRQL v6; // si
  LONG *v7; // rcx
  ULONG_PTR UltraPage; // rax
  __int64 v9; // r14
  LONG *v10; // rcx
  _OWORD v11[5]; // [rsp+20h] [rbp-58h] BYREF

  v2 = a1;
  v11[0] = 0LL;
  MiInitializePageColorBase(0LL, 3, a1 + 1, (__int64)v11);
  v4 = *(_QWORD *)(384 * v2 + qword_140E2DA78 + 376);
  if ( *(_QWORD *)(v4 + 856) < 0x100uLL )
  {
    v5 = (LONG *)(v4 + 872);
    if ( (a2 & 4) != 0 )
    {
      v6 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v5);
    }
    else
    {
      v6 = ExAcquireSpinLockExclusive(v5);
    }
    while ( 1 )
    {
      v7 = (LONG *)(v4 + 872);
      if ( *(_QWORD *)(v4 + 856) >= 0x100uLL )
      {
        break;
      }
      if ( v6 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v7);
      }
      else
      {
        ExReleaseSpinLockExclusive(v7, v6);
      }
      if ( !(unsigned int)MiChargeCommit(&MiSystemPartition, 1uLL, 0) )
      {
        return;
      }
      if ( !(unsigned int)MiChargeResident(&MiSystemPartition, 1uLL, 0LL) )
      {
        MiReturnCommit((__int64)&MiSystemPartition, 1uLL, 0);
        return;
      }
      UltraPage = MiGetUltraPage((__int64)v11, a2);
      v9 = UltraPage;
      if ( UltraPage == -1LL )
      {
        goto LABEL_18;
      }
      if ( (unsigned int)MiPageToNode(UltraPage) != (_DWORD)v2 )
      {
        MiReleaseFreshPage(48 * v9 - 0x220000000000LL);
LABEL_18:
        MiReleaseNonPagedResources((__int64)&MiSystemPartition, 1uLL);
        return;
      }
      v10 = (LONG *)(v4 + 872);
      if ( v6 == 17 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(v10);
      }
      else
      {
        ExAcquireSpinLockExclusive(v10);
      }
      MiSimpleInsertPage(v4 + 840, v9, 2);
    }
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockExclusive(v7, v6);
    }
  }
}
