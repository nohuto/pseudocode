/*
 * XREFs of ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkGetDeviceObjectFromAdapter
 *     DxgkGetIndirectDisplayRenderAdapterByHandle
 *     DxgkGetNominalRefreshRateInfo
 *     DxgkIddGetAdapterSessionDiagnostics
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXGADAPTER_REFERENCE::AssignByHandle(struct DXGADAPTER **this, __int64 a2)
{
  __int64 v3; // rdi
  DXGADAPTER *v4; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  DXGADAPTER *v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  DXGADAPTER *v14[3]; // [rsp+50h] [rbp-18h] BYREF

  v3 = (unsigned int)a2;
  v4 = *this;
  if ( v4 )
  {
    DXGADAPTER::ReleaseReference(v4);
    *this = 0LL;
  }
  Current = DXGPROCESS::GetCurrent((__int64)v4, a2);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry1(2LL, CurrentProcess);
    WdLogGlobalForLineNumber = 12820;
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process 0x%I64x does not have DXGPROCESS.",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v14, v3, Current, this, 1);
  if ( !*this )
  {
    WdLogSingleEntry1(3LL, v3);
    WdLogGlobalForLineNumber = 12827;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v14);
    return 0;
  }
  _InterlockedIncrement64((volatile signed __int64 *)*this + 3);
  v8 = v14[0];
  this[1] = (struct DXGADAPTER *)-1LL;
  if ( v8 )
  {
    DXGADAPTER::ReleaseReference(v8);
  }
  return 1;
}
