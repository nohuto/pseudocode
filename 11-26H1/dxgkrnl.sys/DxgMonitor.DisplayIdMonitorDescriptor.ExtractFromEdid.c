/*
 * XREFs of ?ExtractFromEdid@DisplayIdMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@KAEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 * Callers:
 *     ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??0DisplayIdMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@K@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_GDisplayIdMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?EDID_V1_ExtractDisplayIdBlob@@YAJKPEBEPEAUDisplayIDObj@@@Z
 *     ?EDID_V1_GetExtractedDisplayIdBlobSize@@YAKKPEBE@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 */

__int64 __fastcall DxgMonitor::DisplayIdMonitorDescriptor::ExtractFromEdid(
        unsigned __int8 **a1,
        unsigned int a2,
        __int64 (__fastcall ****a3)(_QWORD, __int64))
{
  unsigned int ExtractedDisplayIdBlobSize; // r14d
  PVOID v7; // rax
  unsigned int v8; // ebx
  unsigned __int8 *v9; // rdx
  int DisplayIdBlob; // eax
  PVOID v11; // rax
  PVOID v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-18h]
  __int128 v15; // [rsp+2Ch] [rbp-14h]
  int v16; // [rsp+3Ch] [rbp-4h]
  DxgMonitor::DisplayIdMonitorDescriptor *v17; // [rsp+60h] [rbp+20h] BYREF
  void *v18; // [rsp+78h] [rbp+38h] BYREF

  ExtractedDisplayIdBlobSize = EDID_V1_GetExtractedDisplayIdBlobSize(a2, *a1);
  v7 = operator new[](ExtractedDisplayIdBlobSize, 0x4D677844u, POOL_FLAG_PAGED);
  v18 = v7;
  if ( v7 )
  {
    v9 = *a1;
    v16 = 0;
    v13 = v7;
    v15 = 0LL;
    v14 = ExtractedDisplayIdBlobSize;
    DisplayIdBlob = EDID_V1_ExtractDisplayIdBlob(a2, v9, (struct DisplayIDObj *)&v13);
    v8 = DisplayIdBlob;
    if ( DisplayIdBlob >= 0 )
    {
      v11 = operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED);
      if ( v11
        && (v17 = (DxgMonitor::DisplayIdMonitorDescriptor *)DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
                                                              (__int64)v11,
                                                              &v18,
                                                              v14)) != 0LL )
      {
        wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::operator=(
          a3,
          (__int64 (__fastcall ****)(_QWORD, __int64))&v17);
        if ( v17 )
        {
          DxgMonitor::DisplayIdMonitorDescriptor::`scalar deleting destructor'((void **)v17, 1);
        }
        v8 = 0;
      }
      else
      {
        v8 = -1073741801;
        WdLogSingleEntry1(2LL, -1073741801LL);
        WdLogGlobalForLineNumber = 92;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, DisplayIdBlob);
      WdLogGlobalForLineNumber = 86;
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v18);
  }
  else
  {
    v8 = -1073741801;
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 80;
  }
  return v8;
}
