/*
 * XREFs of BindCtx_RegisterUIWindow @ 0x180097F08
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x180097D34 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x1800979C8 (BindCtx_RegisterObjectParam.c)
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x18009A644 (--0CDummyUnknown@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18009AC00 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow(IBindCtx *a1, HWND a2, LPBC *a3)
{
  CDummyUnknown *v6; // rax
  CDummyUnknown *v7; // rax
  __int64 v8; // rdx
  CDummyUnknown *v9; // rdi
  unsigned int v10; // ebx

  v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CDummyUnknown::CDummyUnknown(v6, a2), (v9 = v7) != 0LL) )
  {
    v10 = BindCtx_RegisterObjectParam(a1, v8, (__int64)v7, a3);
    CDummyUnknown::Release(v9);
  }
  else
  {
    v10 = -2147024882;
    *a3 = 0LL;
  }
  return v10;
}
