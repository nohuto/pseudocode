/*
 * XREFs of ?GetTargetPowerLevel@TrackedWorkloadMonitor@@QEAA_NPEAVRollingStats@@PEAI1@Z
 * Callers:
 *     ?EndTrackedWorkload@DXGTRACKEDWORKLOAD@@IEAAJXZ
 * Callees:
 *     ?ChangeState@TrackedWorkloadMonitor@@AEAAXW4TrackedWorkloadState@@PEAVRollingStats@@PEBUTrackedWorkloadStateInfo@@I@Z
 *     ?ReportState@TrackedWorkloadMonitor@@QEAAXXZ
 *     ?ShouldDecreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 *     ?ShouldIncreasePower@TrackedWorkloadMonitor@@AEAA_NPEAVRollingStats@@PEAI@Z
 *     ?Update@RollingStats@@QEAAXXZ
 */

bool __fastcall TrackedWorkloadMonitor::GetTargetPowerLevel(
        TrackedWorkloadMonitor *this,
        struct RollingStats *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v4; // rax
  unsigned int v6; // edx
  unsigned int v9; // r10d
  __int64 v10; // rsi
  unsigned int v11; // r15d
  char *v12; // r12
  int v13; // ebp
  unsigned int v14; // ecx
  int v15; // edx
  int v16; // ecx
  bool result; // al
  char v18; // al
  unsigned int v19; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v20; // [rsp+70h] [rbp+18h]

  v20 = a3;
  v4 = *((unsigned int *)this + 56);
  v6 = *((_DWORD *)a2 + 6);
  v9 = *((_DWORD *)a2 + 5);
  v10 = 5 * v4;
  v11 = *((_DWORD *)this + 10 * v4 + 12);
  v12 = (char *)this + 40 * v4;
  v13 = *((_DWORD *)v12 + 6);
  v19 = v11;
  if ( v9 < v6 && v13 != 1 )
  {
    if ( v13 != 2 )
    {
      return 0;
    }
    goto LABEL_4;
  }
  switch ( v13 )
  {
    case 1:
      if ( *((_DWORD *)this + 10 * v4 + 14) || v9 < v6 )
      {
        break;
      }
      RollingStats::Update(a2);
      *((_QWORD *)this + v10 + 4) = *((_QWORD *)a2 + 4);
      RollingStats::Update(a2);
      *((_QWORD *)this + v10 + 5) = *((_QWORD *)a2 + 5);
      *((_DWORD *)this + 2 * v10 + 12) = v11;
LABEL_37:
      v15 = 6;
      goto LABEL_38;
    case 2:
LABEL_4:
      v14 = 100;
      v15 = 1;
      if ( *((_DWORD *)this + 2) )
      {
        v14 = *((_DWORD *)this + 2);
      }
      v19 = v14;
      goto LABEL_38;
    case 3:
      goto LABEL_15;
    case 4:
    case 5:
      if ( *((_BYTE *)this + 40 * v4 + 61) || !TrackedWorkloadMonitor::ShouldIncreasePower(this, a2, &v19) )
      {
        if ( *((_DWORD *)this + 2 * v10 + 14) )
        {
          break;
        }
        v18 = 0;
        v15 = 6;
      }
      else
      {
        v15 = 4;
        v18 = 1;
      }
      if ( v15 == v13 && !v18 )
      {
        break;
      }
LABEL_38:
      TrackedWorkloadMonitor::ChangeState((__int64)this, v15, a2, (__int64)(v12 + 24), v19);
      goto LABEL_18;
    case 6:
      if ( !*((_BYTE *)this + 40 * v4 + 61) && TrackedWorkloadMonitor::ShouldIncreasePower(this, a2, &v19) )
      {
        v15 = 4;
        goto LABEL_38;
      }
      if ( TrackedWorkloadMonitor::ShouldDecreasePower(this, a2, &v19) )
      {
        v15 = 5;
        goto LABEL_38;
      }
LABEL_15:
      if ( *((_DWORD *)this + 2 * v10 + 14) )
      {
        break;
      }
      goto LABEL_37;
    case 7:
      v19 = 100;
      goto LABEL_15;
  }
  v16 = *((_DWORD *)this + 2 * v10 + 14);
  if ( !v16 )
  {
    goto LABEL_19;
  }
  *((_DWORD *)this + 2 * v10 + 14) = v16 - 1;
LABEL_18:
  TrackedWorkloadMonitor::ReportState(this);
LABEL_19:
  if ( v11 != v19 )
  {
    *a4 = v19;
    result = 1;
    *v20 = v11;
    return result;
  }
  return 0;
}
