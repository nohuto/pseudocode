/*
 * XREFs of ?_UpdateComponentsOnViewStateChange@CFileUpdateActionBar@@AEAAXXZ @ 0x180437DC4
 * Callers:
 *     ?OnListenedEvent@CFileUpdateActionBar@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180431D60 (-OnListenedEvent@CFileUpdateActionBar@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

void __fastcall CFileUpdateActionBar::_UpdateComponentsOnViewStateChange(CFileUpdateActionBar *this)
{
  bool v2; // zf
  DirectUI::Element *v3; // rcx
  BOOL v4; // edi
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax

  v2 = *((_DWORD *)this + 58) == 1;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 40);
  v4 = v2;
  if ( v3 )
    DirectUI::Element::SetClass(v3, off_18069D028[v2]);
  v5 = 100 * *((_DWORD *)this + 59) / (int)CLauncherSettings::GetScaleFactorForPart((__int64)v3, 0);
  v6 = 180;
  if ( v4 )
    v6 = 40;
  v7 = v5 - v6;
  v8 = *((_QWORD *)this + 45);
  v9 = v7 - 110;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 20) = -1;
    *(_DWORD *)(v8 + 16) = v9;
  }
}
