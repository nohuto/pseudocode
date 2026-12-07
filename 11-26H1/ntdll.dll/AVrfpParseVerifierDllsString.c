/*
 * XREFs of AVrfpParseVerifierDllsString
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     _wcsicmp
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlInitUnicodeString
 */

__int64 AVrfpParseVerifierDllsString()
{
  void *ProcessHeap; // rbp
  PVOID Heap_0; // rax
  __int64 v2; // rbx
  __int64 *v3; // rax
  bool v4; // zf
  wchar_t *i; // rbx
  const WCHAR *v6; // rsi
  PVOID v7; // rax
  __int64 v8; // rdi
  __int64 *v9; // rax

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap_0 = RtlAllocateHeap_0(ProcessHeap, 0, 0x48uLL);
  v2 = (__int64)Heap_0;
  if ( !Heap_0 )
  {
    return 3221225495LL;
  }
  memset_thunk_772440563353939046(Heap_0, 0, 0x48uLL);
  *(UNICODE_STRING *)(v2 + 16) = VerifierDllString;
  v3 = (__int64 *)qword_1801CA518;
  if ( *(__int64 **)qword_1801CA518 != &AVrfpVerifierProvidersList )
  {
LABEL_20:
    __fastfail(3u);
  }
  v4 = UseWOW64 == 0;
  *(_QWORD *)v2 = &AVrfpVerifierProvidersList;
  *(_QWORD *)(v2 + 8) = v3;
  *v3 = v2;
  qword_1801CA518 = v2;
  if ( v4 )
  {
    for ( i = &AVrfpVerifierDllsString; *i; ++i )
    {
      while ( *i == 32 || *i == 9 )
      {
        ++i;
      }
      v6 = i;
      if ( !*i )
      {
        break;
      }
      do
      {
        if ( *i == 32 )
        {
          break;
        }
        if ( *i == 9 )
        {
          break;
        }
        ++i;
      }
      while ( *i );
      if ( v6 == i )
      {
        break;
      }
      *i = 0;
      if ( wcsicmp(v6, L"verifier.dll") )
      {
        v7 = RtlAllocateHeap_0(ProcessHeap, 0, 0x48uLL);
        v8 = (__int64)v7;
        if ( !v7 )
        {
          return 3221225495LL;
        }
        memset_thunk_772440563353939046(v7, 0, 0x48uLL);
        RtlInitUnicodeString((PUNICODE_STRING)(v8 + 16), v6);
        v9 = (__int64 *)qword_1801CA518;
        if ( *(__int64 **)qword_1801CA518 != &AVrfpVerifierProvidersList )
        {
          goto LABEL_20;
        }
        *(_QWORD *)v8 = &AVrfpVerifierProvidersList;
        *(_QWORD *)(v8 + 8) = v9;
        *v9 = v8;
        qword_1801CA518 = v8;
      }
    }
  }
  return 0LL;
}
