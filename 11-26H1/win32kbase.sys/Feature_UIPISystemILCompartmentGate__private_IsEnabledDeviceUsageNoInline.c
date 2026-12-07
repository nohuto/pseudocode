/*
 * XREFs of Feature_UIPISystemILCompartmentGate__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 * Callees:
 *     Feature_UIPISystemILCompartmentGate__private_IsEnabledFallback
 */

__int64 Feature_UIPISystemILCompartmentGate__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UIPISystemILCompartmentGate__private_featureState & 0x10) != 0 )
  {
    return Feature_UIPISystemILCompartmentGate__private_featureState & 1;
  }
  else
  {
    return Feature_UIPISystemILCompartmentGate__private_IsEnabledFallback(
             (unsigned int)Feature_UIPISystemILCompartmentGate__private_featureState,
             3);
  }
}
