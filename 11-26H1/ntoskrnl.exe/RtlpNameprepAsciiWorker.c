/*
 * XREFs of RtlpNameprepAsciiWorker
 * Callers:
 *     RtlIdnToAscii
 *     RtlIdnToNameprepUnicode
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpNameprepAsciiRealWorker
 */

__int64 __fastcall RtlpNameprepAsciiWorker(int a1, const WCHAR *a2, int a3, void *a4, int *a5, char a6)
{
  WCHAR *Pool2; // rdi
  wchar_t *v11; // rax
  wchar_t *v12; // rbx
  unsigned int v13; // esi
  __int64 v15; // [rsp+38h] [rbp-50h]

  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3FEuLL, 'EndI');
  v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x406uLL, 'EndI');
  v12 = v11;
  if ( Pool2 && v11 )
  {
    v13 = RtlpNameprepAsciiRealWorker(a1, a2, a3, a4, a5, a6, Pool2, v15, v11);
  }
  else
  {
    v13 = -1073741801;
    if ( !Pool2 )
    {
      goto LABEL_6;
    }
  }
  ExFreePoolWithTag(Pool2, 0);
LABEL_6:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return v13;
}
