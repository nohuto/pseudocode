/*
 * XREFs of _languagepackinstaller_IID_Lookup @ 0x180001010
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x180011FA0 (memcmp_0.c)
 */

__int64 __fastcall languagepackinstaller_IID_Lookup(void **a1, int *a2)
{
  int v3; // ebx
  int v5; // eax
  int v6; // ebx
  void **v7; // rdx
  signed __int64 v8; // rax

  v3 = -1;
  v5 = memcmp_0(a1, *(&ILanguagePackProgressEventHandlerProxyVtbl + 1), 0x10uLL);
  if ( v5 <= 0 )
  {
    if ( !v5 )
    {
      v6 = 1;
LABEL_7:
      *a2 = v6;
      return 1LL;
    }
  }
  else
  {
    v3 = 1;
  }
  v6 = v3 + 1;
  if ( v6 < 2 )
  {
    _mm_lfence();
    v7 = (void **)languagepackinstaller_ProxyVtblList[v6][1];
    v8 = (_BYTE *)*a1 - (_BYTE *)*v7;
    if ( *a1 == *v7 )
      v8 = (_BYTE *)a1[1] - (_BYTE *)v7[1];
    if ( !v8 )
      goto LABEL_7;
  }
  return 0LL;
}
