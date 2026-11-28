/*
 * XREFs of ?Hide@XamlLauncherState@@UEAAJXZ @ 0x18036FA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$HideCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036ED38 (--$HideCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4Interna.c)
 */

__int64 __fastcall XamlLauncherState::Hide(XamlLauncherState *this)
{
  int v2; // eax
  int *v3; // rsi
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)this + 905) )
    return 2147942487LL;
  v2 = *((_DWORD *)this + 8);
  v3 = (int *)((char *)this - 24);
  *(_QWORD *)&v7[2] = (char *)this - 24;
  v7[0] = v2;
  if ( v2 == 7
    && (v4 = *((_QWORD *)this + 7),
        *((_DWORD *)this + 8) = 8,
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4),
        v6 = v5,
        v5 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2FC,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v6 = 0;
  }
  v8 = 0;
  OneStartTelemetry::HideCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v7,
    v3 + 14);
  return v6;
}
