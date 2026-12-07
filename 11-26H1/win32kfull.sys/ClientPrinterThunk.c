/*
 * XREFs of ClientPrinterThunk
 * Callers:
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?pppUserModeCallback@@YAJKPEAXK0K@Z
 */

__int64 __fastcall ClientPrinterThunk(_DWORD *a1, __int64 a2, void *a3, unsigned int a4)
{
  unsigned int v6; // ebp
  __int64 v8; // rcx

  v6 = a2;
  if ( IS_USERCRIT_OWNED_AT_ALL((__int64)a1, a2) )
  {
    return 0xFFFFFFFFLL;
  }
  a1[2] = a4;
  a1[3] = 0;
  return (unsigned int)((int)pppUserModeCallback(v8, (__int64)a1, v6, a3, a4) >> 31);
}
