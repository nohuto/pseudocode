/*
 * XREFs of PiLastGoodRevertCopyCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFileUtilRename
 *     memmove
 */

__int64 __fastcall PiLastGoodRevertCopyCallback(UNICODE_STRING *a1, __int64 a2, __int64 a3, __int16 *a4)
{
  SIZE_T Length; // rdx
  __int16 v6; // si
  wchar_t *Pool2; // rdi
  wchar_t *Buffer; // rax
  __int16 v10; // ax
  unsigned int v11; // ebx
  UNICODE_STRING v12; // [rsp+20h] [rbp-18h] BYREF

  Length = a1->Length;
  v6 = *a4;
  v12 = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'gLpP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Buffer = a1->Buffer;
  *(_OWORD *)Pool2 = *(_OWORD *)Buffer;
  *((_QWORD *)Pool2 + 2) = *((_QWORD *)Buffer + 2);
  memmove(
    Pool2 + 12,
    &a1->Buffer[(unsigned __int64)(unsigned __int16)(v6 + 2) >> 1],
    a1->Length - (unsigned __int64)(unsigned __int16)(v6 + 2));
  v10 = a1->Length - v6;
  v12.Buffer = Pool2;
  v12.Length = v10 + 22;
  v12.MaximumLength = v10 + 22;
  v11 = IopFileUtilRename(a1, &v12, 1);
  ExFreePoolWithTag(Pool2, 0);
  return v11;
}
