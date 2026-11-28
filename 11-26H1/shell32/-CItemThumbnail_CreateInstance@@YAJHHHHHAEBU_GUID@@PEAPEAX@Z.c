/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1801CD150
 * Callers:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x180238BCC (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1803DFEA8 (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x1801E65F0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1801EF440 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 *     ??0CItemThumbnail@@QEAA@XZ @ 0x1803DFB64 (--0CItemThumbnail@@QEAA@XZ.c)
 */

__int64 __fastcall CItemThumbnail_CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const struct _GUID *a6,
        void **ppv)
{
  CItemThumbnail *v9; // rax
  HRESULT v10; // ebx
  CItemThumbnail *v12; // rax
  int v13; // r8d
  int v14; // r9d
  CItemThumbnail *v15; // rdi

  *ppv = 0LL;
  v9 = (CItemThumbnail *)operator new(0x80uLL);
  if ( v9 && (v12 = CItemThumbnail::CItemThumbnail(v9), (v15 = v12) != 0LL) )
  {
    v10 = CItemThumbnail::Initialize(v12, a1, v13, v14, a4, a5);
    if ( v10 >= 0 )
      v10 = QISearch(v15, &stru_180622B30, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    CItemThumbnail::Release(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
