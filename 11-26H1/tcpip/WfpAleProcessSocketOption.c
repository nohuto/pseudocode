/*
 * XREFs of WfpAleProcessSocketOption @ 0x140102568
 * Callers:
 *     InetInspectSocketOption @ 0x14010248C (InetInspectSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     AleBfeEngineAccessCheck @ 0x140086B48 (AleBfeEngineAccessCheck.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x14012CEBC (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAlepQuerySecurity @ 0x14012F894 (WfpAlepQuerySecurity.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x14013100C (WfpAleCreateSecondaryAppMetaData.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1401746AC (AleCalculateRedirectRecordsBufferSize.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x140174D6C (AleRedirectRecordsSerializeToBuffer.c)
 *     WfpAlepDeletePeerTarget @ 0x1401767F8 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        _WORD *a3,
        size_t a4,
        void *a5,
        unsigned __int64 a6,
        size_t *a7)
{
  size_t v10; // r13
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // r8d
  int v15; // eax
  __int64 Security; // rax
  __int64 v17; // rcx
  int SecondaryAppMetaData; // eax
  KSPIN_LOCK v19; // rdx
  size_t v20; // r8
  void *v22; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-90h]
  unsigned __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Src[64]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v27[40]; // [rsp+E0h] [rbp-20h] BYREF

  v22 = a5;
  v23 = a6;
  v10 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v27, 0, 0x98uLL);
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
LABEL_67:
          v15 = WfpAlepSetSecurity((PKSPIN_LOCK)SpinLock, a3, a4);
          goto LABEL_68;
        }
      }
      else if ( a3 || a4 )
      {
        goto LABEL_12;
      }
      a3 = &defaultSecuritySettings;
      a4 = 8LL;
      goto LABEL_67;
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        v15 = WfpAlepSetPeerTarget((PKSPIN_LOCK)SpinLock);
        goto LABEL_68;
      }
      goto LABEL_12;
    case -1744830261:
      if ( a4 >= 0x10 && (*a3 != 23 || a4 >= 0x1C) )
      {
        v15 = WfpAlepDeletePeerTarget((PKSPIN_LOCK)SpinLock);
        goto LABEL_68;
      }
      goto LABEL_12;
  }
  LODWORD(v13) = 0;
  switch ( a2 )
  {
    case -1744830260:
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, 0, 0LL, 0, 0LL, 0, 0LL, 0) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 40) == 6
        && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
      {
        *(_DWORD *)(SpinLock + 680) = *(_DWORD *)a3;
        return (unsigned int)v13;
      }
      goto LABEL_30;
    case -1744830244:
      v12 = *(_QWORD *)(SpinLock + 448);
      v24 = 0LL;
      if ( !v12 )
        goto LABEL_39;
      v13 = AleCalculateRedirectRecordsBufferSize(v12, &v24);
      if ( v13 )
        return (unsigned int)v13;
      if ( v23 >= v24 )
      {
        v15 = AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 448), v22, v23, a7);
        goto LABEL_68;
      }
      *a7 = v24;
      goto LABEL_42;
    case -1744830243:
      v19 = *(_QWORD *)(SpinLock + 448);
      if ( !v19 )
      {
LABEL_39:
        v14 = -1073741275;
        goto LABEL_13;
      }
      v20 = *(_QWORD *)(v19 + 488);
      if ( v23 >= v20 )
      {
        memmove(v22, *(const void **)(v19 + 480), v20);
        *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 488LL);
        return (unsigned int)v13;
      }
      *a7 = v20;
LABEL_42:
      v14 = -1073741789;
      goto LABEL_13;
    case -1744830242:
      memset(&LockHandle, 0, sizeof(LockHandle));
      v22 = 0LL;
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock) )
        goto LABEL_23;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
      if ( *(_QWORD *)(SpinLock + 448) )
      {
        LODWORD(v13) = -1073741811;
      }
      else
      {
        v13 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v22);
        if ( !v13 )
        {
          *(_QWORD *)(SpinLock + 448) = v22;
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x10000u);
          if ( (unsigned int)dword_14022C510 > 4 )
          {
            if ( (unsigned __int8)tlgKeywordOn(&dword_14022C510, 4LL) )
              WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
          }
        }
      }
LABEL_29:
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      return (unsigned int)v13;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock) < 0 )
      {
LABEL_23:
        v14 = -1073741790;
        goto LABEL_13;
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
        if ( *(_QWORD *)(SpinLock + 712) )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v17, (int)"WfpAleProcessSocketOption", -1073741637);
        }
        else
        {
          *(_QWORD *)(SpinLock + 720) = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4);
        }
        LODWORD(v13) = SecondaryAppMetaData;
        goto LABEL_29;
      }
LABEL_30:
      v14 = -1073741811;
      goto LABEL_13;
  }
  if ( a4 >= 0x90 )
  {
    if ( a4 >= 0x98 )
      LODWORD(a4) = 152;
    memmove(v27, a3, (unsigned int)a4);
    if ( v27[0] == 2 )
      goto LABEL_18;
  }
  else if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
  {
    goto LABEL_12;
  }
  v10 = 24LL;
LABEL_18:
  if ( v23 < v10 )
  {
    *a7 = v10;
LABEL_12:
    v14 = -2147483643;
LABEL_13:
    v15 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleProcessSocketOption", v14);
LABEL_68:
    LODWORD(v13) = v15;
    return (unsigned int)v13;
  }
  Security = WfpAlepQuerySecurity((PKSPIN_LOCK)SpinLock);
  LODWORD(v13) = Security;
  if ( !Security )
  {
    memmove(v22, Src, v10);
    *a7 = v10;
  }
  return (unsigned int)v13;
}
