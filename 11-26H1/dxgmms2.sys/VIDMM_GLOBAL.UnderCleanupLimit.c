/*
 * XREFs of ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 * Callers:
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAEXZ
 *     ?ProcessOfferLists@VIDMM_GLOBAL@@QEAAXXZ
 *     ProcessSystemMemoryOfferList
 *     VidMmWorkerThreadProc
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_GLOBAL::UnderCleanupLimit(VIDMM_GLOBAL *this)
{
  if ( *(_BYTE *)(*(_QWORD *)this + 213LL) == 6 || *((_DWORD *)this + 1746) )
  {
    return 1;
  }
  if ( *((_QWORD *)this + 889) >= (unsigned __int64)qword_14008C510 )
  {
    return 0;
  }
  return *((_DWORD *)this + 1780) < (unsigned int)dword_14008C518;
}
