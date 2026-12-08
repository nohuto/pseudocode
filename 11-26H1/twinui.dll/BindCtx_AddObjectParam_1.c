/*
 * XREFs of BindCtx_AddObjectParam_1
 * Callers:
 *     GenerateUserAssocChangeNotification
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_1(IBindCtx *a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (CDummyUnknown *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v7 = CDummyUnknown::CDummyUnknown(v4)) != 0LL )
  {
    v5 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(
           a1,
           L"NoValidateFilenameChars",
           v7);
    SafeRelease<CDummyUnknown>(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
