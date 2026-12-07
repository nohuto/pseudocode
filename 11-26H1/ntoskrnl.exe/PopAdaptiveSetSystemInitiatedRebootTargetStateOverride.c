/*
 * XREFs of PopAdaptiveSetSystemInitiatedRebootTargetStateOverride
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireAdaptiveLock
 *     PopReleaseAdaptiveLock
 */

__int64 __fastcall PopAdaptiveSetSystemInitiatedRebootTargetStateOverride(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // ebx

  v1 = *(_DWORD *)(a1 + 12);
  if ( v1 > 6 || !v1 && *(_BYTE *)(a1 + 8) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    PopAcquireAdaptiveLock(1);
    qword_140FD7200 = qword_140FD7200 & 0xFFFFFFFFFFFFFFF8uLL | *(_DWORD *)(a1 + 12) & 7;
    v3 = 0;
    qword_140FD7200 = (*(_BYTE *)(a1 + 8) != 0 ? 8 : 0) | qword_140FD7200 & 0xFFFFFFFFFFFFFFF7uLL;
    PopReleaseAdaptiveLock();
  }
  return v3;
}
