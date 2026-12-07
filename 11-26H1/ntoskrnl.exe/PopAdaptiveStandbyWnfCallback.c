/*
 * XREFs of PopAdaptiveStandbyWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExQueryWnfStateData
 *     ExReleaseRundownProtection_0
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoClearActivityIdThread
 *     IoGetActivityIdThread
 *     IoSetActivityIdThread
 *     KeLeaveCriticalRegion
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyCalculateBatteryInformation
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 *     PopReleaseRwLock
 */

__int64 __fastcall PopAdaptiveStandbyWnfCallback(__int64 a1, int *a2, __int64 a3, int a4)
{
  const GUID *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  __int64 v10; // rax
  int v11; // ebx
  char v12; // al
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // r10d
  const GUID *ActivityIdThread; // rax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v19; // rdi
  int v20; // eax
  const GUID *v21; // rax
  const GUID *v22; // rax
  _BYTE v24[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-CCh] BYREF
  char v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  __int128 v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-80h]
  _BYTE v38[108]; // [rsp+88h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v39[2]; // [rsp+100h] [rbp+0h] BYREF
  int *v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  int *v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+138h] [rbp+38h]
  int *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  struct _EVENT_DATA_DESCRIPTOR v46; // [rsp+150h] [rbp+50h] BYREF
  char *v47; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+178h] [rbp+78h]
  int *v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]
  __int64 *v51; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h]
  char *v53; // [rsp+1A0h] [rbp+A0h]
  __int64 v54; // [rsp+1A8h] [rbp+A8h]
  int *v55; // [rsp+1B0h] [rbp+B0h]
  __int64 v56; // [rsp+1B8h] [rbp+B8h]
  _BYTE *v57; // [rsp+1C0h] [rbp+C0h]
  __int64 v58; // [rsp+1C8h] [rbp+C8h]
  int *v59; // [rsp+1D0h] [rbp+D0h]
  __int64 v60; // [rsp+1D8h] [rbp+D8h]
  int *v61; // [rsp+1E0h] [rbp+E0h]
  __int64 v62; // [rsp+1E8h] [rbp+E8h]
  __int64 *v63; // [rsp+1F0h] [rbp+F0h]
  __int64 v64; // [rsp+1F8h] [rbp+F8h]
  int *v65; // [rsp+200h] [rbp+100h]
  __int64 v66; // [rsp+208h] [rbp+108h]
  int *v67; // [rsp+210h] [rbp+110h]
  __int64 v68; // [rsp+218h] [rbp+118h]

  v28 = a4;
  v37 = 0;
  v25 = 0;
  memset(v38, 0, sizeof(v38));
  v36 = 0LL;
  EtwActivityIdControl(3u, (LPGUID)&v38[8]);
  v6 = IoSetActivityIdThread((LPCGUID)&v38[8]);
  *(_QWORD *)&v38[24] = v6;
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v29 = v28;
    v40 = a2;
    v42 = &v29;
    v41 = 8LL;
    v43 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)word_14005212A,
      (const GUID *)&v38[8],
      v6,
      4u,
      v39);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopAdaptiveStandbyLock);
  v10 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 == WNF_PO_COMPOSITE_BATTERY )
  {
    v25 = 60;
    v11 = ExQueryWnfStateData(a1, &v28, (struct _KLOCK_ENTRIES *)&v38[48], (struct _KLOCK_ENTRIES *)&v25);
    if ( v11 < 0 )
    {
      goto LABEL_37;
    }
    if ( v25 != 60 )
    {
      goto LABEL_6;
    }
    PopAdaptiveStandbyCalculateBatteryInformation(&v38[48], (__int64)&v36);
    if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = xmmword_140F0C968;
      v13 = DWORD1(xmmword_140F0C968);
      v14 = DWORD2(xmmword_140F0C968);
      v15 = HIDWORD(xmmword_140F0C968);
      v16 = dword_140F0C978;
      xmmword_140F0C97C = xmmword_140F0C968;
      dword_140F0C98C = dword_140F0C978;
      xmmword_140F0C968 = v36;
      dword_140F0C978 = v37;
      if ( (unsigned int)dword_140E081F8 > 5 )
      {
        v48 = 1LL;
        v24[0] = v12 & 1;
        v26 = v36 & 1;
        v57 = v24;
        v47 = &v26;
        v59 = &v33;
        v49 = &v29;
        v61 = &v34;
        v51 = &v31;
        v63 = &v35;
        v53 = (char *)&v31 + 4;
        v65 = &v30;
        v27 = dword_140F0C9CC;
        v67 = &v27;
        v29 = DWORD1(v36);
        v50 = 4LL;
        v31 = *((_QWORD *)&v36 + 1);
        v52 = 4LL;
        v54 = 4LL;
        v32 = v37;
        v55 = &v32;
        v56 = 4LL;
        v58 = 1LL;
        v33 = v13;
        v60 = 4LL;
        v34 = v14;
        v62 = 4LL;
        LODWORD(v35) = v15;
        v64 = 4LL;
        v30 = v16;
        v66 = 4LL;
        v68 = 4LL;
        ActivityIdThread = IoGetActivityIdThread();
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E081F8,
          (unsigned __int8 *)&dword_140051FE4,
          ActivityIdThread,
          0LL,
          0xDu,
          &v46);
      }
    }
    PopAdaptiveStandbyHandleBatteryUpdate((__int64)PopAdaptiveStandbyContext, (unsigned int *)&v36);
    goto LABEL_35;
  }
  if ( v10 == WNF_SEB_AUDIO_ACTIVITY )
  {
    v25 = 8;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v19 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(v7, a1, v8, v9);
    if ( !v19 )
    {
      v11 = -1073741772;
      KeLeaveCriticalRegion();
      goto LABEL_37;
    }
    v20 = ExpWnfReadStateData((__int64)v19, 0, &v28, (struct _KLOCK_ENTRIES *)v38, v25, (int *)&v25);
    v11 = 0;
    if ( v20 < 0 )
    {
      v11 = v20;
    }
    ExReleaseRundownProtection_0(v19 + 1);
    KeLeaveCriticalRegion();
    if ( v11 >= 0 )
    {
      if ( v25 == 8 )
      {
        byte_140F0C9A4 = (v38[0] & 2) != 0;
        if ( (unsigned int)dword_140E081F8 > 5 )
        {
          v24[0] = (v38[0] & 2) != 0;
          v40 = (int *)v24;
          v41 = 1LL;
          v21 = IoGetActivityIdThread();
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E081F8,
            (unsigned __int8 *)byte_140051FAB,
            v21,
            0LL,
            3u,
            v39);
        }
LABEL_35:
        v11 = 0;
        goto LABEL_37;
      }
      goto LABEL_6;
    }
  }
  else
  {
    if ( v10 == WNF_PO_SLEEPSTUDY_SESSION_CHANGE )
    {
      v25 = 16;
      v11 = ExQueryWnfStateData(a1, &v28, (struct _KLOCK_ENTRIES *)&v38[32], (struct _KLOCK_ENTRIES *)&v25);
      if ( v11 < 0 )
      {
        goto LABEL_37;
      }
      if ( v25 == 16 )
      {
        if ( (_DWORD)qword_140F0C9D8 == 1 && *(_DWORD *)&v38[40] != 2 || (_DWORD)qword_140F0C9D8 == 2 )
        {
          PopAdaptiveStandbyTraceSessionSettings();
        }
        if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline()
          && *(_DWORD *)&v38[40] == 1 )
        {
          dword_140F0CA08 = dword_140F0C904;
          unk_140F0C9E8 = xmmword_140F0C8E4;
          dword_140F0CA2C = dword_140F0C938;
          xmmword_140F0C9F8 = xmmword_140F0C8F4;
          unk_140F0CA0C = unk_140F0C918;
          xmmword_140F0CA1C = xmmword_140F0C928;
        }
        qword_140F0C9D0 = *(_QWORD *)&v38[32];
        LODWORD(qword_140F0C9D8) = *(_DWORD *)&v38[40];
        if ( (unsigned int)dword_140E081F8 > 5 )
        {
          v35 = *(_QWORD *)&v38[32];
          v40 = (int *)&v35;
          v42 = &v27;
          v30 = *(_DWORD *)&v38[44];
          v44 = &v30;
          v41 = 8LL;
          v27 = *(_DWORD *)&v38[40];
          v43 = 4LL;
          v45 = 4LL;
          v22 = IoGetActivityIdThread();
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E081F8,
            (unsigned __int8 *)word_140052392,
            v22,
            0LL,
            5u,
            v39);
        }
        if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline()
          && (_DWORD)qword_140F0C9D8 == 1 )
        {
          PopAdaptiveStandbyTraceSessionSettings();
        }
        goto LABEL_35;
      }
LABEL_6:
      v11 = -1073741789;
      goto LABEL_37;
    }
    v11 = -1073741811;
  }
LABEL_37:
  PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v40 = &v27;
    v27 = v11;
    v41 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E081F8,
      (unsigned __int8 *)byte_14005236D,
      (const GUID *)&v38[8],
      *(const GUID **)&v38[24],
      3u,
      v39);
  }
  IoClearActivityIdThread(*(LPCGUID *)&v38[24]);
  return (unsigned int)v11;
}
