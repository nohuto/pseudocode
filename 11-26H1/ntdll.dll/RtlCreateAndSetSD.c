/*
 * XREFs of RtlCreateAndSetSD
 * Callers:
 *     RtlCreateUserSecurityObject
 * Callees:
 *     RtlAddAce
 *     RtlAllocateHeap_0
 *     RtlCopySid
 *     RtlCreateAcl
 *     RtlFreeHeap_0
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 */

NTSTATUS RtlCreateAndSetSD(
        PRTL_ACE_DATA AceData,
        ULONG AceCount,
        PSID OwnerSid,
        PSID GroupSid,
        PSECURITY_DESCRIPTOR *NewSecurityDescriptor)
{
  struct _PEB *v5; // rbx
  unsigned int v6; // r12d
  __int64 v7; // rsi
  ULONG v8; // ebp
  ULONG v9; // r10d
  ULONG i; // eax
  int v11; // r8d
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  ACL *Heap_0; // rax
  ACL *v16; // rdi
  _DWORD *v17; // r14
  ACL *v18; // r15
  int Acl; // ebx
  ACL *v20; // rsi
  ACL *v21; // r13
  SIZE_T v22; // r8
  void *v23; // r12
  char *v24; // rax
  ULONG v25; // esi
  void *v26; // r11
  unsigned __int8 *v27; // r10
  int v28; // ebp
  ACCESS_MASK AccessMask; // edx
  UCHAR AceFlags; // al
  int InheritFlags; // ecx
  ULONG AceListLength; // ebp
  ACL *v33; // rax
  __int16 AclSize; // ax
  __int16 v35; // ax
  ACCESS_MASK v37; // edx
  HANDLE HeapHandle; // [rsp+30h] [rbp-58h]

  v5 = NtCurrentPeb();
  v6 = 0;
  v7 = 8LL;
  v8 = 8;
  v9 = 0;
  for ( i = AceCount; v9 < i; i = AceCount )
  {
    v11 = 4 * *((unsigned __int8 *)*AceData[v9].Sid + 1);
    if ( !AceData[v9].AceType || AceData[v9].AceType == 1 )
    {
      v12 = v7 + v11 + 20;
      if ( v12 < (unsigned int)v7 )
      {
        return STATUS_NO_MEMORY;
      }
      v7 = v12;
    }
    else
    {
      if ( AceData[v9].AceType != 2 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( v8 + v11 + 20 < v8 )
      {
        return STATUS_NO_MEMORY;
      }
      v8 += v11 + 20;
    }
    v13 = v11 + 20;
    ++v9;
    if ( v6 > v11 + 20 )
    {
      v13 = v6;
    }
    v6 = v13;
  }
  v14 = 40;
  if ( (_DWORD)v7 != 8 )
  {
    if ( (unsigned int)(v7 + 40) < 0x28 )
    {
      return STATUS_NO_MEMORY;
    }
    v14 = v7 + 40;
  }
  if ( v8 == 8 )
  {
    goto LABEL_19;
  }
  if ( v14 + v8 < v14 )
  {
    return STATUS_NO_MEMORY;
  }
  v14 += v8;
LABEL_19:
  HeapHandle = v5->ProcessHeap;
  Heap_0 = (ACL *)RtlAllocateHeap_0(HeapHandle, NtdllBaseTag + 1310720, v14);
  v16 = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  v17 = 0LL;
  v18 = Heap_0 + 5;
  if ( (_DWORD)v7 == 8 )
  {
    Acl = 0;
    v20 = Heap_0 + 5;
    v18 = 0LL;
  }
  else
  {
    Acl = RtlCreateAcl(Heap_0 + 5, v7, 2u);
    if ( Acl < 0 )
    {
      v23 = HeapHandle;
      goto LABEL_44;
    }
    v20 = (ACL *)((char *)v16 + v7 + 40);
  }
  v21 = 0LL;
  if ( v8 != 8 )
  {
    Acl = RtlCreateAcl(v20, v8, 2u);
    if ( Acl < 0 )
    {
      v23 = HeapHandle;
      goto LABEL_44;
    }
    v21 = v20;
  }
  v22 = v6;
  v23 = HeapHandle;
  v24 = (char *)RtlAllocateHeap_0(HeapHandle, NtdllBaseTag + 1310720, v22);
  v17 = v24;
  if ( !v24 )
  {
    Acl = -1073741801;
    goto LABEL_44;
  }
  v25 = 0;
  v26 = v24 + 8;
  while ( v25 < AceCount )
  {
    v27 = (unsigned __int8 *)*AceData[v25].Sid;
    v28 = 4 * v27[1];
    switch ( AceData[v25].AceType )
    {
      case 0u:
        AccessMask = AceData[v25].AccessMask;
        AceFlags = AceData[v25].AceFlags;
        LOBYTE(InheritFlags) = AceData[v25].InheritFlags;
        *(_BYTE *)v17 = 0;
        goto LABEL_31;
      case 1u:
        AccessMask = AceData[v25].AccessMask;
        AceFlags = AceData[v25].AceFlags;
        InheritFlags = AceData[v25].InheritFlags;
        *(_BYTE *)v17 = 1;
LABEL_31:
        v17[1] = AccessMask;
        *((_BYTE *)v17 + 1) = AceFlags | InheritFlags;
        AceListLength = v28 + 20;
        *((_WORD *)v17 + 1) = AceListLength;
        Acl = RtlCopySid(4 * v27[1] + 8, v26, v27);
        v33 = v18;
        break;
      case 2u:
        AceListLength = v28 + 20;
        v37 = AceData[v25].AccessMask;
        *((_BYTE *)v17 + 1) = AceData[v25].AceFlags | AceData[v25].InheritFlags;
        v17[1] = v37;
        *(_BYTE *)v17 = 2;
        *((_WORD *)v17 + 1) = AceListLength;
        Acl = RtlCopySid(4 * v27[1] + 8, v26, v27);
        v33 = v21;
        break;
      default:
        v33 = 0LL;
        AceListLength = v28 + 8;
        break;
    }
    if ( Acl < 0 )
    {
      goto LABEL_44;
    }
    Acl = RtlAddAce(v33, 2u, 0xFFFFFFFF, v17, AceListLength);
    if ( Acl < 0 )
    {
      goto LABEL_44;
    }
    ++v25;
    v26 = v17 + 2;
  }
  *(_OWORD *)&v16->AclRevision = 0LL;
  *(_OWORD *)&v16[2].AclRevision = 0LL;
  v16[4] = 0LL;
  v16->AclRevision = 1;
  Acl = RtlSetOwnerSecurityDescriptor(v16, OwnerSid, 0);
  if ( Acl >= 0 )
  {
    Acl = RtlSetGroupSecurityDescriptor(v16, GroupSid, 0);
    if ( Acl >= 0 )
    {
      if ( v16->AclRevision == 1 )
      {
        AclSize = v16->AclSize;
        if ( AclSize < 0 )
        {
          Acl = -1073741703;
        }
        else
        {
          v35 = AclSize | 4;
          v16[4] = 0LL;
          if ( v18 )
          {
            v16[4] = (ACL)v18;
          }
          v16->AclSize = v35 & 0xFFF7;
          Acl = RtlSetSaclSecurityDescriptor(v16, v21 != 0LL, v21, 0);
          if ( Acl >= 0 )
          {
            Acl = 0;
            *NewSecurityDescriptor = v16;
            goto LABEL_45;
          }
        }
      }
      else
      {
        Acl = -1073741736;
      }
    }
  }
LABEL_44:
  RtlFreeHeap_0(v23, 0, v16);
  if ( v17 )
  {
LABEL_45:
    RtlFreeHeap_0(v23, 0, v17);
  }
  return Acl;
}
