/*
 * XREFs of ?AddExtraStringData@CQosRecorder@@UEAAJPEBG@Z @ 0x180431A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x1802480B8 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ??$_Add@I@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJIPEA_K@Z @ 0x180431178 (--$_Add@I@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@@V-$CSi.c)
 */

__int64 __fastcall CQosRecorder::AddExtraStringData(CQosRecorder *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  const unsigned __int16 *v5; // rdx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 168), &v8);
  if ( *((_BYTE *)this + 240) )
  {
    v4 = -2147024882;
  }
  else
  {
    v7 = 0LL;
    v4 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_Add<unsigned int>(
           (_QWORD *)this + 26,
           0,
           &v7);
    if ( v4 < 0 )
      goto LABEL_7;
    v5 = &pvParam;
    if ( a2 )
      v5 = a2;
    v4 = CPropVariant::SetString((PROPVARIANT *)(*((_QWORD *)this + 26) + 24 * v7), v5);
    if ( v4 < 0 )
LABEL_7:
      *((_BYTE *)this + 240) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  return (unsigned int)v4;
}
