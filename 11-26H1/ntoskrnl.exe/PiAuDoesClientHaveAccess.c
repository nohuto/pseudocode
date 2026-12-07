/*
 * XREFs of PiAuDoesClientHaveAccess
 * Callers:
 *     PiCMCreateDevice
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMGetDeviceIdList
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMSetDeviceProblem
 *     PiCMSetObjectProperty
 *     PiCMSetRegistryProperty
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 *     PiDqIrpPropertySet
 *     PiSwDispatch
 * Callees:
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PiAuDoesClientHaveAccess(ACCESS_MASK DesiredAccess)
{
  PSECURITY_DESCRIPTOR v1; // rbx
  BOOLEAN v3; // bl
  BOOLEAN v4; // cl
  int v5; // edx
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+50h] [rbp-28h] BYREF
  NTSTATUS AccessStatus; // [rsp+88h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp+18h] BYREF

  v1 = PiAuSecurityObject;
  GrantedAccess = 0;
  AccessStatus = 0;
  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  if ( PiAuSecurityObject )
  {
    SeCaptureSubjectContext(&SubjectSecurityContext);
    v3 = SeAccessCheck(
           v1,
           &SubjectSecurityContext,
           0,
           DesiredAccess,
           0,
           0LL,
           (PGENERIC_MAPPING)&PiAuSecurityObjectMapping,
           KeGetCurrentThread()->PreviousMode,
           &GrantedAccess,
           &AccessStatus);
    SeReleaseSubjectContext(&SubjectSecurityContext);
    v4 = v3;
    if ( AccessStatus < 0 )
    {
      v4 = 0;
    }
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = -1073741811;
  }
  result = v4;
  if ( v5 < 0 )
  {
    return 0LL;
  }
  return result;
}
