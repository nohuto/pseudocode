/*
 * XREFs of ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x1801C0AA0
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x1801C0EB0 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$$$V@GetAvailableSize@AccessibilityDockTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801C03F4 (--$-0$$$V@GetAvailableSize@AccessibilityDockTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x1801C1E50 (-_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180241C88 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CAccessibilityDock::GetAvailableSize(
        IUnknown **this,
        HMONITOR a2,
        unsigned int *a3,
        unsigned int *a4)
{
  HRESULT ScaleFactor; // ebx
  unsigned int v9; // r9d
  unsigned __int32 v10; // edx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  enum DEVICE_SCALE_FACTOR v13; // [rsp+28h] [rbp-D8h] BYREF
  HMONITOR v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h]
  int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v19[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_GetAvailableSize_Start);
  AccessibilityDockTelemetry::GetAvailableSize::GetAvailableSize(
    (AccessibilityDockTelemetry::GetAvailableSize *)v19,
    (char)a2);
  if ( a4 && a3 )
  {
    *a4 = 0;
    *a3 = 0;
    ScaleFactor = CAccessibilityDock::_EnsureLayoutManager((CAccessibilityDock *)(this - 10));
    if ( ScaleFactor < 0 )
      goto LABEL_16;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    ScaleFactor = IUnknown_QueryService(
                    this[8],
                    &IID_IImmersiveMonitor,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v14);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    if ( v14 != a2 )
      goto LABEL_13;
    ScaleFactor = ((__int64 (__fastcall *)(IUnknown *, __int64, int *))this[8]->__vftable[2].AddRef)(this[8], 2LL, &v15);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    ScaleFactor = IUnknown_GetScaleFactor((IUnknown *)ppvOut, &v13);
    if ( ScaleFactor < 0 )
      goto LABEL_14;
    v9 = v17 - v15;
    v10 = v13 * (v17 - v15 < (unsigned int)(v18 - v16) ? 1024 : 768) / 100;
    if ( v18 - v16 > v10 )
    {
      *a4 = v18 - v16 - v10;
      *a3 = v9;
    }
    else
    {
LABEL_13:
      ScaleFactor = -2144927184;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_16;
  }
  ScaleFactor = -2147024809;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AccessibilityDocking_GetAvailableSize_Stop);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v19, ScaleFactor);
  v19[0] = (volatile signed __int32 *)&AccessibilityDockTelemetry::GetAvailableSize::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v19);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v19);
  return (unsigned int)ScaleFactor;
}
