/*
 * XREFs of BgpConsoleClearScreenEx
 * Callers:
 *     BgpConsoleClearScreen
 *     BgpConsoleInitialize
 * Callees:
 *     BgpClearScreen
 */

__int64 BgpConsoleClearScreenEx()
{
  __int64 v0; // rcx
  int v1; // r10d
  _DWORD *v2; // r9
  unsigned int i; // r8d
  __int64 j; // r11
  __int64 v5; // rcx
  __int64 v6; // rdx

  v0 = qword_140EF03C0;
  *(_QWORD *)(qword_140EF03C0 + 68) = 0LL;
  v1 = BgpClearScreen(*(_DWORD *)(v0 + 16));
  if ( v1 >= 0 )
  {
    v2 = (_DWORD *)qword_140EF03C0;
    for ( i = 0; i < 0x50; ++i )
    {
      for ( j = 0LL; (unsigned int)j < v2[1]; *(_DWORD *)((char *)v2 + v6 + 80) = v2[3] )
      {
        v5 = 3 * j;
        j = (unsigned int)(j + 1);
        v6 = 300LL * i + 4 * v5;
        *(_WORD *)((char *)v2 + v6 + 88) = 32;
        *(_DWORD *)((char *)v2 + v6 + 84) = v2[4];
      }
    }
  }
  return (unsigned int)v1;
}
