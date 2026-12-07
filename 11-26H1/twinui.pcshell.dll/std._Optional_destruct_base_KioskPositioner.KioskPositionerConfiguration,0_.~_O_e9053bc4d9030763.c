/*
 * XREFs of ??1?$_Optional_destruct_base@UKioskPositionerConfiguration@KioskPositioner@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@QEAA@XZ
 *     ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callees:
 *     ??_GKioskPositionerConfiguration@KioskPositioner@@QEAAPEAXI@Z
 */

KioskPositioner::KioskPositionerConfiguration *__fastcall std::_Optional_destruct_base<KioskPositioner::KioskPositionerConfiguration,0>::~_Optional_destruct_base<KioskPositioner::KioskPositionerConfiguration,0>(
        KioskPositioner::KioskPositionerConfiguration *a1)
{
  KioskPositioner::KioskPositionerConfiguration *result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    return KioskPositioner::KioskPositionerConfiguration::`scalar deleting destructor'(a1);
  }
  return result;
}
