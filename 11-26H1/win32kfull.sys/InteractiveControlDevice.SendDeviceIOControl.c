/*
 * XREFs of ?SendDeviceIOControl@InteractiveControlDevice@@QEAAJKPEAXK0KPEAK@Z
 * Callers:
 *     ?BuildComponentInformation@InteractiveControlParser@@CAJPEAU_HIDP_PREPARSED_DATA@@GPEAVInteractiveControlDevice@@@Z
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 * Callees:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 */

__int64 __fastcall InteractiveControlDevice::SendDeviceIOControl(
        InteractiveControlDevice *this,
        ULONG a2,
        void *a3,
        __int64 a4,
        void *a5,
        ULONG a6,
        unsigned int *a7)
{
  SimpleHapticsController *v7; // rcx
  __int64 result; // rax

  v7 = (SimpleHapticsController *)*((_QWORD *)this + 48);
  result = 3221225635LL;
  if ( v7 )
  {
    return SimpleHapticsController::SendDeviceIOControl(v7, a2, a3, a4, a5, a6, a7);
  }
  return result;
}
