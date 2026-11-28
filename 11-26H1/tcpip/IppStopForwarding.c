/*
 * XREFs of IppStopForwarding @ 0x14018A300
 * Callers:
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppSetFLForwardingState @ 0x140155024 (IppSetFLForwardingState.c)
 */

char __fastcall IppStopForwarding(__int64 a1, __int64 a2, int a3)
{
  char result; // al
  __int64 v5; // rbx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx

  result = *(_BYTE *)(a1 + 392);
  if ( (result & 0x10) != 0 )
  {
    v5 = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 392) = result & 0xEF;
    IppInvalidateDestinationCache(v5, a2, a3);
    v6 = 1;
    *(_DWORD *)(v5 + 140) = 1;
    v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v8 = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
    if ( (_DWORD)v8 != -1 )
      v6 = v8 + 1;
    IppTimerUpdateNextExpirationTick(v8, v6);
    return IppSetFLForwardingState(a1, 0);
  }
  return result;
}
