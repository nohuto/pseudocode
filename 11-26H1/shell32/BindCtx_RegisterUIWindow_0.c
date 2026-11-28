/*
 * XREFs of BindCtx_RegisterUIWindow_0 @ 0x18009A5C8
 * Callers:
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1801C2270 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x18009A644 (--0CDummyUnknown@@QEAA@PEAUHWND__@@@Z.c)
 *     BindCtx_RegisterObjectParam_0 @ 0x18009A690 (BindCtx_RegisterObjectParam_0.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18009AC00 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow_0(__int64 a1, HWND a2, _QWORD *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  CDummyUnknown *v9; // rdi
  unsigned int v10; // ebx

  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CDummyUnknown::CDummyUnknown(v5, a2), (v9 = v6) != 0LL) )
  {
    v10 = BindCtx_RegisterObjectParam_0(v8, v7, v6, a3);
    CDummyUnknown::Release(v9);
  }
  else
  {
    v10 = -2147024882;
    *a3 = 0LL;
  }
  return v10;
}
