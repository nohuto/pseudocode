/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802AD500
 * Callers:
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802AD5DC (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x1803D5958 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1802AE660 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x1802AE930 (-Release@CItemThumbnail@@UEAAKXZ.c)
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
  CItemThumbnail *v10; // rbx
  HRESULT v11; // edi

  *ppv = 0LL;
  v9 = (CItemThumbnail *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *(_QWORD *)v9 = &CItemThumbnail::`vftable';
    *((_DWORD *)v9 + 8) = 7;
    *((_QWORD *)v9 + 9) = 0LL;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_DWORD *)v9 + 10) = 7;
    *((_DWORD *)v9 + 11) = 9;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CItemThumbnail::Initialize(v10, a1, 7, 9, a4, a5);
    if ( v11 >= 0 )
      v11 = QISearch(v10, &stru_18062E440, &GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
    CItemThumbnail::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
