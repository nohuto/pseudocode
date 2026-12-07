/*
 * XREFs of rimHandleAnyPnpRemovePendingDevices
 * Callers:
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     RIMReadInput
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     RIMFreeSpecificDev
 *     RIMLockExclusive
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall rimHandleAnyPnpRemovePendingDevices(struct RawInputManagerObject *a1)
{
  unsigned __int64 *v1; // rbp
  unsigned int v2; // r12d
  int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // rbx
  int v8; // eax
  int v9; // eax
  char v10; // si
  char v11; // di
  __int64 UserSessionState; // rax
  __int64 v13; // r8
  __int64 *j; // rdi
  __int64 v15; // rax
  char v16; // di
  char v17; // si
  __int64 v18; // rax

  v1 = (unsigned __int64 *)((char *)a1 + 760);
  v2 = 0;
LABEL_2:
  v4 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  v1[1] = (unsigned __int64)KeGetCurrentThread();
  for ( i = *((_QWORD *)a1 + 53); i; i = *(_QWORD *)(i + 40) )
  {
    if ( (*(_DWORD *)(i + 168) & 0x40) == 0 )
    {
      v8 = *(_DWORD *)(i + 172);
      if ( (v8 & 8) != 0 )
      {
        *(_DWORD *)(i + 172) = v8 & 0xFFFFFFF7;
        v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            *(void **)(UserSessionState + 20504),
            4u,
            1u,
            0x25u,
            (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
            i);
        }
      }
      v9 = *(_DWORD *)(i + 184);
      if ( ((v9 & 1) != 0 || (v9 & 2) != 0) && (*(_DWORD *)(i + 172) & 0x10) == 0 && !*(_QWORD *)(i + 176) )
      {
        if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
        {
          v4 = 1;
          v2 = (*(_DWORD *)(i + 184) & 2u) >> 1;
          *(_DWORD *)(i + 184) &= 0xFFFFFFFC;
          v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v16 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            break;
          }
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 20504),
            4u,
            1u,
            0x26u,
            (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
            i);
          v1[1] = 0LL;
          ExReleasePushLockExclusiveEx(v1, 0);
          KeLeaveCriticalRegion();
LABEL_18:
          if ( v2 )
          {
            RIMLockExclusive(v1);
            *((_DWORD *)a1 + 269) |= 2u;
          }
          rimDoRimDevChange((__int64)a1, i, 3LL);
          RimTelemetry::ReportRimDevice(0, (int)(*(_DWORD *)(i + 184) << 24) >> 31, (struct RIMDEV *const)i);
          for ( j = (__int64 *)((char *)a1 + 424); ; j = (__int64 *)(v15 + 40) )
          {
            v15 = *j;
            if ( !*j )
            {
              break;
            }
            if ( v15 == i )
            {
              if ( *(_QWORD *)(i + 232) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 992);
              }
              *j = *(_QWORD *)(i + 40);
              *(_QWORD *)(i + 40) = 0LL;
              RIMFreeSpecificDev(a1, i, v13);
              break;
            }
          }
          if ( v2 )
          {
            *((_DWORD *)a1 + 269) &= ~2u;
            v1[1] = 0LL;
            ExReleasePushLockExclusiveEx(v1, 0);
            KeLeaveCriticalRegion();
          }
          goto LABEL_2;
        }
        if ( !*((_DWORD *)a1 + 279) )
        {
          rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem(a1);
        }
      }
    }
  }
  v1[1] = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    goto LABEL_18;
  }
}
