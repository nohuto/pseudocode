/*
 * XREFs of ?OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z @ 0x18006D6A0
 * Callers:
 *     ?OnIdleStateChanged@?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@UEAAJH@Z @ 0x18000F140 (-OnIdleStateChanged@-$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@UEAAJH@Z.c)
 *     ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x1800E1CB0 (-RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z.c)
 * Callees:
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1800102CC (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x18001033C (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18001D620 (-OnIdleStateChanged@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSingleViewShellExperience::OnSessionIdleStateChanged(CSingleViewShellExperience *this, int a2)
{
  _BYTE *v2; // rsi
  _BOOL8 v5; // r8
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  char v9; // bp
  __int64 (__fastcall *v10)(CStartExperienceManager *, struct CSingleViewShellExperience *, bool); // rsi
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  BOOL fPending; // [rsp+30h] [rbp-68h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-60h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE *v20; // [rsp+60h] [rbp-38h]
  int v21; // [rsp+68h] [rbp-30h]
  int v22; // [rsp+6Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (char *)this + 61;
  *((_BYTE *)this + 61) = a2 != 0;
  if ( (`SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18072FCF0 = (__int64)&BackTelemetry::`vftable';
    Context = &qword_18072FCF0;
    qword_18072FCF8 = *((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
    byte_18072FD00 = 0;
    dword_18072FD04 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18072FCF0 + 8))(&qword_18072FCF0);
    InitOnceComplete(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &qword_18072FCF0);
  }
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v22 = 0;
    v20 = v2;
    v21 = 1;
    TlgWrite(v7, &unk_18061DAA4, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *((_QWORD *)this + 4) )
  {
    v9 = *v2;
    v10 = *(__int64 (__fastcall **)(CStartExperienceManager *, struct CSingleViewShellExperience *, bool))(**((_QWORD **)this + 11) + 96LL);
    if ( v10 == CStartExperienceManager::OnIdleStateChanged )
    {
      v11 = CStartExperienceManager::OnIdleStateChanged(*((CStartExperienceManager **)this + 11), this, v9);
    }
    else
    {
      LOBYTE(v5) = v9;
      v11 = v10(*((CStartExperienceManager **)this + 11), this, v5);
    }
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v11);
    v12 = *((_QWORD *)this + 4);
    if ( v12 )
    {
      if ( !a2 )
      {
        v13 = *((_DWORD *)this + 20);
        if ( v13 )
        {
          v14 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView((__int64)this + 80, v12, v13);
          if ( v14 >= 0 )
          {
            *((_DWORD *)this + 20) = 0;
            return 0LL;
          }
          v15 = (unsigned int)v14;
          v16 = 170LL;
        }
        else
        {
          v15 = 2147947423LL;
          v16 = 167LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v16,
          (__int64)"Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
          (const char *)v15);
        return 0LL;
      }
      ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride((_DWORD *)this + 20, v12);
    }
  }
  return 0LL;
}
