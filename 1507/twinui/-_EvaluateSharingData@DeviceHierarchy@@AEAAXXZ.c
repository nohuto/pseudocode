/*
 * XREFs of ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1805A6A60
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A77E0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180474D74 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 */

void __fastcall DeviceHierarchy::_EvaluateSharingData(DeviceHierarchy *this)
{
  __int64 v2; // rdi
  int v3; // [rsp+40h] [rbp+8h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v4; // [rsp+48h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 184LL))(*((_QWORD *)this + 26)) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26), &v3) >= 0
    && v3
    && (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 26) + 48LL))(
         *((_QWORD *)this + 26),
         0LL,
         (char *)this + 264) >= 0 )
  {
    v4 = 0LL;
    v2 = *((_QWORD *)this + 26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    if ( (*(int (__fastcall **)(__int64, struct Windows::ApplicationModel::DataTransfer::IDataPackage **))(*(_QWORD *)v2 + 104LL))(
           v2,
           &v4) >= 0
      && ProximitySendSupportsDataPackage(v4) )
    {
      *((_BYTE *)this + 434) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  *((_BYTE *)this + 433) = 1;
}
