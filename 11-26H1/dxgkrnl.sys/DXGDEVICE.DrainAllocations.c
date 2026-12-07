/*
 * XREFs of ?DrainAllocations@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DestroyAllDeviceState@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 */

void __fastcall DXGDEVICE::DrainAllocations(struct _KTHREAD **this)
{
  struct DXGALLOCATION *i; // rcx
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v3, this + 26);
  for ( i = this[6]; i; i = this[6] )
  {
    this[6] = (struct _KTHREAD *)*((_QWORD *)i + 8);
    *((_QWORD *)i + 7) = 0LL;
    *((_QWORD *)i + 8) = 0LL;
    DXGDEVICE::DestroyAllocations((DXGDEVICE *)this, 0LL, 0, i, 0LL, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v3);
}
