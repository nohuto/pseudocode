/*
 * XREFs of ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180098730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count<std::wstring const>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 24) >= 8uLL )
      operator delete(*(void **)v1);
    *(_QWORD *)(v1 + 24) = 7LL;
    *(_QWORD *)(v1 + 16) = 0LL;
    *(_WORD *)v1 = 0;
    operator delete((void *)v1);
  }
}
