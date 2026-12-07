/*
 * XREFs of Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetTimingReport@CPhysicalMonitorHandle@@QEAAJPEAU_MC_TIMING_REPORT@@@Z
 *     ?DdcciGetVCPFeature@CPhysicalMonitorHandle@@QEAAJKPEAW4_MC_VCP_CODE_TYPE@@PEAK1@Z
 * Callees:
 *     Feature_I2CInterface_AtomicTransactions__private_IsEnabledFallback
 */

__int64 Feature_I2CInterface_AtomicTransactions__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_I2CInterface_AtomicTransactions__private_featureState & 0x10) != 0 )
  {
    return Feature_I2CInterface_AtomicTransactions__private_featureState & 1;
  }
  else
  {
    return Feature_I2CInterface_AtomicTransactions__private_IsEnabledFallback(
             (unsigned int)Feature_I2CInterface_AtomicTransactions__private_featureState,
             3);
  }
}
