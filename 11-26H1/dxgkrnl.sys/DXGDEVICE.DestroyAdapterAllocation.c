/*
 * XREFs of ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 * Callers:
 *     ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::DestroyAdapterAllocation(DXGPROCESS **this, struct DXGADAPTERALLOCATION *a2)
{
  _QWORD *ProcessID; // rax
  __int64 v4; // r10
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp-D8h]
  int v8; // [rsp+48h] [rbp-D0h]
  int v9; // [rsp+50h] [rbp-C8h]
  int v10; // [rsp+58h] [rbp-C0h]
  int v11; // [rsp+60h] [rbp-B8h]
  int v12; // [rsp+68h] [rbp-B0h]
  int v13; // [rsp+70h] [rbp-A8h]
  int v14; // [rsp+78h] [rbp-A0h]
  int v15; // [rsp+88h] [rbp-90h]
  int v16; // [rsp+90h] [rbp-88h]
  int v17; // [rsp+98h] [rbp-80h]
  int v18; // [rsp+A0h] [rbp-78h]
  int v19; // [rsp+A8h] [rbp-70h]
  int v20; // [rsp+B0h] [rbp-68h]
  int v21; // [rsp+B8h] [rbp-60h]
  int v22; // [rsp+C0h] [rbp-58h]
  int v23; // [rsp+C8h] [rbp-50h]
  int v24; // [rsp+D0h] [rbp-48h]
  int v25; // [rsp+D8h] [rbp-40h]
  int v26; // [rsp+E0h] [rbp-38h]
  int v27; // [rsp+E8h] [rbp-30h]

  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
    {
      ProcessID = DXGPROCESS::GetProcessID(this[5]);
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer(
        *(_QWORD *)(v4 + 16),
        (const EVENT_DESCRIPTOR *)"\"",
        v6,
        (__int64)ProcessID,
        v4,
        *(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL),
        0,
        *(_QWORD *)(v5 + 112),
        v7,
        v8,
        v9,
        v10,
        v11,
        v12,
        v13,
        v14,
        (char)a2,
        v15,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        (*(_DWORD *)(v5 + 4) >> 21) & 0x3F,
        0,
        0LL);
    }
  }
  else if ( *((_QWORD *)a2 + 1) )
  {
    (*(void (__fastcall **)(DXGPROCESS *, _QWORD))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 120LL))(this[99], 0LL);
    *((_QWORD *)a2 + 1) = 0LL;
  }
}
