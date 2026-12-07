/*
 * XREFs of ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@UE$AAAKXZ
 * Callers:
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@W7E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@WBA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@WBI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@WCA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@WCI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@WDA@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@WJI@E$AAAKXZ
 *     ?__abi_Release@?QObject@Platform@@GuidedSnapAssistViewController@@WKA@E$AAAKXZ
 * Callees:
 *     ??1GuidedSnapAssistViewController@@AE$AAA@XZ
 *     ?Decrement@__abi_FTMWeakRefData@@QECAKXZ
 *     ?ReleaseControlBlock@__abi_FTMWeakRefData@@QEAAXXZ
 */

__int64 __fastcall ___abi_Release__QObject_Platform__GuidedSnapAssistViewController__UE_AAAKXZ(__int64 a1)
{
  Platform::Details::ControlBlock **v1; // rsi
  unsigned int v3; // ebx

  v1 = (Platform::Details::ControlBlock **)(a1 + 128);
  v3 = __abi_FTMWeakRefData::Decrement((int **)(a1 + 128));
  if ( !v3 )
  {
    GuidedSnapAssistViewController::~GuidedSnapAssistViewController((__int64 *)a1);
    __abi_FTMWeakRefData::ReleaseControlBlock(v1);
  }
  return v3;
}
