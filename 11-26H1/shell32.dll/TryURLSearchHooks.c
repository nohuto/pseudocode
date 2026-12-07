/*
 * XREFs of ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 * Callees:
 *     ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     DPA_GetPtr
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
    {
      break;
    }
    Ptr = (struct IURLSearchHook *)DPA_GetPtr(g_hdpaHooks, i);
    if ( !Ptr )
    {
      return 2147500037LL;
    }
    v10 = InvokeURLSearchHook(Ptr, v12, a2, a3);
    v6 = v10;
    if ( !v10 || v10 == -2147467260 )
    {
      break;
    }
    if ( v10 == 1 )
    {
      StringCchCopyW(v12, 0x824uLL, a2);
    }
  }
  return v6;
}
