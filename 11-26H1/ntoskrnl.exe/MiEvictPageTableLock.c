/*
 * XREFs of MiEvictPageTableLock
 * Callers:
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteSystemPageTable
 * Callees:
 *     MiCleanupLazyStampedPageTable
 *     MiLockNestedPageTable
 *     MiPteHasShadow
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiEvictPageTableLock(__int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  _KPROCESS *v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  _KPROCESS *v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v19; // r8
  __int64 v20; // rbx

  v4 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v4 & 1) != 0
    && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0) )
  {
    v16 = MiPteHasShadow();
    if ( v16 )
    {
      KernelWaitTime = v16[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v19 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v19 & 0x20) != 0 )
        {
          v17 |= 0x20uLL;
        }
        v4 = v17 | 0x42;
        if ( (v19 & 0x42) == 0 )
        {
          v4 = v17;
        }
      }
    }
  }
  MiLockNestedPageTable(a1, a2);
  v9 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v9 & 1) != 0
    && ((v9 & 0x20) == 0 || (v9 & 0x42) == 0) )
  {
    v12 = MiPteHasShadow();
    if ( v12 )
    {
      v14 = v12[2].KernelWaitTime;
      if ( v14 )
      {
        v15 = *(_QWORD *)(v14 + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v15 & 0x20) != 0 )
        {
          v13 |= 0x20uLL;
        }
        v9 = v13 | 0x42;
        if ( (v15 & 0x42) == 0 )
        {
          v9 = v13;
        }
      }
    }
  }
  if ( (*(_DWORD *)(48 * ((v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 36) & 0x4000000) != 0 )
  {
    v10 = *(_QWORD *)(48 * ((v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 36;
  }
  else
  {
    v10 = *(_QWORD *)(48 * ((v9 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL) >> 17;
  }
  if ( (v10 & 0x3FF) != 0 )
  {
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
  {
    goto LABEL_7;
  }
  v20 = (v4 >> 12) & 0xFFFFFFFFFFLL;
  if ( a3 == 1 || (_UNKNOWN *)a1 == &unk_140E37580 )
  {
    MiCleanupLazyStampedPageTable(a1, a2);
  }
  if ( (unsigned __int16)*(_QWORD *)(48 * v20 - 0x21FFFFFFFFE8LL) != 1 )
  {
LABEL_34:
    MiUnlockPageTableInternal(a1, a2);
    return 0LL;
  }
  else
  {
LABEL_7:
    MiUnlockNestedPageTableWritePte(a1, a2, a4, 0LL);
    return 1LL;
  }
}
