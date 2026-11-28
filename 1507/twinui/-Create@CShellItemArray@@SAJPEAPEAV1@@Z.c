/*
 * XREFs of ?Create@CShellItemArray@@SAJPEAPEAV1@@Z @ 0x18057CB28
 * Callers:
 *     ?_SetDUIItemList@CUninstallFlyout@@AEAAJPEAVItemList@DirectUI@@@Z @ 0x1802C6C50 (-_SetDUIItemList@CUninstallFlyout@@AEAAJPEAVItemList@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellItemArray::Create(struct CShellItemArray **a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[2] = 1;
    *(_QWORD *)v2 = &CShellItemArray::`vftable';
    *((_QWORD *)v2 + 2) = 0LL;
    v2[6] = 0;
  }
  *a1 = (struct CShellItemArray *)v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
