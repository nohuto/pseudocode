/*
 * XREFs of ?Create@CPopupCommand@@SAJPEAUIPopupWindow@@PEAUIPopupCommandHandler@@IPEAUHINSTANCE__@@IPEAPEAUIPopupCommand@@@Z @ 0x1802C742C
 * Callers:
 *     ?_AddPopupCommands@CMobileBroadbandHelper@@AEAAJXZ @ 0x1802976FC (-_AddPopupCommands@CMobileBroadbandHelper@@AEAAJXZ.c)
 *     ?_AddPopupCommands@CUninstallFlyout@@AEAAJXZ @ 0x1802C59F8 (-_AddPopupCommands@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCPopupCommand@@UIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHINSTANCE__@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHINSTANCE__@@2@Z @ 0x1802C72A8 (--$MakeAndInitialize@VCPopupCommand@@UIPopupCommand@@AEAPEAUIPopupCommandHandler@@AEAIAEAPEAUHIN.c)
 */

__int64 __fastcall CPopupCommand::Create(
        struct IPopupWindow *a1,
        struct IPopupCommandHandler *a2,
        unsigned int a3,
        HINSTANCE a4,
        unsigned int a5,
        struct IPopupCommand **a6)
{
  struct IPopupCommand **v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  struct IPopupCommandHandler *v11; // [rsp+58h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+30h] BYREF
  HINSTANCE v13; // [rsp+68h] [rbp+38h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = a2;
  v6 = a6;
  v10 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CPopupCommand,IPopupCommand,IPopupCommandHandler * &,unsigned int &,HINSTANCE__ * &,unsigned int &>(
         &v10,
         &v11,
         &v12,
         &v13,
         &a5);
  if ( v7 >= 0 )
  {
    v8 = v10;
    v10 = 0LL;
    *v6 = (struct IPopupCommand *)v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v7;
}
