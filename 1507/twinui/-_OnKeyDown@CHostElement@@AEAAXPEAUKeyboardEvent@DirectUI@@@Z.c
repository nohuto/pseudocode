/*
 * XREFs of ?_OnKeyDown@CHostElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18029C198
 * Callers:
 *     ?OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18029BB10 (-OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnHostInputDetected@CHostElement@@AEAAXXZ @ 0x18029C100 (-_OnHostInputDetected@CHostElement@@AEAAXXZ.c)
 */

void __fastcall CHostElement::_OnKeyDown(IUnknown **this, struct DirectUI::KeyboardEvent *a2)
{
  IUnknown *v4; // rbx
  _BYTE v5[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]
  char v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]
  __int64 v10; // [rsp+48h] [rbp-10h]
  void *ppvOut; // [rsp+68h] [rbp+10h] BYREF

  CHostElement::_OnHostInputDetected((CHostElement *)this);
  if ( (*((_DWORD *)a2 + 3) & 0xFFFFFFFD) == 0 )
  {
    if ( *((_DWORD *)a2 + 5) )
    {
      if ( *((_DWORD *)a2 + 5) == 1 && *((_WORD *)a2 + 16) == 69 && (*((_BYTE *)a2 + 24) & 3) != 0 )
      {
        v6 = ChangeEditModeEventType;
        v10 = 0LL;
        v9 = 4;
        v8 = 3;
        DirectUI::Element::BroadcastEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v5);
        *((_BYTE *)a2 + 8) = v7;
      }
    }
    else if ( *((_WORD *)a2 + 16) == 27 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_EscPressed);
      v4 = this[57];
      if ( v4 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
        IUnknown_QueryService(
          v4 + 9,
          (const GUID *const)&SID_ImmersiveLauncher,
          &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
          &ppvOut);
        *((_BYTE *)a2 + 8) = (*(int (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 4LL) >= 0;
        Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
      }
    }
  }
}
