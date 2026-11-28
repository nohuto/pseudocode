/*
 * XREFs of ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x18024288C
 * Callers:
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x1801E6FD0 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DFMtoDCMIDM(int a1, unsigned int *a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d

  v2 = 0LL;
  v3 = -2147467259;
  while ( (unsigned int)v2 < 8 )
  {
    if ( dword_18063FED0[2 * v2] == a1 )
    {
      v3 = 0;
      *a2 = dword_18063FED0[2 * v2 + 1];
      return v3;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  return v3;
}
