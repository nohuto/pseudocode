/*
 * XREFs of ?GetWeakReference@?$weak_source@$00$00@impl@winrt@@UEAAHPEAPEAUIWeakReference@23@@Z @ 0x180412BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::weak_source<1,1>::GetWeakReference(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax

  v2 = a1 + 20;
  *a2 = (a1 - 8) & -(__int64)(a1 != 0);
  if ( !a1 )
    v2 = 28LL;
  _InterlockedIncrement((volatile signed __int32 *)v2);
  return 0LL;
}
