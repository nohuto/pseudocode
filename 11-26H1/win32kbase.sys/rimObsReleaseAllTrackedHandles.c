/*
 * XREFs of rimObsReleaseAllTrackedHandles
 * Callers:
 *     RawInputManagerObjectDelete
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall rimObsReleaseAllTrackedHandles(__int64 a1)
{
  char *v1; // rsi
  char *v3; // rdi
  char *v4; // rbp
  char *v5; // rbx
  __int64 v6; // rcx
  char **v7; // rax

  v1 = (char *)(a1 + 128);
  v3 = *(char **)(a1 + 128);
  while ( v3 != v1 )
  {
    v4 = v3;
    v5 = v3;
    v3 = *(char **)v3;
    ObCloseHandle(*((HANDLE *)v4 + 2), *(_BYTE *)(a1 + 72));
    v6 = *(_QWORD *)v5;
    if ( *(char **)(*(_QWORD *)v5 + 8LL) != v4 || (v7 = (char **)*((_QWORD *)v4 + 1), *v7 != v4) )
    {
      __fastfail(3u);
    }
    *v7 = (char *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    GreDeleteFastMutex(v4);
  }
}
