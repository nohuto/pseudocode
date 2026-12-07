/*
 * XREFs of MiAccessCheck
 * Callers:
 *     MiDispatchFault
 *     MiResolveProtoPteFault
 * Callees:
 *     MiAllowGuardFault
 *     MiLockTransitionLeafPageEx
 *     MiReadPteShadow
 */

__int64 __fastcall MiAccessCheck(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        char a6)
{
  __int64 PteShadow; // rbx
  char v8; // si
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r9
  unsigned __int64 v15; // rax

  if ( a3 == 1 && (BugCheckParameter2 > 0xFFFFF6BFFFFFFF78uLL || BugCheckParameter2 < 0xFFFFF68000000000uLL) )
  {
    return 3221225477LL;
  }
  PteShadow = *(_QWORD *)BugCheckParameter2;
  if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    if ( (PteShadow & 1) == 0 )
    {
      goto LABEL_6;
    }
    if ( ((PteShadow & 0x20) == 0 || (PteShadow & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v12 = *(_QWORD *)(KernelWaitTime + 8 * ((BugCheckParameter2 >> 3) & 0x1FF));
          if ( (v12 & 0x20) != 0 )
          {
            PteShadow |= 0x20uLL;
          }
          if ( (v12 & 0x42) != 0 )
          {
            PteShadow |= 0x42uLL;
          }
        }
      }
    }
  }
  if ( (PteShadow & 1) != 0 )
  {
    if ( !a2 || (PteShadow & 0xA00) != 0 )
    {
      return 0LL;
    }
    return 3221225477LL;
  }
LABEL_6:
  v8 = a4;
  if ( *((char *)&MiReadWrite + (a4 & 7)) - (a2 != 0) < 10 )
  {
    return 3221225477LL;
  }
  if ( a4 >> 3 != 2 || (a5 & 1) != 0 && *(_BYTE *)(a5 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
  {
    return 0LL;
  }
  if ( !MiAllowGuardFault(a5) )
  {
    return 3221225477LL;
  }
  if ( (PteShadow & 0xC00) != 0x800 )
  {
    *(_QWORD *)BugCheckParameter2 = PteShadow & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v8 & 0xF));
    return 2147483649LL;
  }
  if ( a6 )
  {
    if ( !qword_140E2DB00 || (PteShadow & 0x10) != 0 )
    {
      v15 = PteShadow;
    }
    else
    {
      v15 = PteShadow & qword_140E2DB08;
    }
    v14 = 48 * ((v15 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  }
  else
  {
    v13 = MiLockTransitionLeafPageEx(BugCheckParameter2, 0LL, 0LL);
    PteShadow = *(_QWORD *)BugCheckParameter2;
    v14 = v13;
    if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(BugCheckParameter2, *(_QWORD *)BugCheckParameter2);
    }
    if ( v14 )
    {
      *(_QWORD *)(v14 + 16) = *(_QWORD *)(v14 + 16) & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v8 & 0xF));
    }
  }
  *(_QWORD *)BugCheckParameter2 = PteShadow & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v8 & 0xF));
  if ( a6 || !v14 )
  {
    return 2147483649LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 2147483649LL;
}
