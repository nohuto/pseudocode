/*
 * XREFs of CreateConnectionSocketContext
 * Callers:
 *     CreatePartition
 * Callees:
 *     FseDereference
 *     memset
 */

__int64 __fastcall CreateConnectionSocketContext(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *Pool2; // rax
  char *v8; // rdi
  unsigned int v9; // ebx
  PEX_TIMER Timer; // rax
  _EX_TIMER *v11; // rcx

  *a4 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1B0uLL, 'cSsF');
  v8 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x1B0uLL);
    v8[40] = 1;
    *((_DWORD *)v8 + 50) = 50;
    *((_QWORD *)v8 + 31) = 0LL;
    *((_DWORD *)v8 + 60) = 0;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v8 + 9);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v8 + 9);
    Timer = ExAllocateTimer(0LL, 0LL, 8u);
    *((_QWORD *)v8 + 26) = Timer;
    if ( Timer )
    {
      v9 = 0;
      KeInitializeEvent((PRKEVENT)(v8 + 176), NotificationEvent, 0);
      KeInitializeEvent((PRKEVENT)v8 + 9, SynchronizationEvent, 0);
      *((_QWORD *)v8 + 2) = CleanupConnectionSocketContext;
      *((_DWORD *)v8 + 2) = 0;
      _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 88));
      *((_QWORD *)v8 + 21) = a1;
      *((_QWORD *)v8 + 20) = a3;
      *((_DWORD *)v8 + 20) = 0;
      *a4 = v8;
    }
    else
    {
      v9 = -1073741670;
      if ( *((_QWORD *)v8 + 21) )
      {
        FseDereference(a1 + 88);
      }
      v11 = (_EX_TIMER *)*((_QWORD *)v8 + 26);
      if ( v11 )
      {
        ExDeleteTimer(v11, 1u, 1u, 0LL);
      }
      ExFreePoolWithTag(v8, 'cSsF');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
