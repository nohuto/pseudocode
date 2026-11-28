/*
 * XREFs of BindCtx_RegisterObjectParam_2 @ 0x1802DC7E0
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z @ 0x1804DC93C (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18014AE18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_2(__int64 a1, CDummyUnknown *a2, CDummyUnknown *a3, LPBC *a4)
{
  HRESULT BindCtx; // edi
  LPBC v7; // rdi
  CDummyUnknown *v8; // rax
  CDummyUnknown *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    v7 = *a4;
    v10 = 0LL;
    if ( !a3 )
    {
      v8 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v8;
      if ( !v8 || (v10 = CDummyUnknown::CDummyUnknown(v8), (a3 = v10) == 0LL) )
      {
        BindCtx = -2147024882;
LABEL_7:
        SafeRelease<IUpdatableItemSet>((__int64 *)a4);
        return (unsigned int)BindCtx;
      }
    }
    BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))v7->lpVtbl->RegisterObjectParam)(
                v7,
                L"UI During Binding",
                a3);
    SafeRelease<CDummyUnknown>((_DWORD **)&v10);
    if ( BindCtx < 0 )
      goto LABEL_7;
  }
  return (unsigned int)BindCtx;
}
