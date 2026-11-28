/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x18009A7B0
 * Callers:
 *     BindCtx_RegisterObjectParam_0 @ 0x18009A690 (BindCtx_RegisterObjectParam_0.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18009AC00 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v4; // rbx
  unsigned int v5; // edi
  CDummyUnknown *v7; // rax
  CDummyUnknown *v8; // rax

  if ( a3 )
  {
    v4 = 0LL;
  }
  else
  {
    v7 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v7 )
      return (unsigned int)-2147024882;
    v8 = CDummyUnknown::CDummyUnknown(v7);
    if ( !v8 )
      return (unsigned int)-2147024882;
    v4 = v8;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"UI During Binding");
  if ( v4 )
    CDummyUnknown::Release(v4);
  return v5;
}
