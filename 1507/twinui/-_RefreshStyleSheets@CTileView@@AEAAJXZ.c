/*
 * XREFs of ?_RefreshStyleSheets@CTileView@@AEAAJXZ @ 0x1802D8F50
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetScaleFactor@CTileView@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802D1F00 (-SetScaleFactor@CTileView@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?GetEmptyViewElement@CSubView@@QEAAPEAVElement@DirectUI@@XZ @ 0x18011E5B4 (-GetEmptyViewElement@CSubView@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x180514404 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::_RefreshStyleSheets(CTileView *this)
{
  __int64 v1; // r14
  int updated; // edi
  __int64 v4; // rcx
  DirectUI::Element **v5; // r15
  unsigned int v6; // r14d
  DirectUI::Element *v7; // rbp
  __int64 v8; // rcx
  BOOL v9; // edx
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // ebx
  struct DirectUI::Element *EmptyViewElement; // rax
  __int64 v12; // rsi
  unsigned int v14; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 30);
  updated = 0;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 384LL))(*((_QWORD *)this + 30));
  v4 = *((int *)this + 254);
  v5 = (DirectUI::Element **)v15;
  v15[0] = *((_QWORD *)this + 2 * ((_DWORD)v4 == 0) + 40);
  v6 = 0;
  v15[1] = *((_QWORD *)this + 2 * v4 + 40);
  while ( updated >= 0 )
  {
    v7 = *v5;
    if ( *v5 )
    {
      v14 = 0;
      DirectUI::Element::StartDefer(v7, &v14);
      updated = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**((_QWORD **)this + 32) + 48LL))(
                  *((_QWORD *)this + 32),
                  v7);
      if ( updated >= 0 )
      {
        updated = CDUIResourceManager::UpdateSheets(
                    (CDUIResourceManager *)g_DUIresmgrTileView,
                    DEVICE_SCALE_FACTOR_INVALID,
                    v7);
        if ( updated >= 0 )
        {
          if ( CSubView::GetEmptyViewElement(v7) )
          {
            v9 = !*((_DWORD *)v7 + 164) && (*((_DWORD *)this + 52) & 0x1000) != 0;
            ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v8, v9);
            EmptyViewElement = CSubView::GetEmptyViewElement(v7);
            updated = CDUIResourceManager::UpdateSheets(
                        (CDUIResourceManager *)g_DUIresmgrTileViewGroup,
                        ScaleFactorForPart,
                        EmptyViewElement);
          }
        }
      }
      if ( v14 )
      {
        DirectUI::Element::EndDefer(v7, v14);
        v14 = 0;
      }
    }
    ++v6;
    ++v5;
    if ( v6 >= 2 )
    {
      if ( updated >= 0 )
      {
        CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 544);
        v12 = *((_QWORD *)this + 125);
        if ( v12 )
          return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
      }
      return (unsigned int)updated;
    }
  }
  return (unsigned int)updated;
}
