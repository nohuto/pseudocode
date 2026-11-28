/*
 * XREFs of ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x180416380
 * Callers:
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x180414A68 (-CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCMergedFldrEnum@@MEAAPEAXI@Z @ 0x180414820 (--_GCMergedFldrEnum@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFldrEnum::Release(CMergedFldrEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CMergedFldrEnum::`scalar deleting destructor'(this, 1);
  return v1;
}
