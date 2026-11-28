/*
 * XREFs of ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1802EE634
 * Callers:
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1802E6C5C (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802E7038 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1800474DC (McTemplateU0z_EventWriteTransfer.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802ED94C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1803B49F8 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetApplicationCommands(
        const unsigned __int16 **a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        bool *a4)
{
  struct CSettingsWidget ***v6; // rbx
  __int64 v8; // r14
  struct CSettingsWidget **v9; // r15
  void *v10; // rcx
  int v11; // edi
  int v12; // eax
  const unsigned __int16 *v13; // rcx
  int v14; // ebx
  unsigned int i; // esi
  HWND v16; // rcx
  unsigned int v17; // edx
  const wchar_t **v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  struct CSettingsWidget *v21; // [rsp+40h] [rbp-40h] BYREF
  const unsigned __int16 *v22[3]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE Parameter[32]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+D0h] [rbp+50h] BYREF
  void *v26; // [rsp+D8h] [rbp+58h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = a2;
  if ( a4 )
    *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v11 = ULongLongMult(8uLL, 8uLL, &v25);
  if ( v11 >= 0 )
  {
    v12 = CTCoAllocPolicy::Alloc(v10, (unsigned __int8)v10 - 7, v25, &v26);
    v9 = (struct CSettingsWidget **)v26;
    v11 = v12;
  }
  if ( v11 >= 0 )
  {
    if ( *((_DWORD *)a1 + 4) == 1 )
    {
      CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, a1[22], 0x1770u);
      v13 = a1[3];
      v20 = 0LL;
      if ( (int)CoreQueryWindowService(v13, &IID_IImmersiveSettings, &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71, &v20) >= 0 )
      {
        v11 = 0;
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20) >= 0 )
        {
          v19 = 0LL;
          LODWORD(v25) = 0;
          LODWORD(v26) = 0;
          v14 = (*(__int64 (__fastcall **)(__int64, const wchar_t ***, unsigned __int64 *, void **))(*(_QWORD *)v20 + 32LL))(
                  v20,
                  &v19,
                  &v25,
                  &v26);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( v14 >= 0 )
          {
            if ( a4 )
              *a4 = (_DWORD)v26 != 0;
            for ( i = 0; i < (unsigned int)v25; ++i )
            {
              if ( (unsigned int)v8 >= 8 )
                break;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z_EventWriteTransfer(
                  (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&Settings_GetAppCommands_Info,
                  v19[2 * i]);
              v16 = (HWND)a1[3];
              v22[2] = (const unsigned __int16 *)-1LL;
              v22[1] = (const unsigned __int16 *)-1LL;
              v17 = (unsigned int)v19[2 * i + 1];
              v22[0] = v19[2 * i];
              v21 = 0LL;
              if ( (int)CSettingItemActionWidget::Create(v16, v17, v22[0], &v21) >= 0 )
              {
                v9[v8] = v21;
                v8 = (unsigned int)(v8 + 1);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
            }
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
          v6 = a2;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    *v6 = v9;
    *a3 = v8;
  }
  return (unsigned int)v11;
}
