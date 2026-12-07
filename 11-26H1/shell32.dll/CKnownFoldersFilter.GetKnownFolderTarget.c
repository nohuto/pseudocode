/*
 * XREFs of ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z
 * Callees:
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
  {
    *retstr = GUID_NULL;
  }
  return retstr;
}
