/*
 * XREFs of ?OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029B870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?QueryService@CImmersiveLauncherApps@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180290E50 (-QueryService@CImmersiveLauncherApps@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?DismissEdgy@CHostElement@@QEAAJW4GRID_DISMISS_EDGY_REASON@@@Z @ 0x18029B61C (-DismissEdgy@CHostElement@@QEAAJW4GRID_DISMISS_EDGY_REASON@@@Z.c)
 *     ?_DeployDoubleClickShield@CHostElement@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z @ 0x18029BE8C (-_DeployDoubleClickShield@CHostElement@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z.c)
 *     ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704 (-_OnScaleChanged@CHostElement@@AEAAJXZ.c)
 */

void __fastcall CHostElement::OnEvent(CImmersiveLauncherApps **this, struct DirectUI::Event *a2)
{
  __int64 *v4; // rbx
  bool v5; // zf
  CImmersiveLauncherApps *v6; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  CImmersiveLauncherApps *v10; // rsi
  __int64 v11; // rax
  int v12; // eax
  void *v13; // [rsp+40h] [rbp+8h] BYREF

  CImmersiveLauncherApps::OnHostEvent(this[57], a2);
  if ( !*((_BYTE *)a2 + 16) )
  {
    v4 = (__int64 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == SwitchLauncherAppsViewEventType && *((_DWORD *)a2 + 5) <= 1u )
    {
      v5 = *((_BYTE *)a2 + 48) == 0;
      *((_BYTE *)a2 + 16) = 1;
      if ( v5 )
      {
        CHostElement::DismissEdgy((__int64)this);
        v6 = this[55];
        if ( v6
          && (*(unsigned int (__fastcall **)(CImmersiveLauncherApps *, char *))(*(_QWORD *)v6 + 32LL))(
               this[55],
               (char *)a2 + 32) )
        {
          if ( this[57] )
          {
            v13 = 0LL;
            Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v13);
            if ( (int)CImmersiveLauncherApps::QueryService(
                        (CImmersiveLauncherApps *)((char *)this[57] + 88),
                        (const struct _GUID *)&SID_ImmersiveLauncher,
                        &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                        &v13) >= 0 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 24LL))(v13, 8LL);
            Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v13);
          }
        }
        else
        {
          v7 = (_QWORD *)((char *)a2 + 32);
          v8 = *((_QWORD *)a2 + 4) - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
          if ( !v8 )
            v8 = *((_QWORD *)a2 + 5) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
          if ( !v8 )
            goto LABEL_17;
          v9 = *v7 - *(_QWORD *)&VIEW_GUID_START.Data1;
          if ( *v7 == *(_QWORD *)&VIEW_GUID_START.Data1 )
            v9 = *((_QWORD *)a2 + 5) - *(_QWORD *)VIEW_GUID_START.Data4;
          if ( !v9 )
          {
LABEL_17:
            v10 = this[55];
            if ( v10 )
              (*(void (__fastcall **)(CImmersiveLauncherApps *, char *))(*(_QWORD *)v10 + 40LL))(
                this[55],
                (char *)a2 + 32);
          }
        }
      }
    }
    else
    {
      v13 = DirectUI::TouchHWNDElement::ScaleChanged;
      if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13) || *((_DWORD *)a2 + 5) )
      {
        if ( *((_DWORD *)a2 + 5) <= 1u )
        {
          v11 = *v4;
          if ( *v4 == RearrangeEvent::Rearrange )
          {
            v12 = *((_DWORD *)a2 + 16);
            if ( v12 == 3 )
            {
              (*(void (__fastcall **)(CImmersiveLauncherApps *, __int64))(*(_QWORD *)this[54] + 40LL))(this[54], 1LL);
            }
            else if ( (unsigned int)(v12 - 4) <= 2 )
            {
              (*(void (__fastcall **)(CImmersiveLauncherApps *, _QWORD))(*(_QWORD *)this[54] + 40LL))(this[54], 0LL);
            }
          }
          else if ( v11 == KeyStrokeForwardEnableEventType )
          {
            (*(void (__fastcall **)(CImmersiveLauncherApps *, bool))(*(_QWORD *)this[54] + 40LL))(
              this[54],
              *((_BYTE *)a2 + 32) == 0);
            *((_BYTE *)a2 + 16) = 1;
          }
          else if ( v11 == TileActivatedEvent::TileActivated && *((_DWORD *)a2 + 19) == 2 )
          {
            CHostElement::_DeployDoubleClickShield(
              (CHostElement *)this,
              *(struct DirectUI::Element **)a2,
              (const struct tagPOINT *)a2 + 10);
          }
        }
      }
      else
      {
        CHostElement::_OnScaleChanged((CHostElement *)this);
      }
    }
    if ( !*((_BYTE *)a2 + 16) )
      DirectUI::TouchHWNDElement::OnEvent((DirectUI::TouchHWNDElement *)this, a2);
  }
}
