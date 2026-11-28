/*
 * XREFs of ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18045BB60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x18045BF40 (-_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18045C0FC (-_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18045C194 (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x18045C2A8 (-_RemoveFromLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18045C330 (-_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::ChangedSetting(CLockScreenSettingProvider *this, struct ISetting *a2)
{
  int v3; // ebx
  CLockScreenSettingProvider *v4; // rcx
  CLockScreenSettingProvider *v5; // rcx
  int v6; // eax
  CLockScreenSettingProvider *v7; // rcx
  void *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h] BYREF
  int v12; // [rsp+58h] [rbp+28h] BYREF
  int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+38h] BYREF

  if ( !a2 )
    return 1;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v3 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
         a2,
         &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
         &v11);
  if ( v3 < 0 )
    goto LABEL_18;
  pv = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, &pv);
  if ( v3 >= 0 )
  {
    v12 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 96LL))(v11, &v12);
    if ( v3 >= 0 )
    {
      v3 = CLockScreenSettingProvider::_OnLockScreen(v4, (const unsigned __int16 *)pv, &v13);
      if ( v3 >= 0 )
      {
        if ( !v13 )
        {
          if ( !v12 )
            goto LABEL_17;
          v3 = CLockScreenSettingProvider::_LockScreenFull(v5, (const unsigned __int16 *)pv, &v13);
          if ( v3 < 0 )
            goto LABEL_17;
          if ( v13 )
          {
            v3 = CLockScreenSettingProvider::_ShowContentionDialog(v7, (const unsigned __int16 *)pv, &v14);
            if ( v3 >= 0 && !v14 )
              v3 = 1;
            goto LABEL_17;
          }
          v6 = CLockScreenSettingProvider::_AddToLockScreen(v7, (const unsigned __int16 *)pv);
          goto LABEL_16;
        }
        if ( !v12 )
        {
          v6 = CLockScreenSettingProvider::_RemoveFromLockScreen(v5, (const unsigned __int16 *)pv);
LABEL_16:
          v3 = v6;
        }
      }
    }
  }
LABEL_17:
  v8 = pv;
  pv = 0LL;
  CoTaskMemFree(v8);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v3 < 0 )
    return 1;
  return (unsigned int)v3;
}
