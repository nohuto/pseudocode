/*
 * XREFs of PpmParkCompleteMakeup
 * Callers:
 *     PpmCheckMakeupSkippedChecks
 * Callees:
 *     memmove
 */

__int64 PpmParkCompleteMakeup()
{
  unsigned __int16 i; // si
  __int64 v1; // rdi
  __int64 v2; // rbx
  const void *v3; // rdx
  void *v4; // rcx
  size_t v5; // r8
  unsigned __int8 j; // bp
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // r8d
  const void *v10; // rdx
  __int64 result; // rax

  for ( i = 0; i < (unsigned int)PpmParkNumNodes; result = i )
  {
    v1 = PpmParkNodes;
    v2 = 1264LL * i;
    v3 = *(const void **)(v2 + PpmParkNodes + 1080);
    v4 = *(void **)(v2 + PpmParkNodes + 1088);
    v5 = (unsigned int)(8 * *(_DWORD *)(v2 + PpmParkNodes + 1128));
    *(_QWORD *)(v2 + PpmParkNodes + 1112) = *(_QWORD *)(v2 + PpmParkNodes + 1104);
    memmove(v4, v3, v5);
    if ( *(_BYTE *)(v2 + v1 + 1153) )
    {
      for ( j = 0; j < *(_BYTE *)(v2 + v1 + 10); ++j )
      {
        v7 = *(_QWORD *)(v2 + v1 + 1256);
        v8 = 624LL * j;
        v9 = *(_DWORD *)(v7 + v8 + 608);
        v10 = *(const void **)(v7 + v8 + 560);
        *(_QWORD *)(v7 + v8 + 592) = *(_QWORD *)(v7 + v8 + 584);
        memmove(*(void **)(v7 + v8 + 568), v10, (unsigned int)(8 * v9));
      }
    }
    ++i;
  }
  return result;
}
