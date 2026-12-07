/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_dqq
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r13
  char *v6; // rbx
  struct DirectUI::Element *v7; // rax
  int v11; // r10d
  const unsigned __int16 *v12; // rsi
  int v13; // r10d
  int v14; // r10d
  int v15; // edi
  int v16; // eax
  DevicesCharmUISession *v17; // rbx
  __int64 (__fastcall *v18)(DevicesCharmUISession *, GUID *, char **); // rdi
  __int64 v19; // rdx
  char *v21; // [rsp+40h] [rbp-10h] BYREF
  DevicesCharmUISession *v22; // [rsp+48h] [rbp-8h] BYREF
  struct DirectUI::Element *v23; // [rsp+90h] [rbp+40h] BYREF
  struct IDataTransferBroker *v24; // [rsp+A8h] [rbp+58h]

  v24 = a4;
  v5 = a5;
  v6 = (char *)this - 32;
  v7 = 0LL;
  a5 = 0LL;
  *v5 = 0LL;
  v11 = *((_DWORD *)this + 12);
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
        v15 = -2147418113;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a5);
      v16 = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(&a5);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a5);
      v16 = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(&a5);
    }
    v15 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_23;
    }
    v7 = (struct DirectUI::Element *)a5;
  }
  v22 = 0LL;
  v23 = v7;
  v21 = v6;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  v15 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
          &v22,
          (__int64 *)&v21,
          (__int64 *)&v23,
          (int *)this + 12);
  if ( v15 >= 0 )
  {
    v17 = v22;
    v15 = (*(__int64 (__fastcall **)(struct IPopupWindow *, unsigned __int64))(*(_QWORD *)a3 + 320LL))(
            a3,
            ((unsigned __int64)v22 + 16) & -(__int64)(v22 != 0LL));
    if ( v15 >= 0 )
    {
      v23 = 0LL;
      v15 = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
              v12,
              0LL,
              0LL,
              0LL,
              &v23);
      if ( v15 >= 0 )
      {
        v21 = 0LL;
        v18 = **(__int64 (__fastcall ***)(DevicesCharmUISession *, GUID *, char **))v17;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
        v15 = v18(v17, &GUID_00000000_0000_0000_c000_000000000046, &v21);
        if ( v15 >= 0 )
        {
          (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, char *))(*(_QWORD *)v23 + 360LL))(
            v23,
            a2,
            *((unsigned int *)this + 4),
            a3,
            v24,
            v21);
          LOBYTE(v19) = 1;
          DirectUI::Element::SetVisible((__int64)v23, v19);
          *v5 = v23;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
      }
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_dqq(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xBu,
        &WPP_a707f3632dfe3a7c36a176f097ed4503_Traceguids,
        v15,
        a2,
        a3);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
LABEL_23:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v15;
}
