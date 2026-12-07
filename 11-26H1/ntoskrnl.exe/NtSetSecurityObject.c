/*
 * XREFs of NtSetSecurityObject
 * Callers:
 *     DifNtSetSecurityObjectWrapper
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObject
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObReferenceObjectByHandle
 *     ObSetSecurityObjectByPointer
 *     RtlGetSaclSecurityDescriptor
 *     SeCaptureSecurityDescriptor
 *     SepRmGlobalSaclFind
 *     SeReleaseSecurityDescriptor
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeSetSecurityAccessMask
 */

NTSTATUS __stdcall NtSetSecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  void *v6; // r12
  PSECURITY_DESCRIPTOR v7; // r15
  SECURITY_INFORMATION v9; // edx
  bool v10; // cf
  int v11; // r14d
  NTSTATUS SaclSecurityDescriptor; // edi
  _QWORD *v13; // rsi
  void *v14; // r13
  int v15; // eax
  char v16; // al
  SECURITY_INFORMATION v17; // edx
  int v18; // eax
  BOOLEAN SaclDefaulted[8]; // [rsp+70h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptora; // [rsp+78h] [rbp-11h] BYREF
  void *v21; // [rsp+80h] [rbp-9h] BYREF
  PVOID P; // [rsp+88h] [rbp-1h] BYREF
  PVOID v23; // [rsp+90h] [rbp+7h] BYREF
  PVOID Object; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+A0h] [rbp+17h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+A8h] [rbp+1Fh] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+100h] [rbp+77h]
  __int64 *DesiredAccess; // [rsp+108h] [rbp+7Fh] BYREF

  v25 = 0LL;
  LODWORD(DesiredAccess) = 0;
  HandleInformation = 0LL;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  SecurityDescriptora = 0LL;
  v23 = 0LL;
  P = 0LL;
  if ( !SecurityDescriptor )
  {
    return STATUS_ACCESS_VIOLATION;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
    && (SecurityInformation & 0x200) != 0
    && KeGetCurrentThread()->PreviousMode )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (SecurityInformation & 0x10000) != 0 )
  {
    v9 = SecurityInformation & 0xFFFFFE00 | 0x17F;
    if ( (SecurityInformation & 0x80u) != 0 )
    {
      v9 = SecurityInformation | 0x1FF;
    }
    v10 = (SecurityInformation & 0x100) != 0;
    SecurityInformation = v9;
    if ( !v10 )
    {
      SecurityInformation = v9 & 0xFFFFFEFF;
    }
  }
  SeSetSecurityAccessMask(SecurityInformation, (int *)&DesiredAccess);
  v11 = (int)DesiredAccess;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  SaclSecurityDescriptor = ObReferenceObjectByHandle(
                             Handle,
                             (ACCESS_MASK)DesiredAccess,
                             0LL,
                             PreviousMode,
                             &Object,
                             &HandleInformation);
  if ( SaclSecurityDescriptor < 0 )
  {
    return SaclSecurityDescriptor;
  }
  v13 = Object;
  SaclSecurityDescriptor = SeCaptureSecurityDescriptor(
                             (unsigned __int16 *)SecurityDescriptor,
                             PreviousMode,
                             1,
                             1,
                             (unsigned __int16 **)&v25);
  if ( SaclSecurityDescriptor >= 0 )
  {
    v14 = (void *)v25;
    if ( (*(_BYTE *)(v25 + 2) & 0x10) == 0 && (SecurityInformation & 0x10000) != 0 )
    {
      SecurityInformation &= 0xFFFFFE07;
    }
    if ( (SecurityInformation & 1) != 0 && !*(_DWORD *)(v25 + 4)
      || (SecurityInformation & 2) != 0 && !*(_DWORD *)(v25 + 8) )
    {
      SeReleaseSecurityDescriptor((void *)v25, PreviousMode, 1);
      ObfDereferenceObject(v13);
      return STATUS_INVALID_SECURITY_DESCR;
    }
    if ( (HandleInformation.HandleAttributes & 4) == 0 )
    {
      v11 &= 0xFFF3FFFF;
    }
    if ( v11 )
    {
      v15 = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)v13, 8u, 0LL, &SecurityDescriptora);
      v7 = SecurityDescriptora;
      SaclSecurityDescriptor = v15;
      if ( v15 < 0 )
      {
LABEL_52:
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
        }
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 0);
        }
        SeReleaseSecurityDescriptor(v14, PreviousMode, 1);
        goto LABEL_57;
      }
      if ( (v11 & 0xFEFFFFFF) != 0 )
      {
        LOBYTE(DesiredAccess) = 0;
        SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(
                                   SecurityDescriptora,
                                   (PBOOLEAN)&DesiredAccess,
                                   (PACL *)&HandleInformation,
                                   SaclDefaulted);
        v16 = (char)DesiredAccess;
        if ( !(_BYTE)DesiredAccess )
        {
          DesiredAccess = 0LL;
          v16 = (unsigned int)SepRmGlobalSaclFind(
                                &DesiredAccess,
                                0LL,
                                (PCWCH *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v13 - 24) ^ ((unsigned __int16)((_WORD)v13 - 48) >> 8))]
                                        + 16),
                                1) != -1073741772;
        }
        if ( SaclSecurityDescriptor < 0 )
        {
          goto LABEL_52;
        }
        if ( v16 )
        {
          v17 = ((v11 & 0x80000) != 0 ? SecurityInformation & 0x13 : 0) | 4;
          if ( (v11 & 0x40000) == 0 )
          {
            v17 = (v11 & 0x80000) != 0 ? SecurityInformation & 0x13 : 0;
          }
          v18 = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)v13, v17, 0LL, &v21);
          v6 = v21;
          SaclSecurityDescriptor = v18;
          if ( v18 < 0 )
          {
            goto LABEL_52;
          }
        }
        else
        {
          v11 &= 0xFFF3FFFF;
        }
      }
    }
    if ( (SecurityInformation & 0x40) == 0
      || ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((_BYTE *)v13 - 24) ^ ((unsigned __int16)((_WORD)v13 - 48) >> 8))) == *((_BYTE *)IoFileObjectType + 40)
      && (*(_DWORD *)(v13[1] + 52LL) & 0x10) != 0
      || (SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)v13, 0x40u, 0LL, &P),
          SaclSecurityDescriptor >= 0) )
    {
      if ( (LODWORD(DesiredAccess) = SecurityInformation & 0x20, (SecurityInformation & 0x20) == 0)
        || ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((_BYTE *)v13 - 24) ^ ((unsigned __int16)((_WORD)v13 - 48) >> 8))) == *((_BYTE *)IoFileObjectType + 40)
        && (*(_DWORD *)(v13[1] + 52LL) & 0x10) != 0
        || (SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)v13, 0x20u, 0LL, &v23),
            SaclSecurityDescriptor >= 0) )
      {
        SaclSecurityDescriptor = ObSetSecurityObjectByPointer((__int64)v13, SecurityInformation, (__int64)v14);
        if ( SaclSecurityDescriptor >= 0 && (v11 || (_DWORD)DesiredAccess) )
        {
          SeSecurityDescriptorChangedAuditAlarm(
            0LL,
            v13,
            (UNICODE_STRING *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v13 - 24) ^ ((unsigned __int16)((_WORD)v13 - 48) >> 8))]
                             + 16),
            0LL,
            (unsigned __int64)Handle,
            0,
            v11,
            SecurityInformation,
            (__int64)v6,
            (__int64)v7,
            (__int64)v23,
            (__int64)P,
            (__int64)v14);
        }
      }
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
    }
    goto LABEL_52;
  }
LABEL_57:
  ObfDereferenceObject(v13);
  return SaclSecurityDescriptor;
}
