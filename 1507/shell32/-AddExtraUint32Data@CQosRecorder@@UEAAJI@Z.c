/*
 * XREFs of ?AddExtraUint32Data@CQosRecorder@@UEAAJI@Z @ 0x180431B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??$_Add@I@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJIPEA_K@Z @ 0x180431178 (--$_Add@I@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@@V-$CSi.c)
 */

__int64 __fastcall CQosRecorder::AddExtraUint32Data(CQosRecorder *this, int a2)
{
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 168), &v6);
  if ( *((_BYTE *)this + 240) )
  {
    v4 = -2147024882;
  }
  else
  {
    v4 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_Add<unsigned int>(
           (_QWORD *)this + 26,
           a2,
           0LL);
    if ( v4 < 0 )
      *((_BYTE *)this + 240) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
  return (unsigned int)v4;
}
