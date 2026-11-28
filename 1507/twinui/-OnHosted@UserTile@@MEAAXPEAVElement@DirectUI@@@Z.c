/*
 * XREFs of ?OnHosted@UserTile@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180063864 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?_SetUserInternal@UserTile@@AEAAJPEBG_N@Z @ 0x18010A6F8 (-_SetUserInternal@UserTile@@AEAAJPEBG_N@Z.c)
 */

void __fastcall UserTile::OnHosted(HWND *this, struct DirectUI::Element *a2)
{
  const unsigned __int16 *v3; // rdx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF
  struct DirectUI::Layout *v5; // [rsp+50h] [rbp+8h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  if ( (int)CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(this + 26), 0LL) >= 0 )
  {
    pshcne.pidl = 0LL;
    pshcne.fRecursive = 0;
    *((_DWORD *)this + 64) = SHChangeNotifyRegister(this[27], 32770, 0x4000000, 0x401u, 1, &pshcne);
  }
  DirectUI::Element::SetAccessible((DirectUI::Element *)this, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)this, 40);
  DirectUI::Element::SetAccName((DirectUI::Element *)this, L"UserTile");
  UserTile::_SetUserInternal((UserTile *)this, v3);
  if ( (int)DirectUI::FillLayout::Create(&v5) >= 0
    && (int)DirectUI::Element::SetLayout((DirectUI::Element *)this, v5) < 0 )
  {
    DirectUI::Layout::Destroy(v5);
  }
}
