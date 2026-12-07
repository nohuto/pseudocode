/*
 * XREFs of InitPepPerfStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQueryFeedbackCounters
 *     PepNotifyQueryPerfCapabilities
 *     ProcLibTracePepPerfCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall InitPepPerfStates(__int64 a1)
{
  __int64 v2; // rdx
  void (__fastcall *v3)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  _DWORD *v4; // r15
  _DWORD *v5; // r13
  USHORT v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // edi
  PIO_WORKITEM WorkItem; // rax
  char *Pool2; // rax
  int FeedbackCounters; // eax
  USHORT v12; // r9
  UCHAR v13; // dl
  unsigned int v14; // edx
  int v15; // r10d
  unsigned int v16; // r8d
  unsigned int v17; // ecx
  unsigned int v18; // r9d
  USHORT v19; // r9
  USHORT v20; // r9
  unsigned int *v21; // rdi
  unsigned int *v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  char v29; // r10
  char v30; // r11
  char v31; // bl
  char v32; // si
  __int64 i; // r8
  unsigned int v34; // eax
  unsigned int v35; // r9d
  unsigned int v36; // eax
  unsigned int v37; // edx
  USHORT v38; // r9
  unsigned int v39; // r8d
  char *v40; // rax
  char v42[8]; // [rsp+28h] [rbp-28h]
  char v43[8]; // [rsp+30h] [rbp-20h]
  _DWORD v44[2]; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v45; // [rsp+48h] [rbp-8h]
  char v46; // [rsp+90h] [rbp+40h] BYREF
  int v47; // [rsp+98h] [rbp+48h] BYREF
  int v48; // [rsp+A0h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v47 = 0;
  v3 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v48 = 0;
  v3(WdfDriverGlobals, v2, 0LL);
  v4 = 0LL;
  v5 = 0LL;
  if ( !*(_BYTE *)(a1 + 1137) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_5:
      v7 = -1073741823;
      goto LABEL_112;
    }
    v6 = 10;
LABEL_4:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v6,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
    goto LABEL_5;
  }
  v8 = *(_DWORD *)(a1 + 1128);
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v6 = 11;
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  *(_QWORD *)(a1 + 1176) = WorkItem;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0xCu,
        (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
    }
    goto LABEL_12;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v8 + 56, (ULONG)1919119952);
  v4 = Pool2;
  if ( !Pool2 )
  {
LABEL_12:
    v7 = -1073741670;
    goto LABEL_112;
  }
  FeedbackCounters = PepNotifyQueryFeedbackCounters(a1, v8, Pool2 + 56);
  v7 = FeedbackCounters;
  if ( FeedbackCounters < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_112;
    }
    v12 = 13;
    goto LABEL_17;
  }
  v14 = 0;
  v15 = -1;
  v16 = -1;
  while ( v14 < v8 )
  {
    if ( !v4[2 * v14 + 15] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = 14;
        goto LABEL_36;
      }
      goto LABEL_111;
    }
    v17 = v4[2 * v14 + 14];
    if ( (v17 & 6) > 2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_111;
      }
      v20 = 15;
      goto LABEL_42;
    }
    v18 = v4[2 * v14 + 14] & 0x78;
    if ( v18 > 8 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_111;
      }
      v20 = 16;
LABEL_42:
      *(_DWORD *)v43 = (v17 >> 1) & 3;
      *(_DWORD *)v42 = v14;
LABEL_43:
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v20,
        (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
        *(_QWORD *)v42,
        *(_QWORD *)v43);
      goto LABEL_111;
    }
    if ( (v17 & 0x81) == 0x80 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = 17;
        goto LABEL_36;
      }
LABEL_111:
      v7 = -1073741811;
      goto LABEL_112;
    }
    if ( v17 >= 0x100 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = 18;
LABEL_36:
        *(_DWORD *)v42 = v14;
LABEL_37:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          v19,
          (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
          *(_QWORD *)v42);
      }
      goto LABEL_111;
    }
    if ( (v17 & 0x78) != 0 )
    {
      if ( v18 == 8 && v15 == -1 )
      {
        v15 = v14;
      }
    }
    else if ( v16 == -1 )
    {
      v16 = v14;
    }
    ++v14;
  }
  if ( v16 == -1 )
  {
    v7 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x13u,
        (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
    }
    goto LABEL_112;
  }
  v21 = v4 + 2;
  v22 = v4 + 4;
  v4[5] = v4[2 * v16 + 15];
  v4[12] = v16;
  v4[13] = v15;
  FeedbackCounters = PepNotifyQueryPerfCapabilities(a1, v4 + 1, v4 + 2, v4 + 3, v4 + 4, &v47, &v48);
  v7 = FeedbackCounters;
  if ( FeedbackCounters < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_112;
    }
    v12 = 20;
LABEL_17:
    *(_DWORD *)v42 = FeedbackCounters;
LABEL_18:
    v13 = 3;
LABEL_19:
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      v13,
      (ULONG)3,
      v12,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
      *(_QWORD *)v42);
    goto LABEL_112;
  }
  v23 = *(_QWORD *)(a1 + 1120);
  v46 = 0;
  if ( (int)PoFxProcessorNotification(v23, 44LL, (__int64)&v46) >= 0 )
  {
    *((_BYTE *)v4 + 36) = v46;
  }
  v24 = *(_QWORD *)(a1 + 1120);
  v46 = 0;
  if ( (int)PoFxProcessorNotification(v24, 47LL, (__int64)&v46) >= 0 )
  {
    *(_BYTE *)v4 = v46;
  }
  if ( v4[1] < *v21 || (v25 = v4[3], *v21 < v25) || v25 < *v22 || !*v22 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_111;
    }
    v38 = 21;
LABEL_110:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v38,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
    goto LABEL_111;
  }
  v26 = *(unsigned __int8 *)(a1 + 1136);
  if ( !(_BYTE)v26 )
  {
LABEL_104:
    v39 = *v21;
    v4[6] = 100 * v4[1] / *v21;
    v4[7] = 100 * v4[3] / v39;
    v4[8] = 100 * *v22 / v39;
    v40 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, (ULONG)1919119952);
    if ( v40 )
    {
      *(_DWORD *)v40 = 1;
      *(_QWORD *)(v40 + 4) = 5LL;
      *((_DWORD *)v40 + 3) = v47;
      *((_DWORD *)v40 + 5) = v48;
      *((_DWORD *)v40 + 4) = 1;
      *(_QWORD *)(a1 + 1200) = v40;
      *(_QWORD *)(a1 + 1184) = v4;
      v5 = 0LL;
      v4 = 0LL;
      v7 = 0;
      ProcLibTracePepPerfCapabilities(a1, 0);
      goto LABEL_112;
    }
    v7 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_112;
    }
    v12 = 30;
    *(_DWORD *)v42 = -1073741670;
    v13 = 2;
    goto LABEL_19;
  }
  v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v26, (ULONG)1919119952);
  if ( !v5 )
  {
    goto LABEL_12;
  }
  v27 = *(_QWORD *)(a1 + 1120);
  v44[0] = *(unsigned __int8 *)(a1 + 1136);
  v44[1] = 0;
  v45 = v5;
  v28 = PoFxProcessorNotification(v27, 41LL, (__int64)v44);
  v7 = v28;
  if ( v28 >= 0 )
  {
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v34 = *(unsigned __int8 *)(a1 + 1136);
      if ( (unsigned int)i >= v34 )
      {
        break;
      }
      v35 = v5[6 * i];
      v5[6 * i + 2] = 100 * v35 / v4[2];
      v36 = v4[4];
      if ( v35 < v36 || (v37 = v4[1], v35 > v37) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = 23;
LABEL_88:
          *(_DWORD *)v42 = i;
          goto LABEL_37;
        }
        goto LABEL_111;
      }
      if ( (_DWORD)i )
      {
        if ( v35 >= v5[6 * (unsigned int)(i - 1)] )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_111;
          }
          v20 = 24;
          *(_DWORD *)v43 = i - 1;
          *(_DWORD *)v42 = i;
          goto LABEL_43;
        }
        v36 = v4[4];
      }
      if ( v35 == v37 )
      {
        v29 = 1;
      }
      if ( v35 == v36 )
      {
        v30 = 1;
      }
      if ( v35 == v4[3] )
      {
        v31 = 1;
      }
      if ( v35 == v4[2] )
      {
        v32 = 1;
        if ( v5[6 * i + 1] != v4[5] )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_111;
          }
          v19 = 25;
          goto LABEL_88;
        }
      }
    }
    if ( v29 )
    {
      if ( v30 )
      {
        if ( v31 )
        {
          if ( v32 )
          {
            *((_BYTE *)v4 + 37) = v34;
            v21 = v4 + 2;
            *((_QWORD *)v4 + 5) = v5;
            v22 = v4 + 4;
            goto LABEL_104;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_111;
          }
          v38 = 29;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_111;
          }
          v38 = 28;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_111;
        }
        v38 = 27;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_111;
      }
      v38 = 26;
    }
    goto LABEL_110;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v42 = v28;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)2,
      0x22u,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids,
      *(_QWORD *)v42);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 22;
      *(_DWORD *)v42 = v7;
      goto LABEL_18;
    }
  }
LABEL_112:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)1919119952);
  }
  return v7;
}
