/*
 * XREFs of MiKernelWriteToExecutableMemory
 * Callers:
 *     MiValidFault
 * Callees:
 *     MiPteHasShadow
 *     MiReleaseFaultState
 *     MiRelockFaultState
 *     MmIsAddressValidEx
 *     NtWaitLowEventPair
 *     PsForceCrashForInvalidAccess
 */

__int64 __fastcall MiKernelWriteToExecutableMemory(__int64 a1, __int64 a2, struct _KPROCESS *a3)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // r13
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  HANDLE v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  _KPROCESS *v14; // rax
  __int64 v15; // r8
  unsigned __int64 KernelWaitTime; // rax
  __int64 v17; // rax

  ActiveProcessors = a3[2].ActiveProcessors;
  v7 = a1 + 56;
  v8 = ((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = ActiveProcessors[6].Bitmap[0];
  v10 = MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
  if ( NtWaitLowEventPair(v11) >= 0 )
  {
    MiRelockFaultState(v7, v10);
    if ( v9 == ActiveProcessors[6].Bitmap[0] && ((*(_BYTE *)(a1 + 69) & 1) == 0 || MmIsAddressValidEx(v8)) )
    {
      v13 = *(_QWORD *)v8;
      if ( v8 >= 0xFFFFF6FB7DBED000uLL
        && v8 <= 0xFFFFF6FB7DBED7F8uLL
        && (v13 & 1) != 0
        && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) )
      {
        v14 = MiPteHasShadow();
        if ( v14 )
        {
          KernelWaitTime = v14[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v17 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
            if ( (v17 & 0x20) != 0 )
            {
              v15 |= 0x20uLL;
            }
            v13 = v15 | 0x42;
            if ( (v17 & 0x42) == 0 )
            {
              v13 = v15;
            }
          }
        }
      }
      return (a2 & 0xFFFFFFFFFFFFFFDFuLL) != (v13 & 0xFFFFFFFFFFFFFFDFuLL) ? 0xC0000434 : 0;
    }
    else
    {
      return (unsigned int)-1073740748;
    }
  }
  else
  {
    PsForceCrashForInvalidAccess(a3);
    v12 = -1073739997;
    MiRelockFaultState(v7, v10);
  }
  return v12;
}
