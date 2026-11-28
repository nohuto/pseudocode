/*
 * XREFs of ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18003D430
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18003D0F0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18003D240 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x18012D3A0 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18012D450 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180150D60 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18041DF60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800B55B0 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_IsCollectionGrouped(CListViewHost *this)
{
  __int64 v1; // rdi
  unsigned int IsGrouped; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 41);
  IsGrouped = 0;
  *(_QWORD *)SecuritySet = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, BOOL *))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         SecuritySet) >= 0 )
    IsGrouped = IResultShape_IsGrouped(*(struct IResultShape **)SecuritySet);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return IsGrouped;
}
