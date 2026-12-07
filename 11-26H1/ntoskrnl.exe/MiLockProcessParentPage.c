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
  __int64 p_Blink; // rdi
  char v4; // bp
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned int v10; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v11[3]; // [rsp+28h] [rbp-50h] BYREF

  p_Blink = (__int64)&a1[2].ReadyListHead.Blink;
  memset(v11, 0, sizeof(v11));
  KiStackAttachProcess(a1, 0, (__int64)v11);
  v4 = MiLockWorkingSetShared(p_Blink);
  MiLockPageTableInternal(p_Blink, 0xFFFFF6FB7DBEDF68uLL, 0);
  v7 = 48 * ((MEMORY[0xFFFFF6FB7DBEDF68] >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v10 = 0;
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
  MiUnlockPageTableInternal(p_Blink, 0xFFFFF6FB7DBEDF68uLL);
  LOBYTE(v8) = v4;
  MiUnlockWorkingSetShared(p_Blink, v8);
  return KiUnstackDetachProcess((__int64)v11, 0);
}
