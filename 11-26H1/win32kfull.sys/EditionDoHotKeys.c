/*
 * XREFs of EditionDoHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall EditionDoHotKeys(
        int a1,
        int a2,
        int a3,
        unsigned int a4,
        struct tagINPUT_MESSAGE_SOURCE *a5,
        _DWORD *a6)
{
  unsigned __int8 v6; // bl
  __int64 v7; // r8
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  LOBYTE(a2) = a3 != 0;
  if ( !xxxDoHotKeyStuff(a1, a2, a4, (ULONG *)a5) )
  {
    return 0LL;
  }
  if ( IsSAS(v6, &v9, v7) )
  {
    *a6 = 1;
    return 0LL;
  }
  return 1LL;
}
