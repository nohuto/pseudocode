/*
 * XREFs of ?Single@?$CSet@I@@QEBAJPEAI@Z @ 0x1802C8A20
 * Callers:
 *     ?_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z @ 0x180116A40 (-_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z.c)
 *     ?_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ @ 0x1802C904C (-_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ.c)
 * Callees:
 *     ??$Enumerate@I_NV_lambda_9911a137a7f926beec54d4799b05594e_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_9911a137a7f926beec54d4799b05594e_@@@Z @ 0x1802C8318 (--$Enumerate@I_NV_lambda_9911a137a7f926beec54d4799b05594e_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 */

__int64 __fastcall CSet<unsigned int>::Single(_DWORD **a1, __int64 a2)
{
  _DWORD *v2; // rcx
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *a1;
  if ( !v2 || *v2 != 1 )
    return 2147500037LL;
  v4 = &v5;
  SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_9911a137a7f926beec54d4799b05594e_>(
    (__int64)v2,
    (__int64)&v4);
  return 0LL;
}
