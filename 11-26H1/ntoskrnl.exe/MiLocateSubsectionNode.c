/*
 * XREFs of MiLocateSubsectionNode
 * Callers:
 *     MiAdvanceVadView
 *     MiComputeDataFlushRange
 *     MiDataVadErrorCleanup
 *     MiDereferenceDataSubsections
 *     MiGetProtoPteAddress
 *     MiOffsetToProtos
 *     MiPfConvertFileOffsetToProto
 *     MiPrepareDataViewSubsections
 *     MiReferenceDataSubsections
 *     MiRemoveMappedPtes
 *     MmMapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

_DWORD *__fastcall MiLocateSubsectionNode(__int64 a1, unsigned __int64 a2, char a3)
{
  int v6; // edx
  unsigned __int8 CurrentIrql; // di
  int v8; // ebp
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  _DWORD *v11; // rbx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  LONG *v17; // rcx
  _BYTE v19[32]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-98h]

  memset_0(v19, 0, 0xA0uLL);
  if ( a2 >= 0x40000000000000LL )
  {
    return 0LL;
  }
  CurrentIrql = 17;
  v8 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    if ( (a3 & 8) != 0 )
    {
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw((const void *)(a1 + 72));
        v9 = *(_DWORD *)(a1 + 72) & 0x7FFFFFFF;
        while ( 1 )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 72), v9 + 1, v9);
          if ( v10 == v9 )
          {
            break;
          }
          if ( v9 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(a1 + 72), CurrentIrql);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(a1 + 72), CurrentIrql);
      }
    }
  }
  v11 = *(_DWORD **)(a1 + 304);
  v12 = a2 >> 12;
  v13 = (unsigned int)v11[9] | ((unsigned __int64)(v11[8] & 0xFFC0) << 26);
  if ( a2 >> 12 < v13 || v12 > v13 + (unsigned int)v11[10] - (v11[8] < 0x100000u) )
  {
    v14 = *(_QWORD **)(a1 + 288);
    v20 = ((unsigned __int16)(a2 >> 44) << 6) ^ (v20 ^ ((unsigned __int16)(a2 >> 44) << 6)) & 0xFFFF003F;
    while ( v14 )
    {
      v15 = (unsigned int)v12 | ((unsigned __int64)((unsigned __int16)v20 & 0xFFC0) << 26);
      v16 = *((unsigned int *)v14 - 5) | ((unsigned __int64)(*(_DWORD *)(v14 - 3) & 0xFFC0) << 26);
      if ( v15 > v16 + *((unsigned int *)v14 - 4) - (*((_DWORD *)v14 - 6) < 0x100000u) )
      {
        v14 = (_QWORD *)v14[1];
      }
      else
      {
        if ( v15 >= v16 )
        {
          v11 = v14 - 7;
          *(_QWORD *)(a1 + 304) = v14 - 7;
          goto LABEL_17;
        }
        v14 = (_QWORD *)*v14;
      }
    }
    v11 = 0LL;
  }
LABEL_17:
  if ( !v8 )
  {
    v17 = (LONG *)(a1 + 72);
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v17);
    }
    else
    {
      ExReleaseSpinLockShared(v17, CurrentIrql);
    }
  }
  return v11;
}
