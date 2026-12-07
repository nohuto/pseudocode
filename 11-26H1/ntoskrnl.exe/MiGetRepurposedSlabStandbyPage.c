/*
 * XREFs of MiGetRepurposedSlabStandbyPage
 * Callers:
 *     MiGetPageFromSlabAllocator
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiDiscardTransitionPfnEx
 *     MiLockPageListAndFirstPage
 *     MiReInitializeFreeSlabPfn
 *     MiReleasePageListLock
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiGetRepurposedSlabStandbyPage(__int64 a1)
{
  _QWORD *v1; // r14
  int v3; // edx
  unsigned __int8 CurrentIrql; // di
  __int64 Page; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  _BYTE v11[112]; // [rsp+20h] [rbp-B8h] BYREF

  v1 = *(_QWORD **)(a1 + 80);
  if ( *v1 == 0x3FFFFFFFFFLL )
  {
    return -1LL;
  }
  memset_0(v11, 0, 0x68uLL);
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
  Page = MiLockPageListAndFirstPage((__int64)v1, (__int64)v11);
  v7 = Page;
  if ( Page == -1 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    return -1LL;
  }
  v8 = 48 * Page - 0x220000000000LL;
  MiUnlinkPageFromListEx(v8, (v11[0] != 0) + 1);
  MiReleasePageListLock((__int64)v1, (__int64)v11);
  MiDiscardTransitionPfnEx(v8, 2048);
  *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFF8FFFF | 0x10000;
  MiReInitializeFreeSlabPfn(v8, a1);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(CurrentIrql);
  }
  return v7;
}
