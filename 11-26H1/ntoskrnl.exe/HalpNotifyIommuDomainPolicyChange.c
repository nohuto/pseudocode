/*
 * XREFs of HalpNotifyIommuDomainPolicyChange
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 */

__int64 __fastcall HalpNotifyIommuDomainPolicyChange(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  return HalpIommuInvokeInterfaceStateChangeCallbacks(a1, 1, a3, a4);
}
