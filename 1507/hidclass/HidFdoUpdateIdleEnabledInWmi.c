/*
 * XREFs of HidFdoUpdateIdleEnabledInWmi @ 0x1C0012F64
 * Callers:
 *     HidpToggleSelSusp @ 0x1C000CA64 (HidpToggleSelSusp.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0007150 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qc @ 0x1C000DFFC (WPP_RECORDER_SF_qc.c)
 */

bool __fastcall HidFdoUpdateIdleEnabledInWmi(__int64 a1, char a2)
{
  KIRQL v4; // al
  int v5; // r8d
  char v6; // bl
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  WPP_RECORDER_SF_qc(
    *(_QWORD *)(a1 + 592),
    4u,
    9u,
    0x28u,
    (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
    *(_QWORD *)a1,
    a2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1664));
  v5 = *(_DWORD *)(a1 + 1652);
  v6 = v5;
  NewIrql = v4;
  *(_DWORD *)(a1 + 1652) = v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(8 * (a2 != 0))) & 8;
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1664), NewIrql);
  return (v6 & 8) != 0;
}
