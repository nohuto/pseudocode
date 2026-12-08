/*
 * XREFs of MiDeleteRotateAndStopFaults
 * Callers:
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     MiDeletePagablePteRange
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiDeleteRotateAndStopFaults(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  _KPROCESS *Process; // rbx
  KIRQL v7; // al
  _KPROCESS *v8; // rbx
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  __int128 v11; // [rsp+40h] [rbp-58h]
  __int128 v12; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+60h] [rbp-38h]

  v10 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink);
  *a3 = Process[1].ActiveGroupsMask.Masks[1];
  Process[1].ActiveGroupsMask.Masks[1] = (unsigned __int64)a3;
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink, v7);
  *(_QWORD *)&v12 = a3[1];
  v8 = KeGetCurrentThread()->ApcState.Process;
  MiDeletePagablePteRange((__int64)&v8[2].ReadyListHead.Blink, 2, a1, a2, 136, (__int64)&v10);
  result = *((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) )
  {
    result = -*((_QWORD *)&v11 + 1);
    _InterlockedAdd64((volatile signed __int64 *)v8[1].Padding, -*((_QWORD *)&v11 + 1));
  }
  return result;
}
