/*
 * XREFs of ?TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DE1C4
 * Callers:
 *     ?SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800DDC60 (-SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadSettingsManager@@AEAPEAUIServiceProvider@@AEAPEAUIImmersiveSettingsCache@@@Z @ 0x1800DE2FC (--$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadSettingsManager@@AEAPEAUIServiceProvide.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE3C8 (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE420 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Micr.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TouchpadSettingsManager_CreateInstance(
        struct IServiceProvider *a1,
        struct IImmersiveSettingsCache *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, GUID *, void **); // rdi
  int Interface; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IServiceProvider *v13; // [rsp+40h] [rbp+8h] BYREF
  struct IImmersiveSettingsCache *v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, void **); // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(&v15);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadSettingsManager,ITouchpadSettingsManager,IServiceProvider * &,IImmersiveSettingsCache * &>(
         &v15,
         &v13,
         &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 103LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
      (const char *)v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v15,
                  &GUID_650816e3_f8ed_4b63_8f1f_f774eccc36c4,
                  a4);
  else
    Interface = v7(v15, &GUID_650816e3_f8ed_4b63_8f1f_f774eccc36c4, a4);
  v6 = Interface;
  if ( Interface < 0 )
  {
    v10 = (unsigned int)Interface;
    v11 = 104LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(&v15);
  return v6;
}
