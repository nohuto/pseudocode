/*
 * XREFs of ?ReportAllocationState@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 * Callers:
 *     ?ReportDeviceAllocations@DXGDEVICE@@QEAAXXZ
 *     ?ReportDeviceResources@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::ReportAllocationState(DXGPROCESS **this, struct DXGALLOCATION *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  _QWORD *ProcessID; // rax
  char v8; // dl
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // r10
  char v12; // r11
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+40h] [rbp-F8h]
  int v17; // [rsp+48h] [rbp-F0h]
  int v18; // [rsp+50h] [rbp-E8h]
  int v19; // [rsp+58h] [rbp-E0h]
  int v20; // [rsp+60h] [rbp-D8h]
  int v21; // [rsp+68h] [rbp-D0h]
  int v22; // [rsp+70h] [rbp-C8h]
  int v23; // [rsp+78h] [rbp-C0h]
  int v24; // [rsp+88h] [rbp-B0h]
  int v25; // [rsp+90h] [rbp-A8h]
  int v26; // [rsp+98h] [rbp-A0h]
  int v27; // [rsp+A0h] [rbp-98h]
  int v28; // [rsp+A8h] [rbp-90h]
  int v29; // [rsp+B0h] [rbp-88h]
  int v30; // [rsp+B8h] [rbp-80h]
  int v31; // [rsp+C0h] [rbp-78h]
  int v32; // [rsp+C8h] [rbp-70h]
  int v33; // [rsp+D0h] [rbp-68h]
  int v34; // [rsp+D8h] [rbp-60h]
  int v35; // [rsp+E0h] [rbp-58h]
  int v36; // [rsp+E8h] [rbp-50h]

  v3 = 0LL;
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( a3 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) == 0 )
      {
        return;
      }
      ProcessID = DXGPROCESS::GetProcessID(this[5]);
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer(
        v9,
        &EventReportAdapterAllocation,
        v10,
        (__int64)ProcessID,
        (char)this,
        *(_QWORD *)(v10 + 16),
        0,
        v8,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v12,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30,
        v31,
        v32,
        v33,
        v34,
        v35,
        v36,
        v11,
        0,
        0LL);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
    {
      v13 = DXGPROCESS::GetProcessID(this[5]);
      McTemplateK0ppppppppppppq_EtwWriteTransfer(
        v14,
        &EventReportDeviceAllocation,
        v15,
        v13,
        this,
        *((_QWORD *)this[2] + 2),
        a2);
    }
  }
  else
  {
    if ( a3 )
    {
      v6 = *((_QWORD *)a2 + 5);
      if ( v6 )
      {
        v3 = *(_QWORD *)(v6 + 56);
      }
      (*(void (__fastcall **)(DXGPROCESS **, _QWORD, __int64))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 560LL))(
        this,
        *((_QWORD *)a2 + 6),
        v3);
    }
    (*(void (__fastcall **)(DXGPROCESS **, struct DXGALLOCATION *))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 568LL))(
      this,
      a2);
  }
}
