/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  __int64 v3; // r14
  struct CSettingsWidget ***v4; // rdi
  struct CSettingsWidget **v7; // r15
  void *v8; // rcx
  int WindowService; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rsi
  HWND v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  struct CSettingsWidget *v16; // [rsp+28h] [rbp-38h] BYREF
  const unsigned __int16 *v17[3]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Parameter[24]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  void *v21; // [rsp+B8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  v4 = a2;
  *a3 = 0;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  WindowService = ULongLongMult(5uLL, 8uLL, &v20);
  if ( WindowService >= 0 )
  {
    v10 = CTCoAllocPolicy::Alloc(v8, (unsigned __int8)v8 - 4, v20, &v21);
    v7 = (struct CSettingsWidget **)v21;
    WindowService = v10;
  }
  if ( WindowService >= 0 )
  {
    if ( *((_DWORD *)a1 + 4) != 1 )
    {
      goto LABEL_17;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *((const unsigned __int16 **)a1 + 22),
      0xBB8u);
    v11 = *((_QWORD *)a1 + 3);
    v15 = 0LL;
    WindowService = CoreQueryWindowService(
                      v11,
                      (__int64)&IID_IImmersiveAccountsSettings,
                      (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                      (__int64)&v15);
    if ( WindowService >= 0 )
    {
      v21 = 0LL;
      LODWORD(v20) = 0;
      WindowService = (*(__int64 (__fastcall **)(__int64, void **, unsigned __int64 *))(*(_QWORD *)v15 + 80LL))(
                        v15,
                        &v21,
                        &v20);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      if ( WindowService >= 0 )
      {
        v12 = 0LL;
        if ( (_DWORD)v20 )
        {
          do
          {
            if ( (unsigned int)v3 >= 5 )
            {
              break;
            }
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              McTemplateU0z_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &Accounts_GetCommands_Info,
                *((const wchar_t **)v21 + v12));
            }
            v13 = (HWND)*((_QWORD *)a1 + 3);
            v17[2] = (const unsigned __int16 *)-1LL;
            v17[1] = (const unsigned __int16 *)-1LL;
            v17[0] = *((const unsigned __int16 **)v21 + v12);
            v16 = 0LL;
            if ( (int)CCommandItemWidget::CreateCommand(v13, v12, v17[0], &v16) >= 0 )
            {
              v7[v3] = v16;
              v3 = (unsigned int)(v3 + 1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
            v12 = (unsigned int)(v12 + 1);
          }
          while ( (unsigned int)v12 < (unsigned int)v20 );
          v4 = a2;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v21);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( WindowService >= 0 )
    {
LABEL_17:
      *v4 = v7;
      *a3 = v3;
    }
  }
  return (unsigned int)WindowService;
}
