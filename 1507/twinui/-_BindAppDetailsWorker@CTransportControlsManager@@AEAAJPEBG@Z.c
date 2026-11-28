/*
 * XREFs of ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18051059C
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DEB0 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V-$Nati.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x180510480 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x1805094D8 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z @ 0x180511644 (-_GetModernAppDetails@CTransportControlsManager@@AEAAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAppDetailsWorker(
        DirectUI::Element ***this,
        const unsigned __int16 *a2)
{
  CTransportControlsManager *v4; // rcx
  int ModernAppDetails; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+48h] [rbp-8h]

  lParam = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    ModernAppDetails = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&lParam,
                         (__int64)a2,
                         0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
    v8 = -1LL;
    v9 = -1LL;
    ModernAppDetails = CTransportControlsManager::_GetModernAppDetails(v4, a2, (unsigned __int16 **)&lParam, &v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  if ( ModernAppDetails < 0 )
    goto LABEL_14;
  if ( !*((_BYTE *)this + 8) )
  {
    ModernAppDetails = CTransportControlsElement::SetArtistName(this[2], (const unsigned __int16 *)lParam);
    goto LABEL_11;
  }
  if ( PostMessageW((HWND)*this, 0x408u, 0LL, lParam) )
  {
    ModernAppDetails = 0;
LABEL_10:
    lParam = 0LL;
    v9 = 0LL;
    v8 = 0LL;
LABEL_11:
    if ( ModernAppDetails >= 0 )
      goto LABEL_14;
    goto LABEL_12;
  }
  ModernAppDetails = ResultFromKnownLastError();
  if ( ModernAppDetails >= 0 )
    goto LABEL_10;
LABEL_12:
  if ( *((_BYTE *)this + 8) )
    PostMessageW((HWND)*this, 0x408u, 0LL, 0LL);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lParam);
  return (unsigned int)ModernAppDetails;
}
