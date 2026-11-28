/*
 * XREFs of ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B7E0
 * Callers:
 *     ?Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B200 (-Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$ShowCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18000D5D0 (--$ShowCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4Interna.c)
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18001C004 (-BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x180370B30 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall XamlLauncherState::Show(XamlLauncherState *this, HSTRING a2)
{
  int v4; // eax
  int *v5; // rbp
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, unsigned int); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdi
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19[4]; // [rsp+20h] [rbp-28h] BYREF
  char v20; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 905) )
  {
    v5 = (int *)((char *)this - 24);
    v19[0] = *((_DWORD *)this + 8);
    v4 = v19[0];
    *(_QWORD *)&v19[2] = (char *)this - 24;
    *((_BYTE *)this + 906) = 0;
    if ( !v4 )
    {
      XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 24);
      v6 = *((_QWORD *)this + 7);
      *((_BYTE *)this + 907) = 0;
      *((_DWORD *)this + 8) = 6;
      v7 = *(__int64 (__fastcall **)(__int64, HSTRING, unsigned int))(*(_QWORD *)v6 + 56LL);
      if ( v7 == CCortanaExperienceManager::Show )
        v8 = CCortanaExperienceManager::Show(v6, a2, 1u);
      else
        v8 = v7(v6, a2, 1u);
      v9 = v8;
      if ( v8 >= 0 )
        goto LABEL_6;
      v13 = (unsigned int)v8;
      v14 = 699LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)v13,
        v19[0]);
      goto LABEL_7;
    }
    if ( v4 == 5 )
    {
      v18 = XamlLauncherState::ShowCortanaFromOpenStart((XamlLauncherState *)((char *)this - 24), a2);
      v9 = v18;
      if ( v18 < 0 )
      {
        v13 = (unsigned int)v18;
        v14 = 705LL;
        goto LABEL_25;
      }
    }
    else if ( v4 > 5 )
    {
      if ( v4 <= 7 )
        goto LABEL_19;
      if ( v4 <= 11 )
        goto LABEL_6;
      if ( v4 <= 14 )
      {
LABEL_19:
        v17 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**((_QWORD **)this + 7) + 56LL))(
                *((_QWORD *)this + 7),
                a2,
                1LL);
        v9 = v17;
        if ( v17 < 0 )
        {
          v13 = (unsigned int)v17;
          v14 = 725LL;
          goto LABEL_25;
        }
      }
      else if ( v4 == 16 )
      {
        XamlLauncherState::BeginCortanaTelemetryTimeout((char *)this - 24);
        v11 = *((_QWORD *)this + 6);
        *((_DWORD *)this + 8) = 17;
        v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, 7LL);
        v9 = v12;
        if ( v12 < 0 )
        {
          v13 = (unsigned int)v12;
          v14 = 713LL;
          goto LABEL_25;
        }
        v15 = *((_QWORD *)this + 7);
        *((_DWORD *)this + 8) = 6;
        v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v15 + 56LL))(v15, a2, 1LL);
        v9 = v16;
        if ( v16 < 0 )
        {
          v13 = (unsigned int)v16;
          v14 = 715LL;
          goto LABEL_25;
        }
      }
    }
LABEL_6:
    v9 = 0;
LABEL_7:
    v20 = 0;
    OneStartTelemetry::ShowCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
      v19,
      v5 + 14);
    return v9;
  }
  return 2147942487LL;
}
