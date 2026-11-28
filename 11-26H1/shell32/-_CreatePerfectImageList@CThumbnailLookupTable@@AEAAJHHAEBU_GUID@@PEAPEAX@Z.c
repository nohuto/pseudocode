/*
 * XREFs of ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFB18
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1800AE500 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800AF310 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x1800B0590 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805B94E4 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1800AF7E8 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFC9C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1800B01A8 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180235B0C (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CThumbnailLookupTable::_CreatePerfectImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  _DWORD *v8; // rdx
  int PerfectIconList; // edi
  int ThumbnailHeight; // eax
  _DWORD *v11; // rdx
  struct IImageList *v13; // [rsp+50h] [rbp-58h] BYREF
  struct IImageList *v14; // [rsp+58h] [rbp-50h] BYREF

  *a5 = 0LL;
  v14 = 0LL;
  v8 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
  if ( v8 )
    LODWORD(v8) = *v8;
  PerfectIconList = CreatePerfectIconList(
                      a3,
                      (int)v8,
                      *((_DWORD *)this + 15),
                      *((_DWORD *)this + 16),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v14);
  if ( PerfectIconList >= 0 )
  {
    v13 = 0LL;
    ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight(this, a2);
    v11 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
    if ( v11 )
      LODWORD(v11) = *v11;
    PerfectIconList = CreateImageList(
                        (const struct _GUID *)this + 5,
                        a2,
                        ThumbnailHeight,
                        0,
                        (int)v11,
                        *((_DWORD *)this + 15),
                        *((_DWORD *)this + 16),
                        &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        (void **)&v13);
    if ( PerfectIconList >= 0 )
      PerfectIconList = CThumbnailLookupTable::_CreateAggregateImageList(this, a2, v14, v13, a4, a5);
    if ( v13 )
      ((void (__fastcall *)(struct IImageList *))v13->lpVtbl->Release)(v13);
  }
  if ( v14 )
    ((void (__fastcall *)(struct IImageList *))v14->lpVtbl->Release)(v14);
  return (unsigned int)PerfectIconList;
}
