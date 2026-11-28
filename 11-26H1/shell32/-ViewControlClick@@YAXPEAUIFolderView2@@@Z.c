/*
 * XREFs of ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1803AA2EC
 * Callers:
 *     ?_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030A230 (-_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803AA71C (-_DoAction@ViewControl@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x1804A1EE4 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ViewControlClick(struct IUnknown *a1)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v3; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v4; // [rsp+24h] [rbp-Ch] BYREF

  lpVtbl = (struct IFolderView2Vtbl *)a1->lpVtbl;
  v4 = 0;
  v3 = 0;
  if ( ((int (__fastcall *)(struct IUnknown *, unsigned int *, unsigned int *))lpVtbl->GetViewModeAndIconSize)(
         a1,
         &v3,
         &v4) >= 0 )
  {
    if ( v3 != 1 && v3 != 2 )
    {
      if ( v3 == 3 )
      {
LABEL_10:
        v3 = 4;
LABEL_15:
        v4 = 16;
        goto LABEL_16;
      }
      if ( v3 == 4 )
      {
        v3 = 6;
        v4 = 48;
        goto LABEL_16;
      }
      if ( v3 != 5 )
      {
        if ( v3 == 6 )
        {
          v3 = 8;
          v4 = 32;
          goto LABEL_16;
        }
        if ( v3 != 7 )
        {
          if ( v3 != 8 )
            goto LABEL_10;
          v3 = 5;
          v4 = 96;
LABEL_16:
          IUnknown_SetViewSQMInfo(a1, 3u);
          ((void (__fastcall *)(struct IUnknown *, _QWORD, _QWORD))a1->lpVtbl[11].Release)(a1, v3, v4);
          return;
        }
      }
    }
    v3 = 3;
    goto LABEL_15;
  }
}
