/*
 * XREFs of rimObsFreeInputMessageQueue
 * Callers:
 *     RawInputManagerObjectDelete
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall rimObsFreeInputMessageQueue(__int64 a1)
{
  char *v1; // rdi
  char *v3; // rbx
  char *v4; // rcx
  char **v5; // rax

  v1 = (char *)(a1 + 144);
  v3 = *(char **)(a1 + 144);
  while ( v3 != v1 )
  {
    v4 = v3;
    v3 = *(char **)v3;
    if ( *((char **)v3 + 1) != v4 || (v5 = (char **)*((_QWORD *)v4 + 1), *v5 != v4) )
    {
      __fastfail(3u);
    }
    *v5 = v3;
    *((_QWORD *)v3 + 1) = v5;
    GreDeleteFastMutex(v4);
  }
  *(_DWORD *)(a1 + 160) = -1;
}
