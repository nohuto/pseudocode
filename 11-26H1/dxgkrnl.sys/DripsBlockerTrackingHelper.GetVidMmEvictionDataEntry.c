/*
 * XREFs of ?GetVidMmEvictionDataEntry@DripsBlockerTrackingHelper@@IEAA_N_KPEAI@Z
 * Callers:
 *     ?UpdateDripsBlockerVidMmEvictionData@DripsBlockerTrackingHelper@@QEAAX_KPEAU_DXGK_SLEEP_STUDY_DATA@@@Z
 * Callees:
 *     <none>
 */

char __fastcall DripsBlockerTrackingHelper::GetVidMmEvictionDataEntry(
        DripsBlockerTrackingHelper *this,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int i; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v7; // rcx

  for ( i = 0; i < 6; ++i )
  {
    v5 = (unsigned __int64)i << 6;
    if ( *(_DWORD *)((char *)this + v5 + 302160) && *(_QWORD *)((char *)this + v5 + 302168) == a2 )
    {
LABEL_6:
      *a3 = i;
      return 1;
    }
  }
  for ( i = 0; i < 6; ++i )
  {
    v7 = (unsigned __int64)i << 6;
    if ( !*(_DWORD *)((char *)this + v7 + 302160) )
    {
      *(_QWORD *)((char *)this + v7 + 302168) = a2;
      *(_DWORD *)((char *)this + v7 + 302160) = 1;
      goto LABEL_6;
    }
  }
  return 0;
}
