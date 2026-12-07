/*
 * XREFs of VidSchTerminateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?VidSchiProcessExitTelemetry@@YAXPEAU_VIDSCH_PROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchTerminateProcess(struct _VIDSCH_PROCESS *a1)
{
  unsigned int v2; // edi
  DXGGLOBAL *Global; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  DXGGLOBAL *v6; // rax
  __int64 v8; // rcx
  __int64 v9; // r8

  if ( a1 )
  {
    v2 = 0;
    Global = DXGGLOBAL::GetGlobal();
    if ( (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global) )
    {
      do
      {
        ++v2;
        v6 = DXGGLOBAL::GetGlobal();
      }
      while ( v2 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(v6) );
    }
    VidSchiProcessExitTelemetry(a1, v4, v5);
    ExFreePoolWithTag(*((PVOID *)a1 + 4), 0);
    ExFreePoolWithTag(*((PVOID *)a1 + 328), 0);
    if ( (struct _VIDSCH_PROCESS *)g_pVidSchSystemProcess == a1 )
    {
      g_pVidSchSystemProcess = 0LL;
    }
    ExFreePoolWithTag(a1, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3483;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"NULL pointer in pVidSchProcess, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
