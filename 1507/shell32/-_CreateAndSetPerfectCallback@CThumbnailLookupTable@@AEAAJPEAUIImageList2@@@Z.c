/*
 * XREFs of ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x180269388
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1802689E0 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x180266CF8 (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180267AE4 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1802680F4 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateAndSetPerfectCallback(
        struct CTLTStore **this,
        struct IImageList2 *a2,
        __int64 a3)
{
  int TargetImageList; // esi
  const struct _GUID *v6; // r8
  struct CTLTStore *v7; // rcx
  void *v9; // [rsp+20h] [rbp-28h] BYREF
  struct IAggregateImageList *v10; // [rsp+28h] [rbp-20h] BYREF

  v10 = 0LL;
  TargetImageList = CThumbnailLookupTable::GetTargetImageList((CThumbnailLookupTable *)this, 0, a3, (unsigned int *)&v9);
  if ( TargetImageList >= 0 )
    TargetImageList = CThumbnailLookupTable::GetAggregatedImageList(
                        (CThumbnailLookupTable *)this,
                        (unsigned int)v9,
                        &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                        (void **)&v10);
  if ( TargetImageList >= 0 )
  {
    v7 = this[2];
    v9 = 0LL;
    TargetImageList = CComposeCallback_CreateInstance(v7, v10, v6, &v9);
    if ( TargetImageList >= 0 )
      TargetImageList = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(a2, v9);
    if ( v9 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)TargetImageList;
}
