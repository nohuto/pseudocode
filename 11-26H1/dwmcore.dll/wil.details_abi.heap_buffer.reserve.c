/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 * Callees:
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     memcpy_s_1
 */

char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  DWORD LastError; // esi
  unsigned __int64 v5; // rbp
  char *v6; // rax
  char *v7; // rdi
  rsize_t v8; // r14
  void *v9; // rdx
  wil::details *v10; // rcx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
  {
    return 1;
  }
  LastError = GetLastError();
  v5 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v6 = (char *)wil::details::ProcessHeapAlloc(0, v5);
  v7 = v6;
  if ( v6 )
  {
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s_1(v6, v5, *(const void *const *)this, v8);
    v10 = (wil::details *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v7;
    if ( v10 )
    {
      wil::details::FreeProcessHeap(v10, v9);
    }
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 1) = &v7[v8];
    *((_QWORD *)this + 2) = &v7[v5];
    SetLastError(LastError);
    return 1;
  }
  SetLastError(LastError);
  return 0;
}
