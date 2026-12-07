/*
 * XREFs of VfCtxInit
 * Callers:
 *     VfMiscPluginEntry
 * Callees:
 *     KeAllocateXStateContext
 *     KeFreeXStateContext
 *     memset_0
 */

void __fastcall VfCtxInit(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 v3; // rdi
  char *v4; // rsi

  if ( (KeFeatureBits & 0x800000) != 0 && SharedUserData.XState.EnabledFeatures )
  {
    ViCtxXStateEnabledMask = SharedUserData.XState.EnabledFeatures;
    LODWORD(ViCtxXStateSize) = SharedUserData.XState.Size;
  }
  for ( i = 0LL; i != 16; ++i )
  {
    if ( ViCtxXStateEnabledMask )
    {
      v3 = 80 * i;
      v4 = (char *)&ViCtxIsrStateBlocks + 80 * i;
      if ( (int)KeAllocateXStateContext((__int64)(v4 + 16), a2, ViCtxXStateSize) >= 0 )
      {
        if ( (int)KeAllocateXStateContext((__int64)&ViCtxIsrStateBlocks + v3 + 48, a2, ViCtxXStateSize) >= 0 )
        {
          memset_0(*(void **)((char *)&ViCtxIsrStateBlocks + v3 + 32), 0, (unsigned int)ViCtxXStateSize);
          memset_0(*(void **)((char *)&ViCtxIsrStateBlocks + v3 + 64), 0, (unsigned int)ViCtxXStateSize);
          *(_DWORD *)((char *)&ViCtxIsrStateBlocks + v3 + 4) |= 1u;
        }
        else
        {
          KeFreeXStateContext((__int64)(v4 + 16));
        }
      }
    }
    _InterlockedIncrement(&ViCtxInitializedIsrStateBlocks);
  }
}
