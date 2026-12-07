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
  __int64 v8; // r9
  ULONG_PTR UltraPage; // rax
  __int64 v10; // r14
  LONG *v11; // rcx
  _OWORD v12[5]; // [rsp+20h] [rbp-58h] BYREF

  v2 = a1;
  v12[0] = 0LL;
  MiInitializePageColorBase(0LL, 3, a1 + 1, (__int64)v12);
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
      if ( !(unsigned int)MiChargeCommit(&MiSystemPartition, 1LL, 0LL, v8) )
      {
        return;
      }
      if ( !(unsigned int)MiChargeResident(&MiSystemPartition, 1uLL, 0LL) )
      {
        MiReturnCommit((__int64)&MiSystemPartition, 1uLL, 0);
        return;
      }
      UltraPage = MiGetUltraPage((__int64)v12, a2);
      v10 = UltraPage;
      if ( UltraPage == -1LL )
      {
        goto LABEL_18;
      }
      if ( (unsigned int)MiPageToNode(UltraPage) != (_DWORD)v2 )
      {
        MiReleaseFreshPage(48 * v10 - 0x220000000000LL);
LABEL_18:
        MiReleaseNonPagedResources((__int64)&MiSystemPartition, 1uLL);
        return;
      }
      v11 = (LONG *)(v4 + 872);
      if ( v6 == 17 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(v11);
      }
      else
      {
        ExAcquireSpinLockExclusive(v11);
      }
      MiSimpleInsertPage(v4 + 840, v10, 2);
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
