/*
 * XREFs of ?_UpdateLayout@UserTileFlyout@@AEAAJXZ @ 0x18030F8A4
 * Callers:
 *     ?Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@Z @ 0x18030E344 (-Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@.c)
 *     ?_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z @ 0x18030F590 (-_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_SetUserTileImage@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F684 (-_SetUserTileImage@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?s_SetUserButtonAccName@UserTileFlyout@@CAJPEBGPEAVElement@DirectUI@@@Z @ 0x18030FB7C (-s_SetUserButtonAccName@UserTileFlyout@@CAJPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall UserTileFlyout::_UpdateLayout(UserTileFlyout *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  int v4; // edi
  __int64 Children; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebp
  DirectUI::BaseScrollViewer *v10; // r12
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // rcx
  DirectUI::Element *v15; // r14
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  const unsigned __int16 *ContentString; // r15
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  struct DirectUI::Element *v21; // r14
  UserTileFlyout *v22; // rcx
  __int64 v23; // rbx
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  int v27; // ebx
  int Height; // eax
  struct DirectUI::Value *v30; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::Value *v31; // [rsp+60h] [rbp+18h] BYREF

  v2 = StrToID(L"UserList");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
  {
    v4 = 0;
    v31 = 0LL;
    Children = DirectUI::Element::GetChildren(Descendent, &v31);
    if ( Children )
    {
      v6 = StrToID(L"idUserListScrollViewer");
      v7 = DirectUI::Element::FindDescendent(this, v6);
      v8 = element_cast<DirectUI::TouchScrollViewer>((__int64)v7);
      v9 = *(_DWORD *)Children & 0xFFFFFFF;
      v10 = (DirectUI::BaseScrollViewer *)v8;
      v11 = StrToID(L"idSwitchUserSeparator");
      v12 = DirectUI::Element::FindDescendent(this, v11);
      if ( v9 > 1 )
      {
        DirectUI::Element::SetLayoutPos(v12, -1);
        DirectUI::BaseScrollViewer::SetYScrollable(v10, 1);
        v13 = 1;
        do
        {
          if ( v13 >= v9 )
            break;
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v14 = *(_QWORD *)(Children + 8);
          else
            v14 = Children + 8;
          v15 = *(DirectUI::Element **)(v14 + 8LL * v13);
          if ( v15 )
          {
            v16 = StrToID(L"DisplayName");
            v17 = DirectUI::Element::FindDescendent(v15, v16);
            if ( v17 )
            {
              v30 = 0LL;
              ContentString = DirectUI::Element::GetContentString(v17, &v30);
              if ( ContentString )
              {
                v19 = StrToID(L"SwitchUserButton");
                v20 = DirectUI::Element::FindDescendent(v15, v19);
                v21 = v20;
                if ( v20 )
                {
                  v4 = UserTileFlyout::s_SetUserButtonAccName(ContentString, v20);
                  if ( v4 >= 0 )
                    UserTileFlyout::_SetUserTileImage(v22, v21);
                }
              }
              CValuePtr::Release(&v30);
            }
          }
          ++v13;
        }
        while ( v4 >= 0 );
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v23 = *(_QWORD *)(Children + 8);
        else
          v23 = Children + 8;
        v24 = *(DirectUI::Element **)(v23 + 8);
        if ( v24 )
        {
          v25 = StrToID(L"SwitchUserButton");
          v26 = DirectUI::Element::FindDescendent(v24, v25);
          if ( v26 )
          {
            v27 = 4;
            if ( v9 - 1 < 4 )
              v27 = v9 - 1;
            Height = DirectUI::Element::GetHeight(v26);
            DirectUI::Element::SetHeight(v10, v27 * Height);
          }
        }
      }
      else
      {
        DirectUI::Element::SetLayoutPos(v12, -3);
        DirectUI::BaseScrollViewer::SetYScrollable(v10, 0);
      }
    }
    CValuePtr::Release(&v31);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
