/*
 * XREFs of PopFxAccumulateDeviceIRPhaseAccounting
 * Callers:
 *     PopFxEndDeviceIRPhaseAccounting
 *     PopFxUpdateDeviceIRPhaseAccounting
 * Callees:
 *     <none>
 */

void __fastcall PopFxAccumulateDeviceIRPhaseAccounting(__int64 a1)
{
  unsigned __int64 v1; // rcx

  v1 = a1 - qword_140F122B0;
  qword_140F122D0 += v1;
  if ( v1 > qword_140F122C0 )
  {
    qword_140F122C0 = v1;
  }
  if ( v1 < qword_140F122C8 )
  {
    qword_140F122C8 = v1;
  }
  ++dword_140F122D8;
  qword_140F122B0 = 0LL;
}
