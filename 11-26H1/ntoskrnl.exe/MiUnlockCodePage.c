/*
 * XREFs of MiUnlockCodePage
 * Callers:
 *     MiHandleDriverNonPagedSections
 *     MiUnlockDriverCode
 *     MiUnlockDriverPages
 *     MiUnlockImageSection
 *     MmUnlockPreChargedPagedPool
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiGetLeafVa
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 */

__int64 __fastcall MiUnlockCodePage(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 LeafVa; // rax
  struct _LIST_ENTRY **v8; // rbp
  __int64 v9; // rdx
  unsigned __int8 v10; // r12
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned int v16; // esi
  __int64 result; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // r14

  v5 = a1;
  v6 = 0LL;
  LeafVa = MiGetLeafVa(a1);
  v8 = MiVaToFlushVm(LeafVa);
  v10 = MiLockWorkingSetShared((_KPROCESS *)v8);
  v11 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( v5 > a2 )
  {
    goto LABEL_19;
  }
  do
  {
    if ( v6 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_4;
      }
      MiUnlockPageTableInternal((__int64)v8, v6);
      if ( v10 < 2u )
      {
        LOBYTE(v18) = v10;
        MiUnlockWorkingSetShared((__int64)v8, v18);
        MiLockWorkingSetShared((_KPROCESS *)v8);
      }
    }
    v19 = v11 >> 9;
    if ( !a3 )
    {
      v19 = v5 >> 9;
    }
    v6 = (v19 & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)v8, v6, 0);
LABEL_4:
    if ( a3 )
    {
      v12 = *(_QWORD *)v11;
    }
    else
    {
      v12 = *(_QWORD *)v5;
    }
    v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
    if ( a3 )
    {
      v14 = v13 + ((v5 >> 3) & 0x1FF);
    }
    else
    {
      v14 = v13;
    }
    v15 = 48 * v14 - 0x220000000000LL;
    v16 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v16 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v16);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v15 + 24) < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v15);
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v5 += 8LL;
    if ( (v5 & 0xFFF) == 0 )
    {
      v11 += 8LL;
    }
  }
  while ( v5 <= a2 );
  if ( v6 )
  {
    MiUnlockPageTableInternal((__int64)v8, v6);
  }
LABEL_19:
  LOBYTE(v9) = v10;
  MiUnlockWorkingSetShared((__int64)v8, v9);
  return result;
}
