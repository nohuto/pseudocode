/*
 * XREFs of ?_Destroy@?$_Ref_count@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180097F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count<Microsoft::Diagnostics::AppData>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 56) >= 8uLL )
      operator delete(*(void **)(v1 + 32));
    *(_QWORD *)(v1 + 56) = 7LL;
    *(_QWORD *)(v1 + 48) = 0LL;
    *(_WORD *)(v1 + 32) = 0;
    if ( *(_QWORD *)(v1 + 24) >= 8uLL )
      operator delete(*(void **)v1);
    *(_QWORD *)(v1 + 24) = 7LL;
    *(_QWORD *)(v1 + 16) = 0LL;
    *(_WORD *)v1 = 0;
    operator delete((void *)v1);
  }
}
