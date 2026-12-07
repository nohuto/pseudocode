/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CItemThumbnail@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z
 *     ?Release@CItemThumbnail@@UEAAKXZ
 */

__int64 __fastcall CItemThumbnail_CreateInstance(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const struct _GUID *a6,
        void **ppv)
{
  CItemThumbnail *v9; // rax
  int v10; // ebx
  CThumbnailLookupTable **v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  CThumbnailLookupTable **v15; // rdi

  *ppv = 0LL;
  v9 = (CItemThumbnail *)operator new(0x80uLL);
  if ( v9 && (v12 = (CThumbnailLookupTable **)CItemThumbnail::CItemThumbnail(v9), (v15 = v12) != 0LL) )
  {
    v10 = CItemThumbnail::Initialize(v12, a1, v13, v14, a4, a5);
    if ( v10 >= 0 )
    {
      v10 = QISearch(v15, &stru_180622B30, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    }
    CItemThumbnail::Release((CItemThumbnail *)v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
