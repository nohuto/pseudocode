/*
 * XREFs of SetPdoIdle @ 0x140007710
 * Callers:
 *     PdoIdleInsertIrp @ 0x140007190 (PdoIdleInsertIrp.c)
 *     PdoIdleRemoveIrp @ 0x140007210 (PdoIdleRemoveIrp.c)
 *     DispatchPdoSetPower @ 0x140007274 (DispatchPdoSetPower.c)
 *     ProcessWakeNotificationWorker @ 0x14000DBA0 (ProcessWakeNotificationWorker.c)
 *     CompletionForSuspendControlRequest @ 0x14000EAA0 (CompletionForSuspendControlRequest.c)
 *     PdoStartTimeoutDpc @ 0x14000FBD0 (PdoStartTimeoutDpc.c)
 *     PdoRemoveDevice @ 0x14002C5D4 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qDL @ 0x14000B504 (WPP_RECORDER_SF_qDL.c)
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x140013844 (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall SetPdoIdle(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, char a5)
{
  KIRQL v5; // r12
  int v6; // edi
  int v10; // ecx
  char v11; // r15
  int v12; // r14d
  int v13; // edx
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // edx
  KIRQL v17; // al
  int v18; // r8d
  KIRQL v19; // bp

  v5 = 0;
  v6 = a4;
  if ( a5 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v10 = *(_DWORD *)(a2 + 296);
  v11 = 1;
  v12 = v10 & 0x17;
  v13 = a3 - 1;
  if ( a3 == 1 )
  {
    v14 = ((unsigned __int8)v10 ^ (unsigned __int8)(4 * v6)) & 4;
    goto LABEL_14;
  }
  v13 = a3 - 2;
  if ( a3 == 2 )
  {
    v14 = (v10 ^ v6) & 1;
LABEL_14:
    *(_DWORD *)(a2 + 296) = v10 ^ v14;
    goto LABEL_15;
  }
  v13 = a3 - 3;
  if ( a3 != 3 )
  {
    if ( a3 != 4 )
      goto LABEL_15;
    v14 = ((unsigned __int8)v10 ^ (unsigned __int8)(16 * v6)) & 0x10;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(a1 + 1224) & 1) != 0 )
    v15 = v10 & 0xFFFFFFFD;
  else
    v15 = ((unsigned __int8)v10 ^ (unsigned __int8)(2 * v6)) & 2 ^ v10;
  *(_DWORD *)(a2 + 296) = v15;
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qDL(*(_QWORD *)(a1 + 1368), v13, a3, a4);
  if ( v12 || (*(_DWORD *)(a2 + 296) & 0x17) == 0 )
    v11 = 0;
  if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 416));
    v18 = *(_DWORD *)(a2 + 296);
    v19 = v17;
    if ( (v12 != 0) != ((v18 & 0x17) != 0) && *(_QWORD *)(a2 + 424) )
    {
      if ( (v18 & 7) != 0 || (v18 & 0x10) != 0 )
        SleepstudyHelper_ComponentInactive();
      else
        SleepstudyHelper_ComponentActive();
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 416), v19);
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 296);
    if ( (v12 != 0) != ((v16 & 0x17) != 0) && *(_QWORD *)(a2 + 424) )
    {
      if ( (v16 & 7) != 0 || (v16 & 0x10) != 0 )
        SleepstudyHelper_ComponentInactive();
      else
        SleepstudyHelper_ComponentActive();
    }
  }
  if ( a5 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  return v11;
}
