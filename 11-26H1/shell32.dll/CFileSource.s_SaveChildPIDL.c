/*
 * XREFs of ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z
 * Callers:
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z
 * Callees:
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CFileSource::s_SaveChildPIDL(struct CMultiSzBuilderW *this, const ITEMIDLIST *a2, int a3)
{
  __int64 result; // rax
  unsigned __int16 v7[16]; // [rsp+30h] [rbp-38h] BYREF

  result = StringCchPrintfW(v7, 0x10uLL, L"%s%u", L"Item", a3);
  if ( (int)result >= 0 )
  {
    return CFileSource::s_SavePIDL(this, v7, a2);
  }
  return result;
}
