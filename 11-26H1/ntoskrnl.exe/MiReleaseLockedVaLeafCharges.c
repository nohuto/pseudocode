/*
 * XREFs of MiReleaseLockedVaLeafCharges
 * Callers:
 *     MiCopyOnWriteReturnCharges
 *     MiUnlockWsle
 * Callees:
 *     MiReturnCommit
 *     MiReturnResident
 */

void __fastcall MiReleaseLockedVaLeafCharges(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  __int64 v5; // rbx

  v3 = *(unsigned __int16 *)(a1 + 174);
  v4 = a2;
  v5 = *((_QWORD *)qword_140E2EF88 + v3);
  if ( !a3 )
  {
    MiReturnResident(*((_QWORD *)qword_140E2EF88 + v3), 1uLL);
  }
  if ( *(__int64 *)(v4 + 40) < 0
    && (*(_QWORD *)(v4 + 16) & 0x400LL) != 0
    && v5 == *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL)) )
  {
    MiReturnCommit(v5, 1uLL, 0);
    _InterlockedDecrement64((volatile signed __int64 *)(v5 + 23472));
  }
}
