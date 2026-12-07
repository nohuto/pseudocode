/*
 * XREFs of KdpGetStateChange
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

void __fastcall KdpGetStateChange(__int64 a1, __int64 a2)
{
  unsigned int v3; // r8d
  ULONG ActiveProcessorCount; // eax
  __int64 i; // r8
  __int64 v6; // rdx

  if ( *(int *)(a1 + 16) >= 0 )
  {
    v3 = *(_DWORD *)(a2 + 68) | 0x100;
    if ( !*(_DWORD *)(a1 + 20) )
    {
      v3 = *(_DWORD *)(a2 + 68) & 0xFFFFFEFF;
    }
    *(_DWORD *)(a2 + 68) = v3;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    for ( i = 0LL; (unsigned int)i < ActiveProcessorCount; *(_QWORD *)(v6 + 328) = *(_QWORD *)(a1 + 24) )
    {
      v6 = KiProcessorBlock[i];
      i = (unsigned int)(i + 1);
      *(_QWORD *)(v6 + 320) = 0LL;
    }
  }
}
