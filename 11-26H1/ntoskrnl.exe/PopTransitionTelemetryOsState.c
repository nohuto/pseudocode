/*
 * XREFs of PopTransitionTelemetryOsState
 * Callers:
 *     PopDiagInitialize
 *     PopDiagTraceControlCallback
 *     PopNotifyTelemetryOsState
 *     PopSleepstudyStartNextSession
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTelemetryCoverageReport
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopMeasureEnergyChange
 *     PopReleaseRwLock
 *     TelemetryCoverageStringHashInternal
 */

__int64 __fastcall PopTransitionTelemetryOsState(int a1, int a2)
{
  unsigned int v4; // esi
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // r14d
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // rcx
  char **v14; // rcx
  unsigned __int8 v15; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v16; // [rsp+31h] [rbp-CFh]
  unsigned __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v19; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int BootId; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v27; // [rsp+64h] [rbp-9Ch] BYREF
  int v28; // [rsp+68h] [rbp-98h] BYREF
  int v29; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  unsigned __int64 v33; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v36; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v38; // [rsp+B0h] [rbp-50h] BYREF
  __int16 *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __int16 *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  unsigned int *p_BootId; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  __int64 *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  __int64 *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  unsigned __int64 *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  int *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  int *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]
  int *v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  int *v61; // [rsp+180h] [rbp+80h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  int *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  int *v65; // [rsp+1A0h] [rbp+A0h]
  __int64 v66; // [rsp+1A8h] [rbp+A8h]
  unsigned int *v67; // [rsp+1B0h] [rbp+B0h]
  __int64 v68; // [rsp+1B8h] [rbp+B8h]
  __int64 *v69; // [rsp+1C0h] [rbp+C0h]
  __int64 v70; // [rsp+1C8h] [rbp+C8h]
  int *v71; // [rsp+1D0h] [rbp+D0h]
  __int64 v72; // [rsp+1D8h] [rbp+D8h]
  int *v73; // [rsp+1E0h] [rbp+E0h]
  __int64 v74; // [rsp+1E8h] [rbp+E8h]
  unsigned __int64 *v75; // [rsp+1F0h] [rbp+F0h]
  __int64 v76; // [rsp+1F8h] [rbp+F8h]
  __int64 *v77; // [rsp+200h] [rbp+100h]
  __int64 v78; // [rsp+208h] [rbp+108h]

  LODWORD(v32) = 0;
  v30 = 0LL;
  v4 = 0;
  v31 = 0LL;
  if ( !dword_140E075F8
    || (qword_140E07608 & 0x800000000000LL) == 0
    || !byte_140F10A6C
    || (qword_140E07610 & 0x800000000000LL) != qword_140E07610 )
  {
    return v4;
  }
  v6 = a1 - 2;
  if ( a1 == 2 )
  {
    if ( a2 == 2 )
    {
      if ( dword_140E074E4 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_9;
      }
      if ( !dword_140E074E0 )
      {
        dword_140E074E0 = TelemetryCoverageStringHashInternal(off_140E074D8, &v17);
      }
      v14 = &off_140E074D8;
    }
    else
    {
      if ( dword_140E074CC >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_9;
      }
      if ( !dword_140E074C8 )
      {
        dword_140E074C8 = TelemetryCoverageStringHashInternal(off_140E074C0, &v17);
      }
      v14 = &off_140E074C0;
    }
    goto LABEL_87;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    switch ( a2 )
    {
      case 3:
        if ( dword_140E074B4 >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_9;
        }
        if ( !dword_140E074B0 )
        {
          dword_140E074B0 = TelemetryCoverageStringHashInternal(off_140E074A8, &v17);
        }
        v14 = &off_140E074A8;
        break;
      case 4:
        if ( dword_140E0749C >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_9;
        }
        if ( !dword_140E07498 )
        {
          dword_140E07498 = TelemetryCoverageStringHashInternal(off_140E07490, &v17);
        }
        v14 = &off_140E07490;
        break;
      case 5:
        if ( dword_140E07484 >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_9;
        }
        if ( !dword_140E07480 )
        {
          dword_140E07480 = TelemetryCoverageStringHashInternal(off_140E07478, &v17);
        }
        v14 = &off_140E07478;
        break;
      case 6:
        if ( dword_140E0746C >= SharedUserData.TelemetryCoverageRound )
        {
          goto LABEL_9;
        }
        if ( !dword_140E07468 )
        {
          dword_140E07468 = TelemetryCoverageStringHashInternal(off_140E07460, &v17);
        }
        v14 = &off_140E07460;
        break;
      default:
        if ( a2 == 8 && dword_140E07454 < SharedUserData.TelemetryCoverageRound )
        {
          if ( !dword_140E07450 )
          {
            dword_140E07450 = TelemetryCoverageStringHashInternal(off_140E07448, &v17);
          }
          v14 = &off_140E07448;
          break;
        }
        goto LABEL_9;
    }
LABEL_87:
    EtwTelemetryCoverageReport((__int64)v14);
    goto LABEL_9;
  }
  if ( v7 != 1 )
  {
    goto LABEL_9;
  }
  switch ( a2 )
  {
    case 3:
      if ( dword_140E0743C >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_9;
      }
      if ( !dword_140E07438 )
      {
        dword_140E07438 = TelemetryCoverageStringHashInternal(off_140E07430, &v17);
      }
      v14 = &off_140E07430;
      goto LABEL_87;
    case 4:
      if ( dword_140E07544 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_9;
      }
      if ( !dword_140E07540 )
      {
        dword_140E07540 = TelemetryCoverageStringHashInternal(off_140E07538, &v17);
      }
      v14 = &off_140E07538;
      goto LABEL_87;
    case 5:
      if ( dword_140E0752C >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_9;
      }
      if ( !dword_140E07528 )
      {
        dword_140E07528 = TelemetryCoverageStringHashInternal(off_140E07520, &v17);
      }
      v14 = &off_140E07520;
      goto LABEL_87;
    case 6:
      if ( dword_140E07514 >= SharedUserData.TelemetryCoverageRound )
      {
        goto LABEL_9;
      }
      if ( !dword_140E07510 )
      {
        dword_140E07510 = TelemetryCoverageStringHashInternal(off_140E07508, &v17);
      }
      v14 = &off_140E07508;
      goto LABEL_87;
  }
  if ( a2 == 8 && dword_140E074FC < SharedUserData.TelemetryCoverageRound )
  {
    if ( !dword_140E074F8 )
    {
      dword_140E074F8 = TelemetryCoverageStringHashInternal(off_140E074F0, &v17);
    }
    v14 = &off_140E074F0;
    goto LABEL_87;
  }
LABEL_9:
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopTelemetryOsState);
  if ( a1 != 5 || dword_140F10A30 == 1 || (unsigned int)(dword_140F10A30 - 4) <= 1 )
  {
    v9 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F10A48 - SharedUserData.InterruptTimeBias)
       / 0x2710;
    v10 = v9 - qword_140F10A58;
    v11 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F10A40) / 0x2710uLL;
    qword_140F10A58 = v9;
    v12 = v11 - qword_140F10A50;
    qword_140F10A50 = v11;
    v13 = v12;
    if ( v10 <= v12 )
    {
      v13 = v10;
    }
    v17 = v13;
    v24 = ++dword_140F10A60;
    v21 = dword_140F10A30;
    v23 = dword_140F10A34;
    if ( a1 != 5 )
    {
      ++dword_140F10A64;
      dword_140F10A30 = a1;
      dword_140F10A34 = a2;
      if ( a1 == 1 || a1 == 4 )
      {
        ++dword_140F10A68;
      }
    }
    v4 = dword_140F10A68;
    v25 = dword_140F10A64;
    PopReleaseRwLock((signed __int64 *)&PopTelemetryOsState);
    PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
    v8 = DWORD2(xmmword_140F11648);
    v15 = xmmword_140F11648;
    v16 = BYTE3(xmmword_140F11648);
    v22 = HIDWORD(xmmword_140F11648);
    PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
    v18 = 0;
    if ( v8 )
    {
      v18 = 100 * v22 / v8;
    }
    PopMeasureEnergyChange((__int64)&v31, (__int64)&OsStateChangeEnergyCounter);
    v30 = qword_140F10A38;
    if ( (unsigned int)dword_140E075F8 > 5
      && (qword_140E07608 & 0x800000000000LL) != 0
      && (qword_140E07610 & 0x800000000000LL) == qword_140E07610 )
    {
      v19 = a1;
      v39 = &v19;
      v41 = &v20;
      v43 = &v33;
      v40 = 2LL;
      v20 = a2;
      v42 = 2LL;
      v33 = v12;
      v44 = 8LL;
      BootId = SharedUserData.BootId;
      p_BootId = &BootId;
      v47 = &v30;
      v34 = v17;
      v49 = (__int64 *)&v34;
      v51 = &v35;
      v53 = &v36;
      v55 = &v21;
      LOWORD(v22) = v23;
      v57 = &v22;
      v59 = &v24;
      v61 = &v25;
      v63 = &v23;
      v65 = (int *)&v27;
      v67 = &v18;
      v37 = v32;
      v69 = &v37;
      v28 = v31;
      v71 = &v28;
      v29 = v15;
      v73 = &v29;
      v46 = 4LL;
      v48 = 8LL;
      v50 = 8LL;
      v35 = v11;
      v52 = 8LL;
      v36 = v9;
      v54 = 8LL;
      v56 = 2LL;
      v58 = 2LL;
      v60 = 4LL;
      v62 = 4LL;
      v23 = v4;
      v64 = 4LL;
      v27 = v8;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 8LL;
      v72 = 4LL;
      v74 = 4LL;
      v77 = &v31;
      LODWORD(v17) = v16;
      v75 = &v17;
      v76 = 4LL;
      v31 = 0x1000000LL;
      v78 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E075F8,
        (unsigned __int8 *)byte_14004D4D9,
        0LL,
        0LL,
        0x16u,
        &v38);
    }
  }
  else
  {
    v4 = dword_140F10A68;
    PopReleaseRwLock((signed __int64 *)&PopTelemetryOsState);
  }
  return v4;
}
