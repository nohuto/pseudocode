/*
 * XREFs of PnpWatchdogEtwWrite
 * Callers:
 *     PnpCancelWatchdog
 *     PnpWatchdogFirstChanceCallback
 *     PnpWatchdogSecondChanceCallback
 * Callees:
 *     McTemplateK0izzx_EtwWriteTransfer
 *     McTemplateK0izzxqjddjz_EtwWriteTransfer
 *     PnpTraceWatchdogViolation
 */

void __fastcall PnpWatchdogEtwWrite(__int64 *a1, int a2)
{
  __int64 v4; // r11
  __int64 v5; // r8
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // r10
  unsigned __int16 *v10; // rsi
  unsigned __int128 v11; // rax
  unsigned __int64 v12; // r8
  __int16 **v13; // rdi
  __int64 *v14; // rcx
  const WCHAR **v15; // r11
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 *v22; // rdx
  int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // [rsp+40h] [rbp-68h]
  int v26; // [rsp+48h] [rbp-60h]
  int v27; // [rsp+50h] [rbp-58h]
  __int64 v28; // [rsp+58h] [rbp-50h]
  __int64 v29; // [rsp+60h] [rbp-48h]
  __int64 v30; // [rsp+70h] [rbp-38h] BYREF
  const WCHAR *v31; // [rsp+78h] [rbp-30h] BYREF

  v30 = 0x20000LL;
  v31 = &SourceString;
  v4 = 0LL;
  v5 = *a1;
  v6 = *((_DWORD *)a1 + 4) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v23 = v8 - 1;
        if ( v23 )
        {
          if ( v23 != 1 )
          {
            goto LABEL_35;
          }
          v9 = *(_QWORD *)(a1[3] + 16);
        }
        else
        {
          v24 = a1[3];
          v9 = *(_QWORD *)(v24 + 24);
          v4 = *(_QWORD *)(v24 + 8);
        }
      }
      else
      {
        v9 = *(_QWORD *)&PnpDelayedRemoveWorkerThread;
        v4 = *(_QWORD *)a1[3];
      }
    }
    else
    {
      v9 = *(_QWORD *)&PnpDeviceActionThread;
      v4 = *(_QWORD *)(a1[3] + 16);
    }
  }
  else
  {
    v9 = *(_QWORD *)&PnpDeviceEventThread;
    v19 = *(_QWORD *)(a1[3] + 8);
    if ( v19 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(v19 + 312) + 40LL);
    }
  }
  v10 = (unsigned __int16 *)(a1 + 5);
  v11 = (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5)
      * (unsigned __int128)0x346DC5D63886594BuLL;
  v12 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5) / 0x2710uLL;
  if ( *((_WORD *)a1 + 20) )
  {
    v13 = (__int16 **)(a1 + 6);
  }
  else
  {
    v10 = (unsigned __int16 *)&PnpEmptyUnicodeString;
    v13 = &off_140E06E30;
  }
  if ( v4 )
  {
    v14 = (__int64 *)(v4 + 40);
    v15 = (const WCHAR **)(v4 + 48);
  }
  else
  {
    v14 = &v30;
    v15 = &v31;
  }
  if ( v9 )
  {
    v16 = *(_QWORD *)(v9 + 1296);
  }
  else
  {
    v16 = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
  }
  if ( !a2 )
  {
    if ( *((_DWORD *)a1 + 4) != 1 )
    {
      v17 = (unsigned int)(*((_DWORD *)a1 + 4) - 2);
      if ( *((_DWORD *)a1 + 4) == 2 )
      {
        if ( byte_140EF466B >= 0 )
        {
          return;
        }
        v18 = KMPnPEvt_Watchdog_CompletionQueue_Start;
      }
      else
      {
        v17 = (unsigned int)(*((_DWORD *)a1 + 4) - 3);
        if ( *((_DWORD *)a1 + 4) == 3 )
        {
          if ( byte_140EF466B >= 0 )
          {
            return;
          }
          v18 = KMPnPEvt_Watchdog_DelayedRemoveWorker_Start;
        }
        else
        {
          v17 = (unsigned int)(*((_DWORD *)a1 + 4) - 4);
          if ( *((_DWORD *)a1 + 4) != 4 )
          {
            if ( *((_DWORD *)a1 + 4) == 5 )
            {
              if ( byte_140EF466B >= 0 )
              {
                return;
              }
              v18 = KMPnPEvt_Watchdog_DriverEntry_Start;
              goto LABEL_30;
            }
            goto LABEL_35;
          }
          if ( byte_140EF466B >= 0 )
          {
            return;
          }
          v18 = KMPnPEvt_Watchdog_AddDevice_Start;
        }
      }
LABEL_30:
      McTemplateK0izzx_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)v18, v12, v16, *v15, *v13, (unsigned int)v12);
      return;
    }
    if ( byte_140EF466B >= 0 )
    {
      return;
    }
    v20 = a1[3];
    v29 = *(_QWORD *)(v20 + 72);
    v21 = v20 + 44;
    v28 = v20 + 44;
    v27 = *(_DWORD *)(v20 + 24);
    v26 = *(_DWORD *)(v20 + 16);
    v25 = v20 + 28;
    v22 = KMPnPEvt_Watchdog_EventWorker_Start;
LABEL_38:
    McTemplateK0izzxqjddjz_EtwWriteTransfer(
      v21,
      (const EVENT_DESCRIPTOR *)v22,
      (unsigned int)v12,
      v16,
      *v15,
      *v13,
      (unsigned int)v12,
      *(_DWORD *)(v20 + 20),
      v25,
      v26,
      v27,
      v28,
      v29);
    return;
  }
  if ( a2 != 1 )
  {
    if ( (unsigned int)(a2 - 2) <= 1 )
    {
      BYTE8(v11) = a2 == 2;
      PnpTraceWatchdogViolation(*((unsigned int *)a1 + 4), *((__int64 *)&v11 + 1), v12, (__int64)v14, v10);
      *((_BYTE *)a1 + 33) = 1;
    }
    return;
  }
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    if ( (byte_140EF466C & 1) == 0 )
    {
      return;
    }
    v20 = a1[3];
    v29 = *(_QWORD *)(v20 + 72);
    v21 = v20 + 44;
    v28 = v20 + 44;
    v27 = *(_DWORD *)(v20 + 24);
    v26 = *(_DWORD *)(v20 + 16);
    v25 = v20 + 28;
    v22 = KMPnPEvt_Watchdog_EventWorker_Stop;
    goto LABEL_38;
  }
  v17 = (unsigned int)(*((_DWORD *)a1 + 4) - 2);
  if ( *((_DWORD *)a1 + 4) == 2 )
  {
    if ( (byte_140EF466C & 1) != 0 )
    {
      v18 = KMPnPEvt_Watchdog_CompletionQueue_Stop;
      goto LABEL_30;
    }
  }
  else
  {
    v17 = (unsigned int)(*((_DWORD *)a1 + 4) - 3);
    if ( *((_DWORD *)a1 + 4) == 3 )
    {
      if ( (byte_140EF466C & 1) != 0 )
      {
        v18 = KMPnPEvt_Watchdog_DelayedRemoveWorker_Stop;
        goto LABEL_30;
      }
    }
    else
    {
      v17 = (unsigned int)(*((_DWORD *)a1 + 4) - 4);
      if ( *((_DWORD *)a1 + 4) != 4 )
      {
        if ( *((_DWORD *)a1 + 4) == 5 )
        {
          if ( (byte_140EF466C & 1) == 0 )
          {
            return;
          }
          v18 = KMPnPEvt_Watchdog_DriverEntry_Stop;
          goto LABEL_30;
        }
LABEL_35:
        __fastfail(5u);
      }
      if ( (byte_140EF466C & 1) != 0 )
      {
        v18 = KMPnPEvt_Watchdog_AddDevice_Stop;
        goto LABEL_30;
      }
    }
  }
}
