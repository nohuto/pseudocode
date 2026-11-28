/*
 * XREFs of ??1?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1801BE494
 * Callers:
 *     _GameControllerVirtualKeyManager::RegisterHook_::_1_::dtor$1 @ 0x180166DD3 (_GameControllerVirtualKeyManager--RegisterHook_--_1_--dtor$1.c)
 *     _Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_e37950d0f926455d4fd8647f9c3e6e34____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_e37950d0f926455d4fd8647f9c3e6e34____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo__::_1_::dtor$2 @ 0x1803FE3F9 (_Windows--Internal--COperationLambda1_Windows--Internal--CCallAsyncStagedLambda__la_ea_1803FE3F9.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>::~pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
