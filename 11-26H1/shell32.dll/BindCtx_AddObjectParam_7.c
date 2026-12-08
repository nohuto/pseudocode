/*
 * XREFs of BindCtx_AddObjectParam_7
 * Callers:
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_7(LPBC a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( a3
    || (v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v7 = v4) != 0LL)
    && (v7 = CDummyUnknown::CDummyUnknown(v4), (a3 = v7) != 0LL) )
  {
    v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(
           a1,
           L"Root For Relative Parse",
           a3);
    SafeRelease<CDummyUnknown>((_DWORD **)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
