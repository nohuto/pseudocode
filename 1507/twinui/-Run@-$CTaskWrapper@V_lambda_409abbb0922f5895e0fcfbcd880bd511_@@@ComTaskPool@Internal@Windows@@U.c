/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_409abbb0922f5895e0fcfbcd880bd511_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180225E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1802265C0 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1802268B8 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_409abbb0922f5895e0fcfbcd880bd511_>::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CUploadQueueManager::_FlushAndUploadUserEvents(*(CUploadQueueManager **)(a1 + 16));
  if ( (int)result >= 0 )
    return CUploadQueueManager::_FlushAndUploadErrors(*(PVOID *)(a1 + 16));
  return result;
}
