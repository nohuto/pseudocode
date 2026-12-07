/*
 * XREFs of ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerDecrypting(CMtPtLocal *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 72);
  return v1 && (*(_BYTE *)(v1 + 80) & 0x10) != 0;
}
