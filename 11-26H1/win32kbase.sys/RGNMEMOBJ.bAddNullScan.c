/*
 * XREFs of ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 */

__int64 __fastcall RGNMEMOBJ::bAddNullScan(RGNMEMOBJ *this, int a2, int a3)
{
  __int64 v3; // rdi
  int sizeScan; // ebx
  struct SCAN *pscnTail; // rdi
  __int64 v9; // rbx
  int v10; // eax
  __int64 result; // rax
  unsigned int sizeScanAlloc; // eax
  SIZE_T v13; // rdx

  v3 = *(_QWORD *)this;
  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
  if ( (unsigned int)REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(v3 + 24)) - sizeScan < 0x10 )
  {
    sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)this + 24LL));
    v13 = sizeScanAlloc + 1136;
    if ( (unsigned int)v13 < sizeScanAlloc || !(unsigned int)RGNOBJ::bExpand(this, v13) )
    {
      return 0LL;
    }
  }
  pscnTail = REGION_CORE::get_pscnTail((REGION_CORE *)(*(_QWORD *)this + 24LL));
  ++*(_DWORD *)(*(_QWORD *)this + 48LL);
  *((_DWORD *)pscnTail + 1) = a2;
  *((_DWORD *)pscnTail + 2) = a3;
  v9 = *(_QWORD *)this;
  v10 = REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
  REGION_CORE::set_sizeScan((REGION_CORE *)(v9 + 24), v10 + 16);
  result = 1LL;
  *((_DWORD *)pscnTail + 3) = 0;
  *(_DWORD *)pscnTail = 0;
  return result;
}
