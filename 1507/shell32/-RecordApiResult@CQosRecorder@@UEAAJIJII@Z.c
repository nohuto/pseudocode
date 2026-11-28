/*
 * XREFs of ?RecordApiResult@CQosRecorder@@UEAAJIJII@Z @ 0x180431E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CQosRecorder::RecordApiResult(
        CQosRecorder *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v6; // edi
  __int64 v7; // rdx
  unsigned __int64 *v8; // rdx
  __int64 v9; // rdx
  unsigned __int64 *v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v13; // [rsp+20h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v14[2]; // [rsp+28h] [rbp-10h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp+8h]

  v15 = __PAIR64__(a3, a2);
  v13 = __PAIR64__(a5, a4);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 168), v14);
  v6 = 0;
  v7 = *((_QWORD *)this + 14);
  if ( v7 != *((_QWORD *)this + 16)
    || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
               (char *)this + 104,
               v7 + 1),
        v6 >= 0) )
  {
    v8 = (unsigned __int64 *)(*((_QWORD *)this + 13) + 8 * (*((_QWORD *)this + 14))++);
    if ( v8 )
      *v8 = v15;
  }
  if ( v6 >= 0 )
  {
    v6 = 0;
    v9 = *((_QWORD *)this + 18);
    if ( v9 != *((_QWORD *)this + 20)
      || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 (char *)this + 136,
                 v9 + 1),
          v6 >= 0) )
    {
      v10 = (unsigned __int64 *)(*((_QWORD *)this + 17) + 8 * (*((_QWORD *)this + 18))++);
      if ( v10 )
        *v10 = v13;
    }
    if ( v6 < 0 )
    {
      v11 = *((_QWORD *)this + 14);
      if ( v11 - 1 < v11 )
        --*((_QWORD *)this + 14);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v14);
  return (unsigned int)v6;
}
