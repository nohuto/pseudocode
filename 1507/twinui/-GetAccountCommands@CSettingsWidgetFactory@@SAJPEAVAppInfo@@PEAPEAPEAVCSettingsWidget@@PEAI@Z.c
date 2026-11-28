/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180466B14
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18046393C (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18046664C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180468FF0 (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        const unsigned __int16 **a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  __int64 v3; // rsi
  int v7; // ebx
  struct CSettingsWidget **v8; // r14
  const unsigned __int16 *v9; // rcx
  __int64 v10; // rcx
  __int64 i; // rdi
  HWND v12; // rcx
  void *v13; // rcx
  struct CSettingsWidget *v15; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v16[3]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD Parameter[4]; // [rsp+40h] [rbp-20h] BYREF
  void *v18; // [rsp+A8h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  *a3 = 0;
  v18 = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    v7 = CTCoAllocPolicy::Alloc((void *)5, 1, 0x28uLL, &v18);
    if ( v7 >= 0 )
    {
      v8 = (struct CSettingsWidget **)v18;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, a1[22], 0xBB8u);
        v9 = a1[3];
        v20 = 0LL;
        v7 = QueryWindowService(v9, &IID_IImmersiveAccountsSettings, &GUID_0730455f_486d_4d6b_8ca4_c5f4c89b9f1a, &v20);
        if ( v7 >= 0 )
        {
          pv = 0LL;
          LODWORD(v18) = 0;
          v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v20 + 80LL))(v20, &pv, &v18);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( v7 >= 0 )
          {
            for ( i = 0LL; (unsigned int)i < (unsigned int)v18; i = (unsigned int)(i + 1) )
            {
              if ( (unsigned int)v3 >= 5 )
                break;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_z(v10, &Accounts_GetCommands_Info, *((const wchar_t **)pv + i));
              v12 = (HWND)a1[3];
              v16[2] = (const unsigned __int16 *)-1LL;
              v16[1] = (const unsigned __int16 *)-1LL;
              v16[0] = *((const unsigned __int16 **)pv + i);
              if ( (int)CCommandItemWidget::CreateCommand(v12, i, v16[0], &v15) >= 0 )
              {
                v8[v3] = v15;
                v3 = (unsigned int)(v3 + 1);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
            }
          }
          v13 = pv;
          pv = 0LL;
          CoTaskMemFree(v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( v7 >= 0 )
      {
        *a2 = v8;
        *a3 = v3;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
