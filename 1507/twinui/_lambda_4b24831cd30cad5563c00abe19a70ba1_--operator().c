/*
 * XREFs of _lambda_4b24831cd30cad5563c00abe19a70ba1_::operator() @ 0x1804BBD48
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_4b24831cd30cad5563c00abe19a70ba1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804BC130 (-Run@-$CTaskWrapper@V_lambda_4b24831cd30cad5563c00abe19a70ba1_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z @ 0x1804BBC50 (--0Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEAAXXZ @ 0x1804BBEEC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEA.c)
 */

unsigned int __fastcall lambda_4b24831cd30cad5563c00abe19a70ba1_::operator()(__int64 a1)
{
  CEnumerableObjectCollection *v1; // rdi
  int v3; // eax
  __int64 v4; // rbx
  CEnumerableObjectCollection *v6; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v13; // [rsp+70h] [rbp+10h] BYREF

  v6 = *(CEnumerableObjectCollection **)a1;
  v1 = v6;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v1 + 24LL))(v1, &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3);
  ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::Iterator((__int64)&v8, (__int64)&v6, 0);
  ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::Iterator((__int64)&v10, (__int64)&v6, v7);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    v4 = v9[0];
    v13 = v9[0];
    if ( v9[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9[0] + 8LL))(v9[0]);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
      v4,
      *(_QWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 8));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    ++v8;
    ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
}
