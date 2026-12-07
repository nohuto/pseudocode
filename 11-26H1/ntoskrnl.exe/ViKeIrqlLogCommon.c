/*
 * XREFs of ViKeIrqlLogCommon
 * Callers:
 *     VfKeIrqlLogLower
 *     VfKeIrqlLogRaise
 * Callees:
 *     RtlCaptureStackBackTrace
 */

void __fastcall ViKeIrqlLogCommon(__int64 a1, ULONG a2)
{
  PVOID *v2; // r8
  USHORT v4; // ax

  if ( a1 )
  {
    v2 = (PVOID *)(a1 + 16);
    *(_QWORD *)a1 = KeGetCurrentThread();
    *(_DWORD *)(a1 + 12) = SharedUserData.TickCount.LowPart;
    if ( (VfOptionFlags & 0x40) != 0 )
    {
      *v2 = 0LL;
    }
    else
    {
      v4 = RtlCaptureStackBackTrace(a2, 5u, v2, 0LL);
      if ( v4 < 5u )
      {
        *(_QWORD *)(a1 + 8LL * v4 + 16) = 0LL;
      }
    }
    _InterlockedDecrement(&ViTrackIrqlActiveCount);
  }
}
