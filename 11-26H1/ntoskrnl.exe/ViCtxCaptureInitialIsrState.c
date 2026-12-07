/*
 * XREFs of ViCtxCaptureInitialIsrState
 * Callers:
 *     ViCtxIsr
 *     ViCtxIsrMessageBased
 * Callees:
 *     RtlXSave
 */

char *__fastcall ViCtxCaptureInitialIsrState(__int64 a1)
{
  unsigned int i; // edx
  __int64 v2; // rdi
  char *v3; // rbx
  unsigned __int64 v4; // rdx

  _InterlockedAdd(&ViCtxInterrupts, 1u);
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x10 )
    {
      return 0LL;
    }
    v2 = 80LL * (((unsigned __int8)_InterlockedExchangeAdd(&ViCtxHintIndex, 1u) + 1) & 0xF);
    v3 = &ViCtxIsrStateBlocks[v2];
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)&ViCtxIsrStateBlocks[v2], 1, 0) )
    {
      break;
    }
  }
  if ( v3 )
  {
    v4 = ViCtxXStateEnabledMask;
    ViCtxIsrStateBlocks[v2 + 8] = KeGetCurrentIrql();
    if ( ((v4 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || !*(_BYTE *)(a1 + 94))
      && (*(_DWORD *)&ViCtxIsrStateBlocks[v2 + 4] & 1) != 0 )
    {
      RtlXSave(*(_DWORD **)&ViCtxIsrStateBlocks[v2 + 32], v4);
      *(_DWORD *)&ViCtxIsrStateBlocks[v2 + 4] |= 2u;
    }
    _InterlockedAdd(&ViCtxInterruptsChecked, 1u);
  }
  return v3;
}
