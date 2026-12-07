/*
 * XREFs of ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetBestFixedAggregateImageList@CThumbnailLookupTable@@AEAAJPEAPEAUIAggregateImageList@@@Z
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailLookupTable::_CreateAndSetPerfectCallback(
        struct CTLTStore **this,
        struct IImageList2 *a2,
        __int64 a3)
{
  int BestFixedAggregateImageList; // ebx
  const struct _GUID *v6; // r8
  void *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IAggregateImageList *v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0LL;
  BestFixedAggregateImageList = CThumbnailLookupTable::_GetBestFixedAggregateImageList(
                                  (CThumbnailLookupTable *)this,
                                  &v9,
                                  a3);
  if ( BestFixedAggregateImageList >= 0 )
  {
    v8 = 0LL;
    BestFixedAggregateImageList = CComposeCallback_CreateInstance(this[2], v9, v6, &v8);
    if ( BestFixedAggregateImageList >= 0 )
    {
      BestFixedAggregateImageList = ((__int64 (__fastcall *)(struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(
                                      a2,
                                      v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(struct IAggregateImageList *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)BestFixedAggregateImageList;
}
