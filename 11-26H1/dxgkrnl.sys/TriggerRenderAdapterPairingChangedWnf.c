/*
 * XREFs of TriggerRenderAdapterPairingChangedWnf
 * Callers:
 *     ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 * Callees:
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall TriggerRenderAdapterPairingChangedWnf(__int64 a1)
{
  NTSTATUS updated; // eax
  __int64 v3; // rdi
  SID ExplicitScope; // [rsp+50h] [rbp-58h] BYREF
  char v6; // [rsp+88h] [rbp-20h]

  *(_DWORD *)&ExplicitScope.Revision = *(_DWORD *)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 123) + 144LL);
  v6 = 0;
  if ( a1 != 0x200000000LL )
  {
    *(_DWORD *)&ExplicitScope.Revision = a1;
  }
  updated = ZwUpdateWnfStateData(&WNF_DX_RENDER_ADAPTER_PAIRING_CHANGED, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  v3 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 5025;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to trigger WNF_DX_RENDER_ADAPTER_PAIRING_CHANGED WNF, Status = 0x%I64x",
      v3,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  CPROCESSATTACHHELPER::Detach((_KAPC_STATE *)ExplicitScope.SubAuthority);
  return (unsigned int)v3;
}
