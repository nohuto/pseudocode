/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1802569E0
 * Callers:
 *     ??0?$CTaskWrapper@V_lambda_6df9cbddea14be930a98a948c76f669b_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_6df9cbddea14be930a98a948c76f669b_@@@Z @ 0x180255F80 (--0-$CTaskWrapper@V_lambda_6df9cbddea14be930a98a948c76f669b_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180256BC0 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 40);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 40), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v2 + 16),
      (volatile int *)v1);
  }
}
