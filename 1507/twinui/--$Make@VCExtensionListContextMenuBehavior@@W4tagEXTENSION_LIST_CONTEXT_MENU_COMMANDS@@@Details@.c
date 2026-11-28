/*
 * XREFs of ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x180438B10
 * Callers:
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18048F518 (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

WrlIDuiBehaviorImpl **__fastcall Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
        WrlIDuiBehaviorImpl **a1,
        int *a2)
{
  WrlIDuiBehaviorImpl *v4; // rax
  WrlIDuiBehaviorImpl *v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  v4 = (WrlIDuiBehaviorImpl *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v4);
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)v5 = &CExtensionListContextMenuBehavior::`vftable';
    *((_WORD *)v5 + 16) = 1;
    *((_DWORD *)v5 + 9) = v6;
    if ( *a1 )
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
