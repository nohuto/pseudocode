/*
 * XREFs of ?OnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010E6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180063864 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?_EnsureDataEngineTimer@CSystemTileElement@@AEAAXXZ @ 0x18010DAC0 (-_EnsureDataEngineTimer@CSystemTileElement@@AEAAXXZ.c)
 *     ?_InitializeUserNames@CSystemTileElement@@AEAAXXZ @ 0x18010E1D0 (-_InitializeUserNames@CSystemTileElement@@AEAAXXZ.c)
 *     ?_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ @ 0x18010E368 (-_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ.c)
 */

void __fastcall CSystemTileElement::OnHosted(HWND *this, struct DirectUI::Element *a2)
{
  HWND v3; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(this + 26), 0LL);
  CSystemTileElement::_SetupIdentityCallback((CSystemTileElement *)this);
  v3 = this[27];
  pshcne.pidl = 0LL;
  pshcne.fRecursive = 0;
  *((_DWORD *)this + 64) = SHChangeNotifyRegister(v3, 32770, 0x4000000, 0x401u, 1, &pshcne);
  CSystemTileElement::_InitializeUserNames((CSystemTileElement *)this);
  CSystemTileElement::_EnsureDataEngineTimer((CSystemTileElement *)this);
}
