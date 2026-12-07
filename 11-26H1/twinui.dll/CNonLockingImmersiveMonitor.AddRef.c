/*
 * XREFs of ?AddRef@CNonLockingImmersiveMonitor@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetControlType@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAA?AW4ControlType@2345@XZ
 */

__int64 CNonLockingImmersiveMonitor::AddRef()
{
  return Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_GetControlType();
}
