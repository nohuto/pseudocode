/*
 * XREFs of _Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::catch$55
 * Callers:
 *     <none>
 * Callees:
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ
 *     _CxxThrowException_0
 */

__int64 __fastcall Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::catch_55(__int64 a1, __int64 a2)
{
  if ( *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 176), (_DWORD *)(a2 + 256)) != -2147023496 )
  {
    throw;
  }
  **(_QWORD **)(a2 + 264) = 0LL;
  return 0LL;
}
