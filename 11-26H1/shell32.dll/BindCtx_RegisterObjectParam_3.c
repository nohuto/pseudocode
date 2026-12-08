/*
 * XREFs of BindCtx_RegisterObjectParam_3
 * Callers:
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_RegisterObjectParam_3(IBindCtx *a1, CDummyUnknown *a2, CDummyUnknown *a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  LPBC v7; // rbx
  CDummyUnknown *v8; // rax
  CDummyUnknown *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
    {
      return (unsigned int)BindCtx;
    }
  }
  v7 = *a4;
  v10 = 0LL;
  if ( !a3 )
  {
    v8 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v8;
    if ( !v8 || (v10 = CDummyUnknown::CDummyUnknown(v8), (a3 = v10) == 0LL) )
    {
      BindCtx = -2147024882;
LABEL_9:
      SafeRelease<IUpdatableItemSet>((IUnknown *)a4);
      return (unsigned int)BindCtx;
    }
  }
  BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v7->lpVtbl->RegisterObjectParam)(
              v7,
              L"DelegateStream",
              a3);
  SafeRelease<CDummyUnknown>((_DWORD **)&v10);
  if ( BindCtx < 0 )
  {
    goto LABEL_9;
  }
  return (unsigned int)BindCtx;
}
