/*
 * XREFs of KeGetProcessPpmPolicy
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     ExpGetProcessInformation
 *     PspSetProcessBamPpmPolicy
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetProcessPpmPolicy(__int64 a1)
{
  return (*(_DWORD *)(a1 + 136) >> 7) & 0xF;
}
