/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140033B50
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x140026618 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x140026710 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x14003CEF8 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     memcpy_s @ 0x14004D92C (memcpy_s.c)
 */

char __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rax
  rsize_t v6; // rsi
  void *v7; // rbp
  HANDLE ProcessHeap; // rax
  DWORD LastError; // r15d
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r8
  char *v12; // rax
  char *v13; // rdi

  v2 = a2;
  v4 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v4 )
    return 1;
  if ( a2 < 2 * v4 )
    v2 = 2 * v4;
  if ( v4 < v2 )
  {
    LastError = GetLastError();
    v10 = (v2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v12 = (char *)wil::details::ProcessHeapAlloc(0, v10, v11);
    v13 = v12;
    if ( !v12 )
    {
      SetLastError(LastError);
      return 0;
    }
    v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v12, v10, *(const void *const *)this, v6);
    v7 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v13;
    if ( v7 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v7);
    }
    *(_QWORD *)this = v13;
    *((_QWORD *)this + 1) = &v13[v6];
    *((_QWORD *)this + 2) = &v13[v10];
    SetLastError(LastError);
  }
  return 1;
}
