/*
 * XREFs of PopAdaptiveStandbyHandleBatteryUpdate
 * Callers:
 *     PopAdaptiveStandbyPolicyTimerWorker
 *     PopAdaptiveStandbySessionStart
 *     PopAdaptiveStandbyWnfCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueueWorkItem
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoGetActivityIdThread
 *     PopAdaptiveStandbyCalculateBatteryRegion
 *     PopAdaptiveStandbyCheckHibernateBudgetAction
 *     PopAdaptiveStandbyCheckHibernateReserveAction
 *     PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction
 *     PopAdaptiveStandbySessionStart
 *     PopAdaptiveStandbySessionStop
 *     PopAdaptiveStandbyTraceBatteryUpdate
 */

void __fastcall PopAdaptiveStandbyHandleBatteryUpdate(__int64 a1, unsigned int *a2)
{
  unsigned int *v4; // rdi
  int v5; // eax
  const GUID *ActivityIdThread; // rax
  int v7; // edi
  unsigned __int64 v8; // r14
  int v9; // eax
  unsigned __int64 v10; // rax
  unsigned __int8 v11; // al
  int v12; // eax
  int v13; // r9d
  __int64 v14; // r10
  int v15; // r14d
  unsigned __int8 v16; // al
  const GUID *v17; // rax
  const GUID *v18; // rax
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+70h] [rbp-90h] BYREF
  char *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  unsigned int *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  unsigned int *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  struct _EVENT_DATA_DESCRIPTOR v41[2]; // [rsp+E0h] [rbp-20h] BYREF
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]

  v23 = 0;
  v29 = 0LL;
  v21 = 0;
  v22 = 0;
  v25 = 0;
  v28 = 0LL;
  v4 = (unsigned int *)(a1 + 136);
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    a2 = v4;
  }
  else
  {
    *(_OWORD *)v4 = *(_OWORD *)a2;
    v4[4] = a2[4];
    if ( (unsigned int)dword_140E081F8 > 5 )
    {
      v5 = *a2 & 1;
      v32 = 1LL;
      v19 = v5;
      v31 = &v19;
      v20 = a2[1];
      v33 = &v20;
      v26 = a2[2];
      v35 = &v26;
      v27 = a2[3];
      v37 = &v27;
      v24 = a2[4];
      v39 = &v24;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E081F8,
        (unsigned __int8 *)&word_1400518EE,
        ActivityIdThread,
        0LL,
        7u,
        &v30);
    }
  }
  v7 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_QWORD *)(a1 + 200) )
  {
    if ( (*(_BYTE *)(a1 + 136) & 1) != (*(_BYTE *)(a1 + 176) & 1) )
    {
      PopAdaptiveStandbySessionStop(a1, 2);
      PopAdaptiveStandbySessionStart(a1, 2LL);
    }
    if ( *(_DWORD *)(a1 + 140) != *(_DWORD *)(a1 + 180) )
    {
      PopAdaptiveStandbySessionStop(a1, 3);
      PopAdaptiveStandbySessionStart(a1, 3LL);
    }
    if ( (*(_DWORD *)(a1 + 136) & 1) == 0 )
    {
      v29 = 0LL;
      v28 = 0LL;
      LODWORD(v28) = -1;
      v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL - *(_QWORD *)(a1 + 200) <= 0xFFFFFFFF )
      {
        LODWORD(v28) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL - *(_DWORD *)(a1 + 200);
      }
      v9 = *(_DWORD *)(a1 + 152);
      DWORD2(v28) = *(_DWORD *)(a1 + 192);
      LODWORD(v29) = DWORD2(v28) - v9;
      HIDWORD(v28) = v9;
      if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
      {
        PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction(a1, (unsigned int *)&v28, &v23, &v20);
        HIDWORD(v29) = *(_DWORD *)(a1 + 232) - HIDWORD(v28);
        v10 = v8 - *(_QWORD *)(a1 + 224);
        DWORD1(v28) = -1;
        if ( v10 <= 0xFFFFFFFF )
        {
          DWORD1(v28) = v10;
        }
        *(_DWORD *)(a1 + 216) = *(_DWORD *)(a1 + 220);
        v11 = PopAdaptiveStandbyCheckHibernateBudgetAction(a1, (unsigned int *)&v28, &v22, &v21);
        v7 = v20;
        if ( v11 )
        {
          v7 = v21;
        }
        v12 = PopAdaptiveStandbyCalculateBatteryRegion(SHIDWORD(v28));
        if ( v12 != (_DWORD)v14 && SHIDWORD(v29) >= *((_DWORD *)&PopAdaptiveStandbyRegions + 5 * v14 + 2) )
        {
          *(_DWORD *)(a1 + 232) = v13;
          *(_DWORD *)(a1 + 220) = v12;
          *(_QWORD *)(a1 + 224) = v8;
        }
        v15 = 5;
      }
      else
      {
        if ( PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction(a1, (unsigned int *)&v28, &v23, 0LL) )
        {
          v7 = 3;
        }
        if ( PopAdaptiveStandbyCheckHibernateReserveAction(a1, (unsigned int *)&v28, &v25) )
        {
          v7 = 2;
        }
        v16 = PopAdaptiveStandbyCheckHibernateBudgetAction(a1, (unsigned int *)&v28, &v22, 0LL);
        v15 = v25;
        if ( v16 )
        {
          v7 = 1;
        }
      }
      if ( !v7 )
      {
        goto LABEL_41;
      }
      if ( v7 != 1 && v7 != 2 )
      {
        if ( v7 == 3 )
        {
          goto LABEL_35;
        }
        if ( v7 != 4 )
        {
          if ( v7 == 5 && (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
          {
LABEL_35:
            if ( *(_DWORD *)(a1 + 556) )
            {
              goto LABEL_37;
            }
            goto LABEL_36;
          }
LABEL_37:
          if ( !*(_BYTE *)(a1 + 552) )
          {
            if ( (unsigned int)dword_140E081F8 > 5 )
            {
              v17 = IoGetActivityIdThread();
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E081F8,
                (unsigned __int8 *)&word_140051E66,
                v17,
                0LL,
                2u,
                v41);
            }
            *(_BYTE *)(a1 + 552) = 1;
            ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 520), DelayedWorkQueue);
          }
LABEL_41:
          ++*(_DWORD *)(a1 + 236);
          PopAdaptiveStandbyTraceBatteryUpdate(a1, a2, v23, v22, v15);
          goto LABEL_42;
        }
        if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_37;
        }
      }
LABEL_36:
      *(_DWORD *)(a1 + 556) = v7;
      goto LABEL_37;
    }
  }
LABEL_42:
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v24 = v7;
    v42 = &v24;
    v43 = 4LL;
    v18 = IoGetActivityIdThread();
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E081F8, (unsigned __int8 *)byte_140051E35, v18, 0LL, 3u, v41);
  }
}
