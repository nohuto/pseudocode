/*
 * XREFs of ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 * Callers:
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 * Callees:
 *     ??$ndisAzTelemetryOidDelivered@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisArmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAXK1K_K@Z
 *     ?ndisDrainWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisOidCloneForCompatibility@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidPreSupportedList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Dqqd
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisFDoOidRequestInternal(char *Parameter)
{
  KSPIN_LOCK *v1; // r15
  KSPIN_LOCK *v3; // r12
  __int64 *v4; // r14
  KIRQL v5; // dl
  char *v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // r13
  bool v9; // zf
  unsigned int v10; // r8d
  unsigned int v11; // eax
  char *v12; // rcx
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  int v15; // edx
  __int64 (__fastcall *v16)(__int128 *); // rax
  __int64 v17; // rdx
  char v18; // bl
  __int64 v19; // r8
  __int64 v20; // r9
  KIRQL v21; // al
  char v22; // si
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned int v26; // eax
  KIRQL v27; // al
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // r14d
  __int64 *v33; // rsi
  PVOID v34; // rdx
  __int64 *v35; // rdx
  KSPIN_LOCK *v36; // r13
  __int64 v37; // rdx
  __int64 v38; // r8
  KSPIN_LOCK v39; // r15
  KIRQL v40; // al
  __int64 v41; // rbx
  __int64 v42; // rbx
  KIRQL v43; // al
  int MessageGuid; // [rsp+28h] [rbp-39h]
  __int128 v45; // [rsp+58h] [rbp-9h] BYREF
  __int128 v46; // [rsp+68h] [rbp+7h]
  __int128 v47; // [rsp+78h] [rbp+17h]
  __int64 *v48; // [rsp+C8h] [rbp+67h]
  PVOID P; // [rsp+D0h] [rbp+6Fh] BYREF

  v1 = (KSPIN_LOCK *)(Parameter + 144);
  v3 = 0LL;
LABEL_2:
  while ( 1 )
  {
    v4 = 0LL;
    v5 = KeAcquireSpinLockRaiseToDpc(v1);
    *((_QWORD *)Parameter + 19) = KeGetCurrentThread();
    if ( (*((_DWORD *)Parameter + 14) & 0x800) == 0 )
    {
      break;
    }
LABEL_7:
    *((_QWORD *)Parameter + 19) = 0LL;
    KeReleaseSpinLock(v1, v5);
    if ( !v4 )
    {
      return;
    }
    v8 = v4 - 9;
    *((_DWORD *)v4 + 4) &= ~4u;
    v9 = *Parameter == 17;
    v10 = 0;
    v48 = v4 - 9;
    v11 = 73;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( v9 )
    {
      v12 = Parameter;
    }
    else
    {
      v12 = (char *)*((_QWORD *)Parameter + 4);
    }
    if ( !*((_DWORD *)v8 + 2) || (*((_DWORD *)v12 + 468) & 0x200) == 0 )
    {
      v13 = *((_DWORD *)v8 + 8);
      v14 = 146;
      while ( v11 <= v14 && v11 >= v10 )
      {
        if ( *((_DWORD *)&unk_1400F9000 + 6 * v11) > v13 )
        {
          if ( !v11 )
          {
            break;
          }
          v14 = v11 - 1;
          v11 = v10 + ((v11 - v10) >> 1);
        }
        else
        {
          if ( *((_DWORD *)&unk_1400F9000 + 6 * v11) == v13 )
          {
            *((_DWORD *)v4 + 5) = v11;
            v15 = *((_DWORD *)v4 + 4);
            *(_QWORD *)&v46 = Parameter;
            *((_DWORD *)v4 + 4) = v15 | 4;
            *(_QWORD *)&v45 = 0LL;
            *(_QWORD *)&v47 = v4 - 9;
            if ( (v15 & 0x220) != 0 )
            {
              *((_QWORD *)&v46 + 1) = v4[4];
            }
            else
            {
              *((_QWORD *)&v46 + 1) = 0LL;
            }
            if ( (v15 & 0x40) != 0 )
            {
              *((_QWORD *)&v45 + 1) = v4[4];
            }
            else
            {
              *((_QWORD *)&v45 + 1) = 0LL;
            }
            DWORD2(v47) = 0;
            if ( (v15 & 0x840080) != 0 )
            {
              break;
            }
            v16 = (__int64 (__fastcall *)(__int128 *))*(&funcs_14002775E + 3 * v11);
            if ( !v16 )
            {
              break;
            }
            v18 = v16(&v45);
            if ( v18 != 1 )
            {
              goto LABEL_26;
            }
            HIDWORD(v47) |= 4u;
            ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v45, v17, v19, v20);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Dqqd(WPP_GLOBAL_Control->AutoLogContext, v37, v38, 0x15u, MessageGuid);
            }
            goto LABEL_2;
          }
          v10 = v11 + 1;
          v11 += 1 + ((v14 - v11) >> 1);
        }
      }
    }
    v18 = 0;
LABEL_26:
    v21 = KeAcquireSpinLockRaiseToDpc(v1);
    if ( (*((_DWORD *)Parameter + 14) & 0x10000) != 0 )
    {
      v22 = 1;
      v18 = 1;
    }
    else
    {
      v22 = 0;
    }
    *((_QWORD *)Parameter + 19) = 0LL;
    KeReleaseSpinLock(v1, v21);
    if ( v18 == 1 )
    {
      v45 = 0uLL;
      v26 = -1073676286;
      *((_QWORD *)&v46 + 1) = 0LL;
      if ( !v22 )
      {
        v26 = -1073741823;
      }
      *((_QWORD *)&v47 + 1) = v26;
      *(_QWORD *)&v47 = v4 - 9;
      *(_QWORD *)&v46 = Parameter;
      ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v45, v23, v24, v25);
    }
    else
    {
      *((_DWORD *)v4 + 4) |= 0x20000u;
      v27 = KeAcquireSpinLockRaiseToDpc(v1);
      *((_QWORD *)Parameter + 22) = v8;
      *((_QWORD *)Parameter + 19) = 0LL;
      KeReleaseSpinLock(v1, v27);
      ndisDrainWatchdog(*((struct NDISWATCHDOG__ **)Parameter + 23));
      ndisArmWatchdog(
        *((struct NDISWATCHDOG__ **)Parameter + 23),
        (unsigned int *)Parameter,
        36,
        *(void **)(*((_QWORD *)Parameter + 2) + 248LL),
        *(unsigned int *)ndisWatchdogOidTimeout,
        *((unsigned int *)v8 + 8));
      v28 = *((_QWORD *)Parameter + 2);
      P = 0LL;
      v32 = ndisOidCloneForCompatibility(
              (struct _NDIS_OBJECT_HEADER *)Parameter,
              (struct _NDIS_OID_REQUEST *)(v4 - 9),
              1,
              (struct _NDIS_OID_REQUEST **)&P);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          v30,
          0x75u,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids);
      }
      v33 = (__int64 *)P;
      if ( !v32 )
      {
        v34 = v8;
        if ( P )
        {
          v34 = P;
        }
        ndisAzTelemetryOidDelivered<_NDIS_FILTER_BLOCK>((__int64)Parameter, (__int64)v34);
        v35 = v8;
        if ( v33 )
        {
          v35 = v33;
        }
        v32 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(v28 + 248))(*((_QWORD *)Parameter + 3), v35);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDqd(
          WPP_GLOBAL_Control->AutoLogContext,
          v29,
          v30,
          0x76u,
          (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids);
      }
      v1 = (KSPIN_LOCK *)(Parameter + 144);
      if ( v32 != 259 )
      {
        if ( !v33 )
        {
          goto LABEL_70;
        }
        v36 = 0LL;
        if ( *Parameter == 5 )
        {
          v36 = (KSPIN_LOCK *)Parameter;
        }
        else
        {
          v3 = (KSPIN_LOCK *)Parameter;
        }
        v39 = v33[12];
        if ( !v39 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xBu,
              0x10u,
              (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
          }
          v3 = 0LL;
          goto LABEL_69;
        }
        v33[12] = 0LL;
        if ( *((_DWORD *)v33 + 1) == 12 )
        {
          *(_DWORD *)(v39 + 60) = *((_DWORD *)v33 + 15);
          *(_DWORD *)(v39 + 64) = *((_DWORD *)v33 + 16);
          *(_DWORD *)(v39 + 68) = *((_DWORD *)v33 + 17);
          *(_QWORD *)(v39 + 40) = v33[5];
          *(_DWORD *)(v39 + 48) = *((_DWORD *)v33 + 12);
          *(_DWORD *)(v39 + 52) = *((_DWORD *)v33 + 13);
        }
        else
        {
          *(_DWORD *)(v39 + 52) = *((_DWORD *)v33 + 13);
          *(_DWORD *)(v39 + 56) = *((_DWORD *)v33 + 14);
          *(_QWORD *)(v39 + 40) = v33[5];
          *(_DWORD *)(v39 + 48) = *((_DWORD *)v33 + 12);
        }
        if ( (*(_DWORD *)(v39 + 88) & 0x400) != 0 )
        {
          goto LABEL_76;
        }
        if ( !v36 )
        {
          v43 = KeAcquireSpinLockRaiseToDpc(v3 + 12);
          v3[276] = v39;
          v3[65] = 0LL;
          KeReleaseSpinLock(v3 + 12, v43);
LABEL_76:
          v3 = 0LL;
          goto LABEL_64;
        }
        v40 = KeAcquireSpinLockRaiseToDpc(v36 + 18);
        v3 = 0LL;
        v36[22] = v39;
        v36[19] = 0LL;
        KeReleaseSpinLock(v36 + 18, v40);
LABEL_64:
        v41 = v33[12];
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xBu,
            0xDu,
            (LPGUID)&WPP_30382edc5f5534ea1982f80fa9fe2d2c_Traceguids);
        }
        if ( v41 )
        {
          *(_BYTE *)(v41 + 232) = *((_BYTE *)v33 + 232);
          *(_DWORD *)(v41 + 152) = *((_DWORD *)v33 + 38);
        }
        ExFreePoolWithTag(v33, 0);
LABEL_69:
        v8 = v48;
LABEL_70:
        v42 = *((_QWORD *)Parameter + 23);
        if ( v42 != -1 )
        {
          if ( KeCancelTimer((PKTIMER)(v42 + 64)) )
          {
            KeSetEvent((PRKEVENT)(v42 + 168), 0, 0);
            *(_DWORD *)(v42 + 160) = 0;
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(v42 + 160), 0);
          }
        }
        v45 = 0uLL;
        *(_QWORD *)&v47 = v8;
        v46 = (unsigned __int64)Parameter;
        *((_QWORD *)&v47 + 1) = v32;
        ndisOidRequestComplete((struct _NDIS_REQ_TRACKER *)&v45, v29, v30, v31);
        v1 = (KSPIN_LOCK *)(Parameter + 144);
      }
    }
  }
  v6 = Parameter + 160;
  if ( *(char **)v6 != v6 )
  {
    *((_DWORD *)Parameter + 14) |= 0x800u;
    v4 = *(__int64 **)v6;
    if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v7 = *v4, *(__int64 **)(*v4 + 8) != v4) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = v7;
    *(_QWORD *)(v7 + 8) = v6;
    goto LABEL_7;
  }
  *((_QWORD *)Parameter + 19) = 0LL;
  KeReleaseSpinLock(v1, v5);
}
