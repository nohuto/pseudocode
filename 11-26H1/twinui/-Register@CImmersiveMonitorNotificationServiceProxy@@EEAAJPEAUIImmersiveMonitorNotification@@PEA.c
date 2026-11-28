/*
 * XREFs of ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800AAE40
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18002F118 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ??$_Add@AEBK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJAEBKPEA_K@Z @ 0x1800478D8 (--$_Add@AEBK@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Register(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v5; // edi
  RTL_SRWLOCK *v6; // rbx
  void *v7; // r8

  v5 = CGITRegistrationList::Register(this + 4, a2, a3);
  if ( v5 >= 0 )
  {
    v6 = this + 11;
    AcquireSRWLockExclusive(this + 11);
    v5 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_Add<unsigned long const &>(
           (__int64)&this[12],
           a3,
           v7);
    if ( this != (RTL_SRWLOCK *)-88LL )
    {
      ReleaseSRWLockExclusive(this + 11);
      v6 = 0LL;
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
  }
  return (unsigned int)v5;
}
