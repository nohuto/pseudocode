/*
 * XREFs of _lambda_6e7684dfc2d64c301a96879ca99866fd_::operator() @ 0x1804A4D4C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804A5850 (-Run@-$CTaskWrapper@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30B0 (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@QEAV1@I@Z @ 0x1804A4CF0 (--0Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1804A51A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ.c)
 */

unsigned int __fastcall lambda_6e7684dfc2d64c301a96879ca99866fd_::operator()(__int64 a1)
{
  CEnumerableObjectCollection *v1; // rdi
  int v3; // eax
  volatile int *v4; // rdx
  CVirtualDesktopApplicationViewEventListener *v5; // rbx
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  CEnumerableObjectCollection *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  CVirtualDesktopApplicationViewEventListener *v12[2]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  CVirtualDesktopApplicationViewEventListener *v14[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  CVirtualDesktopApplicationViewEventListener *v16; // [rsp+70h] [rbp+10h] BYREF

  v9 = *(CEnumerableObjectCollection **)(a1 + 24);
  v1 = v9;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
  v10 = 0;
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v1 + 24LL))(v1, &v10);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3);
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::Iterator((__int64)&v11, (__int64)&v9, 0);
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::Iterator((__int64)&v13, (__int64)&v9, v10);
  while ( v11 != v13 || v12[1] != v14[1] )
  {
    v5 = v12[0];
    v16 = v12[0];
    if ( v12[0] )
      (*(void (__fastcall **)(CVirtualDesktopApplicationViewEventListener *))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    (*(void (__fastcall **)(CVirtualDesktopApplicationViewEventListener *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
      v5,
      *(_QWORD *)a1,
      *(unsigned int *)(a1 + 8),
      *(_QWORD *)(a1 + 16));
    Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v16, v6);
    ++v11;
    ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject(&v11);
  }
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(v14, v4);
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(v12, v7);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
