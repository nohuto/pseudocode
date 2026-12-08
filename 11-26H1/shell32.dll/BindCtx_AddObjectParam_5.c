/*
 * XREFs of BindCtx_AddObjectParam_5
 * Callers:
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     BindCtx_CreateWithObjectParam_0
 *     BindCtx_RegisterObjectParam_1
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_5(LPBC a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( a3
    || (v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v8 = v5) != 0LL)
    && (v8 = CDummyUnknown::CDummyUnknown(v5), (a3 = v8) != 0LL) )
  {
    v6 = ((__int64 (__fastcall *)(LPBC, __int64, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(a1, a2, a3);
    SafeRelease<CDummyUnknown>((_DWORD **)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
