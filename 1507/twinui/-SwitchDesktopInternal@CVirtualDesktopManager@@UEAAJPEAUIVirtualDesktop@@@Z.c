/*
 * XREFs of ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804F0950
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804EEC20 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804F08C0 (-SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x1800EFCCC (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180138D94 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$$$V@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1804EDC00 (--$-0$$$V@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@AEAA@U-$integra.c)
 *     ??1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x1804EDFB8 (--1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x1804EF954 (-Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDe.c)
 */

__int64 __fastcall CVirtualDesktopManager::SwitchDesktopInternal(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2)
{
  unsigned int v4; // r15d
  __int64 v5; // rdx
  struct IApplicationView **v6; // r12
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // esi
  CEnumerableObjectCollection *v12; // rdi
  int updated; // eax
  struct IVirtualDesktop *v14; // rbx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  volatile int *v18; // rdx
  __int64 v20; // rdx
  struct IApplicationView *v21; // [rsp+20h] [rbp-E0h] BYREF
  CEnumerableObjectCollection *v22; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v23[4]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::VirtualDesktopSwitchedActivity(
    (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)v24,
    (char)a2);
  v4 = 0;
  if ( !*((_DWORD *)this + 28) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, struct IVirtualDesktop *))(**((_QWORD **)this + 6) + 32LL))(
            *((_QWORD *)this + 6),
            a2) )
    {
      v4 = -2147024809;
      v5 = 214LL;
      goto LABEL_7;
    }
    if ( !*((_QWORD *)this + 7) )
    {
      v4 = -2147417848;
      v5 = 215LL;
      goto LABEL_7;
    }
    v6 = (struct IApplicationView **)((char *)this + 104);
    if ( (unsigned int)SHIsSameObject(a2, *((CMultitaskingViewElementBase **)this + 13)) )
      goto LABEL_26;
    v7 = *((_QWORD *)this + 7);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
    v8 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v7 + 24LL))(v7, &v22);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _DWORD *))(*(_QWORD *)v22 + 24LL))(v22, v23);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v11 = 0;
        if ( !v23[0] )
        {
LABEL_18:
          v14 = *v6;
          v21 = *v6;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)this + 13, (__int64)a2);
          v15 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 10) + 24LL))(
                  *((_QWORD *)this + 10),
                  *v6);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xEA,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v15);
          v16 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 11) + 32LL))(
                  *((_QWORD *)this + 11),
                  *v6);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xEB,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v16);
          v17 = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDesktop *, struct IApplicationView *))(**((_QWORD **)this + 9) + 64LL))(
                  *((_QWORD *)this + 9),
                  v14,
                  *v6);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xEC,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v17);
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Stop(
            (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)v24,
            v14,
            *v6);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v21, v18);
          goto LABEL_25;
        }
        while ( 1 )
        {
          v12 = v22;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          updated = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v12 + 32LL))(
                      v12,
                      v11,
                      &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                      &v21);
          v9 = updated;
          if ( updated < 0 )
            break;
          updated = CVirtualDesktopManager::_UpdateViewVisibility(this, v21, a2);
          v9 = updated;
          if ( updated < 0 )
          {
            v20 = 227LL;
            goto LABEL_29;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          if ( ++v11 >= v23[0] )
            goto LABEL_18;
        }
        v20 = 226LL;
LABEL_29:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)updated);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
LABEL_30:
        v4 = v9;
LABEL_25:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
        goto LABEL_26;
      }
      v10 = 222LL;
    }
    else
    {
      v10 = 219LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_30;
  }
  v4 = -2147019873;
  v5 = 213LL;
LABEL_7:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)v4);
LABEL_26:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::~VirtualDesktopSwitchedActivity(v24);
  return v4;
}
