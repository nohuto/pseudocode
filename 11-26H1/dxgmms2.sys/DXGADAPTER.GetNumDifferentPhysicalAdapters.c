/*
 * XREFs of ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 * Callers:
 *     ??0VIDMM_PAGING_QUEUE@@QEAA@PEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@@Z
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGADAPTER::GetNumDifferentPhysicalAdapters(DXGADAPTER *this)
{
  if ( *((int *)this + 712) < 0x2000 )
  {
    return 1LL;
  }
  else
  {
    return *((unsigned int *)this + 74);
  }
}
