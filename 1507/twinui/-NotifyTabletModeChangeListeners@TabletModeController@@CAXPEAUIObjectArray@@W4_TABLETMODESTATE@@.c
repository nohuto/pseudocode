/*
 * XREFs of ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1804E1774
 * Callers:
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::operator() @ 0x1804E0EF4 (_lambda_98001968265346eae3f46a3d4dabcd02_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E15AC (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z @ 0x1804E0D3C (--0Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x1804E14F8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ.c)
 */

unsigned int __fastcall TabletModeController::NotifyTabletModeChangeListeners(
        CEnumerableObjectCollection *a1,
        unsigned int a2)
{
  __int64 v4; // rax
  int v5; // eax
  VirtualDesktopTabletModeNotificationListener *v6; // rbx
  CEnumerableObjectCollection *v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  VirtualDesktopTabletModeNotificationListener *v11[2]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  VirtualDesktopTabletModeNotificationListener *v13[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  VirtualDesktopTabletModeNotificationListener *v15; // [rsp+70h] [rbp+10h] BYREF

  v8 = a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
  v4 = *(_QWORD *)a1;
  v9 = 0;
  v5 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(v4 + 24))(a1, &v9);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v5);
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::Iterator((__int64)&v10, (__int64)&v8, 0);
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::Iterator((__int64)&v12, (__int64)&v8, v9);
  while ( v10 != v12 || v11[1] != v13[1] )
  {
    v6 = v11[0];
    v15 = v11[0];
    if ( v11[0] )
      (*(void (__fastcall **)(VirtualDesktopTabletModeNotificationListener *))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
    (*(void (__fastcall **)(VirtualDesktopTabletModeNotificationListener *, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
    Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(&v15);
    ++v10;
    ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(&v10);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(v13);
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease(v11);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
}
