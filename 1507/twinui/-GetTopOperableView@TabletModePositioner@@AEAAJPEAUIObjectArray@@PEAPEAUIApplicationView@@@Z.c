/*
 * XREFs of ?GetTopOperableView@TabletModePositioner@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@@Z @ 0x1804BF11C
 * Callers:
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x1804C30EC (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AAAC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x1800C6074 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800F2C58 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800F2C80 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800F2CE8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x180138EA4 (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFEC8 (-IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::GetTopOperableView(
        TabletModePositioner *this,
        struct IObjectArray *a2,
        struct IApplicationView **a3)
{
  __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  volatile int *v8; // rdx
  struct IApplicationView *v9; // rdi
  TabletModePositioner *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  CCommonApplicationViewArrangePosition *v14; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationView *v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  CEnumerableObjectCollection *v17[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v23; // [rsp+B0h] [rbp+30h] BYREF
  int v24; // [rsp+C0h] [rbp+40h] BYREF
  int v25; // [rsp+C8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 35);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v16, (volatile int *)a2);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v17, (__int64)a2);
    ObjectArrayAdapter<IApplicationView>::begin((__int64)v17, &v18);
    ObjectArrayAdapter<IApplicationView>::end((__int64)v17, &v20);
    while ( 1 )
    {
      if ( (_DWORD)v18 == (_DWORD)v20 && v19[1] == v21[1] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v17);
        v7 = -2147023728;
        goto LABEL_21;
      }
      ObjectArrayAdapter<IApplicationView>::Iterator::operator*((__int64)&v18, &v15);
      v9 = v15;
      if ( TabletModePositioner::IsOperableView(v10, v15) )
      {
        v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)v9 + 64LL))(v9, &v23);
        if ( v11 < 0 )
        {
          v12 = 1576LL;
LABEL_9:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v12,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_18;
        }
        if ( v23 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, int *))(*(_QWORD *)v16 + 24LL))(
                  v16,
                  v9,
                  &v24);
          if ( v11 < 0 )
          {
            v12 = 1578LL;
            goto LABEL_9;
          }
          if ( v24 )
          {
            v14 = 0LL;
            Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v14);
            if ( (*(int (__fastcall **)(struct IApplicationView *, GUID *, CCommonApplicationViewArrangePosition **))(*(_QWORD *)v9 + 80LL))(
                   v9,
                   &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                   &v14) >= 0
              && (*(int (__fastcall **)(CCommonApplicationViewArrangePosition *, int *))(*(_QWORD *)v14 + 32LL))(
                   v14,
                   &v25) >= 0
              && v25 != 1 )
            {
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
              *a3 = v9;
              Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v14);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v17);
              v7 = 0;
              goto LABEL_21;
            }
            Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v14);
          }
        }
      }
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      LODWORD(v18) = v18 + 1;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v18);
    }
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x620,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v6);
LABEL_21:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v16, v8);
  return v7;
}
