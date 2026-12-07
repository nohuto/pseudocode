/*
 * XREFs of SmInitSystem
 * Callers:
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     EtwRegister
 *     memset_0
 *     SmCreatePartition
 *     SmGlobalsStart
 *     SmHwAcceleratorMgrInitialize
 *     SmpSystemStoreCreate
 *     SmQueryRegistry
 */

__int64 __fastcall SmInitSystem(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  PVOID v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rdi

  v4 = PspSystemPartition;
  if ( a1 )
  {
    v9 = *((_QWORD *)PspSystemPartition + 3);
    if ( a1 == 1 )
    {
      result = SmQueryRegistry((int *)&SmGlobals);
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_QWORD *)(v9 + 2336) = SmGlobals;
    }
    else if ( a1 == 2 )
    {
      if ( EtwRegister(&SmEventProvider, SmEtwEnableCallback, 0LL, &qword_140E27EA8) >= 0 )
      {
        dword_140E27EB0 |= 1u;
        dword_140E27EB4 = 64;
      }
    }
    else if ( a1 == 3 && (*(_DWORD *)(v9 + 2336) & 3) != 0 )
    {
      SmpSystemStoreCreate(v9, a2, a3, a4);
    }
    goto LABEL_14;
  }
  memset_0(&SmGlobals, 0, 0x5E0uLL);
  qword_140E27E88 = 0LL;
  qword_140E27E80 = (__int64)&qword_140E27E78;
  qword_140E27E78 = (__int64)&qword_140E27E78;
  SmHwAcceleratorMgrInitialize((__int64)&unk_140E27948);
  SmKmGlobals = PsInitialSystemProcess;
  stru_140E27EE0.State = 0;
  dword_140E27ECC = 6;
  result = SmGlobalsStart((__int64)&SmGlobals, v6, v7);
  if ( (int)result >= 0 )
  {
    result = SmCreatePartition((__int64)v4);
    if ( (int)result >= 0 )
    {
LABEL_14:
      dword_140E27EC8 = a1 + 1;
      return 0LL;
    }
  }
  return result;
}
