/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1804741D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDevicesCharmUISession@@@WRL@Microsoft@@@012@$$QEBQEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x180471A3C (--$MakeAndInitialize@VDevicesCharmUISession@@V1@QEAVCDevicesFlow@@PEAUIUnknown@@PEA_ea_180471A3C.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x180471B40 (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CA.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x180471BD8 (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUI.c)
 *     WPP_SF_dqq @ 0x1804747DC (WPP_SF_dqq.c)
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        volatile int *a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  int *v5; // rbx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  int v10; // esi
  int v11; // r10d
  const unsigned __int16 *v12; // r14
  int v13; // r10d
  int v14; // r10d
  int v15; // eax
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  CEdgeUiInput *v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, CEdgeUiInput **); // [rsp+38h] [rbp-18h] BYREF
  struct DirectUI::Element *v21; // [rsp+40h] [rbp-10h] BYREF
  __int64 v22; // [rsp+48h] [rbp-8h] BYREF
  CEdgeUiInput *v23; // [rsp+90h] [rbp+40h] BYREF
  struct IDataTransferBroker *v24; // [rsp+A8h] [rbp+58h]

  v24 = a4;
  v5 = (int *)((char *)this + 40);
  v6 = 0LL;
  v23 = 0LL;
  v10 = 0;
  *a5 = 0LL;
  v11 = *((_DWORD *)this + 10);
  if ( !v11 || v11 == 255 )
  {
    v12 = L"DeviceHierarchy";
  }
  else
  {
    v12 = L"DevicesUI";
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 && v14 != 6 )
      {
        v10 = -2147418113;
        goto LABEL_25;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23, a2);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(&v23);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23, a2);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(&v23);
    }
    v10 = v15;
  }
  if ( v10 >= 0 )
  {
    v21 = (struct DirectUI::Element *)*((_QWORD *)this + 37);
    v19 = v23;
    v20 = 0LL;
    v22 = (__int64)this - 32;
    v10 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow * const,IUnknown *,IDevicesCharmSqmWriter *,enum DEVICESFLOW_FLAGS &>(
            (__int64 *)&v20,
            &v22,
            (__int64 *)&v19,
            (__int64 *)&v21,
            v5);
    if ( v10 >= 0 )
    {
      if ( v20 )
        v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))(v20 + 2);
      v10 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)a3 + 320LL))(
              a3,
              v6);
      if ( v10 >= 0 )
      {
        v10 = CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                v12,
                0LL,
                0LL,
                0LL,
                &v21);
        if ( v10 >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19, v16);
          v10 = (**v20)(v20, &GUID_00000000_0000_0000_c000_000000000046, &v19);
          if ( v10 >= 0 )
          {
            (*(void (__fastcall **)(struct DirectUI::Element *, volatile int *, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, CEdgeUiInput *))(*(_QWORD *)v21 + 360LL))(
              v21,
              a2,
              *((unsigned int *)this + 2),
              a3,
              v24,
              v19);
            DirectUI::Element::SetVisible(v21, 1);
            *a5 = v21;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19, v17);
        }
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dqq(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          11LL,
          &WPP_3d7dff8918af0565f2b1a04b17af5737_Traceguids,
          (unsigned int)v10,
          a2,
          a3);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23, a2);
  return (unsigned int)v10;
}
