/*
 * XREFs of ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CThumbnailLookupTable::_CreatePerfectImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  _DWORD *v8; // rdx
  int PerfectIconList; // edi
  unsigned int ThumbnailHeight; // eax
  _DWORD *v11; // rdx
  struct IImageList *v13; // [rsp+50h] [rbp-58h] BYREF
  struct IImageList *v14; // [rsp+58h] [rbp-50h] BYREF

  *a5 = 0LL;
  v14 = 0LL;
  v8 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
  if ( v8 )
  {
    LODWORD(v8) = *v8;
  }
  PerfectIconList = CreatePerfectIconList(
                      a3,
                      (unsigned int)v8,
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
    {
      LODWORD(v11) = *v11;
    }
    PerfectIconList = CreateImageList(
                        (const struct _GUID *)this + 5,
                        (const IUnknown *)a2,
                        (const IID *)ThumbnailHeight,
                        0,
                        (unsigned int)v11,
                        *((_DWORD *)this + 15),
                        *((_DWORD *)this + 16),
                        &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        (void **)&v13);
    if ( PerfectIconList >= 0 )
    {
      PerfectIconList = CThumbnailLookupTable::_CreateAggregateImageList(this, a2, v14, v13, a4, a5);
    }
    if ( v13 )
    {
      ((void (__fastcall *)(struct IImageList *))v13->lpVtbl->Release)(v13);
    }
  }
  if ( v14 )
  {
    ((void (__fastcall *)(struct IImageList *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)PerfectIconList;
}
