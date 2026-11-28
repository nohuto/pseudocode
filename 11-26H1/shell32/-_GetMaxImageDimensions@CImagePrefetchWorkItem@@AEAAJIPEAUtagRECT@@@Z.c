/*
 * XREFs of ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x1803E0C2C
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801E6C10 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CEE34 (-_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1800CFA30 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_GetMaxImageDimensions(
        CImagePrefetchWorkItem *this,
        unsigned int a2,
        LPRECT lprc)
{
  int *v6; // rax
  int v7; // r15d
  int v8; // ebx
  int i; // esi
  unsigned int *ItemPtr; // rax
  const struct _GUID *v11; // r8
  unsigned int *v12; // rdi
  __int64 v13; // rcx
  LONG right; // eax
  LONG bottom; // ecx
  int ThumbnailImageList; // eax
  void *v18; // [rsp+30h] [rbp-20h] BYREF
  LONG v19; // [rsp+38h] [rbp-18h] BYREF
  LONG v20; // [rsp+3Ch] [rbp-14h] BYREF

  SetRectEmpty(lprc);
  v6 = (int *)*((_QWORD *)this + 9);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v8 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v19 = 0;
    v20 = 0;
    ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 9), i);
    v12 = ItemPtr;
    v13 = *((_QWORD *)ItemPtr + 6);
    v18 = 0LL;
    if ( v13 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v13 + 32LL))(v13, &v18);
      right = (int)v18;
      bottom = HIDWORD(v18);
    }
    else
    {
      if ( ItemPtr[8] == 1 )
        ThumbnailImageList = CImagePrefetchWorkItem::_GetThumbnailImageList(
                               (struct IGangImageList **)this,
                               a2,
                               v11,
                               &v18);
      else
        ThumbnailImageList = GetAggregateChildImageList(
                               *((struct IGangImageList **)this + 11),
                               a2,
                               0,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v18);
      v8 = ThumbnailImageList;
      if ( ThumbnailImageList >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, LONG *))(*(_QWORD *)v18 + 264LL))(
               v18,
               *v12,
               0LL,
               &v19,
               &v20);
        if ( v8 < 0 )
          v8 = (*(__int64 (__fastcall **)(void *, LONG *, LONG *))(*(_QWORD *)v18 + 128LL))(v18, &v19, &v20);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      right = v19;
      bottom = v20;
    }
    if ( v8 < 0 )
      break;
    if ( lprc->right > right )
      right = lprc->right;
    lprc->right = right;
    if ( lprc->bottom > bottom )
      bottom = lprc->bottom;
    lprc->bottom = bottom;
  }
  return (unsigned int)v8;
}
