/*
 * XREFs of ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x1800306C0
 * Callers:
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800031C8 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180031018 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppContainerRegistration::IsChildAppContainerSid(void *const a1, int *a2)
{
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = RtlGetAppContainerSidType(a1, &AppContainerSidType);
  if ( v4 < 0 )
  {
    return v4 | 0x10000000u;
  }
  else if ( AppContainerSidType == ChildAppContainerSidType )
  {
    *a2 = 1;
  }
  else if ( AppContainerSidType == ParentAppContainerSidType )
  {
    *a2 = 0;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
