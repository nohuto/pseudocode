/*
 * XREFs of ?xxxWrapMenuWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     xxxMenuWindowProc
 */

unsigned __int64 __fastcall xxxWrapMenuWindowProc(struct tagTHREADINFO **a1, unsigned int a2, HDC a3, ULONG_PTR a4)
{
  if ( (unsigned int)CheckProcessIdentity((struct tagWND *)a1, a2, (unsigned __int64)a3, a4) )
  {
    return xxxMenuWindowProc(a1, a2, a3, a4);
  }
  else
  {
    return 0LL;
  }
}
