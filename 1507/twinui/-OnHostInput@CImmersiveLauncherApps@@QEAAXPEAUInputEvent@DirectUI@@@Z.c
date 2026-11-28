/*
 * XREFs of ?OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18028FB34
 * Callers:
 *     ?OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18029BB10 (-OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_SetKeyboardFocusOnHostedControl@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERCONTROL@@@Z @ 0x18029514C (-_SetKeyboardFocusOnHostedControl@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERCONTROL@@@Z.c)
 *     ?IsEmpty@CAppsSearchBox@@QEAA_NXZ @ 0x18029CFCC (-IsEmpty@CAppsSearchBox@@QEAA_NXZ.c)
 *     ?SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z @ 0x18029D47C (-SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall CImmersiveLauncherApps::OnHostInput(CImmersiveLauncherApps *this, struct DirectUI::InputEvent *a2)
{
  _QWORD *v4; // rcx
  CAppsSearchBox *v5; // rcx
  struct DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  char v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  struct DirectUI::Element *v12; // [rsp+80h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 3) < 2u )
  {
    if ( *((_DWORD *)a2 + 4) != 3
      || *((_DWORD *)a2 + 5) != 1
      || (*((_DWORD *)a2 + 15) & 0x10000000) != 0
      || (v6 = (struct DirectUI::Element *)*((_QWORD *)this + 44)) != 0LL
      && (unsigned int)DUI_IsSelfOrDescendent(v6, *(struct DirectUI::Element **)a2) )
    {
      if ( *((_DWORD *)a2 + 4) || *((_DWORD *)a2 + 5) != 5 )
        return;
    }
    else
    {
      v7 = *(DirectUI::Element **)a2;
      v9 = LauncherTryDismissIHMEventType;
      v10 = 1;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v8, 1, 0);
      if ( !v10 )
        return;
    }
    DirectUI::TouchHWNDElement::DismissIHMAsync(*((DirectUI::TouchHWNDElement **)this + 67));
    return;
  }
  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    v11 = 0LL;
    if ( (*((_DWORD *)a2 + 4) == 3 && *((_DWORD *)a2 + 5) == 2 || !*((_DWORD *)a2 + 4) && *((_DWORD *)a2 + 5) == 2)
      && (v4 = (_QWORD *)((char *)this + 568), *v4)
      && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v4, &v11) >= 0
      && (*(int (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v11 + 104LL))(v11, &v12) >= 0
      && !(unsigned int)DUI_IsSelfOrDescendent(v12, *(struct DirectUI::Element **)a2) )
    {
      CImmersiveLauncherApps::_SetKeyboardFocusOnHostedControl(this);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 && !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 27 )
    {
      v5 = (CAppsSearchBox *)*((_QWORD *)this + 44);
      if ( v5 )
      {
        if ( !CAppsSearchBox::IsEmpty(v5) )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_EscPressed);
          CAppsSearchBox::SetContentString(*((CAppsSearchBox **)this + 44), &pszStr1, 0);
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 272LL))(*((_QWORD *)this + 44)) )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 168LL))(*((_QWORD *)this + 44));
            DirectUI::TouchEdit2::SelectNone(*((DirectUI::TouchEdit2 **)this + 44));
          }
          *((_BYTE *)a2 + 8) = 1;
        }
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
  }
}
