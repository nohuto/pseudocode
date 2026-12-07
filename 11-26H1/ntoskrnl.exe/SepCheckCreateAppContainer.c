/*
 * XREFs of SepCheckCreateAppContainer
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 * Callees:
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     RtlIsParentOfChildAppContainer
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SepCheckCreateAppContainer(PSID ChildAppContainerSid)
{
  PACCESS_TOKEN ClientToken; // rdi
  int IsParentOfChildAppContainer; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-28h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  ClientToken = SubjectContext.ClientToken;
  if ( SubjectContext.ClientToken )
  {
    if ( SubjectContext.ImpersonationLevel < SecurityImpersonation )
    {
      IsParentOfChildAppContainer = 0;
      goto LABEL_12;
    }
  }
  else
  {
    ClientToken = SubjectContext.PrimaryToken;
  }
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*((_DWORD *)ClientToken + 50) & 0x6000) == 0x2000 )
    {
      IsParentOfChildAppContainer = 1;
      goto LABEL_12;
    }
    IsParentOfChildAppContainer = 0;
  }
  else
  {
    IsParentOfChildAppContainer = *((_DWORD *)ClientToken + 50) & 0x2000;
    if ( IsParentOfChildAppContainer )
    {
      goto LABEL_12;
    }
  }
  if ( (*((_DWORD *)ClientToken + 50) & 0x4000) != 0 )
  {
    IsParentOfChildAppContainer = RtlIsParentOfChildAppContainer(*((PSID *)ClientToken + 98), ChildAppContainerSid);
  }
LABEL_12:
  SeReleaseSubjectContext(&SubjectContext);
  return IsParentOfChildAppContainer == 0 ? 0xC0000022 : 0;
}
