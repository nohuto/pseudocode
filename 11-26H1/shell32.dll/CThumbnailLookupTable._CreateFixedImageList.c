/*
 * XREFs of ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_CreateFixedImageList(
        struct _GUID *this,
        int iImageList,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int AggregateImageList; // ebx
  const IUnknown *v8; // rdx
  CThumbnailLookupTable *v9; // rcx
  const struct _GUID *v10; // r9
  int MinimalImageList; // eax
  unsigned int ThumbnailHeight; // eax
  bool v14; // [rsp+20h] [rbp-50h]
  int v15; // [rsp+40h] [rbp-30h] BYREF
  struct IImageList *v16; // [rsp+48h] [rbp-28h] BYREF
  void *ppvObj; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppvObj = 0LL;
  AggregateImageList = SHGetImageList(iImageList, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
  if ( AggregateImageList >= 0 )
  {
    v15 = 0;
    v18 = 0;
    AggregateImageList = (*(__int64 (__fastcall **)(void *, int *, int *))(*(_QWORD *)ppvObj + 128LL))(
                           ppvObj,
                           &v15,
                           &v18);
    if ( AggregateImageList >= 0 )
    {
      v16 = 0LL;
      if ( a3 )
      {
        MinimalImageList = CThumbnailLookupTable::_CreateMinimalImageList(
                             v9,
                             v8,
                             (const IID *)(unsigned int)v15,
                             v10,
                             (void **)&v16);
      }
      else
      {
        ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight((CThumbnailLookupTable *)this, v15);
        MinimalImageList = CThumbnailLookupTable::_CreateImageList(
                             (CThumbnailLookupTable *)this,
                             this + 5,
                             v15,
                             ThumbnailHeight,
                             v14,
                             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (void **)&v16);
      }
      AggregateImageList = MinimalImageList;
      if ( MinimalImageList >= 0 )
      {
        AggregateImageList = CThumbnailLookupTable::_CreateAggregateImageList(
                               (CThumbnailLookupTable *)this,
                               v15,
                               (struct IImageList *)ppvObj,
                               v16,
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               a5);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvObj);
  return (unsigned int)AggregateImageList;
}
