/*
 * XREFs of ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000AEAC
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008610 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CF0 (-InternalRelease@-$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiMouseInvocation@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiSecondaryTouchInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A4B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiMo.c)
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18000AB14 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18024D0C4 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEA.c)
 */

__int64 __fastcall CEdgeInvoker_CreateInstance(
        int a1,
        __int64 (__fastcall ***a2)(__int64 a1, __int64 a2, __int64 a3),
        _QWORD *a3)
{
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rdi
  int Interface; // eax
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v16; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v17)(__int64, __int64, __int64); // [rsp+48h] [rbp+28h] BYREF

  v17 = a2;
  v16 = a1;
  *a3 = 0LL;
  v4 = a1 - 3;
  if ( !v4 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease((__int64 *)&v17);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
           (__int64 *)&v17,
           &v16);
    v6 = v5;
    if ( v5 < 0 )
    {
      v12 = (unsigned int)v5;
      v13 = 688LL;
    }
    else
    {
      v7 = **v17;
      if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v17,
                      (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                      (__int64)a3);
      else
        Interface = v7((__int64)v17, (__int64)&GUID_00000000_0000_0000_c000_000000000046, (__int64)a3);
      v6 = Interface;
      if ( Interface >= 0 )
        goto LABEL_6;
      v12 = (unsigned int)Interface;
      v13 = 689LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)v12,
      savedregs);
LABEL_6:
    Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease((__int64 *)&v17);
    return v6;
  }
  if ( v4 == 1 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &>(
            &v17,
            &v16);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = (**v17)((__int64)v17, (__int64)&GUID_00000000_0000_0000_c000_000000000046, (__int64)a3);
      v6 = v10;
      if ( v10 >= 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        return v6;
      }
      v11 = 697LL;
    }
    else
    {
      v11 = 696LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)(unsigned int)v10,
      savedregs);
    goto LABEL_15;
  }
  return 0LL;
}
