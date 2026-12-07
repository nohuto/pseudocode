/*
 * XREFs of ?PowerModeChangeAdapterCallback@DXGGLOBAL@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiNotifyPowerModeChange@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_NOTIFY_POWER_MODE_CHANGE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::PowerModeChangeAdapterCallback(struct DXGADAPTER *a1, void *a2)
{
  struct DXGGLOBAL *Global; // rax
  ADAPTER_RENDER *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rbx
  int v9; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_QWORD *)a1 + 405) )
  {
    v9 = 0;
    Global = DXGGLOBAL::GetGlobal();
    v4 = (ADAPTER_RENDER *)*((_QWORD *)a1 + 405);
    v9 = *((_DWORD *)Global + 76309);
    v6 = ADAPTER_RENDER::DdiNotifyPowerModeChange(v4, (const struct _DXGKARG_NOTIFY_POWER_MODE_CHANGE *)&v9, v5);
    if ( v6 < 0 )
    {
      v7 = v6;
      WdLogSingleEntry2(2LL, (__int64)a1, v6);
      WdLogGlobalForLineNumber = 7784;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to notify adapter 0x%I64x of effective power mode change, returning 0x%x",
        (__int64)a1,
        v7,
        0LL,
        0LL,
        0LL);
    }
  }
  return 0LL;
}
