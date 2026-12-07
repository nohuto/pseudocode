/*
 * XREFs of ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall XEPALOBJ::apalResetColorTable(XEPALOBJ *this)
{
  __int64 v2; // rcx
  int *v3; // rdx

  v2 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v3 = *(int **)(*(_QWORD *)this + 120LL);
  if ( v3 != *(int **)this )
  {
    HmgDecrementShareReferenceCount(v2, v3);
  }
  *(_QWORD *)(*(_QWORD *)this + 112LL) = *(_QWORD *)(*(_QWORD *)this + 128LL);
  *(_QWORD *)(*(_QWORD *)this + 120LL) = *(_QWORD *)this;
}
