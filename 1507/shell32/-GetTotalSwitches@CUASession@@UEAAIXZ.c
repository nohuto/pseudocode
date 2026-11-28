/*
 * XREFs of ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18007B280
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x1800092C8 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18007A720 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalSwitches(CUASession *this)
{
  return *((unsigned int *)this + 4);
}
