/*
 * XREFs of MiDeleteHardwareAccelerators
 * Callers:
 *     MiShutdownSystem
 *     MmAcceleratorCallbackRoutine
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForGate
 *     MiFreeDeferredAcceleratorPool
 *     MiUnlinkAccelerator
 *     MiWaitForInFlightAcceleratorDeletions
 *     MiWakeAllZeroConductors
 */

void __fastcall MiDeleteHardwareAccelerators(__int64 a1, int a2)
{
  KIRQL v4; // al
  KIRQL v5; // di
  unsigned int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // rbx
  char *v9; // r12
  __int64 v10; // r15
  __int64 *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = ExAcquireSpinLockExclusive(&dword_140E368F0);
  v5 = v4;
  if ( a2 )
  {
    byte_140E368C4 = 1;
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E368F0, v4);
    }
    MiWakeAllZeroConductors();
    ExAcquireSpinLockExclusive(&dword_140E368F0);
  }
  while ( 1 )
  {
    v6 = 0;
LABEL_7:
    if ( v6 >= 0x40 )
    {
      break;
    }
    v7 = 16LL * v6;
    v8 = *(_QWORD *)((char *)&MiState + v7 + 39808);
    v9 = (char *)&MiState + v7 + 39808;
    while ( 1 )
    {
      if ( (char *)v8 == v9 )
      {
        goto LABEL_20;
      }
      v10 = *(_QWORD *)v8;
      if ( a2 || *(_QWORD *)(v8 + 16) == a1 )
      {
        break;
      }
LABEL_15:
      v8 = v10;
    }
    *(_DWORD *)(v8 + 52) |= 1u;
    if ( !*(_DWORD *)(v8 + 48) )
    {
      MiUnlinkAccelerator((__int64 *)v8);
      v11 = (__int64 *)qword_140E368D0;
      if ( *(PVOID **)qword_140E368D0 != &qword_140E368C8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = &qword_140E368C8;
      *(_QWORD *)(v8 + 8) = v11;
      *v11 = v8;
      qword_140E368D0 = v8;
      if ( !a2 )
      {
        goto LABEL_20;
      }
      goto LABEL_15;
    }
    v13 = 393479LL;
    v14[1] = v14;
    v14[0] = v14;
    v12 = *(_QWORD *)(v8 + 40);
    *(_QWORD *)(v8 + 40) = &v12;
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E368F0, v5);
    }
    MiWakeAllZeroConductors();
    KeWaitForGate((__int64)&v13, 19, 0);
    ExAcquireSpinLockExclusive(&dword_140E368F0);
    if ( !a2 )
    {
LABEL_20:
      ++v6;
      goto LABEL_7;
    }
  }
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E368F0, v5);
  }
  MiFreeDeferredAcceleratorPool();
  if ( a2 )
  {
    MiWaitForInFlightAcceleratorDeletions();
    if ( qword_140E368E8 )
    {
      AccelDestroyOffloadWorkspace(qword_140E368E8);
      qword_140E368E8 = 0LL;
    }
  }
}
