/*
 * XREFs of ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1805A7294
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A77E0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1804752AC (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180476DB0 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805A1328 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUI(__int64 a1, unsigned int a2)
{
  bool v4; // si
  __int64 v5; // rcx
  int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  struct IDevicesCharmProjectionManager *v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  char v13; // [rsp+80h] [rbp+40h] BYREF
  char v14; // [rsp+88h] [rbp+48h] BYREF
  char v15; // [rsp+90h] [rbp+50h] BYREF
  __int64 v16; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  v12 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>((_QWORD *)(a1 + 472), &v12);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, a2);
  if ( a2 == 8 )
  {
    if ( (unsigned int)WinSqmIsOptedIn(v5) )
    {
      v7 = *(_QWORD *)(a1 + 464);
      if ( v7 )
      {
        WriteCommonSqmData(v7, 8LL, 0LL, 0LL, 0);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 464) + 72LL))(*(_QWORD *)(a1 + 464));
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        if ( (int)GetDevicesCharmProjectionManagerInstance(&v11) >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( (*(int (__fastcall **)(struct IDevicesCharmProjectionManager *, char *, char *, char *, __int64 *))(*(_QWORD *)v11 + 88LL))(
                 v11,
                 &v15,
                 &v13,
                 &v14,
                 &v16) >= 0 )
          {
            if ( v16 )
              v4 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16) == 3;
            LOBYTE(v8) = v14;
            LOBYTE(v9) = v4;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 464) + 112LL))(
              *(_QWORD *)(a1 + 464),
              v8,
              v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
  }
  *(_BYTE *)(a1 + 432) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
