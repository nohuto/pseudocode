/*
 * XREFs of StrCmpNIW @ 0x180017BB0
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800121DC (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrStrIW @ 0x180017310 (StrStrIW.c)
 *     StrRStrIW @ 0x180059D50 (StrRStrIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180070CD4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     StrStrNIW @ 0x180099EA0 (StrStrNIW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     VersionValue @ 0x180017C9C (VersionValue.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rax
  int v7; // edi
  const wchar_t *v8; // rbx
  DWORD v9; // eax
  __int64 SortNode; // rax
  DWORD v12; // ecx
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v13) = 1024;
  v6 = NlsValidateLocale(&v13);
  v7 = 0;
  if ( !v6 )
    goto LABEL_8;
  v8 = *(const wchar_t **)(v6 + 24);
  if ( !v8 )
    goto LABEL_8;
  v13 = 0LL;
  v9 = VersionValue(&v13);
  if ( v9 )
  {
    v12 = v9;
LABEL_9:
    SetLastError_0(v12);
    return v7 - 2;
  }
  SortNode = GetSortNode(v8);
  if ( !SortNode )
  {
LABEL_8:
    v12 = 87;
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
         SortNode,
         402653185LL,
         psz1,
         (unsigned int)nChar,
         psz2,
         nChar,
         0LL,
         0LL);
  return v7 - 2;
}
