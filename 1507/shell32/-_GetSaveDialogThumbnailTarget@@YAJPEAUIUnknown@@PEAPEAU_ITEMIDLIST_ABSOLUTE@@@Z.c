/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803D6420
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180020A78 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetSaveDialogThumbnailTarget(struct IUnknown *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int DataAndFlags; // esi
  __int64 v4; // r8
  void *ppvOut; // [rsp+20h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0LL;
  DataAndFlags = IUnknown_QueryService(a1, &IID_IFileDialogPrivate, &GUID_d56a2092_7dbf_4144_a110_c2963a709832, &ppvOut);
  if ( DataAndFlags >= 0 )
  {
    DataAndFlags = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( DataAndFlags >= 0 )
    {
      DataAndFlags = StringCchCopyW((char *)psz, 260LL, (char *)L"x");
      if ( DataAndFlags >= 0 )
      {
        DataAndFlags = StringCchCatW(psz, 260LL, (char *)pv);
        if ( DataAndFlags >= 0 )
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(psz, 0LL, v4, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)DataAndFlags;
}
