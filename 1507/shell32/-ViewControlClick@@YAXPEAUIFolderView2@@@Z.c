/*
 * XREFs of ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1803A03F4
 * Callers:
 *     ?_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023E080 (-_OnToggleView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AEAAJXZ @ 0x1803A241C (-_ViewControlClick@ViewControl@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x18042B4A8 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 */

void __fastcall ViewControlClick(struct IUnknown *a1)
{
  int v2; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-Ch] BYREF

  if ( ((int (__fastcall *)(struct IUnknown *, int *, unsigned int *))a1->lpVtbl[12].QueryInterface)(a1, &v2, &v3) >= 0 )
  {
    if ( v2 > 0 )
    {
      if ( v2 <= 2 )
        goto LABEL_13;
      if ( v2 != 3 )
      {
        if ( v2 == 4 )
        {
          v2 = 6;
          v3 = 48;
          goto LABEL_16;
        }
        if ( v2 != 5 )
        {
          if ( v2 == 6 )
          {
            v2 = 8;
            v3 = 32;
            goto LABEL_16;
          }
          if ( v2 != 7 )
          {
            if ( v2 == 8 )
            {
              v2 = 5;
              v3 = 96;
LABEL_16:
              IUnknown_SetViewSQMInfo(a1, 3u);
              ((void (__fastcall *)(struct IUnknown *, _QWORD, _QWORD))a1->lpVtbl[11].Release)(a1, (unsigned int)v2, v3);
              return;
            }
            goto LABEL_14;
          }
        }
LABEL_13:
        v2 = 3;
LABEL_15:
        v3 = 16;
        goto LABEL_16;
      }
    }
LABEL_14:
    v2 = 4;
    goto LABEL_15;
  }
}
