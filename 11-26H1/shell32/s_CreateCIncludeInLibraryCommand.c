/*
 * XREFs of s_CreateCIncludeInLibraryCommand @ 0x180524D6C
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x180524954 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLibraryBaseRibbonCommand@@IEAA@XZ @ 0x1805232E0 (--0CLibraryBaseRibbonCommand@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_CreateCIncludeInLibraryCommand(__int64 a1, CLibraryBaseRibbonCommand **a2)
{
  CLibraryBaseRibbonCommand *v4; // rax
  CLibraryBaseRibbonCommand *v5; // rbx
  _QWORD *v6; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  v4 = (CLibraryBaseRibbonCommand *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  CLibraryBaseRibbonCommand::CLibraryBaseRibbonCommand(v4);
  *v6 = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  v6[2] = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  v6[4] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  if ( !v5 )
    return 2147942414LL;
  result = 0LL;
  *a2 = v5;
  return result;
}
