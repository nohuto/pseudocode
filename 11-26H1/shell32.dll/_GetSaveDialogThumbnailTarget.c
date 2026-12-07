/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v9, 0LL, v5, a2);
        }
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)DataAndFlags;
}
