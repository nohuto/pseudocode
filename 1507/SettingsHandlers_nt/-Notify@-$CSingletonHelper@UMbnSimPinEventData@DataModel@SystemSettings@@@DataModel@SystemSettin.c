/*
 * XREFs of ?Notify@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBUMbnSimPinEventData@23@@Z @ 0x1800AF520
 * Callers:
 *     ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800B0000 (-OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z.c)
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800B1300 (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 * Callees:
 *     ??$_Notify@V_lambda_ff61bba87fca5a7166198a8cf701a882_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ff61bba87fca5a7166198a8cf701a882_@@@Z @ 0x1800AF294 (--$_Notify@V_lambda_ff61bba87fca5a7166198a8cf701a882_@@@-$CSingletonHelper@UMbnSimPinEventData@D.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Notify(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Notify<_lambda_ff61bba87fca5a7166198a8cf701a882_>(
    a1,
    (__int64)&v2);
}
