/*
 * XREFs of ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1800B04D0
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800AF310 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetBestFixedAggregateImageList@CThumbnailLookupTable@@AEAAJPEAPEAUIAggregateImageList@@@Z @ 0x18022DF68 (-_GetBestFixedAggregateImageList@CThumbnailLookupTable@@AEAAJPEAPEAUIAggregateImageList@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x1805B8794 (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailLookupTable::_CreateAndSetPerfectCallback(struct CTLTStore **this, struct IImageList2 *a2)
{
  int BestFixedAggregateImageList; // ebx
  const struct _GUID *v5; // r8
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IAggregateImageList *v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  BestFixedAggregateImageList = CThumbnailLookupTable::_GetBestFixedAggregateImageList(
                                  (CThumbnailLookupTable *)this,
                                  &v8);
  if ( BestFixedAggregateImageList >= 0 )
  {
    v7 = 0LL;
    BestFixedAggregateImageList = CComposeCallback_CreateInstance(this[2], v8, v5, &v7);
    if ( BestFixedAggregateImageList >= 0 )
      BestFixedAggregateImageList = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(
                                      a2,
                                      v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  }
  if ( v8 )
    (*(void (__fastcall **)(struct IAggregateImageList *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)BestFixedAggregateImageList;
}
