/*
 * XREFs of ?_OnKeyDown@CHostElement@@AEAA_NIHI@Z @ 0x18029C2CC
 * Callers:
 *     ?WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029BCD0 (-WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?QueryService@CImmersiveLauncherApps@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180290E50 (-QueryService@CImmersiveLauncherApps@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

char __fastcall CHostElement::_OnKeyDown(CHostElement *this, int a2, __int64 a3, __int16 a4)
{
  char v4; // si
  __int64 v6; // rdi
  __int64 v7; // rax
  const struct _GUID *v8; // r15
  void *v10; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v12; // [rsp+38h] [rbp-59h]
  char v13; // [rsp+60h] [rbp-31h]
  int v14; // [rsp+64h] [rbp-2Dh]
  _QWORD v15[12]; // [rsp+68h] [rbp-29h] BYREF

  v4 = 0;
  if ( a2 == 9 && (a4 & 0x4000) == 0 && GetAsyncKeyState(17) < 0 )
  {
    v6 = *((_QWORD *)this + 55);
    if ( v6 && (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v6 + 48LL))(*((_QWORD *)this + 55), v15) >= 0 )
    {
      v7 = v15[0] - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( v15[0] == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v7 = v15[1] - *(_QWORD *)VIEW_GUID_START.Data4;
      v8 = &VIEW_GUID_ALLAPPS;
      if ( v7 )
        v8 = &VIEW_GUID_START;
      if ( (*(unsigned int (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 55) + 32LL))(
             *((_QWORD *)this + 55),
             v8) )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v10);
        if ( (int)CImmersiveLauncherApps::QueryService(
                    (CImmersiveLauncherApps *)(*((_QWORD *)this + 57) + 88LL),
                    (const struct _GUID *)&SID_ImmersiveLauncher,
                    &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                    &v10) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 24LL))(v10, 1LL);
        Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v10);
      }
      else
      {
        v12 = SwitchLauncherAppsViewEventType;
        v13 = 1;
        v14 = 4;
        DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v11, 1, 0);
        (*(void (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 55) + 40LL))(
          *((_QWORD *)this + 55),
          v8);
      }
    }
    return 1;
  }
  return v4;
}
