/*
 * XREFs of ??1DXGALLOCATION@@QEAA@XZ
 * Callers:
 *     ??_GDXGALLOCATION@@QEAAPEAXI@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?UnlockParavirtualizedAllocationOnGuest@@YAXPEAVDXGALLOCATION@@E@Z
 */

void __fastcall DXGALLOCATION::~DXGALLOCATION(DXGALLOCATION *this, __int64 a2)
{
  if ( (*((_DWORD *)this + 18) & 0x40000) != 0 )
  {
    LOBYTE(a2) = 1;
    UnlockParavirtualizedAllocationOnGuest(this, a2);
  }
  if ( (*((_DWORD *)this + 18) & 0x100000) != 0 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)this + 5) + 72LL));
  }
}
