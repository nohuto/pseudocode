/*
 * XREFs of ?get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall CProtocolActivatedEventArgs::get_Uri(CProtocolActivatedEventArgs *this, struct IInspectable **a2)
{
  return Microsoft::WRL::WeakRef::InternalResolve(
           (CProtocolActivatedEventArgs *)((char *)this + 328),
           &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
           a2);
}
