/*
 * XREFs of BindCtx_AddObjectParam_3
 * Callers:
 *     BindCtx_CreateWithObjectParam
 *     BindCtx_RegisterObjectParam
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_3(LPBC a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v5; // rbx
  unsigned int v6; // edi
  CDummyUnknown *v8; // rax
  CDummyUnknown *v9; // rax

  if ( a3 )
  {
    v5 = 0LL;
  }
  else
  {
    v8 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v8 )
    {
      return (unsigned int)-2147024882;
    }
    v9 = CDummyUnknown::CDummyUnknown(v8);
    if ( !v9 )
    {
      return (unsigned int)-2147024882;
    }
    v5 = v9;
  }
  v6 = ((__int64 (__fastcall *)(LPBC, __int64))a1->lpVtbl->RegisterObjectParam)(a1, a2);
  if ( v5 )
  {
    if ( (int)--*((_DWORD *)v5 + 6) <= 0 )
    {
      operator delete(v5, (const struct std::nothrow_t *)0x40);
    }
  }
  return v6;
}
