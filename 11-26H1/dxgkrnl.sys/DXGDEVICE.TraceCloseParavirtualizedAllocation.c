/*
 * XREFs of ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::TraceCloseParavirtualizedAllocation(DXGPROCESS **this, struct DXGALLOCATION *a2)
{
  _QWORD *ProcessID; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (*((_DWORD *)a2 + 18) & 0x40000) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
  {
    ProcessID = DXGPROCESS::GetProcessID(this[5]);
    McTemplateK0ppppppppppppq_EtwWriteTransfer(
      v5,
      &EventDestroyDeviceAllocation,
      v6,
      ProcessID,
      this,
      *((_QWORD *)this[2] + 2),
      v4);
  }
}
