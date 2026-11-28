/*
 * XREFs of ?GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800E1140
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@@Z @ 0x1800C5938 (-RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtual.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktop@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042E00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktop@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800EFD1C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801BEF4C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall CVirtualDesktopCollection::GetAdjacentVirtualDesktop(
        CVirtualDesktopCollection *this,
        void **a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rsi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  char v11; // bl
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(__int64, __int64, void **); // rbx
  __int64 (__fastcall *v14)(__int64, __int64, void **); // rdi
  int Interface; // eax
  unsigned int v16; // ebx
  __int64 v18; // rdx
  _QWORD *v19; // r14
  __int64 v20; // rdx
  int v21; // edi
  volatile int *v22; // rdx
  volatile int *v23; // rdx
  unsigned __int64 v24; // rcx
  int v25; // eax
  _QWORD v26[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a5;
  *a5 = 0LL;
  v8 = a3 - 3;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          v16 = -2147024809;
          v18 = 103LL;
          goto LABEL_18;
        }
        v11 = 0;
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = *((_BYTE *)this + 16) == 0;
    }
  }
  else
  {
    v11 = *((_BYTE *)this + 16);
  }
  if ( !a2 )
  {
    if ( v11 )
      v12 = 0LL;
    else
      v12 = *((_QWORD *)this + 7) - 1LL;
    v13 = *(__int64 (__fastcall ****)(__int64, __int64, void **))(*((_QWORD *)this + 6) + 8 * v12);
    v14 = **v13;
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v13,
                    (__int64)a4,
                    v5);
    else
      Interface = v14((__int64)v13, (__int64)a4, v5);
    v16 = Interface;
    if ( Interface >= 0 )
      return v16;
    v18 = 109LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)v16);
    return v16;
  }
  a5 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&a5);
  v19 = (_QWORD *)((char *)this + 48);
  v21 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
          (char *)this + 48,
          v20,
          &a5,
          v26);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&a5, v22);
  if ( v21 >= 0 )
  {
    a5 = 0LL;
    v24 = v26[0] + (v11 != 0 ? 1 : -1);
    if ( v24 >= v19[1] )
    {
      v16 = -2147316575;
    }
    else
    {
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&a5, *v19 + 8 * v24);
      v25 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a5)(a5, a4, v5);
      v16 = v25;
      if ( v25 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
          (const char *)(unsigned int)v25);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&a5, v23);
    return v16;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x71,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    (const char *)(unsigned int)v21);
  return (unsigned int)v21;
}
