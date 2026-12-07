/*
 * XREFs of PiDevCfgGetKeySecurityDescriptor
 * Callers:
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyDeviceKeys
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlAddAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlEqualSid
 *     RtlGetAce
 *     RtlGetAcesBufferSize
 *     RtlGetDaclSecurityDescriptor
 *     RtlGetOwnerSecurityDescriptor
 *     RtlLengthSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlValidSecurityDescriptor
 *     ZwQuerySecurityObject
 */

__int64 __fastcall PiDevCfgGetKeySecurityDescriptor(HANDLE Handle, char a2, _QWORD *a3, SECURITY_INFORMATION *a4)
{
  NTSTATUS v6; // eax
  int DaclSecurityDescriptor; // ebx
  _BYTE *v8; // rcx
  ACL *v9; // r12
  void *v10; // rdi
  BOOL v11; // esi
  ULONG v12; // ebx
  SECURITY_INFORMATION v13; // esi
  ULONG v14; // r14d
  _BYTE *Pool2; // r15
  NTSTATUS v16; // eax
  PACL v17; // r14
  ULONG i; // r13d
  BOOLEAN v19; // cl
  ULONG v20; // ebx
  ACL *v21; // rax
  ULONG v22; // eax
  PVOID v23; // rax
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-99h] BYREF
  BOOLEAN OwnerDefaulted[3]; // [rsp+31h] [rbp-98h] BYREF
  ULONG AcesBufferSize; // [rsp+34h] [rbp-95h] BYREF
  ULONG LengthNeeded; // [rsp+38h] [rbp-91h] BYREF
  PSID Owner; // [rsp+40h] [rbp-89h] BYREF
  PACL Dacl; // [rsp+48h] [rbp-81h] BYREF
  PVOID Ace; // [rsp+50h] [rbp-79h] BYREF
  PVOID AceList; // [rsp+58h] [rbp-71h] BYREF
  SECURITY_INFORMATION *v33; // [rsp+60h] [rbp-69h]
  _QWORD *v34; // [rsp+68h] [rbp-61h]
  _OWORD AbsoluteSecurityDescriptor[2]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v36; // [rsp+90h] [rbp-39h]
  _BYTE SecurityDescriptor[2]; // [rsp+A0h] [rbp-29h] BYREF
  __int16 v38; // [rsp+A2h] [rbp-27h]
  int v39; // [rsp+A8h] [rbp-21h]
  PSID Sid1; // [rsp+B0h] [rbp-19h]

  v33 = a4;
  v34 = a3;
  *a3 = 0LL;
  LengthNeeded = 0;
  Owner = 0LL;
  v36 = 0LL;
  DaclPresent = 0;
  Dacl = 0LL;
  Ace = 0LL;
  AceList = 0LL;
  AcesBufferSize = 0;
  memset(AbsoluteSecurityDescriptor, 0, sizeof(AbsoluteSecurityDescriptor));
  v6 = ZwQuerySecurityObject(Handle, (a2 != 0) + 2, SecurityDescriptor, 0x40u, &LengthNeeded);
  DaclSecurityDescriptor = v6;
  if ( v6 == STATUS_BUFFER_TOO_SMALL )
  {
    return (unsigned int)-1073741720;
  }
  if ( v6 < 0 )
  {
    return (unsigned int)DaclSecurityDescriptor;
  }
  if ( SecurityDescriptor[0] != 1 )
  {
    return (unsigned int)-1073741736;
  }
  if ( v38 >= 0 )
  {
    v8 = Sid1;
  }
  else if ( v39 )
  {
    v8 = &SecurityDescriptor[v39];
  }
  else
  {
    v8 = 0LL;
  }
  OwnerDefaulted[0] = (v38 & 2) != 0;
  if ( !v8 )
  {
    return (unsigned int)-1073741722;
  }
  if ( !RtlEqualSid(v8, PiDevCfgNullSid) )
  {
    return (unsigned int)-1073741720;
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    if ( a2
      && RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, OwnerDefaulted) >= 0
      && !OwnerDefaulted[0]
      && Owner )
    {
      v11 = RtlEqualSid(Owner, SeLocalSystemSid) != 0;
    }
    v12 = 240;
    v13 = v11 | 4;
    v14 = 240;
    while ( 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, 'cdpP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v16 = ZwQuerySecurityObject(Handle, v13, Pool2, v12, &LengthNeeded);
      DaclSecurityDescriptor = v16;
      if ( v16 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      v12 = LengthNeeded;
      if ( LengthNeeded <= v14 )
      {
        goto LABEL_48;
      }
      v14 = LengthNeeded;
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v16 >= 0 )
    {
      DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(Pool2, &DaclPresent, &Dacl, OwnerDefaulted);
      if ( DaclSecurityDescriptor >= 0 )
      {
        if ( DaclPresent && (v17 = Dacl) != 0LL )
        {
          DaclPresent = 0;
          for ( i = 0; i < v17->AceCount; ++i )
          {
            DaclSecurityDescriptor = RtlGetAce(v17, i, &Ace);
            if ( DaclSecurityDescriptor < 0 )
            {
              goto LABEL_55;
            }
            if ( !*(_BYTE *)Ace
              && (*((_DWORD *)Ace + 1) & 0xF003F) == 0xF003F
              && RtlEqualSid((char *)Ace + 8, SeLocalSystemSid) )
            {
              v19 = 1;
              goto LABEL_37;
            }
          }
          v19 = DaclPresent;
LABEL_37:
          if ( v19 )
          {
            *v33 = v13;
            *v34 = Pool2;
            return (unsigned int)DaclSecurityDescriptor;
          }
          v20 = RtlLengthSid(SeLocalSystemSid) + v17->AclSize + 8;
          v21 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v20, 'cdpP');
          v9 = v21;
          if ( !v21 )
          {
            goto LABEL_39;
          }
          DaclSecurityDescriptor = RtlCreateAcl(v21, v20, 2u);
          if ( DaclSecurityDescriptor >= 0 )
          {
            DaclSecurityDescriptor = RtlGetAce(v17, 0, &AceList);
            if ( DaclSecurityDescriptor >= 0 )
            {
              DaclSecurityDescriptor = RtlGetAcesBufferSize(v17, &AcesBufferSize);
              if ( DaclSecurityDescriptor >= 0 )
              {
                DaclSecurityDescriptor = RtlAddAce(v9, 2u, 0, AceList, AcesBufferSize);
                if ( DaclSecurityDescriptor >= 0 )
                {
                  DaclSecurityDescriptor = RtlpAddKnownAce(v9, 2u, 2, 983103, (unsigned __int8 *)SeLocalSystemSid, 0);
                  if ( DaclSecurityDescriptor >= 0 )
                  {
                    DaclSecurityDescriptor = RtlCreateSecurityDescriptor(AbsoluteSecurityDescriptor, 1u);
                    if ( DaclSecurityDescriptor >= 0 )
                    {
                      DaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(AbsoluteSecurityDescriptor, 1u, v9, 0);
                      if ( DaclSecurityDescriptor >= 0 )
                      {
                        if ( RtlValidSecurityDescriptor(AbsoluteSecurityDescriptor)
                          && (v22 = RtlLengthSecurityDescriptor(AbsoluteSecurityDescriptor),
                              AcesBufferSize = v22,
                              v22 >= 0x28) )
                        {
                          v23 = ExAllocatePool2(POOL_FLAG_PAGED, v22, 'cdpP');
                          v10 = v23;
                          if ( !v23 )
                          {
LABEL_39:
                            DaclSecurityDescriptor = -1073741670;
                            goto LABEL_55;
                          }
                          DaclSecurityDescriptor = RtlAbsoluteToSelfRelativeSD(
                                                     AbsoluteSecurityDescriptor,
                                                     v23,
                                                     &AcesBufferSize);
                          if ( DaclSecurityDescriptor >= 0 )
                          {
                            *v33 = v13;
                            *v34 = v10;
                            v10 = 0LL;
                          }
                        }
                        else
                        {
LABEL_48:
                          DaclSecurityDescriptor = -1073741595;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          DaclSecurityDescriptor = -1073741275;
        }
      }
    }
LABEL_55:
    if ( Pool2 != SecurityDescriptor )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
  }
  return (unsigned int)DaclSecurityDescriptor;
}
