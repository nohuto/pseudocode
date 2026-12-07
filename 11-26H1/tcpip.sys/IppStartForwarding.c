/*
 * XREFs of IppStartForwarding
 * Callers:
 *     IppUpdateInterface
 * Callees:
 *     IppInvalidateDestinationCache
 *     IppSetFLForwardingState
 *     IppTimerUpdateNextExpirationTick
 */

char __fastcall IppStartForwarding(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned __int64 v9; // rcx

  result = *(_BYTE *)(a1 + 392);
  if ( (result & 0x10) == 0 )
  {
    v5 = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 392) = result | 0x10;
    IppInvalidateDestinationCache(v5, a2, a3);
    *(_DWORD *)(v5 + 140) = 1;
    v6 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v7 = v6 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v6) >> 1);
    v8 = 1;
    v9 = v7 >> 8;
    if ( (_DWORD)v9 != -1 )
    {
      v8 = v9 + 1;
    }
    IppTimerUpdateNextExpirationTick(v9, v8);
    return IppSetFLForwardingState(a1, 1);
  }
  return result;
}
