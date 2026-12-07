/*
 * XREFs of ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorGetDeviceObject@@YAJPEAXIPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetMonitorDeviceObject(
        const struct _LUID *a1,
        unsigned int a2,
        PVOID *a3,
        struct _DEVICE_OBJECT **a4)
{
  __int64 v4; // rdi
  int v8; // eax
  __int64 v9; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  DXGADAPTER *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  unsigned int DeviceObject; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 LowPart; // [rsp+20h] [rbp-E0h]
  __int64 HighPart; // [rsp+28h] [rbp-D8h]
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  char v27; // [rsp+60h] [rbp-A0h]
  unsigned int v28; // [rsp+68h] [rbp-98h] BYREF
  struct _LUID v29; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v31[144]; // [rsp+80h] [rbp-80h] BYREF

  v4 = a2;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2166;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2166);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2166);
  v28 = 0;
  if ( !a1 || !a3 || !a4 )
  {
    v14 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1849;
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v25);
    }
    return v14;
  }
  v29 = *a1;
  v8 = DxgkConvertLegacyQDCAdapterAndIdToActual(&v29, v4, &v29, &v28);
  v9 = v8;
  if ( v8 >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, v29, &v30);
    v12 = v11;
    if ( v11 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v11, 0LL);
      DXGADAPTER::ReleaseReference(v12);
      if ( *((_QWORD *)v12 + 404) )
      {
        v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v31, 0LL);
        v14 = v13;
        if ( v13 >= 0 )
        {
          DeviceObject = MonitorGetDeviceObject((__int64)v12, v28, a3, a4);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
          if ( v27 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25);
            }
          }
          return DeviceObject;
        }
        WdLogSingleEntry2(3LL, (__int64)v12, v13);
        WdLogGlobalForLineNumber = 1920;
      }
      else
      {
        v14 = -1073741811;
        WdLogSingleEntry2(2LL, (__int64)v12, -1073741811LL);
        WdLogGlobalForLineNumber = 1910;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkGetMonitorDeviceObject is called on the non-display adapter 0x%I64x, returning 0x%I64x.",
          (__int64)v12,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
    }
    else
    {
      v14 = -1073741811;
      WdLogSingleEntry3(3LL, v29.LowPart, v29.HighPart, -1073741811LL);
      WdLogGlobalForLineNumber = 1884;
    }
    goto LABEL_18;
  }
  WdLogSingleEntry4(2LL, a1->LowPart, a1->HighPart, v4, v8);
  HighPart = a1->HighPart;
  LowPart = a1->LowPart;
  WdLogGlobalForLineNumber = 1869;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to find the real target ID from Adapter LUID (0x%I64x, 0x%I64x) target ID 0x%I64x, returning 0x%I64x",
    LowPart,
    HighPart,
    v4,
    v9,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
  }
  return (unsigned int)v9;
}
