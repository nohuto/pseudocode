/*
 * XREFs of BindCtx_AddObjectParam_4 @ 0x18009AD48
 * Callers:
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802FE7F0 (BindCtx_CreateWithObjectParam_2.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x180307860 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1803E2680 (BindCtx_CreateWithObjectParam_4.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1803E2734 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_4(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rax
  unsigned int v7; // edi
  CDummyUnknown *v9; // rbx

  if ( a3 )
  {
    v9 = 0LL;
  }
  else
  {
    v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v5 )
      return (unsigned int)-2147024882;
    v6 = CDummyUnknown::CDummyUnknown(v5);
    a3 = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
    v9 = v6;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, a3);
  if ( v9 )
  {
    if ( (int)--*((_DWORD *)v9 + 6) <= 0 )
      operator delete(v9, (const struct std::nothrow_t *)0x40);
  }
  return v7;
}
