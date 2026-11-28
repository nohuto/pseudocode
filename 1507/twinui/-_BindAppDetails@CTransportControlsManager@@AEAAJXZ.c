/*
 * XREFs of ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x180510480
 * Callers:
 *     ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180512168 (-_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180509780 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ??$AddTask@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@@Z @ 0x18050D130 (--$AddTask@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V-$NativeString@V-$CoTaskMemPolicy@G@Inte.c)
 *     ?_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z @ 0x18050FF4C (-_AdviseVisibility@CTransportControlsManager@@AEAAJPEBGW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18051059C (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18051139C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1805114B0 (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAppDetails(CTransportControlsElement **this)
{
  int AppUserModelId; // ebx
  unsigned __int16 *v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int16 *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  CTransportControlsElement **v10; // [rsp+58h] [rbp+18h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  LODWORD(v10) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId((CTransportControlsManager *)this, &v7);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  AppUserModelId = CTransportControlsManager::_GetCapabilities(
                     (CTransportControlsManager *)this,
                     (enum MediaPlaybackCapabilities *)&v10);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  v3 = v7;
  if ( v7 && *v7 )
  {
    if ( *((_BYTE *)this + 8) )
    {
      v4 = (__int64)this[18];
      v10 = this;
      v5 = shell::TaskScheduler::AddTask<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
             v4,
             (__int64)v7,
             (__int64)&v7,
             (__int64)&v10);
    }
    else
    {
      v5 = CTransportControlsManager::_BindAppDetailsWorker((CTransportControlsManager *)this, v7);
    }
    v3 = v7;
    AppUserModelId = v5;
  }
  if ( AppUserModelId < 0 )
LABEL_11:
    CTransportControlsElement::SetVisible(this[2], 0);
  else
    CTransportControlsManager::_AdviseVisibility((__int64)this, v3);
  if ( AppUserModelId < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
      AppUserModelId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)AppUserModelId;
}
