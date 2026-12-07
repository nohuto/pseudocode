/*
 * XREFs of PpmIdleGuestPreselect
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TestForceVPIdleTime__private_IsEnabledDeviceUsageNoInline
 */

unsigned int __fastcall PpmIdleGuestPreselect(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  char v4; // bp
  unsigned __int64 *StatisticsPage; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r10
  unsigned int HvTargetState; // r8d
  unsigned int result; // eax
  unsigned int v10; // edx
  __int64 v11; // rsi
  unsigned __int64 v12; // r11
  char v13; // cl
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0;
  if ( (unsigned int)Feature_TestForceVPIdleTime__private_IsEnabledDeviceUsageNoInline()
    || CurrentPrcb->PowerState.Hypervisor < ProcHypervisorPower )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v6 = *(_QWORD *)a2;
  }
  else
  {
    StatisticsPage = CurrentPrcb->StatisticsPage;
    v6 = StatisticsPage[(unsigned int)xmmword_140E3F048];
    v7 = v6 - StatisticsPage[DWORD1(xmmword_140E3F048)];
  }
  HvTargetState = *(_DWORD *)(a2 + 32);
  if ( HvTargetState != -1 )
  {
    if ( HvTargetState < 2 )
    {
LABEL_8:
      CurrentPrcb->PowerState.HvIdleCheck.Time = v6;
      CurrentPrcb->PowerState.HvIdleCheck.Idle = v7;
      goto LABEL_9;
    }
LABEL_7:
    HvTargetState = 1;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a2 + 42) && CurrentPrcb->PowerState.Hypervisor < ProcHypervisorPower )
  {
    goto LABEL_7;
  }
  v10 = *(unsigned __int8 *)(a2 + 41);
  if ( !(_BYTE)v10 )
  {
    goto LABEL_7;
  }
  v11 = *(unsigned __int8 *)(a2 + 40);
  if ( !(_BYTE)v11 )
  {
    goto LABEL_7;
  }
  v12 = v6 - CurrentPrcb->PowerState.HvIdleCheck.Time;
  v13 = 0;
  HvTargetState = CurrentPrcb->PowerState.HvTargetState;
  if ( v12 >= *(unsigned int *)(a2 + 36) )
  {
    v14 = v7 - CurrentPrcb->PowerState.HvIdleCheck.Idle;
    if ( v14 < (unsigned int)(v12 * v10 / 0x64) && (_BYTE)HvTargetState )
    {
      --HvTargetState;
    }
    else
    {
      v15 = (v12 * v11 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
      if ( v14 >= (unsigned int)((v15 + ((v12 * v11 - v15) >> 1)) >> 6) )
      {
        HvTargetState += HvTargetState + 1 < 2;
      }
    }
    v13 = 1;
  }
  v4 = 1;
  if ( v13 )
  {
    goto LABEL_8;
  }
LABEL_9:
  CurrentPrcb->PowerState.HvTargetState = HvTargetState;
  result = HvTargetState | 0x80000000;
  if ( !v4 )
  {
    return HvTargetState;
  }
  return result;
}
