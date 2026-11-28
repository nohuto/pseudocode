/*
 * XREFs of ?Notify@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBUListenerCallbackEventData@23@@Z @ 0x1800AD118
 * Callers:
 *     ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD140 (-OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD2E0 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800AD780 (-OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z @ 0x1800ADE90 (-OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_8127400802f6ec3dfe9bc47348880b14_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_8127400802f6ec3dfe9bc47348880b14_@@@Z @ 0x1800AC75C (--$_Notify@V_lambda_8127400802f6ec3dfe9bc47348880b14_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Notify(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_8127400802f6ec3dfe9bc47348880b14_>(
    a1,
    (__int64)&v2);
}
