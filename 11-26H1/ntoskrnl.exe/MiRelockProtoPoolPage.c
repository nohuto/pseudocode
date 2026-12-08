/*
 * XREFs of MiRelockProtoPoolPage
 * Callers:
 *     MiFinishHardFault
 *     MiWaitForCollidedFaultComplete
 * Callees:
 *     KeYieldProcessorEx
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddLockedPageCharge
 *     MiGetLeafPfnBuddy
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiSpinForProtoPoolLock
 */

__int64 __fastcall MiRelockProtoPoolPage(__int64 a1, unsigned __int8 *a2)
{
  _DWORD *v2; // rbp
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  volatile signed __int64 *v7; // rdx
  signed __int64 i; // rcx
  signed __int64 v9; // rax
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 LeafPfnBuddy; // rax
  _QWORD *v13; // rcx
  _DWORD v14[16]; // [rsp+60h] [rbp+0h] BYREF

  v2 = (_DWORD *)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( a2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *v2 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL));
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
    *a2 = CurrentIrql;
  }
  else
  {
    *v2 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL));
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  if ( !MiIsProtoPoolPfnInNonPagedPool(a1) )
  {
    MiAddLockedPageCharge(a1, 1, v5, v6);
  }
  memset_0(v2 + 16, 0, 0x40uLL);
  if ( (*(_BYTE *)(a1 + 34) & 0x20) != 0 )
  {
    *(_DWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
    LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)a1, 1LL);
    if ( LeafPfnBuddy )
    {
      v13 = *(_QWORD **)(LeafPfnBuddy + 8);
      if ( *v13 != LeafPfnBuddy )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v13;
      *(_QWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
      *v13 = v2 + 16;
      *(_QWORD *)(LeafPfnBuddy + 8) = v2 + 16;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)(((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)a1 = ((unsigned __int64)(v2 + 16) >> 3) ^ (*(_QWORD *)a1 ^ ((unsigned __int64)(v2 + 16) >> 3)) & 0xFFFFF00000000001uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiSpinForProtoPoolLock((__int64)(v2 + 16));
    *v2 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFC0uLL));
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    *(_DWORD *)(a1 + 32) |= 0x200000u;
  }
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) == 0 && !MiIsProtoPoolPfnInNonPagedPool(a1) )
  {
    v7 = (volatile signed __int64 *)(*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL);
    if ( (*v7 & 0x20) == 0 )
    {
      for ( i = *v7; ; i = v9 )
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v9 = _InterlockedCompareExchange64(v7, i | 0x20, i);
        if ( i == v9 )
        {
          break;
        }
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return a1;
}
