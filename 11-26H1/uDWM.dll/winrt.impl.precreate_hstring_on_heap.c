/*
 * XREFs of ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 * Callers:
 *     ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 * Callees:
 *     ??4atomic_ref_count@impl@winrt@@QEAAII@Z
 *     _CxxThrowException_0
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapAlloc
 */

struct winrt::impl::shared_hstring_header *__fastcall winrt::impl::precreate_hstring_on_heap(winrt::impl *this)
{
  __int64 v1; // rbx
  SIZE_T v2; // rsi
  HANDLE ProcessHeap; // rax
  _DWORD *v4; // rax
  struct winrt::impl::shared_hstring_header *v5; // r9
  struct winrt::impl::shared_hstring_header *result; // rax
  __int16 v7; // r10
  void **pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  const char *v9; // [rsp+28h] [rbp-10h]

  v1 = (unsigned int)this;
  v2 = 2LL * (unsigned int)this + 32;
  if ( v2 > 0xFFFFFFFF )
  {
    v9 = "length";
    pExceptionObject = &stdext::bad_alloc::`vftable';
    throw (std::invalid_argument *)&pExceptionObject;
  }
  ProcessHeap = WINRT_IMPL_GetProcessHeap();
  v4 = WINRT_IMPL_HeapAlloc(ProcessHeap, 0, v2);
  if ( !v4 )
  {
    v9 = "bad allocation";
    pExceptionObject = &stdext::bad_alloc::`vftable';
    throw (stdext::bad_alloc *)&pExceptionObject;
  }
  *v4 = 0;
  v4[1] = v1;
  *((_QWORD *)v4 + 2) = v4 + 7;
  winrt::impl::atomic_ref_count::operator=((__int64)(v4 + 6));
  result = v5;
  *((_WORD *)v5 + v1 + 14) = v7;
  return result;
}
