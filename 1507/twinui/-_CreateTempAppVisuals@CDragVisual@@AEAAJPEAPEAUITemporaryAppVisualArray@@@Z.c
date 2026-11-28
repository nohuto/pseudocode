/*
 * XREFs of ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804DCF34
 * Callers:
 *     ?GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804DB260 (-GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804DBC40 (-PrepareForExitAnimation@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802BF5B0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectA.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804C4F60 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITemporaryAppVisualArray@@UIObject.c)
 *     ??0CTempAppVisualArray@@QEAA@XZ @ 0x1804C5150 (--0CTempAppVisualArray@@QEAA@XZ.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x1804D4EF0 (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x1804DB3E8 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z @ 0x180577720 (-CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualAr.c)
 *     ?CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@PEAPEAUITemporaryAppVisual@@@Z @ 0x1805777D8 (-CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHW.c)
 */

__int64 __fastcall CDragVisual::_CreateTempAppVisuals(CDragVisual *this, struct ITemporaryAppVisualArray **a2)
{
  struct ITemporaryAppVisualArray *v4; // rdi
  __int64 v5; // rbx
  CTempAppVisualArray *v6; // rax
  volatile int *v7; // rdx
  CTempAppVisualArray *v8; // rax
  int v9; // eax
  int SingleViewFromLayout; // esi
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  HWND v16; // rcx
  int v17; // ebx
  struct IApplicationView **v18; // r8
  struct IApplicationView *v19; // rbx
  const struct tagRECT *v20; // rax
  int v22; // [rsp+40h] [rbp-19h] BYREF
  struct ITemporaryAppVisualArray *v23; // [rsp+48h] [rbp-11h] BYREF
  struct IApplicationView *v24; // [rsp+50h] [rbp-9h] BYREF
  __int64 v25; // [rsp+58h] [rbp-1h] BYREF
  struct ITemporaryAppVisual *v26; // [rsp+60h] [rbp+7h] BYREF
  int v27[4]; // [rsp+68h] [rbp+Fh] BYREF
  tagPOINT Points[2]; // [rsp+78h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v23);
  v4 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  v6 = (CTempAppVisualArray *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v8 = CTempAppVisualArray::CTempAppVisualArray(v6), (v5 = (__int64)v8) != 0) )
  {
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITemporaryAppVisualArray,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           (__int64)v8,
           &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd,
           &v23);
    v4 = v23;
    SingleViewFromLayout = v9;
  }
  else
  {
    SingleViewFromLayout = -2147024882;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITemporaryAppVisualArray,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v5,
      v7);
  if ( SingleViewFromLayout < 0 )
    goto LABEL_28;
  v11 = *((_DWORD *)this + 45);
  if ( v11 )
  {
    v12 = v11 - 2;
    if ( !v12 )
    {
      v22 = 4;
      goto LABEL_14;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        v22 = 6;
        goto LABEL_14;
      }
      if ( v14 != 2 )
      {
LABEL_15:
        SingleViewFromLayout = -2147467259;
        goto LABEL_28;
      }
    }
  }
  v22 = 2;
LABEL_14:
  if ( !*((_QWORD *)this + 18) )
    goto LABEL_15;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v15 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
          *((_QWORD *)this + 18),
          &GUID_158961e1_3ff3_405f_a4f9_b7777b784533,
          &v25);
  v16 = (HWND)*((_QWORD *)this + 23);
  v17 = v15;
  *(_OWORD *)&Points[0].x = *((_OWORD *)this + 16);
  MapWindowPoints(v16, 0LL, Points, 2u);
  if ( v17 < 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(
                             *((AppLayoutHelpers **)this + 16),
                             (struct IAppLayout *)&v24,
                             v18);
    if ( SingleViewFromLayout >= 0 )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v19 = v24;
      v20 = (const struct tagRECT *)MapRelativeRect(v27, (int *)this + 60, (_OWORD *)this + 15, (int *)Points);
      SingleViewFromLayout = CSimpleTempAppVisual_CreateInstance(
                               v20,
                               (const struct tagRECT *)Points,
                               (const enum TEMPORARY_APP_VISUAL_TYPE *)&v22,
                               (HWND *)this + 24,
                               (HWND *)this + 23,
                               v19,
                               &v26);
      if ( SingleViewFromLayout >= 0 )
        SingleViewFromLayout = (*(__int64 (__fastcall **)(struct ITemporaryAppVisualArray *, struct ITemporaryAppVisual *))(*(_QWORD *)v4 + 40LL))(
                                 v4,
                                 v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
  else
  {
    SingleViewFromLayout = (*(__int64 (__fastcall **)(__int64, int *, char *, tagPOINT *, struct ITemporaryAppVisualArray *))(*(_QWORD *)v25 + 24LL))(
                             v25,
                             &v22,
                             (char *)this + 184,
                             Points,
                             v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( SingleViewFromLayout >= 0 )
  {
    SingleViewFromLayout = CSimpleTempAppVisual_CreateAndAddToArray((CDragVisual *)((char *)this + 72), v4);
    if ( SingleViewFromLayout >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
      SingleViewFromLayout = 0;
      *a2 = v4;
    }
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v23);
  return (unsigned int)SingleViewFromLayout;
}
