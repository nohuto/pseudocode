/*
 * XREFs of LdrpEnclaveFreeModule
 * Callers:
 *     LdrpCleanupEnclaveLoadState
 * Callees:
 *     LdrpDereferenceModule
 */

int __fastcall LdrpEnclaveFreeModule(char *a1)
{
  __int64 v1; // r8
  char **v2; // rdx
  __int64 v3; // rax

  v1 = *(_QWORD *)a1;
  if ( *(char **)(*(_QWORD *)a1 + 8LL) != a1 || (v2 = (char **)*((_QWORD *)a1 + 1), *v2 != a1) )
  {
    __fastfail(3u);
  }
  v3 = *((_QWORD *)a1 + 19);
  *v2 = (char *)v1;
  *(_QWORD *)(v1 + 8) = v2;
  *(_DWORD *)(v3 + 24) = 0;
  *((_DWORD *)a1 + 69) = 1;
  *(_DWORD *)(v3 + 56) = -2;
  return LdrpDereferenceModule(a1);
}
