/*
 * XREFs of ?InternalAddRef@?$ComPtr@UIImmersiveApplicationManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18004EB14
 * Callers:
 *     _lambda_f68f68826bdf95a119de4176e65d829a_::_lambda_f68f68826bdf95a119de4176e65d829a_ @ 0x18004C7D8 (_lambda_f68f68826bdf95a119de4176e65d829a_--_lambda_f68f68826bdf95a119de4176e65d829a_.c)
 *     ??0?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAA@AEBV_lambda_f68f68826bdf95a119de4176e65d829a_@@$$QEAH@Z @ 0x18004E16C (--0-$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@K@Z @ 0x18004E734 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplicationManager@@PEAUIImme.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveApplicationManager>::InternalAddRef(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  return result;
}
