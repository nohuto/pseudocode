/*
 * XREFs of ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z @ 0x180079200
 * Callers:
 *     ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z @ 0x180079140 (-ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180078BFC (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 *     ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Z @ 0x18007B1AC (--$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::ConvertForMonitorAndView(
        WindowSizeConverter *this,
        struct tagSIZE a2,
        struct IImmersiveMonitor *a3,
        struct IApplicationView *a4,
        struct tagSIZE *a5)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct SizeConversionViewInfo *v12; // [rsp+50h] [rbp+20h] BYREF
  struct tagSIZE v13; // [rsp+58h] [rbp+28h]
  struct IImmersiveMonitor *v14; // [rsp+60h] [rbp+30h] BYREF
  struct IApplicationView *v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v10[1] = -2LL;
  v12 = 0LL;
  v10[0] = *((_QWORD *)this - 7);
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v12);
  v6 = ((__int64 (__fastcall *)(struct SizeConversionViewInfo **, _QWORD *, struct IApplicationView **, struct IImmersiveMonitor **))Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &,IImmersiveMonitor * &>)(
         &v12,
         v10,
         &v15,
         &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 262LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_4;
  }
  v6 = WindowSizeConverter::ConvertWithViewInfo((WindowSizeConverter *)((char *)this - 64), v13, v12, a5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 263LL;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v12);
  return v7;
}
