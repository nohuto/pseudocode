/*
 * XREFs of ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x1800AFAAC
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805B92A8 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1800B01A8 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        bool a5,
        const struct _GUID *a6,
        void **a7)
{
  int v8; // r8d
  int v10; // edx
  _DWORD *v11; // rcx

  v8 = *((_DWORD *)this + 15);
  v10 = *((_DWORD *)this + 16);
  v11 = *(_DWORD **)(*((_QWORD *)this + 2) + 16LL);
  if ( v11 )
    LODWORD(v11) = *v11;
  return CreateImageList(a2, a3, a4, 0, (int)v11, v8, v10, a6, a7);
}
