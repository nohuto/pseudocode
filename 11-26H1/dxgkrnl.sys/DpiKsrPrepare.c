/*
 * XREFs of ?DpiKsrPrepare@@YAXPEAX@Z
 * Callers:
 *     DpiKsrCallback
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DpiKsrPrepare(_DWORD *a1)
{
  bool v1; // zf

  v1 = a1[374] == 0;
  *((_BYTE *)a1 + 1481) = 1;
  *((_BYTE *)a1 + 1504) = v1;
  *((_BYTE *)DXGGLOBAL::GetGlobal() + 305652) = 1;
  a1[375] = 0;
  DxgkLogInternalTriageEvent(
    0LL,
    65537LL,
    0xFFFFFFFFLL,
    L"KSR Prepare was called - will defer save until all VMs have quiesced",
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
