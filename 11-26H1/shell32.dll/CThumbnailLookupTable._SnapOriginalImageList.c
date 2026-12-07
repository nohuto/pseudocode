/*
 * XREFs of ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 *     ?_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AEAAJPEAUIImageList@@@Z
 *     ?GetNextSnapUpSize@@YAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CThumbnailLookupTable::_SnapOriginalImageList(
        CThumbnailLookupTable *this,
        struct IImageList *a2,
        signed int a3,
        unsigned int a4,
        struct IImageList **a5,
        bool *a6)
{
  signed int NextSnapUpSize; // ebx
  struct IImageListVtbl *lpVtbl; // rax
  __int64 result; // rax
  signed int v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+34h] [rbp-44h] BYREF

  NextSnapUpSize = a3;
  *a6 = 1;
  *a5 = 0LL;
  if ( a3 > *((_DWORD *)this + 14) )
  {
    lpVtbl = a2->lpVtbl;
    v12 = 0;
    v13 = 0;
    if ( ((int (__fastcall *)(struct IImageList *, signed int *, int *))lpVtbl->GetIconSize)(a2, &v12, &v13) >= 0
      && NextSnapUpSize > v12 )
    {
      NextSnapUpSize = GetNextSnapUpSize((unsigned int)NextSnapUpSize);
      if ( NextSnapUpSize > v12 )
      {
        *a6 = 0;
      }
    }
  }
  if ( !*a6 )
  {
    return CThumbnailLookupTable::_CreatePerfectImageList(
             this,
             NextSnapUpSize,
             a4,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             (void **)a5);
  }
  result = CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL(this, a2);
  if ( (int)result >= 0 )
  {
    return ((__int64 (__fastcall *)(struct IImageList *, GUID *, struct IImageList **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             a5);
  }
  return result;
}
