/*
 * XREFs of ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 */

__int64 __fastcall CThumbnailLookupTable::_CreateImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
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
  {
    LODWORD(v11) = *v11;
  }
  return CreateImageList(a2, (const IUnknown *)a3, (const IID *)a4, 0, (unsigned int)v11, v8, v10, a6, a7);
}
