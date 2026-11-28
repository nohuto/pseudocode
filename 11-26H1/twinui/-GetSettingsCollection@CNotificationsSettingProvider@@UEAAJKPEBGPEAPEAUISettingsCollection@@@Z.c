/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802E1D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18015EB60 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1802E2078 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x1802E215C (-_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        LPVOID *a4)
{
  HRESULT v7; // ebx
  int v8; // eax
  CNotificationsSettingProvider *v9; // rcx
  __int64 v10; // rcx
  LPVOID v12; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+30h] BYREF
  int v16; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v15 = 0;
  v16 = 0;
  ppv = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  if ( !a3 )
    goto LABEL_2;
  v7 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, unsigned int *))(**((_QWORD **)this + 3)
                                                                                              + 24LL))(
           *((_QWORD *)this + 3),
           a3,
           4LL,
           &v15);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( v8 == 1 )
      {
LABEL_2:
        v7 = -2147024809;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v7 = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
      if ( v7 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        v7 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v12);
        if ( v7 >= 0 )
        {
          v7 = CNotificationsSettingProvider::_LoadDescription(v9, &v14);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   a3,
                   v14,
                   v14);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v12 + 104LL))(v12, v15);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**((_QWORD **)this + 3) + 32LL))(
                       *((_QWORD *)this + 3),
                       4LL,
                       &v15,
                       &v16);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)v12 + 64LL))(v12, v15, v16 != 0);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0zq_EventWriteTransfer(v10, &Permissions_SettingEnabled, a3, v15 != 0);
                  if ( v7 >= 0 )
                  {
                    (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v12);
                    *a4 = ppv;
                    ppv = 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
