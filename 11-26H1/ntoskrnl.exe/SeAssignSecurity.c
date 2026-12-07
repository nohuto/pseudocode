/*
 * XREFs of SeAssignSecurity
 * Callers:
 *     CmFcInitSystem2
 *     CmpCreateHiveRootCell
 * Callees:
 *     RtlpNewSecurityObject
 */

NTSTATUS __stdcall SeAssignSecurity(
        PSECURITY_DESCRIPTOR ParentDescriptor,
        PSECURITY_DESCRIPTOR ExplicitDescriptor,
        PSECURITY_DESCRIPTOR *NewDescriptor,
        BOOLEAN IsDirectoryObject,
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        PGENERIC_MAPPING GenericMapping,
        POOL_TYPE PoolType)
{
  int v7; // r10d

  v7 = 0;
  if ( ParentDescriptor )
  {
    if ( (!ExplicitDescriptor || (*((_BYTE *)ExplicitDescriptor + 2) & 4) == 0)
      && (LOBYTE(v7) = _bittest16((const signed __int16 *)ParentDescriptor + 1, 0xAu), !ExplicitDescriptor)
      || (*((_BYTE *)ExplicitDescriptor + 2) & 0x10) == 0 )
    {
      if ( _bittest16((const signed __int16 *)ParentDescriptor + 1, 0xBu) )
      {
        v7 |= 2u;
      }
    }
  }
  return RtlpNewSecurityObject(
           (__int64)ParentDescriptor,
           ExplicitDescriptor,
           NewDescriptor,
           0LL,
           0,
           IsDirectoryObject,
           v7,
           (__int64 *)SubjectContext,
           GenericMapping,
           0LL,
           0LL);
}
