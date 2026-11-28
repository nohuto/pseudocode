/*
 * XREFs of ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z @ 0x180151918
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180151780 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1801519C0 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

struct _GUID *__fastcall CKnownFoldersFilter::GetKnownFolderTarget(
        CKnownFoldersFilter *this,
        struct _GUID *__return_ptr retstr,
        const struct _GUID *a3)
{
  OLECHAR sz[40]; // [rsp+20h] [rbp-278h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-228h] BYREF

  StringFromGUID2(a3, sz, 39);
  StringCchPrintfW(SubKey, 0x104uLL, L"CLSID\\%s\\Instance\\InitPropertyBag", sz);
  *retstr = 0LL;
  if ( (int)SHRegGetGUID(HKEY_CLASSES_ROOT, SubKey, L"TargetKnownFolder", retstr) < 0 )
    *retstr = GUID_NULL;
  return retstr;
}
