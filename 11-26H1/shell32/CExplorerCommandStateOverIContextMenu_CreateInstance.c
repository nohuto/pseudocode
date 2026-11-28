/*
 * XREFs of CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x1801666E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180166768 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExplorerCommandStateOverIContextMenu *v5; // rax
  unsigned int v6; // edi
  CExplorerCommandStateOverIContextMenu *v7; // rax
  CExplorerCommandStateOverIContextMenu *v8; // rbx

  *a3 = 0LL;
  v5 = (CExplorerCommandStateOverIContextMenu *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v7 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5), (v8 = v7) != 0LL) )
  {
    v6 = (**(__int64 (__fastcall ***)(CExplorerCommandStateOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CExplorerCommandStateOverIContextMenu *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
