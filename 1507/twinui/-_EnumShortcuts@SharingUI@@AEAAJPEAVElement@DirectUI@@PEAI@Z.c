/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180490428
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x180490318 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18046EBA8 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18048AC68 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804914B4 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qddd @ 0x180491C60 (WPP_SF_qddd_ea_180491C60.c)
 *     UAIsTrackingEnabledInRegistry @ 0x18051443C (UAIsTrackingEnabledInRegistry.c)
 *     ?GetQuickLinkDisplayCountSetting@@YAKXZ @ 0x180540300 (-GetQuickLinkDisplayCountSetting@@YAKXZ.c)
 */

__int64 __fastcall SharingUI::_EnumShortcuts(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  __int64 v3; // rdi
  unsigned int v7; // ebp
  int v8; // ebx
  __int64 v9; // r8
  unsigned int QuickLinkDisplayCountSetting; // r15d
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  SharingUI *v15; // rcx
  unsigned int v16; // esi
  DirectUI::Element *i; // r14
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  _BYTE v21[152]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+E0h] [rbp+8h] BYREF
  DirectUI::Element *v23; // [rsp+E8h] [rbp+10h]
  struct DirectUI::Element *v24; // [rsp+F0h] [rbp+18h] BYREF

  v23 = a2;
  v3 = *((_QWORD *)this + 26);
  v22 = 0;
  *a3 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 112LL))(v3, &v22);
  if ( v8 >= 0 )
  {
    QuickLinkDisplayCountSetting = GetQuickLinkDisplayCountSetting();
    if ( (unsigned int)WinSqmIsOptedIn(v11) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableMFUTracking) || !(unsigned int)UAIsTrackingEnabledInRegistry() )
        v12 = 0LL;
      else
        v12 = QuickLinkDisplayCountSetting;
      WinSqmSetDWORD(0LL, 8940LL, v12);
    }
    v13 = StrToID(L"ilShortcuts");
    Descendent = DirectUI::Element::FindDescendent(a2, v13);
    v16 = 0;
    for ( i = Descendent; v16 < v22; ++v16 )
    {
      if ( v7 >= QuickLinkDisplayCountSetting )
        break;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 26) + 120LL))(
             *((_QWORD *)this + 26),
             v16,
             v21) >= 0 )
      {
        if ( (int)QuickLinkTile::CreateAndInitialize(
                    i,
                    (const struct QUICK_LINK_INFO_PRIV *)v21,
                    (const unsigned __int16 **)this + 33,
                    *((struct IShellTaskScheduler **)this + 39),
                    &v24) >= 0 )
        {
          if ( (int)DirectUI::Element::Add(i, v24) < 0 )
            DirectUI::Element::Destroy(v24, 1);
          else
            ++v7;
        }
        FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)v21);
      }
    }
    v8 = SharingUI::_SyncAppSectionVisibility(v15, i, a3);
    if ( v8 >= 0 && *a3 )
    {
      v18 = StrToID(L"eAppListSeparator");
      v19 = DirectUI::Element::FindDescendent(v23, v18);
      DirectUI::Element::SetLayoutPos(v19, 1);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 18LL, v9, this, v8, v22, v7);
  }
  return (unsigned int)v8;
}
