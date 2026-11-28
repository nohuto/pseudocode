/*
 * XREFs of ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x180370B30
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B7E0 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18001BA00 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BE60 (-OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Wind.c)
 *     ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1803704E0 (-OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@S.c)
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x180370EB0 (-Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ShowCortanaFromOpenStart@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036F4E0 (--$ShowCortanaFromOpenStart@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SA.c)
 */

__int64 __fastcall XamlLauncherState::ShowCortanaFromOpenStart(XamlLauncherState *this, HSTRING a2)
{
  __int64 v2; // rdi
  int *v3; // r15
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v13; // [rsp+20h] [rbp-20h] BYREF
  XamlLauncherState *v14; // [rsp+28h] [rbp-18h]
  char v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v17; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v18; // [rsp+78h] [rbp+38h] BYREF
  char v19; // [rsp+80h] [rbp+40h] BYREF

  v18 = a2;
  v2 = *((_QWORD *)this + 9);
  v3 = (int *)((char *)this + 56);
  v13 = *((_DWORD *)this + 14);
  v14 = this;
  v17 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 128LL))(v2, &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = *((_QWORD *)this + 10);
    if ( v17 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(*(_QWORD *)v9 + 56LL))(*((_QWORD *)this + 10), a2, 1LL);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 1709LL;
        goto LABEL_22;
      }
    }
    else
    {
      v19 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 120LL))(v9, &v19);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 1714LL;
        goto LABEL_22;
      }
      if ( v19 )
      {
        if ( a2 )
        {
          v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 118, &v18);
          v7 = v6;
          if ( v6 < 0 )
          {
            v8 = 1720LL;
            goto LABEL_22;
          }
        }
        v10 = *((_QWORD *)this + 10);
        *v3 = 12;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 112LL))(v10, 2LL);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 1723LL;
          goto LABEL_22;
        }
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 120LL))(*((_QWORD *)this + 9));
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 1724LL;
          goto LABEL_22;
        }
      }
      else
      {
        v11 = *((_QWORD *)this + 9);
        *v3 = 14;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, 7LL);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 1731LL;
          goto LABEL_22;
        }
        v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**((_QWORD **)this + 10) + 56LL))(
               *((_QWORD *)this + 10),
               a2,
               1LL);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 1732LL;
          goto LABEL_22;
        }
      }
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 104LL))(*((_QWORD *)this + 10));
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_24;
    }
    v8 = 1737LL;
  }
  else
  {
    v8 = 1703LL;
  }
LABEL_22:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v6);
LABEL_24:
  v15 = 0;
  OneStartTelemetry::ShowCortanaFromOpenStart<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v13,
    v3);
  return v7;
}
