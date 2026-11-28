/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180466FA4
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18046393C (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18046664C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x18046767C (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x180467860 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x180468508 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x180468914 (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccounts(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned int *v6; // rdi
  struct CSettingsWidget ***v7; // r14
  int v8; // ebx
  struct CSettingsWidget **v9; // rsi
  bool v10; // zf
  unsigned int v11; // r15d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rcx
  const wchar_t **v16; // r14
  __int64 v17; // rdi
  void *v18; // rcx
  void *v20; // [rsp+50h] [rbp-39h] BYREF
  __int64 v21; // [rsp+58h] [rbp-31h] BYREF
  __int64 v22; // [rsp+60h] [rbp-29h] BYREF
  int v23; // [rsp+68h] [rbp-21h]
  int v24; // [rsp+6Ch] [rbp-1Dh]
  unsigned __int16 *v25; // [rsp+70h] [rbp-19h] BYREF
  __int64 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]
  _QWORD Parameter[11]; // [rsp+88h] [rbp-1h] BYREF
  void *v29; // [rsp+F0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v30; // [rsp+F8h] [rbp+6Fh]
  unsigned int *v31; // [rsp+100h] [rbp+77h]
  LPVOID pv; // [rsp+108h] [rbp+7Fh] BYREF

  v31 = a3;
  v30 = a2;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  v8 = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 4) == 1;
  v11 = 0;
  v12 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( !v10 )
    goto LABEL_21;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v21 = 0LL;
  v8 = QueryWindowService(v13, &IID_IImmersiveAccountsSettings, &GUID_0730455f_486d_4d6b_8ca4_c5f4c89b9f1a, &v21);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    LODWORD(v29) = 0;
    v14 = v21;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **, unsigned __int16 **))(*(_QWORD *)v14 + 56LL))(
           v14,
           &pv,
           &v29,
           &v25);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v8 >= 0 )
    {
      v22 = 0LL;
      v23 = 0;
      v24 = 0;
      v8 = CIconCache::Initialize((CIconCache *)&v22, (unsigned int)v29);
      if ( v8 >= 0 )
      {
        v20 = 0LL;
        if ( is_mul_ok((unsigned int)v29, 8uLL) )
        {
          v8 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v29, 1, 8LL * (unsigned int)v29, &v20);
          if ( v8 >= 0 && (v16 = (const wchar_t **)pv, v17 = 0LL, (_DWORD)v29) )
          {
            v9 = (struct CSettingsWidget **)v20;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_zz(v15, &Accounts_GetAccountCommands_Info, v16[5 * v17], v16[5 * v17 + 2]);
              if ( (int)CAccountItemWidget::CreateAccount(
                          a1,
                          &v22,
                          (unsigned int)v17,
                          v16[5 * v17],
                          v16[5 * v17 + 1],
                          v16[5 * v17 + 2],
                          v16[5 * v17 + 3],
                          HIDWORD(v16[5 * v17 + 3]),
                          &v20) >= 0 )
              {
                v15 = v11++;
                v9[v15] = (struct CSettingsWidget *)v20;
              }
              v17 = (unsigned int)(v17 + 1);
            }
            while ( (unsigned int)v17 < (unsigned int)v29 );
          }
          else
          {
            v9 = (struct CSettingsWidget **)v20;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CIconCache::Clear((CIconCache *)&v22);
      v7 = v30;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)pv, (unsigned int)v29);
    v18 = pv;
    pv = 0LL;
    CoTaskMemFree(v18);
    v6 = v31;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v8 >= 0 )
  {
    v12 = v25;
LABEL_21:
    *v7 = v9;
    *v6 = v11;
    *a4 = v12;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return (unsigned int)v8;
}
