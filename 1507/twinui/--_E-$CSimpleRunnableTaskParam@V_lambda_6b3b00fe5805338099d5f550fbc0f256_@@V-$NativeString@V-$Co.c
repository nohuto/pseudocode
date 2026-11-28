/*
 * XREFs of ??_E?$CSimpleRunnableTaskParam@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18050DAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x18050D8C8 (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 */

volatile signed __int32 **__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_6b3b00fe5805338099d5f550fbc0f256_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vector deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 50));
  MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed(this + 10);
  CRunnableTask::~CRunnableTask((CRunnableTask *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
