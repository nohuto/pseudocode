/*
 * XREFs of GetFileDescription @ 0x18020BA9C
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180434E14 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFileDescription(__int64 a1, __int64 a2, __int64 a3)
{
  WCHAR *v6; // rbx
  int v7; // eax
  WCHAR *v8; // r8
  WCHAR Buffer[64]; // [rsp+30h] [rbp-A8h] BYREF

  v6 = 0LL;
  if ( LoadStringW(g_hinst, 0x223Au, Buffer, 60) )
  {
    v7 = StringCchCatW(Buffer, 60LL, (char *)L"FileDescription");
    v8 = Buffer;
    if ( v7 < 0 )
      v8 = 0LL;
    v6 = v8;
  }
  return SHGetFileDescriptionW(a1, v6, 0LL, a2, a3);
}
