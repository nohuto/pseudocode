/*
 * XREFs of BindCtx_AddObjectParam_0
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z
 *     BindCtx_CreateWithObjectParam_3
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_0(IBindCtx *a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v5 = (CDummyUnknown *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v5;
  if ( v5 && (v8 = CDummyUnknown::CDummyUnknown(v5)) != 0LL )
  {
    v6 = ((__int64 (__fastcall *)(IBindCtx *, __int64, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(a1, a2, v8);
    SafeRelease<CDummyUnknown>(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
