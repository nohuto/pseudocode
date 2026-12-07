/*
 * XREFs of EnsureCacheSize
 * Callers:
 *     ?DxgkCreateFeatureDatabase@@YAJPEBU_UNICODE_STRING@@PEBU_DXGKDDI_FEATURE_INTERFACE_2@@_N2PEAPEAUDXGK_FEATURE_DATABASE@@@Z
 *     RecordCachedFeatureState
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall EnsureCacheSize(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbx
  SIZE_T v6; // rax
  PVOID v7; // rsi
  char result; // al
  __int64 v9; // rbx
  __int64 v10; // rax

  v3 = a2;
  v6 = 6LL * a3;
  if ( !is_mul_ok(a3, 6uLL) )
  {
    v6 = -1LL;
  }
  v7 = operator new[](v6, 0x44786746u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v9 = 2 * v3;
    v10 = *(unsigned int *)(a1 + 8 * v9 + 16);
    if ( (_DWORD)v10 )
    {
      memmove(v7, *(const void **)(a1 + 8 * v9 + 8), 6 * v10);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(a1 + 8 * v9 + 8));
    result = 1;
    *(_QWORD *)(a1 + 8 * v9 + 8) = v7;
    *(_DWORD *)(a1 + 8 * v9 + 16) = a3;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1188;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate feature database cached feature array.",
      1188LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  return result;
}
