/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x1800AF990
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180030784 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x1800A2AA4 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 */

__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Unregister(RTL_SRWLOCK *this, int a2)
{
  int v4; // esi
  RTL_SRWLOCK *v5; // rcx
  unsigned __int64 i; // rdx

  v4 = CGITRegistrationList::Unregister(this + 4, a2);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 11);
    v5 = this + 12;
    for ( i = 0LL; (PVOID)i < this[13].Ptr; ++i )
    {
      if ( *((_DWORD *)v5->Ptr + i) == a2 )
      {
        CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
          v5,
          i);
        break;
      }
    }
    if ( this != (RTL_SRWLOCK *)-88LL )
      ReleaseSRWLockExclusive(this + 11);
  }
  return (unsigned int)v4;
}
