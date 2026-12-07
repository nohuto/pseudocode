/*
 * XREFs of ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?ContainsTarget@DXGDISPLAYMANAGEROBJECT@@QEAA_NU_LUID@@I@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     __security_check_cookie
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::GetOwnedSourceAndPixelFormatFromTarget(
        DXGDISPLAYMANAGEROBJECT *this,
        struct _LUID a2,
        unsigned int a3,
        unsigned int *a4,
        enum _D3DDDIFORMAT *a5,
        enum _DISPLAYCONFIG_HDR_PIXEL_FORMAT *a6)
{
  ULONG LowPart; // ebx
  __int64 v8; // r15
  struct DXGADAPTER *v10; // rdi
  int SourceConnectedToTargetInClientVidPn; // ebx
  int v12; // ecx
  struct _LUID v13; // [rsp+20h] [rbp-A9h] BYREF
  struct DXGADAPTER *v14[3]; // [rsp+28h] [rbp-A1h] BYREF
  _BYTE v15[144]; // [rsp+40h] [rbp-89h] BYREF

  LowPart = a2.LowPart;
  v8 = a3;
  v13 = a2;
  if ( !DXGDISPLAYMANAGEROBJECT::ContainsTarget(this, a2, a3) )
  {
    return 3221226021LL;
  }
  v14[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v14, &v13);
  v10 = v14[0];
  if ( !v14[0] )
  {
    WdLogSingleEntry2(3LL, v13.HighPart, LowPart);
    WdLogGlobalForLineNumber = 360;
LABEL_5:
    DXGADAPTER_REFERENCE::Assign(v14, 0LL);
    return 3221226021LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, v14[0], 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL) < 0 )
  {
    WdLogSingleEntry2(3LL, v13.HighPart, LowPart);
    WdLogGlobalForLineNumber = 366;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
    goto LABEL_5;
  }
  if ( *((_QWORD *)v10 + 404) )
  {
    SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(v10, v8, a4);
    if ( SourceConnectedToTargetInClientVidPn < 0
      || ((*a5 = *(enum _D3DDDIFORMAT *)(4024LL * *a4 + *(_QWORD *)(*((_QWORD *)v10 + 404) + 128LL) + 652),
           !(unsigned int)Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline())
        ? (v12 = 0)
        : (v12 = *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v10 + 404), *a4) + 19)),
          *(_DWORD *)a6 = v12,
          *a5 == D3DDDIFMT_UNKNOWN) )
    {
      WdLogSingleEntry1(3LL, v8);
      WdLogGlobalForLineNumber = 393;
      *a5 = D3DDDIFMT_A8R8G8B8;
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, v13.HighPart, LowPart);
    WdLogGlobalForLineNumber = 372;
    SourceConnectedToTargetInClientVidPn = -1073741275;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
  DXGADAPTER_REFERENCE::Assign(v14, 0LL);
  return (unsigned int)SourceConnectedToTargetInClientVidPn;
}
