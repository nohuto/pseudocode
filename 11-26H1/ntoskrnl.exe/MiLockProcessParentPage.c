/*
 * XREFs of MiLockProcessParentPage
 * Callers:
 *     MiCloneProcessAddressSpace
 *     MiReturnCloneResources
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAddLockedPageCharge
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiLockProcessParentPage(_KPROCESS *a1, int a2)
{
  _KPROCESS *v3; // rdi
  char v4; // bp
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdx
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v11[3]; // [rsp+28h] [rbp-50h] BYREF

  v3 = (_KPROCESS *)((char *)a1 + 1024);
  memset(v11, 0, sizeof(v11));
  KiStackAttachProcess(a1, 0, (__int64)v11);
  v4 = MiLockWorkingSetShared(v3);
  MiLockPageTableInternal((__int64)v3, 0xFFFFF6FB7DBEDF68uLL, 0);
  v7 = 48 * ((MEMORY[0xFFFFF6FB7DBEDF68] >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v10.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v10);
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  if ( a2 )
  {
    MiAddLockedPageCharge(v7, 1, v5, v6);
  }
  else
  {
    MiRemoveLockedPageChargeAndDecRef(v7);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockPageTableInternal((__int64)v3, 0xFFFFF6FB7DBEDF68uLL);
  LOBYTE(v8) = v4;
  MiUnlockWorkingSetShared((__int64)v3, v8);
  return KiUnstackDetachProcess((__int64)v11, 0);
}
