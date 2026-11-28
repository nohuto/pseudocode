/*
 * XREFs of ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x18046720C
 * Callers:
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x180460034 (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1804603B8 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x180460978 (-WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18046664C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1805A0F10 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetApplicationCommands(
        const unsigned __int16 **a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        bool *a4)
{
  unsigned int *v5; // rbx
  struct CSettingsWidget ***v6; // rdi
  unsigned int v8; // r15d
  int v9; // esi
  struct CSettingsWidget **v10; // r12
  const unsigned __int16 *v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  unsigned int i; // ebx
  unsigned int v15; // edx
  HWND v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  int v20; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  struct CSettingsWidget *v23; // [rsp+38h] [rbp-38h] BYREF
  const unsigned __int16 *v24[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD Parameter[3]; // [rsp+58h] [rbp-18h] BYREF
  void *v28; // [rsp+C8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  if ( a4 )
    *a4 = 0;
  v28 = 0LL;
  v8 = 0;
  if ( is_mul_ok(8uLL, 8uLL) )
  {
    v9 = CTCoAllocPolicy::Alloc((void *)8, 1, 0x40uLL, &v28);
    if ( v9 >= 0 )
    {
      v10 = (struct CSettingsWidget **)v28;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, a1[22], 0x1770u);
        v11 = a1[3];
        v22 = 0LL;
        if ( (int)QueryWindowService(v11, &IID_IImmersiveSettings, &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71, &v22) >= 0 )
        {
          v9 = 0;
          if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) >= 0 )
          {
            pv = 0LL;
            LODWORD(v28) = 0;
            v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **, int *))(*(_QWORD *)v22 + 32LL))(
                    v22,
                    &pv,
                    &v28,
                    &v20);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
            if ( v12 >= 0 )
            {
              if ( a4 )
                *a4 = v20 != 0;
              CSettingsSqm::WriteApplicationProvidedEntryPoints(
                a1[22],
                a1[9],
                (struct tagSETTING_COMMAND *)pv,
                (unsigned int)v28);
              for ( i = 0; i < (unsigned int)v28; ++i )
              {
                if ( v8 >= 8 )
                  break;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                  Template_z(v13, &Settings_GetAppCommands_Info, *((const wchar_t **)pv + 2 * i));
                v24[2] = (const unsigned __int16 *)-1LL;
                v24[1] = (const unsigned __int16 *)-1LL;
                v15 = *((_DWORD *)pv + 4 * i + 2);
                v16 = (HWND)a1[3];
                v24[0] = *((const unsigned __int16 **)pv + 2 * i);
                if ( (int)CSettingItemActionWidget::Create(v16, v15, v24[0], &v23) >= 0 )
                {
                  v17 = v8++;
                  v10[v17] = v23;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
              }
            }
            v18 = pv;
            pv = 0LL;
            CoTaskMemFree(v18);
          }
          v6 = a2;
          v5 = a3;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      *v6 = v10;
      *v5 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
