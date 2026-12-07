/*
 * XREFs of DxgkQueryClockCalibration
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkQueryClockCalibration(volatile void *Destination, __int64 a2)
{
  struct DXGPROCESS *Current; // rbx
  int v4; // ebx
  struct DXGADAPTER *v6; // [rsp+50h] [rbp-58h] BYREF
  DXGADAPTER *v7; // [rsp+58h] [rbp-50h] BYREF
  struct _D3DKMT_QUERYCLOCKCALIBRATION Destinationa; // [rsp+68h] [rbp-40h] BYREF

  Current = DXGPROCESS::GetCurrent((__int64)Destination, a2);
  if ( Current )
  {
    memset(&Destinationa, 0, sizeof(Destinationa));
    RtlCopyFromUser(&Destinationa, Destination, 0x28uLL);
    v6 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v7, Destinationa.hAdapter, Current, &v6, 1);
    v4 = DxgkQueryClockCalibrationInternal(Current, &Destinationa, v6);
    if ( v4 >= 0 )
    {
      RtlCopyToUser(Destination, &Destinationa, 0x28uLL);
    }
    if ( v7 )
    {
      DXGADAPTER::ReleaseReference(v7);
    }
    return (unsigned int)v4;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10591;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10591LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
}
