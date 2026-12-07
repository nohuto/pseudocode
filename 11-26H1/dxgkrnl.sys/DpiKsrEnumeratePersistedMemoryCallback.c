/*
 * XREFs of ?DpiKsrEnumeratePersistedMemoryCallback@@YAJPEBU_GUID@@_KPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall DpiKsrEnumeratePersistedMemoryCallback(const struct _GUID *a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  char *Pool2; // rbp
  __int64 result; // rax

  v3 = a3[1];
  if ( *a3 >= v3 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 16 * v3 + 128, 'trpD');
    if ( !Pool2 )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 829;
      return result;
    }
    memmove(Pool2, a3, 8 * v3);
    memset(&Pool2[8 * v3], 0, 0x80uLL);
  }
  *(_QWORD *)(*((_QWORD *)a3 + 33) + 8LL * (*a3)++) = a2;
  return 0LL;
}
