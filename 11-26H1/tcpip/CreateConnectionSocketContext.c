/*
 * XREFs of CreateConnectionSocketContext @ 0x1401BF424
 * Callers:
 *     CreatePartition @ 0x1401BF0DC (CreatePartition.c)
 * Callees:
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall CreateConnectionSocketContext(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *Pool2; // rax
  char *v8; // rdi
  unsigned int v9; // ebx
  __int64 Timer; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx

  *a4 = 0LL;
  Pool2 = (char *)ExAllocatePool2(64LL, 432LL, 1666413382LL);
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
    Timer = ExAllocateTimer(0LL, 0LL, 8LL);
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
        FseDereference(a1 + 88);
      v13 = *((_QWORD *)v8 + 26);
      if ( v13 )
      {
        LOBYTE(v12) = 1;
        LOBYTE(v11) = 1;
        ExDeleteTimer(v13, v11, v12, 0LL);
      }
      ExFreePoolWithTag(v8, 0x63537346u);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
