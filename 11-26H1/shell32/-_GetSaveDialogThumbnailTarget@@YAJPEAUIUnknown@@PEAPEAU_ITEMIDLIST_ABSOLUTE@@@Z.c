/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180398F80
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x1800C7064 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180080A38 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetSaveDialogThumbnailTarget(struct IUnknown *a1, LPITEMIDLIST *a2)
{
  int DataAndFlags; // ebx
  unsigned int v4; // r10d
  __int64 v5; // r8
  LPVOID pv; // [rsp+20h] [rbp-238h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-230h] BYREF
  struct _GUID v9[33]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  DataAndFlags = IUnknown_QueryService(
                   a1,
                   &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                   &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                   &ppvOut);
  if ( DataAndFlags >= 0 )
  {
    pv = 0LL;
    DataAndFlags = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( DataAndFlags >= 0 )
    {
      DataAndFlags = StringCchCopyW((unsigned __int16 *)v9, 0x104uLL, L"x");
      if ( DataAndFlags >= 0 )
      {
        DataAndFlags = StringCchCatW((unsigned __int16 *)v9, v4, (unsigned __int16 *)pv);
        if ( DataAndFlags >= 0 )
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v9, 0LL, v5, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)DataAndFlags;
}
