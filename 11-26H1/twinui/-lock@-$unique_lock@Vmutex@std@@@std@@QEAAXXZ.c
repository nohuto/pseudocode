/*
 * XREFs of ?lock@?$unique_lock@Vmutex@std@@@std@@QEAAXXZ @ 0x18021C8A0
 * Callers:
 *     ?RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021BFE0 (-RemoveCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 *     ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z @ 0x18021C0D0 (-RemoveCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAXK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1801F0590 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18021C5B4 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

void __fastcall std::unique_lock<std::mutex>::lock(__int64 a1)
{
  std::_Mutex_base *v2; // rcx

  v2 = *(std::_Mutex_base **)a1;
  if ( !v2 )
    std::_Throw_system_error(1u);
  if ( *(_BYTE *)(a1 + 8) )
    std::_Throw_system_error(0x24u);
  std::_Mutex_base::lock(v2);
  *(_BYTE *)(a1 + 8) = 1;
}
