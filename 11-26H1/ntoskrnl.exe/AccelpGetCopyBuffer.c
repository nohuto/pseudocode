/*
 * XREFs of AccelpGetCopyBuffer
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 * Callees:
 *     AccelpAlloc
 *     AccelpFree
 *     memset_0
 */

__int64 __fastcall AccelpGetCopyBuffer(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r14
  __int64 result; // rax
  void *v8; // rbx
  PVOID v9; // rax
  __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 904);
  v5 = a2;
  if ( !v3 )
  {
    return 3221225659LL;
  }
  v8 = *(void **)(v3 + 8LL * a2);
  if ( !v8 )
  {
    v9 = AccelpAlloc(a1, 0x1000uLL);
    v8 = v9;
    if ( !v9 )
    {
      return 3221225495LL;
    }
    memset_0(v9, v5, 0x1000uLL);
    v10 = *(_QWORD *)(a1 + 904);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8 * v5), (signed __int64)v8, 0LL) )
    {
      AccelpFree(v10, v8);
      v8 = *(void **)(*(_QWORD *)(a1 + 904) + 8 * v5);
    }
  }
  result = 0LL;
  if ( a3 )
  {
    *a3 = v8;
  }
  return result;
}
