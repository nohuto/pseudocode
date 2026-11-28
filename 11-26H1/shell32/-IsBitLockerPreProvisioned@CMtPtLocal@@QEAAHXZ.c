/*
 * XREFs of ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ @ 0x1805A4640
 * Callers:
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180408EE0 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ @ 0x1805A3B10 (-GetBitLockerState@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerPreProvisioned(CMtPtLocal *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 72);
  return v1 && (*(_DWORD *)(v1 + 80) & 0x2000000) != 0;
}
