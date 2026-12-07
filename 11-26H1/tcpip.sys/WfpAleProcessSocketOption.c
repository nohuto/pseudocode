/*
 * XREFs of WfpAleProcessSocketOption
 * Callers:
 *     InetInspectSocketOption
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     AleAcquireEndpointLockEx
 *     AleBfeEngineAccessCheck
 *     AleCalculateRedirectRecordsBufferSize
 *     AleRedirectRecordsDeserializeFromBuffer
 *     AleRedirectRecordsSerializeToBuffer
 *     AleReleaseEndpointLock
 *     memmove
 *     memset
 *     WfpAleCreateSecondaryAppMetaData
 *     WfpAlepDeletePeerTarget
 *     WfpAlepQuerySecurity
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleSecondaryAppMetaDataSoAccessCheck
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        __int16 *a3,
        SIZE_T a4,
        void *a5,
        __int64 a6,
        size_t *a7)
{
  size_t v10; // r13
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // ebx
  _DWORD *v17; // rdx
  int v18; // r8d
  __int64 Security; // rax
  __int64 v21; // rcx
  unsigned int SecondaryAppMetaData; // eax
  __int64 v23; // rax
  KSPIN_LOCK v24; // rdx
  size_t v25; // r8
  __int64 v26; // rax
  __int64 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  void *v32; // [rsp+68h] [rbp-98h] BYREF
  size_t v33; // [rsp+70h] [rbp-90h]
  size_t v34; // [rsp+78h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Src[64]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v37[40]; // [rsp+E0h] [rbp-20h] BYREF

  v32 = a5;
  v33 = a6;
  v10 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v37, 0, 0x98uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
          return (unsigned int)WfpAlepSetSecurity(SpinLock, a3, a4);
        }
      }
      else if ( a3 || a4 )
      {
        goto LABEL_12;
      }
      a3 = (__int16 *)&defaultSecuritySettings;
      a4 = 8LL;
      return (unsigned int)WfpAlepSetSecurity(SpinLock, a3, a4);
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        return (unsigned int)WfpAlepSetPeerTarget(SpinLock, a4, (__int64)a3);
      }
      goto LABEL_12;
    case -1744830261:
      if ( a4 >= 0x10 && (*a3 != 23 || a4 >= 0x1C) )
      {
        return (unsigned int)WfpAlepDeletePeerTarget((PKSPIN_LOCK)SpinLock, a3);
      }
      goto LABEL_12;
  }
  v16 = 0;
  switch ( a2 )
  {
    case -1744830260:
      LODWORD(v31) = 0;
      LODWORD(v30) = 0;
      LODWORD(v29) = 0;
      LODWORD(v28) = 0;
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, v28, 0LL, v29, 0LL, v30, 0LL, v31) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 40) == 6
        && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
      {
        *(_DWORD *)(SpinLock + 680) = *(_DWORD *)a3;
        return v16;
      }
      goto LABEL_30;
    case -1744830244:
      v13 = *(_QWORD **)(SpinLock + 448);
      v34 = 0LL;
      if ( !v13 )
      {
        goto LABEL_39;
      }
      v26 = AleCalculateRedirectRecordsBufferSize(v13, &v34);
      v16 = v26;
      if ( v26 )
      {
        return v16;
      }
      if ( v33 >= v34 )
      {
        return (unsigned int)AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 448), v32, v33, a7);
      }
      *a7 = v34;
      goto LABEL_42;
    case -1744830243:
      v24 = *(_QWORD *)(SpinLock + 448);
      if ( !v24 )
      {
LABEL_39:
        v18 = -1073741275;
        return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v18);
      }
      v25 = *(_QWORD *)(v24 + 488);
      if ( v33 >= v25 )
      {
        memmove(v32, *(const void **)(v24 + 480), v25);
        *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 488LL);
        return v16;
      }
      *a7 = v25;
LABEL_42:
      v18 = -1073741789;
      return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v18);
    case -1744830242:
      memset(&LockHandle, 0, sizeof(LockHandle));
      v32 = 0LL;
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock, v12, v14, v15) )
      {
        goto LABEL_23;
      }
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleProcessSocketOption");
      if ( *(_QWORD *)(SpinLock + 448) )
      {
        v16 = -1073741811;
      }
      else
      {
        v23 = AleRedirectRecordsDeserializeFromBuffer((unsigned __int64 *)a3, a4, (__int64 *)&v32);
        v16 = v23;
        if ( !v23 )
        {
          *(_QWORD *)(SpinLock + 448) = v32;
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x10000u);
          if ( (unsigned int)dword_14022C510 > 4 && tlgKeywordOn((__int64)&dword_14022C510, 4LL) )
          {
            WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
          }
        }
      }
LABEL_29:
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      return v16;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, v12, v14, v15) < 0 )
      {
LABEL_23:
        v18 = -1073741790;
        return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v18);
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleProcessSocketOption");
        if ( *(_QWORD *)(SpinLock + 712) )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v21, "WfpAleProcessSocketOption", -1073741637);
        }
        else
        {
          *(_QWORD *)(SpinLock + 720) = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4, (_QWORD *)(SpinLock + 712));
        }
        v16 = SecondaryAppMetaData;
        goto LABEL_29;
      }
LABEL_30:
      v18 = -1073741811;
      return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v18);
  }
  if ( a4 >= 0x90 )
  {
    if ( a4 >= 0x98 )
    {
      LODWORD(a4) = 152;
    }
    memmove(v37, a3, (unsigned int)a4);
    v17 = v37;
    if ( v37[0] == 2 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    if ( *(_DWORD *)(SpinLock + 40) != 6 )
    {
      goto LABEL_12;
    }
    v17 = 0LL;
    if ( (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
    {
      goto LABEL_12;
    }
  }
  v10 = 24LL;
LABEL_18:
  if ( v33 < v10 )
  {
    *a7 = v10;
LABEL_12:
    v18 = -2147483643;
    return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v13, "WfpAleProcessSocketOption", v18);
  }
  Security = WfpAlepQuerySecurity(SpinLock, (__int64)v17, (__int64)Src);
  v16 = Security;
  if ( !Security )
  {
    memmove(v32, Src, v10);
    *a7 = v10;
  }
  return v16;
}
