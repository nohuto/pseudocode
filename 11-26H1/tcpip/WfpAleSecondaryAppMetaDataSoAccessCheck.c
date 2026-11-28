/*
 * XREFs of WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x14012CEBC
 * Callers:
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x140086B48 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall WfpAleSecondaryAppMetaDataSoAccessCheck(__int64 a1)
{
  __int64 v1; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v3; // al
  unsigned int v4; // edx
  NTSTATUS AccessStatus; // [rsp+68h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+18h] BYREF

  if ( !SecondaryAppMetaDataSoSecurityDescriptor )
    return AleBfeEngineAccessCheck(a1);
  v1 = *(_QWORD *)(a1 + 488);
  AccessStatus = 0;
  GrantedAccess = 0;
  GenericMapping = IoGetFileObjectGenericMapping();
  v3 = SeAccessCheckFromState(
         SecondaryAppMetaDataSoSecurityDescriptor,
         (PTOKEN_ACCESS_INFORMATION)(v1 + 224),
         0LL,
         2u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  v4 = AccessStatus;
  if ( v3 )
    return 0;
  return v4;
}
