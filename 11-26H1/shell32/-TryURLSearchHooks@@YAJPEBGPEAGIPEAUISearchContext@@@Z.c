/*
 * XREFs of ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x18046B5FC
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180097F80 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z @ 0x18046A988 (-InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall TryURLSearchHooks(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        struct ISearchContext *a4)
{
  unsigned int v6; // r10d
  int i; // ebx
  int v8; // eax
  struct IURLSearchHook *Ptr; // rax
  unsigned int v10; // eax
  unsigned __int16 v12[2088]; // [rsp+30h] [rbp-1078h] BYREF

  StringCchCopyW(v12, 0x824uLL, a1);
  for ( i = 0; ; ++i )
  {
    v8 = g_hdpaHooks ? *(_DWORD *)g_hdpaHooks : 0;
    if ( i >= v8 )
      break;
    Ptr = (struct IURLSearchHook *)DPA_GetPtr(g_hdpaHooks, i);
    if ( !Ptr )
      return 2147500037LL;
    v10 = InvokeURLSearchHook(Ptr, v12, a2, a3);
    v6 = v10;
    if ( !v10 || v10 == -2147467260 )
      break;
    if ( v10 == 1 )
      StringCchCopyW(v12, 0x824uLL, a2);
  }
  return v6;
}
