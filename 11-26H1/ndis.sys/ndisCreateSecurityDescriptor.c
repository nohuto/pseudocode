/*
 * XREFs of ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisFdoInitializeSubsystem@@YAJXZ
 * Callees:
 *     ?ndisBuildDeviceAcl@@YAJPEAPEAU_ACL@@K@Z
 *     __security_check_cookie
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall ndisCreateSecurityDescriptor(PVOID Object, PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor, char a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _ACL *p_Acl; // r12
  int v8; // esi
  NTSTATUS ObjectSecurity; // ebx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  ACCESS_MASK v11; // r15d
  ULONG v12; // esi
  int v13; // edi
  ULONG v14; // edi
  ULONG v15; // ebx
  ULONG v16; // eax
  int v17; // r14d
  NTSTATUS v18; // eax
  SIZE_T v19; // rbx
  PVOID Pool2; // rax
  PSECURITY_DESCRIPTOR v21; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN MemoryAllocated[4]; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh]
  ACCESS_MASK AccessMask[2]; // [rsp+40h] [rbp-C8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-C0h] BYREF
  struct _ACL *v28; // [rsp+50h] [rbp-B8h] BYREF
  int v29; // [rsp+58h] [rbp-B0h]
  int v30; // [rsp+5Ch] [rbp-ACh]
  int v31; // [rsp+60h] [rbp-A8h]
  int v32; // [rsp+64h] [rbp-A4h]
  ULONG SecurityInformation; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE ModificationDescriptor[40]; // [rsp+70h] [rbp-98h] BYREF
  _ACL Acl; // [rsp+98h] [rbp-70h] BYREF

  IsEnabledDeviceUsageNoInline = Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline();
  p_Acl = 0LL;
  v32 = IsEnabledDeviceUsageNoInline;
  v28 = 0LL;
  MemoryAllocated[0] = 0;
  SecurityDescriptor = 0LL;
  *ObjectsSecurityDescriptor = 0LL;
  v8 = IsEnabledDeviceUsageNoInline;
  SecurityInformation = 4;
  ObjectSecurity = ObGetObjectSecurity(Object, &SecurityDescriptor, MemoryAllocated);
  if ( ObjectSecurity >= 0 && SecurityDescriptor )
  {
    if ( v8 )
    {
      p_Acl = &Acl;
      AccessMask[0] = 0x10000000;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      RtlMapGenericMask(AccessMask, FileObjectGenericMapping);
      v11 = AccessMask[0];
      v12 = RtlLengthSid(&unk_140103468) + 16;
      v29 = a3 & 2;
      if ( (a3 & 2) != 0 )
      {
        v12 += RtlLengthSid(&unk_140103458) + 8;
      }
      v13 = a3 & 8;
      v25 = v13;
      if ( (a3 & 8) != 0 )
      {
        v12 += RtlLengthSid(&unk_140103448) + 8;
      }
      v30 = a3 & 0x10;
      if ( (a3 & 0x10) != 0 )
      {
        v14 = RtlLengthSid(&unk_1401033F8);
        v15 = RtlLengthSid(&unk_1401033D8);
        v16 = v14 + 24 + v15 + RtlLengthSid(&unk_1401033B8);
        v13 = v25;
        v12 += v16;
      }
      v25 = a3 & 4;
      if ( (a3 & 4) != 0 )
      {
        v12 += RtlLengthSid(&unk_140103428) + 8;
      }
      v31 = a3 & 0x20;
      if ( (a3 & 0x20) != 0 )
      {
        v12 += RtlLengthSid(&unk_140103438) + 8;
      }
      LODWORD(v28) = a3 & 0x40;
      if ( (a3 & 0x40) != 0 )
      {
        v12 += RtlLengthSid(&unk_140103418) + 8;
      }
      v17 = a3 & 0x80;
      if ( v17 )
      {
        v12 += RtlLengthSid(&unk_140103398) + 8;
      }
      if ( v12 <= 0x300 )
      {
        ObjectSecurity = RtlCreateAcl(&Acl, v12, 2u);
        if ( ObjectSecurity >= 0 )
        {
          ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_140103468);
          if ( ObjectSecurity >= 0 )
          {
            if ( !v29 || (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_140103458), ObjectSecurity >= 0) )
            {
              if ( !v13 || (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_140103448), ObjectSecurity >= 0) )
              {
                if ( !v30
                  || (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_1401033F8), ObjectSecurity >= 0)
                  && (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_1401033D8), ObjectSecurity >= 0)
                  && (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_1401033B8), ObjectSecurity >= 0) )
                {
                  if ( !v25
                    || (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_140103428), ObjectSecurity >= 0) )
                  {
                    if ( !v31
                      || (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_140103438), ObjectSecurity >= 0) )
                    {
                      if ( !(_DWORD)v28
                        || (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_140103418), ObjectSecurity >= 0) )
                      {
                        if ( !v17
                          || (ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v11, &unk_140103398), ObjectSecurity >= 0) )
                        {
                          ObjectSecurity = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v8 = v32;
      }
      else
      {
        v8 = v32;
        ObjectSecurity = STATUS_BUFFER_TOO_SMALL;
      }
    }
    else
    {
      v18 = ndisBuildDeviceAcl(&v28, a3);
      p_Acl = v28;
      ObjectSecurity = v18;
    }
    if ( ObjectSecurity >= 0 )
    {
      RtlCreateSecurityDescriptor(ModificationDescriptor, 1u);
      RtlSetDaclSecurityDescriptor(ModificationDescriptor, 1u, p_Acl, 0);
      v19 = RtlLengthSecurityDescriptor(SecurityDescriptor);
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v19, 'esDN');
      v21 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, SecurityDescriptor, v19);
        *ObjectsSecurityDescriptor = v21;
        GenericMapping = IoGetFileObjectGenericMapping();
        ObjectSecurity = SeSetSecurityDescriptorInfo(
                           0LL,
                           &SecurityInformation,
                           ModificationDescriptor,
                           ObjectsSecurityDescriptor,
                           NonPagedPoolNx,
                           GenericMapping);
        if ( ObjectSecurity >= 0 )
        {
          if ( *ObjectsSecurityDescriptor != v21 )
          {
            ExFreePoolWithTag(v21, 0);
          }
          ObjectSecurity = 0;
        }
        else
        {
          ExFreePoolWithTag(*ObjectsSecurityDescriptor, 0);
          *ObjectsSecurityDescriptor = 0LL;
        }
      }
      else
      {
        ObjectSecurity = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated[0]);
  }
  if ( !v8 && p_Acl )
  {
    ExFreePoolWithTag(p_Acl, 0);
  }
  return (unsigned int)ObjectSecurity;
}
