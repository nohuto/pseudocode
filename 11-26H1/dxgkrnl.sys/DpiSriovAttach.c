/*
 * XREFs of DpiSriovAttach
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiFdoGetVirtualGpuType
 *     DxgkpCheckProcessForVirtualMachineManagementAccess
 */

__int64 __fastcall DpiSriovAttach(_QWORD *a1, struct _IRP *a2)
{
  __int64 v3; // rbx
  BOOL VirtualGpuType; // edi
  __int64 v6; // r14
  unsigned int v7; // edi
  __int64 v8; // rsi
  _BYTE v10[32]; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+50h] [rbp-48h]

  v3 = a1[8];
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, (void *)v3, L"DpiSriovAttach", 0LL);
  }
  VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
  v6 = VirtualGpuType ? 0x20 : 0;
  if ( !a2->RequestorMode || DxgkpCheckProcessForVirtualMachineManagementAccess() )
  {
    v8 = VirtualGpuType ? 0x20 : 0;
    if ( *(_BYTE *)(v8 + v3 + 5524) || *(_QWORD *)(v6 + v3 + 5496) )
    {
      v7 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3089;
    }
    else
    {
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v10, (__int64)a1, a2, 1, 0, 0);
      v7 = v11;
      if ( v11 >= 0 )
      {
        if ( *(_DWORD *)(v3 + 236) == 2 )
        {
          *(_BYTE *)(v8 + v3 + 5524) = 1;
          IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v3 + 152));
        }
        else
        {
          *(_QWORD *)(v6 + v3 + 5496) = a2;
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoCsqInsertIrp((PIO_CSQ)(v3 + 5408), a2, 0LL);
          v7 = 259;
        }
        _InterlockedIncrement(&dword_14016B458);
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v10);
    }
  }
  else
  {
    v7 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 3079;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, v7, (void *)v3, L"DpiSriovAttach", 0LL);
  }
  return v7;
}
