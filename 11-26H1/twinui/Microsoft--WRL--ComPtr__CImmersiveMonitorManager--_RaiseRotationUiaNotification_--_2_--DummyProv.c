/*
 * XREFs of Microsoft::WRL::ComPtr__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_::_ComPtr__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_ @ 0x1800A670C
 * Callers:
 *     _CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_1_::dtor$2 @ 0x1803C5B42 (_CImmersiveMonitorManager--_RaiseRotationUiaNotification_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_::_ComPtr__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
