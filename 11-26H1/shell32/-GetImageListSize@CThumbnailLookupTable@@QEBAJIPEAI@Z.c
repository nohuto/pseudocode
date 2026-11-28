/*
 * XREFs of ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x1805B8D44
 * Callers:
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1803E0B20 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CE1A8 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::GetImageListSize(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int *a3)
{
  int ThumbnailImageList; // ebx
  unsigned int v7; // eax
  signed int v9; // [rsp+20h] [rbp-38h] BYREF
  signed int v10; // [rsp+24h] [rbp-34h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v11 = 0LL;
  ThumbnailImageList = CThumbnailLookupTable::GetThumbnailImageList(
                         this,
                         a2,
                         &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                         &v11);
  if ( ThumbnailImageList >= 0 )
  {
    v9 = 0;
    v10 = 0;
    ThumbnailImageList = (*(__int64 (__fastcall **)(void *, signed int *, signed int *))(*(_QWORD *)v11 + 128LL))(
                           v11,
                           &v9,
                           &v10);
    if ( ThumbnailImageList >= 0 )
    {
      v7 = v10;
      if ( v9 > v10 )
        v7 = v9;
      *a3 = v7;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  return (unsigned int)ThumbnailImageList;
}
