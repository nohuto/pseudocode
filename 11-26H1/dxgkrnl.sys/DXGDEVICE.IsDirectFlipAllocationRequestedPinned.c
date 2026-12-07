/*
 * XREFs of ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 * Callers:
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?UnpinResource@DXGDEVICE@@QEAAJI_NPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGDEVICE::IsDirectFlipAllocationRequestedPinned(DXGDEVICE *this, const struct DXGALLOCATION *a2)
{
  __int64 v2; // rax
  __int64 v3; // r10

  v2 = *((_QWORD *)a2 + 6);
  v3 = *((_QWORD *)this + ((*(_DWORD *)(v2 + 4) >> 6) & 0xF) + 165);
  return v3
      && ((*((_DWORD *)a2 + 18) >> 1) & 0x3FFu) < *((_DWORD *)this + ((*(_DWORD *)(v2 + 4) >> 6) & 0xF) + 362)
      && *(_QWORD *)(v3 + 8 * (((unsigned __int64)*((unsigned int *)a2 + 18) >> 1) & 0x3FF)) == (_QWORD)a2;
}
