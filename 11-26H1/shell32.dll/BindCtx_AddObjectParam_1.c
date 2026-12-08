/*
 * XREFs of BindCtx_AddObjectParam_1
 * Callers:
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_1(LPBC a1)
{
  CDummyUnknown *v2; // rax
  unsigned int v3; // ebx
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // rdi

  v2 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 && (v4 = CDummyUnknown::CDummyUnknown(v2), (v5 = v4) != 0LL) )
  {
    v3 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(
           a1,
           L"Don't Force Create",
           v4);
    CDummyUnknown::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
