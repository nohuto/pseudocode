/*
 * XREFs of ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803959C4
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x18023B334 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180395FB0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall EscapeAcceleratorsInName(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 i; // r8

  v3 = -1LL;
  do
    ++v3;
  while ( a3[v3] );
  v6 = 0LL;
  for ( i = 0LL; i < v3; ++i )
  {
    if ( v6 >= 0x103 )
      break;
    a1[v6++] = a3[i];
    if ( a3[i] == 38 && v6 < 0x103 )
      a1[v6++] = 38;
  }
  a1[v6] = 0;
}
