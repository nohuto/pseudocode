/*
 * XREFs of ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@$$QEAH1AEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287B58
 * Callers:
 *     ?_s_CreateAndShowDialog@CImmersiveUpdateNotificationDialog@@AEAAJPEBG0@Z @ 0x1802885BC (-_s_CreateAndShowDialog@CImmersiveUpdateNotificationDialog@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??$RuntimeClassInitialize@HV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@CLambdaCommandHandler@@QEAAJIHAEBV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287D00 (--$RuntimeClassInitialize@HV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@CLambdaCommandHandler@@Q.c)
 *     ??0CLambdaCommandHandler@@QEAA@XZ @ 0x180287EE8 (--0CLambdaCommandHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,int,int,_lambda_63527b099a67309bde23b40bd0fb79ce_ &>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  CBaseCommandHandler *v3; // rbx
  void *v7; // rax
  int v8; // esi
  CLambdaCommandHandler *v9; // rax
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  CBaseCommandHandler *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  if ( v7 )
  {
    v9 = CLambdaCommandHandler::CLambdaCommandHandler((CLambdaCommandHandler *)v7);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v12, (__int64)v9);
    v11 = 0LL;
    v3 = v12;
    v8 = CLambdaCommandHandler::RuntimeClassInitialize<int,_lambda_63527b099a67309bde23b40bd0fb79ce_>(v12, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CBaseCommandHandler *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v3 )
    (*(void (__fastcall **)(CBaseCommandHandler *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v8;
}
