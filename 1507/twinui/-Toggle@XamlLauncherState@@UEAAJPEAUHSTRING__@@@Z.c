/*
 * XREFs of ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x180370EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18001C004 (-BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ToggleCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036F6F0 (--$ToggleCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4Inter.c)
 *     ?MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ @ 0x18036FEB0 (-MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x180370B30 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall XamlLauncherState::Toggle(XamlLauncherState *this, HSTRING a2)
{
  int v5; // eax
  int *v6; // rbp
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rdi
  int v13[4]; // [rsp+20h] [rbp-38h] BYREF
  char v14; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v16; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 905) )
    return 2147942487LL;
  v5 = *((_DWORD *)this + 8);
  v6 = (int *)((char *)this - 24);
  *(_QWORD *)&v13[2] = (char *)this - 24;
  v13[0] = v5;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      v11 = *((_QWORD *)this + 7);
      v16 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 152LL))(v11, &v16);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 828LL;
        goto LABEL_18;
      }
      if ( v16 )
      {
        XamlLauncherState::MinimizeCortanaToBoxMode((XamlLauncherState *)((char *)this - 8));
      }
      else
      {
        v8 = XamlLauncherState::ShowCortanaFromOpenStart((XamlLauncherState *)v6, a2);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 835LL;
          goto LABEL_18;
        }
      }
    }
    else if ( v5 == 7 )
    {
      v7 = *((_QWORD *)this + 7);
      *((_DWORD *)this + 8) = 8;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 88LL))(v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 822LL;
LABEL_18:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_13;
      }
    }
  }
  else
  {
    XamlLauncherState::BeginCortanaTelemetryTimeout((_TP_TIMER **)this - 3);
    v12 = *((_QWORD *)this + 7);
    *((_WORD *)this + 453) = 0;
    *((_DWORD *)this + 8) = 6;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64))(*(_QWORD *)v12 + 56LL))(v12, a2, 1LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 817LL;
      goto LABEL_18;
    }
  }
  v9 = 0;
LABEL_13:
  v14 = 0;
  OneStartTelemetry::ToggleCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v13,
    v6 + 14);
  return v9;
}
