/*
 * XREFs of ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1805059E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?OnMessage@CTransportControlsElement@@QEAAXI_K_J@Z @ 0x1805092D0 (-OnMessage@CTransportControlsElement@@QEAAXI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x180509338 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1805094D8 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18050FF78 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510138 (-_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x1805106D4 (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510AD8 (-_BindStreamNameAndArtist_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x180510D48 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510DC4 (-_BindStreamState_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x180510EC8 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindSubscriptions_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180511004 (-_BindSubscriptions_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1805111D4 (-_BindSwitcher@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSwitcher_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x1805112B8 (-_BindSwitcher_Lockscreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 */

void __fastcall CTransportControlsManager::OnMessage(
        DirectUI::Element ***this,
        unsigned int a2,
        __int64 a3,
        struct INamedPropertyStore *a4)
{
  CTransportControlsManager *v5; // rbx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx

  v5 = (CTransportControlsManager *)this;
  if ( a2 > 0x415 )
  {
    v11 = a2 - 1046;
    if ( !v11 )
    {
LABEL_9:
      CTransportControlsManager::_BindSwitcher((CTransportControlsManager *)this);
      return;
    }
    a2 = v11 - 1;
    if ( a2 )
    {
      v12 = a2 - 1;
      if ( !v12 )
      {
        CTransportControlsManager::_BindSubscriptions(this, (unsigned int)a4);
        return;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 4 || !a4 )
            return;
          CTransportControlsManager::_BindStreamNameAndArtist_Lockscreen((CTransportControlsManager *)this, a4);
          CTransportControlsManager::_BindSubscriptions_Lockscreen(v5, a4);
          CTransportControlsManager::_BindStreamState_Lockscreen(v5, a4);
          CTransportControlsManager::_BindSwitcher_Lockscreen(v5, a4);
          CTransportControlsManager::_BindAlbumArt_LockScreen(v5, a4);
LABEL_15:
          ((void (__fastcall *)(struct INamedPropertyStore *))a4->lpVtbl->Release)(a4);
          return;
        }
        CTransportControlsManager::_BindNameAndArtist((CTransportControlsManager *)this);
        this = (DirectUI::Element ***)v5;
LABEL_17:
        CTransportControlsManager::_BindAlbumArt((CTransportControlsManager *)this);
        return;
      }
LABEL_19:
      CTransportControlsManager::_BindStreamState((CTransportControlsManager *)this);
      return;
    }
LABEL_30:
    CTransportControlsManager::_RefreshAll((CTransportControlsManager *)this, a2);
    return;
  }
  if ( a2 == 1045 )
    goto LABEL_30;
  v6 = a2 - 1029;
  if ( !v6 )
  {
    if ( *((_BYTE *)this + 8) )
      return;
    goto LABEL_19;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( *((_BYTE *)this + 8) )
      return;
    goto LABEL_17;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    CTransportControlsElement::SetAlbumArtImage(this[2], (struct IStream *)a4);
    if ( !a4 )
      return;
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      CTransportControlsElement::SetAlbumArtBackground(this[2], (unsigned int)a4);
      return;
    }
    if ( v10 == 11 )
      goto LABEL_9;
  }
  else
  {
    CTransportControlsElement::SetArtistName(this[2], (const unsigned __int16 *)a4);
    if ( a4 )
      CoTaskMemFree(a4);
  }
}
