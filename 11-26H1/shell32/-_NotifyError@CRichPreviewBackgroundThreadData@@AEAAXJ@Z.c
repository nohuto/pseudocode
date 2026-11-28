/*
 * XREFs of ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x1804A5378
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x1801FD838 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804A5120 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A5490 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_NotifyError(CRichPreviewBackgroundThreadData *this, int a2)
{
  char *v4; // rax

  v4 = (char *)operator new(0x14uLL);
  if ( v4 )
  {
    *(_DWORD *)v4 = a2;
    *(_OWORD *)(v4 + 4) = *(_OWORD *)((char *)this + 72);
    PostMessageW(*((HWND *)this + 3), 0x418u, *((unsigned int *)this + 26), (LPARAM)v4);
  }
}
