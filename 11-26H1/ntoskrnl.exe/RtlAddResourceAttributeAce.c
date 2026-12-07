/*
 * XREFs of RtlAddResourceAttributeAce
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlpConvertAbsoluteToRelativeSecurityAttribute
 *     RtlpValidAttribute
 *     RtlUShortAdd
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddResourceAttributeAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        ULONG AccessMask,
        PSID Sid,
        PCLAIM_SECURITY_ATTRIBUTES_INFORMATION AttributeInfo,
        PULONG ReturnLength)
{
  NTSTATUS v11; // ebx
  int v12; // ecx
  UCHAR AclRevision; // dl
  PCLAIM_SECURITY_ATTRIBUTE_V1 pAttributeV1; // rdi
  DWORD i; // ebx
  DWORD AttributeCount; // eax
  unsigned int *Pool2; // rax
  unsigned int *v18; // rdi
  size_t v19; // r12
  USHORT v20; // cx
  ULONG v21; // ecx
  unsigned int v22; // r8d
  PACL v23; // rdx
  __int64 v24; // r8
  _WORD *v25; // rsi
  ULONG v26; // edx
  char v27; // al
  UCHAR v29; // [rsp+20h] [rbp-E0h]
  USHORT pusResult[2]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int NumberOfBytes; // [rsp+2Ch] [rbp-D4h] BYREF
  ULONG NumberOfBytes_4; // [rsp+30h] [rbp-D0h]
  PVOID FirstFree; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v34[64]; // [rsp+40h] [rbp-C0h] BYREF

  NumberOfBytes_4 = AceFlags;
  FirstFree = 0LL;
  memset_0(v34, 0, sizeof(v34));
  NumberOfBytes = 256;
  if ( !ReturnLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *ReturnLength = 0;
  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v12 = *(_DWORD *)((char *)Sid + 2);
  if ( !v12 )
  {
    v12 = *((unsigned __int16 *)Sid + 3) - 256;
  }
  if ( v12 || *((_BYTE *)Sid + 1) != 1 || *((_DWORD *)Sid + 2) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= (unsigned __int8)AceRevision )
  {
    AclRevision = AceRevision;
  }
  v29 = AclRevision;
  if ( (AceFlags & 0xFFFFFFE0) != 0
    || AccessMask
    || !AttributeInfo
    || AttributeInfo->Version != 1
    || AttributeInfo->Reserved
    || !AttributeInfo->AttributeCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  pAttributeV1 = AttributeInfo->Attribute.pAttributeV1;
  for ( i = 0; ; ++i )
  {
    AttributeCount = AttributeInfo->AttributeCount;
    if ( i >= AttributeCount )
    {
      break;
    }
    if ( !RtlpValidAttribute((const wchar_t **)&pAttributeV1->Name) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++pAttributeV1;
  }
  if ( AttributeCount != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute(
          (__int64)AttributeInfo->Attribute.pAttributeV1,
          v34,
          &NumberOfBytes);
  if ( v11 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, NumberOfBytes, 'bPtR');
    v18 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute(
            (__int64)AttributeInfo->Attribute.pAttributeV1,
            Pool2,
            &NumberOfBytes);
  }
  else
  {
    v18 = v34;
  }
  if ( v11 >= 0 )
  {
    if ( RtlValidAcl(Acl) && RtlFirstFreeAce(Acl, &FirstFree) )
    {
      v19 = NumberOfBytes;
      v20 = 4 * *((unsigned __int8 *)Sid + 1) + 16;
      pusResult[0] = v20;
      if ( NumberOfBytes > 0xFFFF || RtlUShortAdd(v20, NumberOfBytes, pusResult) < 0 )
      {
        v11 = STATUS_INTEGER_OVERFLOW;
      }
      else
      {
        v21 = 8;
        *ReturnLength = 8;
        if ( Acl->AceCount )
        {
          v22 = 0;
          v23 = Acl + 1;
          do
          {
            ++v22;
            v21 += v23->AclSize;
            *ReturnLength = v21;
            v23 = (PACL)((char *)v23 + v23->AclSize);
          }
          while ( v22 < Acl->AceCount );
        }
        v24 = pusResult[0];
        v25 = FirstFree;
        v26 = v21 + pusResult[0];
        *ReturnLength = v26;
        if ( v25 && (char *)v25 + v24 <= (char *)Acl + Acl->AclSize )
        {
          v27 = NumberOfBytes_4;
          v25[1] = v24;
          *((_BYTE *)v25 + 1) = v27;
          *(_BYTE *)v25 = 18;
          *((_DWORD *)v25 + 1) = 0;
          RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, v25 + 4, Sid);
          memmove(&v25[2 * *((unsigned __int8 *)Sid + 1) + 8], v18, v19);
          ++Acl->AceCount;
          Acl->AclRevision = v29;
        }
        else
        {
          v11 = STATUS_ALLOTTED_SPACE_EXCEEDED;
          *ReturnLength = (v26 + 3) & 0xFFFFFFFC;
        }
      }
    }
    else
    {
      v11 = STATUS_INVALID_ACL;
    }
  }
  if ( v18 && v18 != v34 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  return v11;
}
