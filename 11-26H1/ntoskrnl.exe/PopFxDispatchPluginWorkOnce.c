/*
 * XREFs of PopFxDispatchPluginWorkOnce
 * Callers:
 *     PopFxProcessWorkPool
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     memset_0
 *     PopFxBugCheck
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxEnableWorkOrderWatchdog
 *     PopFxProcessWork
 *     PopPepWork
 */

void __fastcall PopFxDispatchPluginWorkOnce(ULONG_PTR BugCheckParameter3, char a2)
{
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  bool v6; // zf
  unsigned __int64 v7; // rdi
  __int128 v8; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v10[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v11; // [rsp+90h] [rbp-70h]
  ULONG_PTR v12; // [rsp+98h] [rbp-68h]
  ULONG_PTR *v13; // [rsp+A0h] [rbp-60h]
  ULONG_PTR BugCheckParameter2[3]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v15[6]; // [rsp+C8h] [rbp-38h] BYREF
  __int16 v16; // [rsp+F8h] [rbp-8h]
  char v17; // [rsp+FBh] [rbp-5h]
  int v18; // [rsp+FCh] [rbp-4h]
  int v19; // [rsp+100h] [rbp+0h]
  __int64 v20; // [rsp+110h] [rbp+10h]
  void (__fastcall __noreturn *v21)(); // [rsp+118h] [rbp+18h]
  ULONG_PTR *v22; // [rsp+120h] [rbp+20h]
  __int64 v23; // [rsp+138h] [rbp+38h]
  _OWORD *v24; // [rsp+140h] [rbp+40h]
  _OWORD *v25; // [rsp+148h] [rbp+48h]
  __int64 retaddr; // [rsp+188h] [rbp+88h]

  memset(v9, 0, 60);
  memset_0(BugCheckParameter2, 0, 0xB0uLL);
  v13 = BugCheckParameter2;
  BugCheckParameter2[2] = 8LL;
  v24 = v10;
  v15[2] = 0LL;
  v15[1] = v15;
  v15[0] = v15;
  v21 = PopFxWorkOrderWatchdog;
  v11 = 0LL;
  v22 = BugCheckParameter2;
  memset(v10, 0, sizeof(v10));
  v12 = BugCheckParameter3;
  v18 = 0;
  v16 = 0;
  v17 = 0;
  v19 = 275;
  v23 = 0LL;
  v20 = 0LL;
  PopFxEnableWorkOrderWatchdog((__int64)v10, PopFxWatchdogWorkOrderTimeout);
  v8 = 0LL;
  memset_0(v9, 0, sizeof(v9));
  BYTE8(v8) = 0;
  *(_QWORD *)&v8 = v9;
  if ( !BugCheckParameter3 )
  {
    v6 = (unsigned __int8)PopPepWork(a2, (__int64)v9, v4, v5) == 0;
    goto LABEL_3;
  }
  if ( *(_QWORD *)(BugCheckParameter3 + 96) && (unsigned __int8)guard_dispatch_icall_no_overrides(13LL, &v8) )
  {
    v6 = BYTE8(v8) == 0;
LABEL_3:
    if ( v6 )
    {
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  if ( !*(_QWORD *)(BugCheckParameter3 + 112) || !(unsigned __int8)guard_dispatch_icall_no_overrides(10LL, &v8) )
  {
    PopFxBugCheck(0x605uLL, 0xDuLL, BugCheckParameter3, 0LL);
  }
  if ( BYTE8(v8) )
  {
    if ( (unsigned int)(LODWORD(v9[0]) - 7) > 1 )
    {
      PopFxBugCheck(0x612uLL, BugCheckParameter3, 0LL, 0LL);
    }
LABEL_5:
    v7 = KeAcquireSpinLockRaiseToDpc(&PopWorkOrderLock);
    v25 = v9;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&PopWorkOrderLock, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&PopWorkOrderLock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v7);
    PopFxProcessWork(BugCheckParameter3, (unsigned int *)v9);
  }
LABEL_4:
  PopFxDisableWorkOrderWatchdog((__int64 *)BugCheckParameter2);
}
