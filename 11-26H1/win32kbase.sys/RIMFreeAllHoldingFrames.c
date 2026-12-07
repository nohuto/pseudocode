/*
 * XREFs of RIMFreeAllHoldingFrames
 * Callers:
 *     RawInputManagerObjectDelete
 * Callees:
 *     GreDeleteFastMutex
 *     rimFreePointerRawDataListWorker
 */

void __fastcall RIMFreeAllHoldingFrames(__int64 a1)
{
  char *v1; // rsi
  char *v2; // rbx
  char *v3; // rdi
  char *v4; // r14
  char *v5; // rcx
  __int64 v6; // rcx
  char **v7; // rax

  v1 = (char *)(a1 + 728);
  v2 = *(char **)(a1 + 728);
  while ( v2 != v1 )
  {
    v3 = v2;
    v4 = v2;
    v2 = *(char **)v2;
    v5 = (char *)*((_QWORD *)v3 + 9);
    if ( v5 )
    {
      GreDeleteFastMutex(v5);
    }
    rimFreePointerRawDataListWorker(*((_QWORD **)v3 + 7));
    v6 = *(_QWORD *)v4;
    if ( *(char **)(*(_QWORD *)v4 + 8LL) != v3 || (v7 = (char **)*((_QWORD *)v3 + 1), *v7 != v3) )
    {
      __fastfail(3u);
    }
    *v7 = (char *)v6;
    *(_QWORD *)(v6 + 8) = v7;
    GreDeleteFastMutex(v3);
  }
}
