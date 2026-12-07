/*
 * XREFs of HalpInterruptSetProcessorStartContext
 * Callers:
 *     HalpInterruptStartProcessor
 *     HalpSetupRealModeResume
 * Callees:
 *     HalpInterruptDetermineProcessorStartupFlags
 *     memmove
 */

__int64 __fastcall HalpInterruptSetProcessorStartContext(__int64 a1, const void *a2, char a3)
{
  if ( a2 )
  {
    memmove((char *)HalpInterruptGlobalStartupBlock + 160, a2, 0x660uLL);
  }
  *((_DWORD *)HalpInterruptGlobalStartupBlock + 32) = HalpInterruptDetermineProcessorStartupFlags();
  *((_QWORD *)HalpInterruptGlobalStartupBlock + 18) = HalpLMStub;
  if ( a3 )
  {
    *((_QWORD *)HalpInterruptGlobalStartupBlock + 17) = HalpBlkTiledMemoryMapPa;
  }
  else
  {
    *((_QWORD *)HalpInterruptGlobalStartupBlock + 17) = (unsigned int)dword_140FBC0B4;
  }
  return 0LL;
}
