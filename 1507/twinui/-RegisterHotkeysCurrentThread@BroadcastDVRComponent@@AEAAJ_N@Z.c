/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x18003CC90
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180035EF0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800376C0 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@UEAAJJ@Z @ 0x18005C8F0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x1800BBAC8 (-ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBBF8 (-StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?GatherAlternateHotkeyRegistrations@BroadcastDVRComponent@@AEAAXPEBUAlternateHotkeyInfo@@HPEAUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@HPEAH@Z @ 0x1801B6F80 (-GatherAlternateHotkeyRegistrations@BroadcastDVRComponent@@AEAAXPEBUAlternateHotkeyInfo@@HPEAUIM.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(BroadcastDVRComponent *this, char a2)
{
  _DWORD *v4; // r12
  int v5; // ebx
  unsigned int v6; // r15d
  __int64 v7; // r14
  _OWORD *v8; // rdx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int64 v11; // rcx
  char v12; // r15
  ULONGLONG TickCount64; // rax
  __int64 v14; // rcx
  ULONGLONG v15; // rdi
  _QWORD *v16; // rdi
  _BOOL8 (__fastcall *v17)(IsGameManager *); // r14
  char v18; // al
  unsigned __int8 v19; // r14
  LSTATUS ValueW; // eax
  BroadcastDVRComponent *v21; // rcx
  bool v22; // sf
  __int64 v23; // r14
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v27; // r15
  int v28; // eax
  int started; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  int *v32; // rdx
  int v33; // eax
  int pdwType; // [rsp+28h] [rbp-E0h]
  int pvData; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v38[54]; // [rsp+60h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  memset_0(&pcbData[2], 0, 0xDCuLL);
  v4 = (_DWORD *)((char *)this + 168);
  v5 = 0;
  v6 = *((_DWORD *)this + 42);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 25);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v7 + 64LL))(*((_QWORD *)this + 25), v6);
      *v4 = 0;
    }
  }
  v8 = &unk_1806144D0;
  do
  {
    v9 = *v8;
    v10 = v5;
    v8 = (_OWORD *)((char *)v8 + 20);
    ++v5;
    v11 = 5 * v10;
    LODWORD(v10) = *((_DWORD *)v8 - 1);
    *(_OWORD *)&pcbData[v11 + 2] = v9;
    v38[v11 + 2] = v10;
  }
  while ( (unsigned __int64)v5 < 6 );
  v12 = *((_BYTE *)this + 404);
  if ( *((_QWORD *)this + 27) )
  {
    if ( *((_BYTE *)this + 405) )
    {
      TickCount64 = GetTickCount64();
      v14 = *((_QWORD *)this + 56);
      v15 = TickCount64;
      if ( !v14 || TickCount64 >= v14 + 43200000 )
      {
        v36 = 1;
        pvData = 1;
        if ( (int)SHRegGetDWORDW(
                    -2147483646LL,
                    L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
                    L"AllowGameDVR",
                    &v36) < 0 )
          *((_BYTE *)this + 406) = (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &pvData) < 0
                                || pvData != 0;
        else
          *((_BYTE *)this + 406) = v36 != 0;
        *((_QWORD *)this + 56) = v15;
      }
      if ( *((_BYTE *)this + 406) && *((_BYTE *)this + 407) )
      {
        v16 = (_QWORD *)*((_QWORD *)this + 27);
        v17 = *(_BOOL8 (__fastcall **)(IsGameManager *))(*v16 + 48LL);
        if ( v17 == IsGameManager::KGLIsLoaded )
        {
          if ( v16[3] )
          {
LABEL_14:
            v18 = 1;
LABEL_15:
            *((_BYTE *)this + 404) = v18;
            goto LABEL_16;
          }
        }
        else if ( v17(*((IsGameManager **)this + 27)) )
        {
          goto LABEL_14;
        }
      }
    }
    v18 = 0;
    goto LABEL_15;
  }
  *((_BYTE *)this + 404) = 0;
LABEL_16:
  v19 = *((_BYTE *)this + 404);
  if ( v12 == v19 )
    goto LABEL_17;
  v27 = *((_QWORD *)this + 27);
  if ( v27 )
  {
    v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v27 + 64LL))(*((_QWORD *)this + 27), v19);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6BB,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v28);
  }
  if ( *((_BYTE *)this + 404) )
  {
    started = BroadcastDVRComponent::StartGameControllerHook(this);
    if ( started >= 0 )
      goto LABEL_17;
    v30 = 1730LL;
  }
  else
  {
    started = BroadcastDVRComponent::ResetGameControllerSystemInfo(this, 1);
    if ( started >= 0 )
      goto LABEL_17;
    v30 = 1734LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v30,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)started);
LABEL_17:
  if ( *((_BYTE *)this + 404) )
  {
    pvData = 0;
    v36 = 0;
    pcbData[0] = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
               (LPCWSTR)L"VKToggleGameBar",
               0x10u,
               0LL,
               &pvData,
               pcbData);
    v22 = ValueW < 0;
    if ( ValueW > 0 )
      v22 = 1;
    if ( !v22
      && (int)SHRegGetDWORDW(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"VKMToggleGameBar",
                &v36) >= 0 )
    {
      if ( pvData )
      {
        v21 = (BroadcastDVRComponent *)v36;
        if ( v36 )
        {
          if ( (v36 & 8) == 0 && v5 < 11 )
          {
            v31 = 5LL * v5;
            v38[v31 + 2] = pvData;
            v32 = &v38[5 * v5 + 1];
            *(_QWORD *)&pcbData[v31 + 2] = 1LL;
            v38[v31] = 59;
            v33 = *v32 | 0x4000;
            *v32 = v33;
            if ( ((unsigned __int8)v21 & 1) != 0 )
            {
              v33 |= 2u;
              *v32 = v33;
            }
            if ( ((unsigned __int8)v21 & 2) != 0 )
            {
              v33 |= 1u;
              *v32 = v33;
            }
            if ( ((unsigned __int8)v21 & 4) != 0 )
              *v32 = v33 | 4;
            ++v5;
          }
        }
      }
    }
    pvData = v5;
    if ( a2 )
    {
      BroadcastDVRComponent::GatherAlternateHotkeyRegistrations(
        v21,
        (const struct AlternateHotkeyInfo *)L"<",
        4,
        (struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *)&pcbData[2],
        pdwType,
        &pvData);
      v5 = pvData;
    }
  }
  v23 = *((_QWORD *)this + 25);
  if ( !v23 )
    return 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *, char *))(*(_QWORD *)v23 + 56LL))(
          v23,
          (unsigned int)v5,
          &pcbData[2],
          (char *)this + 96);
  v25 = v24;
  if ( v24 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x168,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v24,
    (int)v4);
  return v25;
}
