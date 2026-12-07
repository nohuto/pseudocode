/*
 * XREFs of ?ApplyColorizationParameters@CDesktopManager@@QEAA_NPEAVCGlassColorizationParameters@@@Z
 * Callers:
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?SetupColorization@CDesktopManager@@AEAAXXZ
 * Callees:
 *     DwmpCalculateColorizationColor
 *     memcmp_0
 */

char __fastcall CDesktopManager::ApplyColorizationParameters(
        CDesktopManager *this,
        struct CGlassColorizationParameters *a2)
{
  char v2; // si
  char *v4; // rdi
  WPARAM v6; // r9
  WPARAM wParam; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 26) )
  {
    *((_DWORD *)a2 + 5) = 1;
  }
  v4 = (char *)this + 484;
  if ( memcmp_0(a2, (char *)this + 484, 0x20uLL) )
  {
    v2 = 1;
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *((_OWORD *)v4 + 1) = *((_OWORD *)a2 + 1);
  }
  LODWORD(wParam) = 0;
  DwmpCalculateColorizationColor((int *)v4, (int *)&wParam);
  if ( (_DWORD)wParam != dword_180125B7C )
  {
    dword_180125B7C = wParam;
    v6 = (unsigned int)wParam;
    LODWORD(wParam) = 8;
    BroadcastSystemMessageW(0xB2u, (LPDWORD)&wParam, 0x320u, v6, 1LL);
  }
  return v2;
}
