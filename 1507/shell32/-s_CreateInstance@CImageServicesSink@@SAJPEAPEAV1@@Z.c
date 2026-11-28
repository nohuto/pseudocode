/*
 * XREFs of ?s_CreateInstance@CImageServicesSink@@SAJPEAPEAV1@@Z @ 0x180132A14
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012F89C (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageServicesSink::s_CreateInstance(struct CImageServicesSink **a1)
{
  struct CImageServicesSink *v2; // rbx

  v2 = (struct CImageServicesSink *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *(_QWORD *)v2 = &CImageServicesSink::`vftable';
    *((_DWORD *)v2 + 6) = GetCurrentThreadId();
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
