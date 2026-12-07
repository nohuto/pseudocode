/*
 * XREFs of ?EndTrackedWorkload@DXGTRACKEDWORKLOAD@@IEAAJXZ
 * Callers:
 *     ?UpdateTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEBU_D3DKMT_UPDATETRACKEDWORKLOAD@@_K@Z
 * Callees:
 *     ?DdiSetTrackedWorkloadPowerLevel@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_SETTRACKEDWORKLOADPOWERLEVEL@@@Z
 *     ?GetTargetPowerLevel@TrackedWorkloadMonitor@@QEAA_NPEAVRollingStats@@PEAI1@Z
 *     ?Scale@RollingStats@@QEAAXN@Z
 *     ?SetEffectivePowerLevel@TrackedWorkloadMonitor@@QEAAXI_N@Z
 *     __security_check_cookie
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 */

__int64 __fastcall DXGTRACKEDWORKLOAD::EndTrackedWorkload(DXGTRACKEDWORKLOAD *this)
{
  signed int v1; // r15d
  unsigned int v2; // esi
  __int64 v3; // rdi
  UINT v5; // ecx
  UINT EffectivePowerLevel; // r14d
  __int64 v7; // r12
  int v8; // eax
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]
  unsigned int v16; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+54h] [rbp-24h] BYREF
  _DXGKARG_SETTRACKEDWORKLOADPOWERLEVEL v18; // [rsp+58h] [rbp-20h] BYREF

  v1 = 0;
  v2 = 0;
  LODWORD(v3) = 0;
  v16 = 0;
  v17 = 0;
  if ( !DXGTRACKEDWORKLOAD::m_enableBypassPowerLevel )
  {
    if ( !TrackedWorkloadMonitor::GetTargetPowerLevel(
            (DXGTRACKEDWORKLOAD *)((char *)this + 328),
            (DXGTRACKEDWORKLOAD *)((char *)this + 232),
            &v16,
            &v17) )
    {
      return (unsigned int)v3;
    }
    v1 = v16;
    v2 = v17;
  }
  v5 = v2;
  *(_QWORD *)&v18.EffectivePowerLevel = 0LL;
  EffectivePowerLevel = 1;
  if ( DXGTRACKEDWORKLOAD::m_enableBypassPowerLevel )
  {
    v5 = DXGTRACKEDWORKLOAD::m_bypassPowerLevel;
  }
  v7 = 0LL;
  v18.PowerLevel = v5;
  while ( (unsigned int)v7 < *((_DWORD *)this + 270) )
  {
    v8 = ADAPTER_RENDER::DdiSetTrackedWorkloadPowerLevel(
           *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + v7 + 71) + 16LL) + 16LL),
           *(void **)(*((_QWORD *)this + v7 + 71) + 184LL),
           &v18);
    v3 = v8;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v15) = v8;
      LODWORD(v14) = v18.EffectivePowerLevel;
      LODWORD(v13) = v2;
      LODWORD(v12) = v1;
      LODWORD(v11) = v7;
      McTemplateK0pqqqqq_EtwWriteTransfer(
        v18.EffectivePowerLevel,
        &TrackedWorkloadSetPowerLevel,
        v9,
        this,
        v11,
        v12,
        v13,
        v14,
        v15);
    }
    if ( (int)v3 < 0 )
    {
      WdLogSingleEntry1(3LL, v3);
      WdLogGlobalForLineNumber = 1998;
      return (unsigned int)v3;
    }
    if ( EffectivePowerLevel <= v18.EffectivePowerLevel )
    {
      EffectivePowerLevel = v18.EffectivePowerLevel;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  TrackedWorkloadMonitor::SetEffectivePowerLevel((DXGTRACKEDWORKLOAD *)((char *)this + 328), EffectivePowerLevel, 0);
  RollingStats::Scale((DXGTRACKEDWORKLOAD *)((char *)this + 232), (double)v1 / (double)(int)EffectivePowerLevel);
  return (unsigned int)v3;
}
