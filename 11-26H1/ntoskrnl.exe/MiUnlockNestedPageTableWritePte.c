/*
 * XREFs of MiUnlockNestedPageTableWritePte
 * Callers:
 *     MiClearPteAccessed
 *     MiEvictPageTableLock
 *     MiRewritePteWithLockBit
 *     MiTerminateWsle
 *     MiWsleFlush
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiPteHasShadow
 *     MiReplicatePteChange
 *     MiSanitizeShadowPxe
 *     MiUnlockPageTableInternal
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiUnlockNestedPageTableWritePte(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // rdi
  __int64 v8; // rbp
  int v9; // r15d
  int v10; // esi
  _KPROCESS *v11; // rax
  unsigned __int64 KernelWaitTime; // r8
  char v13; // cl
  __int64 v14; // rdi
  __int64 v15; // rbx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v4 = a2;
  v8 = 0LL;
  v9 = 0;
  if ( a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    v10 = 0;
  }
  else
  {
    v10 = 1;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v9 = 1;
      if ( !a4 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
      }
    }
    else
    {
      v8 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
    }
  }
  if ( v4 == 0xFFFFF6FB7DBEDF68uLL )
  {
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    _InterlockedExchange64((volatile __int64 *)0xFFFFF6FB7DBEDF68LL, a3);
  }
  else if ( v8 )
  {
    if ( (a3 & 1) == 0 )
    {
      v20 = a3;
      v16 = 0;
      if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v17 = MiSanitizeShadowPxe(0LL, (__int64)&v20);
        a3 = v20;
        v16 = v17;
      }
      *(_QWORD *)v4 = a3;
      if ( v16 )
      {
        goto LABEL_27;
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 || v4 < 0xFFFFF6FB7DBED000uLL || v4 > 0xFFFFF6FB7DBEDFFFuLL )
    {
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      _InterlockedExchange64((volatile __int64 *)v4, a3);
      if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v11 = MiPteHasShadow();
        if ( v11 )
        {
          KernelWaitTime = v11[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v13 = a3;
            v14 = (v4 >> 3) & 0x1FF;
            v15 = a3 & 0x7FFFFFFFFFFFFFFFLL;
            if ( (v13 & 1) == 0 )
            {
              v15 = 0LL;
            }
            *(_QWORD *)(KernelWaitTime + 8 * v14) = v15;
          }
        }
      }
      v4 = 0LL;
      goto LABEL_18;
    }
    if ( (a3 & 1) != 0 )
    {
      MiWriteValidPteNewProtection(v4, a3);
      goto LABEL_18;
    }
    v20 = a3;
    v18 = 0;
    if ( v4 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v19 = MiSanitizeShadowPxe(0LL, (__int64)&v20);
      a3 = v20;
      v18 = v19;
    }
    *(_QWORD *)v4 = a3;
    if ( v18 )
    {
LABEL_27:
      MiWritePteShadow(v4, a3);
    }
  }
LABEL_18:
  if ( v10 )
  {
    if ( v9 )
    {
      MiReplicatePteChange(v4, 1);
      if ( !a4 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
      }
    }
  }
  if ( v4 )
  {
    MiUnlockPageTableInternal(a1, v4);
  }
}
