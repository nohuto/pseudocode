/*
 * XREFs of ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x180082FEC
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x180163494 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803EEE54 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x1800A5A4C (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall EscapeAcceleratorsInName(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  unsigned __int16 *v5; // rax
  void *v6; // r10

  v3 = a3;
  v5 = SHFixAmpersands(a3);
  if ( v5 )
    v3 = v5;
  StringCchCopyW(a1, 0x104uLL, v3);
  if ( v6 )
    LocalFree(v6);
}
