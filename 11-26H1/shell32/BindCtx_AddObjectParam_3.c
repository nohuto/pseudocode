/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x18009ACA8
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1800979C8 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_CreateWithObjectParam @ 0x18009983C (BindCtx_CreateWithObjectParam.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_3(__int64 a1, __int64 a2, __int64 a3)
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
      return (unsigned int)-2147024882;
    v9 = CDummyUnknown::CDummyUnknown(v8);
    if ( !v9 )
      return (unsigned int)-2147024882;
    v5 = v9;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
  if ( v5 )
  {
    if ( (int)--*((_DWORD *)v5 + 6) <= 0 )
      operator delete(v5, (const struct std::nothrow_t *)0x40);
  }
  return v6;
}
