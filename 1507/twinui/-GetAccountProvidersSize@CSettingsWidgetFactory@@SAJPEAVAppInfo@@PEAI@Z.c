/*
 * XREFs of ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x180466EF0
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18046393C (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18046664C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProvidersSize(struct AppInfo *a1, unsigned int *a2)
{
  int v2; // ebx
  const unsigned __int16 *v5; // rdx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)a1 + 22);
    v8 = 0LL;
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(v7, v5, 0xBB8u);
    v2 = QueryWindowService(
           *((_QWORD *)a1 + 3),
           &IID_IImmersiveAccountsSettings,
           &GUID_0730455f_486d_4d6b_8ca4_c5f4c89b9f1a,
           &v8);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 32LL))(v8, a2);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v7);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return (unsigned int)v2;
}
