/*
 * XREFs of IopLiveDumpCapture
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     IopLiveDumpCollectPages
 *     IopLiveDumpEnterCorralledState
 *     MmDuplicateMemory
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 */

__int64 __fastcall IopLiveDumpCapture(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  bool v4; // cf
  int v5; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h]

  v1 = *(_DWORD *)(a1 + 40);
  v8 = 0LL;
  if ( (v1 & 0x20) != 0 )
  {
    IopLiveDumpEnterCorralledState((_QWORD *)a1);
    return (unsigned int)IopLiveDumpCollectPages(a1);
  }
  else
  {
    v7[0] = IopLiveDumpStartMirroringCallback;
    v4 = (v1 & 4) != 0;
    v5 = *(_DWORD *)(a1 + 80);
    v7[1] = IopLiveDumpEndMirroringCallback;
    v7[2] = IopLiveDumpMirrorPhysicalMemoryCallback;
    DWORD2(v8) = v4 ? 657 : 593;
    if ( (v5 & 0x20) != 0 )
    {
      DWORD2(v8) = (v4 ? 657 : 593) | 0x100;
    }
    MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
    v3 = MmDuplicateMemory((__int64)v7);
    MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  }
  return v3;
}
