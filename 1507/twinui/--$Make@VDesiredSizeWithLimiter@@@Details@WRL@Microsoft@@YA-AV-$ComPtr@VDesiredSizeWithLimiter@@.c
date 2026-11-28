/*
 * XREFs of ??$Make@VDesiredSizeWithLimiter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDesiredSizeWithLimiter@@@12@XZ @ 0x18040F7B8
 * Callers:
 *     ?CreateBehavior@PickerBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x180414100 (-CreateBehavior@PickerBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??0DesiredSizeWithLimiter@@QEAA@XZ @ 0x180411364 (--0DesiredSizeWithLimiter@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<DesiredSizeWithLimiter>(_QWORD *a1)
{
  void *v2; // rax
  DesiredSizeWithLimiter *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = DesiredSizeWithLimiter::DesiredSizeWithLimiter((DesiredSizeWithLimiter *)v2);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, (__int64)v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v5);
  return a1;
}
