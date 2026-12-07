/*
 * XREFs of RtlAddAce
 * Callers:
 *     RtlCreateAndSetSD
 * Callees:
 *     RtlValidAcl
 */

NTSTATUS RtlAddAce(PACL Acl, ULONG AceRevision, ULONG StartingAceIndex, PVOID AceList, ULONG AceListLength)
{
  PACL v9; // r10
  ULONG AceCount; // ebp
  ULONG v11; // r9d
  PACL v12; // r11
  ACL *v13; // rdx
  PACL v14; // r9
  char *v15; // r11
  unsigned __int8 AclRevision; // r12
  char *v17; // rcx
  __int16 v18; // r13
  ULONG i; // ecx
  __int64 j; // r9
  unsigned __int8 v21; // al
  __int64 v22; // rcx
  ULONG k; // eax
  __int64 v24; // rdx
  NTSTATUS result; // eax
  unsigned __int8 v26; // al

  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = Acl + 1;
  AceCount = Acl->AceCount;
  v11 = 0;
  v12 = Acl + 1;
  v13 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v11 < AceCount )
  {
    if ( v12 >= v13 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++v11;
    v12 = (PACL)((char *)v12 + v12->AclSize);
  }
  v14 = 0LL;
  if ( v12 <= v13 )
  {
    v14 = v12;
  }
  v15 = (char *)AceList + AceListLength;
  AclRevision = AceRevision;
  v17 = (char *)AceList;
  if ( (unsigned __int8)AceRevision <= Acl->AclRevision )
  {
    AclRevision = Acl->AclRevision;
  }
  v18 = 0;
  while ( v17 < v15 )
  {
    v26 = *v17;
    if ( (unsigned __int8)*v17 > 3u )
    {
      if ( v26 <= 4u )
      {
        if ( AceRevision < 3 )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else if ( v26 <= 8u )
      {
        if ( AceRevision < 4 )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else if ( !*((_WORD *)v17 + 1) )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    v17 += *((unsigned __int16 *)v17 + 1);
    ++v18;
  }
  if ( v17 > v15 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v14 || (PACL)((char *)v14 + AceListLength) > v13 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  for ( i = 0; i < StartingAceIndex; v9 = (PACL)((char *)v9 + v9->AclSize) )
  {
    if ( i >= AceCount )
    {
      break;
    }
    ++i;
  }
  for ( j = (unsigned int)((_DWORD)v14 - (_DWORD)v9 - 1); (int)j >= 0; *(&v9->AclRevision + v22) = v21 )
  {
    v21 = *(&v9->AclRevision + j);
    v22 = (unsigned int)j + AceListLength;
    j = (unsigned int)(j - 1);
  }
  for ( k = 0; k < AceListLength; *(&v9->AclRevision + v24) = *((_BYTE *)AceList + v24) )
  {
    v24 = (int)k++;
  }
  Acl->AceCount += v18;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
