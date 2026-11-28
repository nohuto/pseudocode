/*
 * XREFs of WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0078FF0
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C0141694 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall WfpAleSecondaryAppMetaDataSoAccessCheck(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v4; // al
  unsigned int v5; // ecx
  NTSTATUS AccessStatus; // [rsp+68h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+18h] BYREF

  if ( !SecondaryAppMetaDataSoSecurityDescriptor )
    return AleBfeEngineAccessCheck(a1, a2);
  v2 = *(_QWORD *)(a1 + 448);
  GenericMapping = IoGetFileObjectGenericMapping();
  v4 = SeAccessCheckFromState(
         SecondaryAppMetaDataSoSecurityDescriptor,
         (PTOKEN_ACCESS_INFORMATION)(v2 + 104),
         0LL,
         2u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  v5 = AccessStatus;
  if ( v4 )
    return 0;
  return v5;
}
