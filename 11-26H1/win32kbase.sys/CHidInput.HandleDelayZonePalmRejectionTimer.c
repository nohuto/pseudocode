/*
 * XREFs of ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 * Callers:
 *     ?OnDeviceRemoval@DelayZonePalmRejection@@QEAAXPEAX@Z
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall CHidInput::HandleDelayZonePalmRejectionTimer(CHidInput *this, char a2, int a3)
{
  void *v3; // r10
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+8h] BYREF

  v3 = (void *)*((_QWORD *)this + 67);
  if ( a2 )
  {
    ZwCancelTimer(*((HANDLE *)this + 67), 0LL);
  }
  else
  {
    DueTime.QuadPart = -10000LL * a3;
    ZwSetTimer(v3, &DueTime, 0LL, 0LL, 0, 0, 0LL);
  }
}
