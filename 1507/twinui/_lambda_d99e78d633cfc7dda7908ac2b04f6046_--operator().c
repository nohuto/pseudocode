/*
 * XREFs of _lambda_d99e78d633cfc7dda7908ac2b04f6046_::operator() @ 0x1804E0FEC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d99e78d633cfc7dda7908ac2b04f6046_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804E1D70 (-Run@-$CTaskWrapper@V_lambda_d99e78d633cfc7dda7908ac2b04f6046_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z @ 0x1804E0D10 (--0Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXXZ @ 0x1804E1454 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXX.c)
 */

unsigned int __fastcall lambda_d99e78d633cfc7dda7908ac2b04f6046_::operator()(unsigned __int8 *a1)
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
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v13; // [rsp+80h] [rbp+20h] BYREF

  v6 = (CEnumerableObjectCollection *)*((_QWORD *)a1 + 1);
  v1 = v6;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v1 + 24LL))(v1, &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v3);
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::Iterator((__int64)&v8, (__int64)&v6, 0);
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::Iterator((__int64)&v10, (__int64)&v6, v7);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    v4 = v9[0];
    v13 = v9[0];
    if ( v9[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9[0] + 8LL))(v9[0]);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    ++v8;
    ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
}
