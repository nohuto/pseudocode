/*
 * XREFs of BindCtx_AddObjectParam_4
 * Callers:
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z
 *     BindCtx_CreateWithObjectParam_2
 *     BindCtx_CreateWithObjectParam_4
 *     BindCtx_RegisterFolderEnumMode
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_4(LPBC a1, __int64 a2, CDummyUnknown *a3)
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
    {
      return (unsigned int)-2147024882;
    }
    v6 = CDummyUnknown::CDummyUnknown(v5);
    a3 = v6;
    if ( !v6 )
    {
      return (unsigned int)-2147024882;
    }
    v9 = v6;
  }
  v7 = ((__int64 (__fastcall *)(LPBC, __int64, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(a1, a2, a3);
  if ( v9 )
  {
    if ( (int)--*((_DWORD *)v9 + 6) <= 0 )
    {
      operator delete(v9, (const struct std::nothrow_t *)0x40);
    }
  }
  return v7;
}
