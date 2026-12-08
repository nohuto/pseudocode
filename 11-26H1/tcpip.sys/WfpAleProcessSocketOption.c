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
  _QWORD *v12; // rcx
  unsigned int v13; // ebx
  _DWORD *v14; // rdx
  int v15; // r8d
  __int64 Security; // rax
  __int64 v18; // rcx
  unsigned int SecondaryAppMetaData; // eax
  __int64 v20; // rax
  KSPIN_LOCK v21; // rdx
  size_t v22; // r8
  __int64 v23; // rax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  void *v29; // [rsp+68h] [rbp-98h] BYREF
  size_t v30; // [rsp+70h] [rbp-90h]
  size_t v31; // [rsp+78h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Src[64]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v34[40]; // [rsp+E0h] [rbp-20h] BYREF

  v29 = a5;
  v30 = a6;
  v10 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v34, 0, 0x98uLL);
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
  v13 = 0;
  switch ( a2 )
  {
    case -1744830260:
      LODWORD(v28) = 0;
      LODWORD(v27) = 0;
      LODWORD(v26) = 0;
      LODWORD(v25) = 0;
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, v25, 0LL, v26, 0LL, v27, 0LL, v28) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 40) == 6
        && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
      {
        *(_DWORD *)(SpinLock + 680) = *(_DWORD *)a3;
        return v13;
      }
      goto LABEL_30;
    case -1744830244:
      v12 = *(_QWORD **)(SpinLock + 448);
      v31 = 0LL;
      if ( !v12 )
      {
        goto LABEL_39;
      }
      v23 = AleCalculateRedirectRecordsBufferSize(v12, &v31);
      v13 = v23;
      if ( v23 )
      {
        return v13;
      }
      if ( v30 >= v31 )
      {
        return (unsigned int)AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 448), v29, v30, a7);
      }
      *a7 = v31;
      goto LABEL_42;
    case -1744830243:
      v21 = *(_QWORD *)(SpinLock + 448);
      if ( !v21 )
      {
LABEL_39:
        v15 = -1073741275;
        return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v12, "WfpAleProcessSocketOption", v15);
      }
      v22 = *(_QWORD *)(v21 + 488);
      if ( v30 >= v22 )
      {
        memmove(v29, *(const void **)(v21 + 480), v22);
        *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 488LL);
        return v13;
      }
      *a7 = v22;
LABEL_42:
      v15 = -1073741789;
      return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v12, "WfpAleProcessSocketOption", v15);
    case -1744830242:
      memset(&LockHandle, 0, sizeof(LockHandle));
      v29 = 0LL;
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock) )
      {
        goto LABEL_23;
      }
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleProcessSocketOption");
      if ( *(_QWORD *)(SpinLock + 448) )
      {
        v13 = -1073741811;
      }
      else
      {
        v20 = AleRedirectRecordsDeserializeFromBuffer((unsigned __int64 *)a3, a4, (__int64 *)&v29);
        v13 = v20;
        if ( !v20 )
        {
          *(_QWORD *)(SpinLock + 448) = v29;
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x10000u);
          if ( (unsigned int)dword_14022C510 > 4 && tlgKeywordOn((__int64)&dword_14022C510, 4LL) )
          {
            WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
          }
        }
      }
LABEL_29:
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      return v13;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock) < 0 )
      {
LABEL_23:
        v15 = -1073741790;
        return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v12, "WfpAleProcessSocketOption", v15);
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleProcessSocketOption");
        if ( *(_QWORD *)(SpinLock + 712) )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v18, "WfpAleProcessSocketOption", -1073741637);
        }
        else
        {
          *(_QWORD *)(SpinLock + 720) = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4, (_QWORD *)(SpinLock + 712));
        }
        v13 = SecondaryAppMetaData;
        goto LABEL_29;
      }
LABEL_30:
      v15 = -1073741811;
      return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v12, "WfpAleProcessSocketOption", v15);
  }
  if ( a4 >= 0x90 )
  {
    if ( a4 >= 0x98 )
    {
      LODWORD(a4) = 152;
    }
    memmove(v34, a3, (unsigned int)a4);
    v14 = v34;
    if ( v34[0] == 2 )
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
    v14 = 0LL;
    if ( (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
    {
      goto LABEL_12;
    }
  }
  v10 = 24LL;
LABEL_18:
  if ( v30 < v10 )
  {
    *a7 = v10;
LABEL_12:
    v15 = -2147483643;
    return (unsigned int)WfpReportSysErrorAsNtStatus((__int64)v12, "WfpAleProcessSocketOption", v15);
  }
  Security = WfpAlepQuerySecurity(SpinLock, (__int64)v14, (__int64)Src);
  v13 = Security;
  if ( !Security )
  {
    memmove(v29, Src, v10);
    *a7 = v10;
  }
  return v13;
}
