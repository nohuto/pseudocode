/*
 * XREFs of HidpInterruptReadComplete @ 0x180002310
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     HidpDistributeInterruptReport @ 0x1800030A0 (HidpDistributeInterruptReport.c)
 *     CheckReportPowerEvent @ 0x180003CC0 (CheckReportPowerEvent.c)
 *     HidpSubmitInterruptRead @ 0x180003E00 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900 (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690 (WPP_RECORDER_AND_TRACE_SF_qq.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x18001E458 (TraceLoggingInterruptReadCompleteFailed.c)
 *     HidpDbgBreak @ 0x18001E874 (HidpDbgBreak.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLc @ 0x180022144 (WPP_RECORDER_AND_TRACE_SF_qdqLc.c)
 *     EnqueueInterruptReportForCollection @ 0x18002280C (EnqueueInterruptReportForCollection.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x18002327C (TraceLoggingGetClassCollectionFailed.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpInterruptReadComplete(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned __int8 *v6; // r8
  __int64 i; // rdx
  __int64 v8; // rbp
  bool v9; // al
  int v11; // ecx
  unsigned __int8 *v12; // rcx
  int v13; // r15d
  unsigned __int8 v14; // r10
  unsigned int j; // ecx
  unsigned __int8 *v16; // rdi
  int v17; // r14d
  char *v18; // rdx
  char *v19; // rsi
  unsigned int k; // r8d
  char *v21; // rax
  __int64 v22; // r12
  _QWORD *v23; // rcx
  char *v24; // rdi
  char *v25; // rdi
  __int64 v26; // rcx
  const void *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  signed __int64 v30; // rax
  const void *v31; // rdx
  KIRQL v32; // al
  int v33; // ecx
  void *v34; // rax
  int v35; // edx
  int v36; // r8d
  __int64 Pool2; // r12
  char v38; // dl
  char v39; // dl
  signed __int32 v40; // r11d
  void *v41; // rdx
  size_t v42; // r8
  int v43; // edx
  int v44; // r8d
  PDEVICE_OBJECT v45; // rcx
  int v46; // [rsp+20h] [rbp-108h]
  int v47; // [rsp+28h] [rbp-100h]
  int v48; // [rsp+30h] [rbp-F8h]
  int v49; // [rsp+38h] [rbp-F0h]
  __int64 v50; // [rsp+50h] [rbp-D8h]
  __int16 v51; // [rsp+70h] [rbp-B8h] BYREF
  bool v52[4]; // [rsp+74h] [rbp-B4h] BYREF
  signed __int32 v53; // [rsp+78h] [rbp-B0h] BYREF
  _DWORD Size[3]; // [rsp+7Ch] [rbp-ACh] BYREF
  void *Src; // [rsp+88h] [rbp-A0h]
  char v56[32]; // [rsp+90h] [rbp-98h] BYREF
  __int16 *v57; // [rsp+B0h] [rbp-78h]
  __int64 v58; // [rsp+B8h] [rbp-70h]
  signed __int32 *v59; // [rsp+C0h] [rbp-68h]
  __int64 v60; // [rsp+C8h] [rbp-60h]
  _DWORD *v61; // [rsp+D0h] [rbp-58h]
  __int64 v62; // [rsp+D8h] [rbp-50h]

  if ( *((_BYTE *)a3 + 2128) )
    HidpDbgBreak("User configured debug break on interrupt read completion.");
  v6 = (unsigned __int8 *)*((unsigned int *)a3 + 58);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= (unsigned int)v6 )
      goto LABEL_182;
    v8 = a3[30] + 224LL * (unsigned int)i;
    if ( *(_QWORD *)(v8 + 8) == a2 )
      break;
  }
  if ( !v8 )
  {
LABEL_182:
    LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        (_DWORD)v6,
        a3[86],
        2,
        5,
        26,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *a3);
    TraceLoggingInterruptReadCompleteFailed(a3, i, v6);
    return 3221225494LL;
  }
  _InterlockedIncrement64(a3 + 258);
  _InterlockedIncrement64(a3 + 259);
  _InterlockedIncrement64(a3 + 261);
  _InterlockedIncrement64(a3 + 260);
  _InterlockedIncrement64(a3 + 262);
  if ( *(int *)(a2 + 48) >= 0 )
    a3[263] = MEMORY[0xFFFFF78000000014];
  *((_DWORD *)a3 + 528) = *(_DWORD *)(a2 + 48);
  v53 = _InterlockedCompareExchange((volatile signed __int32 *)a3 + 146, 0, 0);
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 4), 3, 1) != 1;
  v52[0] = v9;
  if ( *(int *)(a2 + 48) >= 0 )
  {
    v12 = *(unsigned __int8 **)(a2 + 112);
    v13 = *(_DWORD *)(a2 + 56);
    while ( 2 )
    {
      if ( v13 <= 0 )
        goto LABEL_74;
      v6 = (unsigned __int8 *)a3[22];
      LODWORD(i) = *v6;
      if ( (_BYTE)i )
        v14 = *v12;
      else
        v14 = 0;
      LOBYTE(v51) = v14;
      a4 = v14;
      if ( (_BYTE)i )
      {
        --v13;
        ++v12;
      }
      *(_QWORD *)&Size[1] = v12;
      if ( !v6 )
      {
LABEL_67:
        v29 = MEMORY[0xFFFFF78000000014];
        v30 = _InterlockedCompareExchange64(a3 + 256, 0LL, 0LL);
        if ( !v30 || (LODWORD(i) = v29 - v30, v29 - v30 > 864000000000LL) )
        {
          _InterlockedExchange64(a3 + 256, v29);
          if ( (unsigned int)dword_1800320E8 > 5 )
          {
            LODWORD(i) = 0;
            if ( (qword_1800320F8 & 0x400000000000LL) != 0 && (qword_180032100 & 0x400000000000LL) == qword_180032100 )
            {
              v51 = *((_WORD *)a3 + 54);
              Size[0] = v14;
              v57 = &v51;
              LOWORD(v53) = *((_WORD *)a3 + 55);
              v59 = &v53;
              v61 = Size;
              v58 = 2LL;
              v60 = 2LL;
              v62 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(&dword_1800320E8, &unk_18002CEBF, 0LL, 0LL, 5, v56);
            }
          }
        }
        goto LABEL_74;
      }
      LODWORD(i) = *((_DWORD *)a3 + 46);
      for ( j = 0; ; ++j )
      {
        if ( j >= (unsigned int)i )
          goto LABEL_67;
        v16 = &v6[8 * j];
        if ( *v16 == v14 )
          break;
      }
      if ( !v16 )
        goto LABEL_67;
      v17 = *((unsigned __int16 *)v16 + 1) - 1;
      if ( !v14 )
        v17 = *((unsigned __int16 *)v16 + 1);
      if ( v17 <= 0 )
      {
        if ( v17 <= v13 )
          goto LABEL_74;
      }
      else if ( v17 <= v13 )
      {
        v18 = (char *)a3[19];
        v19 = 0LL;
        if ( v18 && v18 != MmBadPointer )
        {
          for ( k = 0; k < *((_DWORD *)a3 + 42); ++k )
          {
            v21 = &v18[424 * k];
            if ( *(_DWORD *)v21 == v16[1] )
            {
              v19 = &v18[424 * k];
              if ( !v21 )
                break;
              goto LABEL_46;
            }
          }
        }
        TraceLoggingGetClassCollectionFailed(a3, v16[1]);
LABEL_46:
        a4 = a3[20];
        v22 = 0LL;
        if ( a4 )
        {
          for ( i = 0LL; (unsigned int)i < *((_DWORD *)a3 + 42); i = (unsigned int)(i + 1) )
          {
            v6 = (unsigned __int8 *)(a4 + 40 * i);
            if ( v6[4] == v16[1] )
            {
              v22 = a4 + 40 * i;
              if ( !v6 )
                break;
              goto LABEL_51;
            }
          }
        }
        TraceLoggingGetCollectionDescFailed(a3, v16[1]);
LABEL_51:
        if ( v19 && v22 )
        {
          v23 = (_QWORD *)a3[36];
          if ( !v23
            || (LODWORD(i) = (_DWORD)MmBadPointer, v23 == MmBadPointer)
            || (v24 = (char *)v23[*((unsigned int *)v19 + 1)]) == 0LL
            || v24 == MmBadPointer )
          {
            if ( *((_DWORD *)v19 + 3) == 2 )
            {
              v31 = *(const void **)&Size[1];
              **((_BYTE **)v19 + 39) = v51;
              memmove((void *)(*((_QWORD *)v19 + 39) + 1LL), v31, v17);
              v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 5);
              v33 = *(unsigned __int16 *)(v22 + 20);
              LOBYTE(v51) = v32;
              v34 = (void *)*((_QWORD *)v19 + 39);
              Size[0] = v33;
              Src = v34;
              Pool2 = ExAllocatePool2(64LL, (unsigned int)(v33 + 20), 1130654024LL);
              if ( Pool2 )
              {
                v41 = Src;
                v42 = Size[0];
                *(_DWORD *)(Pool2 + 16) = Size[0];
                memmove((void *)(Pool2 + 20), v41, v42);
                EnqueueInterruptReportForCollection(v19, Pool2);
                LOBYTE(v43) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
                if ( (_BYTE)v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v44) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qLL(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v43,
                    v44,
                    a3[86],
                    4,
                    5,
                    22,
                    (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
                    *a3,
                    *(_DWORD *)v19,
                    Size[0]);
                }
              }
              else
              {
                LOBYTE(v35) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
                if ( (_BYTE)v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v36) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qLL(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v35,
                    v36,
                    a3[86],
                    2,
                    5,
                    23,
                    (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
                    *a3,
                    *(_DWORD *)v19,
                    Size[0]);
                }
              }
              KeReleaseSpinLock((PKSPIN_LOCK)v19 + 5, v51);
            }
            else
            {
              LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                       && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
              LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                        && LOWORD(WPP_GLOBAL_Control->DeviceType);
              if ( (_BYTE)i || (_BYTE)v6 )
                WPP_RECORDER_AND_TRACE_SF_q(
                  WPP_GLOBAL_Control->AttachedDevice,
                  i,
                  (_DWORD)v6,
                  a3[86],
                  5,
                  5,
                  28,
                  (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
                  *a3);
            }
            goto LABEL_64;
          }
          v25 = v24 + 32;
          if ( v25 && v25 != MmBadPointer
            || (MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                  v23,
                  0LL,
                  0LL,
                  "Unexpected code path: HIDCLASS_DEVICE_EXTENSION to PDO_EXTENSION."),
                v25) )
          {
            if ( v25 != MmBadPointer )
            {
              v26 = *((unsigned int *)v25 + 1);
              if ( (_DWORD)v26 == 3 )
              {
                if ( !v53 )
                  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                    v26,
                    *((unsigned __int16 *)v19 + 5) | (*((unsigned __int16 *)v19 + 4) << 16),
                    *((unsigned __int16 *)a3 + 55) | (*((unsigned __int16 *)a3 + 54) << 16),
                    "Received an input report after NotifyPresence(FALSE) but before PDO removal");
              }
              else
              {
                v40 = v53;
                if ( v53 != 1 )
                {
                  LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
                  if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    WPP_RECORDER_AND_TRACE_SF_qdqLc(
                      WPP_GLOBAL_Control->AttachedDevice,
                      i,
                      (_DWORD)v6,
                      a3[86],
                      v46,
                      v47,
                      v48,
                      v49,
                      *(_QWORD *)(*((_QWORD *)v25 + 8) + 32LL),
                      *((_DWORD *)v25 + 2),
                      *((_QWORD *)v25 + 6),
                      v26,
                      v53);
                    v40 = v53;
                  }
                  if ( !v40 && *((_DWORD *)v19 + 3) == 2 )
                    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                      v26,
                      (unsigned int)(*((_DWORD *)v25 + 1) << 16),
                      *((unsigned __int16 *)a3 + 55) | (*((unsigned __int16 *)a3 + 54) << 16),
                      "Keyboard report dropped: Unexpected PDO/FDO state");
                  goto LABEL_64;
                }
              }
              v27 = *(const void **)&Size[1];
              **((_BYTE **)v19 + 39) = v51;
              memmove((void *)(*((_QWORD *)v19 + 39) + 1LL), v27, v17);
              CheckReportPowerEvent(v28, v19, *((_QWORD *)v19 + 39), *(unsigned __int16 *)(v22 + 20));
              HidpDistributeInterruptReport(
                (_DWORD)a3,
                (_DWORD)v19,
                *((_QWORD *)v19 + 39),
                *(unsigned __int16 *)(v22 + 20),
                v25[257]);
            }
          }
LABEL_64:
          v13 -= v17;
          v12 = (unsigned __int8 *)(*(_QWORD *)&Size[1] + v17);
          continue;
        }
        v45 = WPP_GLOBAL_Control;
        LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->AttachedDevice,
            i,
            (_DWORD)v6,
            a3[86],
            2,
            5,
            29,
            (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
            *a3);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v45,
          0LL,
          *((unsigned __int16 *)a3 + 55) | (*((unsigned __int16 *)a3 + 54) << 16),
          "Report dropped due to uninitialized HIDCLASS_COLLECTION.");
LABEL_74:
        v9 = v52[0];
        *(_QWORD *)(v8 + 216) = -10000000LL;
        goto LABEL_11;
      }
      break;
    }
    LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)i || (_BYTE)v6 )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        (_DWORD)v6,
        a3[86],
        5,
        5,
        30,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *a3,
        v17);
    goto LABEL_74;
  }
LABEL_11:
  if ( !v9 )
    return 3221225494LL;
  if ( *(_DWORD *)(v8 + 24) )
  {
    LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)i || (_BYTE)v6 )
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        (_DWORD)v6,
        a3[86],
        5,
        5,
        31,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *a3,
        a2);
    goto LABEL_84;
  }
  v11 = *(_DWORD *)(a2 + 48);
  if ( v11 >= 0 )
  {
    v52[0] = 0;
    LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)i || (_BYTE)v6 )
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->AttachedDevice,
        i,
        (_DWORD)v6,
        a3[86],
        5,
        5,
        32,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *a3,
        a2);
    HidpSubmitInterruptRead(a3, v8, v52, a4);
    return 3221225494LL;
  }
  if ( v11 == -1073741438 && (*((_DWORD *)a3 + 439) & 0x100) != 0 )
  {
    v38 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v50) = -1073741438;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v38,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a3[86],
        3u,
        5u,
        0x21u,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *a3,
        a2,
        v50);
    }
    KeSetEvent((PRKEVENT)(v8 + 32), 0, 0);
LABEL_84:
    KeSetEvent((PRKEVENT)(v8 + 56), 0, 0);
    return 3221225494LL;
  }
  v39 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v50) = *(_DWORD *)(a2 + 48);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v39,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      a3[86],
      2u,
      5u,
      0x22u,
      (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
      *a3,
      a2,
      v50);
  }
  KeSetTimer((PKTIMER)(v8 + 88), *(LARGE_INTEGER *)(v8 + 216), (PKDPC)(v8 + 152));
  return 3221225494LL;
}
