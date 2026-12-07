/*
 * XREFs of ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 * Callers:
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?RetrieveActiveTopologyNoRetryNeeded@CCD_BTL@@SAJ_N00PEAVCCD_TOPOLOGY@@@Z
 *     DxgkGetPathsModality
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?RetrieveActiveTopology@CCD_BTL@@QEAAJ_N0PEAVCCD_TOPOLOGY@@PEAG@Z
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::RetrieveActive(CCD_TOPOLOGY *this, char a2, char a3, char a4, unsigned __int16 *a5)
{
  bool v5; // di
  __int64 (__fastcall ***v9)(CCD_BTL *, int *); // rax
  __int64 v10; // rsi
  unsigned int v11; // ebx
  int v13; // eax
  bool v14; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0;
  v14 = 0;
  if ( !a3 )
  {
    v13 = DxgkAcquireSessionModeChangeLock(0);
    v10 = v13;
    v5 = v13 >= 0;
    v14 = v13 >= 0;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 885;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_9:
      if ( v5 )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      return (unsigned int)v10;
    }
  }
  v9 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
  LODWORD(v10) = CCD_BTL::RetrieveActiveTopology(v9, a2, a4, this, a5);
  if ( (int)v10 < 0 )
  {
    goto LABEL_9;
  }
  LODWORD(v10) = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(this, this);
  if ( (int)v10 < 0 )
  {
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v14);
    return (unsigned int)v10;
  }
  v11 = CCD_TOPOLOGY::FillPathsTargetFlags(this);
  if ( v5 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  return v11;
}
