/*
 * XREFs of ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall EscapeAcceleratorsInName(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v5; // rax
  void *v6; // r10

  v3 = a3;
  v5 = SHFixAmpersands(a3);
  if ( v5 )
  {
    v3 = v5;
  }
  StringCchCopyW(a1, 0x104uLL, v3);
  if ( v6 )
  {
    LocalFree(v6);
  }
}
