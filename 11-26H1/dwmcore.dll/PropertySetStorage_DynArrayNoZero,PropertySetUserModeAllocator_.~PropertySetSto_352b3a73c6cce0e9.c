/*
 * XREFs of ??1?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA@XZ
 * Callers:
 *     ??1DataSourcePropertySet@@QEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 */

void __fastcall PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::~PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>(
        __int64 a1)
{
  DynArrayImpl<1>::~DynArrayImpl<1>(a1 + 32);
  DynArrayImpl<1>::~DynArrayImpl<1>(a1);
}
