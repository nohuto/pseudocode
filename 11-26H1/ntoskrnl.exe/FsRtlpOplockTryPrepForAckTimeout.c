/*
 * XREFs of FsRtlpOplockTryPrepForAckTimeout
 * Callers:
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     __security_check_cookie
 *     ExAllocateFromNPagedLookasideList
 *     ExGetPreviousMode
 *     Feature_496401721__private_IsEnabledDeviceUsageNoInline
 *     Feature_OwnerAckTimeout__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     FsRtlpOplockIsSubjectToTimeout
 *     IoIsFileOriginRemote
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     memset_0
 *     PsReferenceSiloContext
 *     SeCaptureSubjectContext
 *     SePrivilegeCheck
 *     SeReleaseSubjectContext
 */

void __fastcall FsRtlpOplockTryPrepForAckTimeout(
        __int64 a1,
        struct _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        void **a5)
{
  KPROCESSOR_MODE PreviousMode; // bl
  bool v10; // zf
  _BYTE *v11; // rax
  BOOLEAN v12; // bl
  _QWORD *v13; // rax
  PVOID v14; // [rsp+20h] [rbp-50h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-48h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+48h] [rbp-28h] BYREF

  v10 = *(_DWORD *)(a4 + 8) == 0;
  LODWORD(v14) = 0;
  if ( !v10 )
  {
    goto LABEL_14;
  }
  *(_DWORD *)(a4 + 8) = 0x80000000;
  if ( IoIsFileOriginRemote(a2) )
  {
    *(_DWORD *)(a4 + 8) = -2147483646;
    return;
  }
  if ( a3 )
  {
    v11 = *(_BYTE **)(a3 + 184);
    PreviousMode = 1;
    if ( *v11 != 13 || *(_BYTE *)(a3 + 64) )
    {
      goto LABEL_10;
    }
    v10 = v11[1] == 4;
  }
  else
  {
    PreviousMode = ExGetPreviousMode();
    v10 = PreviousMode == 0;
  }
  if ( v10 )
  {
LABEL_11:
    *(_DWORD *)(a4 + 8) |= 4u;
    return;
  }
LABEL_10:
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  RequiredPrivileges.Privilege[0].Luid = (LUID)18LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v12 = SePrivilegeCheck(&RequiredPrivileges, &SubjectContext, PreviousMode);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v12 )
  {
    goto LABEL_11;
  }
  if ( !FsRtlpOplockGetThreadIntegrityLevel(KeGetCurrentThread(), &v14) )
  {
    *(_DWORD *)(a4 + 8) |= 1u;
    return;
  }
LABEL_14:
  if ( (unsigned int)Feature_OwnerAckTimeout__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( FsRtlpOplockIsSubjectToTimeout(a4) && !*a5 )
    {
      *a5 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&g_OplockAckTimeoutLookaside);
      if ( !(unsigned int)Feature_496401721__private_IsEnabledDeviceUsageNoInline() || *a5 )
      {
        memset_0(*a5, 0, 0xB8uLL);
        *((_QWORD *)*a5 + 20) = a1;
        *((_QWORD *)*a5 + 21) = a2;
        PsReferenceSiloContext(*((PVOID *)*a5 + 21));
        v13 = *a5;
        v13[18] = FsRtlpOplockAckTimeoutWorker;
        v13[19] = v13;
        v13[16] = 0LL;
        KeInitializeDpc((PRKDPC)*a5 + 1, (PKDEFERRED_ROUTINE)PfSnTracingStateDpcRoutine, *a5);
        KeInitializeTimerEx((PKTIMER)*a5, NotificationTimer);
        *((_DWORD *)*a5 + 44) = (_DWORD)v14;
      }
    }
  }
}
