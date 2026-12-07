/*
 * XREFs of ?UpdateDripsBlockerVidMmEvictionData@DripsBlockerTrackingHelper@@QEAAX_KPEAU_DXGK_SLEEP_STUDY_DATA@@@Z
 * Callers:
 *     ?PurgeSegments@ADAPTER_RENDER@@AEAAXUVIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ?GetVidMmEvictionDataEntry@DripsBlockerTrackingHelper@@IEAA_N_KPEAI@Z
 */

void __fastcall DripsBlockerTrackingHelper::UpdateDripsBlockerVidMmEvictionData(
        DripsBlockerTrackingHelper *this,
        __int64 a2,
        struct _DXGK_SLEEP_STUDY_DATA *a3)
{
  __int64 v3; // r10
  _QWORD *v4; // r11
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  if ( DripsBlockerTrackingHelper::GetVidMmEvictionDataEntry(this, a2, &v7) )
  {
    v5 = (unsigned __int64)v7 << 6;
    v6 = (v7 + 4722LL) << 6;
    *(_QWORD *)(v5 + v3 + 302176) = *v4;
    *(_QWORD *)(v5 + v3 + 302184) = v4[1];
    *(_QWORD *)(v5 + v3 + 302192) = v4[2];
    *(_QWORD *)(v5 + v3 + 302200) = v4[3];
    *(_QWORD *)(v6 + v3) = v4[4];
    *(_QWORD *)(v5 + v3 + 302216) = v4[5];
  }
}
