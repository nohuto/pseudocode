/*
 * XREFs of ?AppendMonitorId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG2@Z
 * Callers:
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 * Callees:
 *     ?GetMonitorIdFromTargetId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG@Z
 *     DxgkLogInternalTriageEvent
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall DpiPersistence::AppendMonitorId(
        DpiPersistence *this,
        unsigned int *a2,
        struct _LUID *a3,
        struct VIDPN_MGR *a4,
        _WORD *a5,
        unsigned __int16 *psz)
{
  unsigned int v7; // ebx
  int MonitorIdFromTargetId; // edi
  __int64 v10; // [rsp+38h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  size_t pcchLength[7]; // [rsp+50h] [rbp-38h] BYREF

  v7 = (unsigned __int16)a4;
  MonitorIdFromTargetId = DpiPersistence::GetMonitorIdFromTargetId(
                            this,
                            a2,
                            a3,
                            (struct VIDPN_MGR *)(unsigned __int16)a4,
                            psz);
  if ( MonitorIdFromTargetId < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 158;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unable to get Monitor ID from Target ID",
      158LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)MonitorIdFromTargetId;
  }
  pcchLength[0] = 0LL;
  if ( !psz )
  {
    MonitorIdFromTargetId = -1073741811;
    goto LABEL_9;
  }
  MonitorIdFromTargetId = RtlStringLengthWorkerW(psz, v7, pcchLength);
  if ( MonitorIdFromTargetId < 0 )
  {
LABEL_9:
    WdLogSingleEntry5(1LL, MonitorIdFromTargetId, (__int64)psz, v7, (int)a2[1], *a2);
    v11 = *a2;
    v10 = (int)a2[1];
    WdLogGlobalForLineNumber = 173;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Invalid monitor Id. (Status = 0x%I64x, o_szMonitorId = 0x%I64x, i_MonitorIdMaxLen, pDxgAdapter->GetLuid() = 0x%I64x%08I64x)",
      MonitorIdFromTargetId,
      (__int64)psz,
      v7,
      v10,
      v11);
    return (unsigned int)MonitorIdFromTargetId;
  }
  *a5 = pcchLength[0];
  return (unsigned int)MonitorIdFromTargetId;
}
