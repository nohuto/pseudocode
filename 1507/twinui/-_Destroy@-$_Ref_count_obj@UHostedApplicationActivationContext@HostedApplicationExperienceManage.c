/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1800157E0
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Ref_count_obj<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Destroy(
        __int64 a1)
{
  return HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(
           (HostedApplicationExperienceManager::HostedApplicationActivationContext *)(a1 + 16),
           0);
}
