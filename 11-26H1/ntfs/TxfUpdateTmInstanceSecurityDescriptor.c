/*
 * XREFs of TxfUpdateTmInstanceSecurityDescriptor @ 0x140034968
 * Callers:
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall TxfUpdateTmInstanceSecurityDescriptor(__int64 a1)
{
  PVOID v2; // rsi
  unsigned __int8 *v3; // r14
  ACL *v4; // r15
  ACL *Sacl; // r13
  PVOID PrimaryGroup; // r12
  PVOID PoolWithTag; // rdi
  NTSTATUS DaclSecurityDescriptor; // ebx
  ULONG v9; // eax
  unsigned __int16 i; // bx
  unsigned int v11; // ebx
  ACL *v12; // rax
  PVOID Owner; // rbx
  ULONG Size; // [rsp+60h] [rbp-C8h] BYREF
  _WORD Size_4[2]; // [rsp+64h] [rbp-C4h] BYREF
  ULONG AbsoluteSecurityDescriptorSize; // [rsp+68h] [rbp-C0h] BYREF
  ULONG PrimaryGroupSize; // [rsp+6Ch] [rbp-BCh] BYREF
  ULONG OwnerSize; // [rsp+70h] [rbp-B8h] BYREF
  ULONG SaclSize; // [rsp+74h] [rbp-B4h] BYREF
  ULONG DaclSize; // [rsp+78h] [rbp-B0h] BYREF
  PACL Acl; // [rsp+80h] [rbp-A8h]
  PVOID v23; // [rsp+88h] [rbp-A0h]
  PVOID v24; // [rsp+90h] [rbp-98h]
  PVOID P; // [rsp+98h] [rbp-90h]
  PACL Dacl; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-80h]
  ACL *v28; // [rsp+B0h] [rbp-78h]
  ACL *v29; // [rsp+B8h] [rbp-70h]
  PVOID v30; // [rsp+C0h] [rbp-68h]
  unsigned __int8 *v31; // [rsp+C8h] [rbp-60h]
  _DWORD v32[6]; // [rsp+D0h] [rbp-58h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+E8h] [rbp-40h] BYREF

  v27 = a1;
  v2 = 0LL;
  v24 = 0LL;
  AbsoluteSecurityDescriptorSize = 0;
  Dacl = 0LL;
  Size_4[0] = 0;
  Acl = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v3 = 0LL;
  v31 = 0LL;
  v32[0] = 80;
  v32[1] = -1476609712;
  v32[2] = -907901543;
  v32[3] = -294573354;
  v32[4] = 342927828;
  v32[5] = 138088443;
  v4 = 0LL;
  v28 = 0LL;
  Sacl = 0LL;
  v29 = 0LL;
  P = 0LL;
  PrimaryGroup = 0LL;
  v30 = 0LL;
  DaclSize = 0;
  SaclSize = 0;
  OwnerSize = 0;
  PrimaryGroupSize = 0;
  Size = 40;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x30667854u);
  v23 = PoolWithTag;
  memset(PoolWithTag, 0, 0x28uLL);
  DaclSecurityDescriptor = ZwQuerySecurityObject(*(HANDLE *)(a1 + 664), 4u, PoolWithTag, 0x28u, &Size);
  if ( DaclSecurityDescriptor == -1073741789 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    v23 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x30667854u);
    v23 = PoolWithTag;
    memset(PoolWithTag, 0, Size);
    DaclSecurityDescriptor = ZwQuerySecurityObject(*(HANDLE *)(v27 + 664), 4u, PoolWithTag, Size, &Size);
  }
  if ( DaclSecurityDescriptor >= 0 )
  {
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(PoolWithTag, (PBOOLEAN)Size_4 + 1, &Dacl, (PBOOLEAN)Size_4);
    if ( DaclSecurityDescriptor >= 0 )
    {
      v9 = RtlLengthRequiredSid(6u);
      v3 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x30667854u);
      v31 = v3;
      DaclSecurityDescriptor = RtlInitializeSid(v3, &IdentifierAuthority, 6u);
      if ( DaclSecurityDescriptor >= 0 )
      {
        for ( i = 0; i < 6u; ++i )
          *RtlSubAuthoritySid(v3, i) = v32[i];
        v11 = (unsigned __int16)(Dacl->AclSize + 4 * (v3[1] + 5));
        Acl = (PACL)ExAllocatePoolWithTag(
                      (POOL_TYPE)(PoolType | 0x10),
                      (unsigned __int16)(Dacl->AclSize + 4 * (v3[1] + 5)),
                      0x30667854u);
        memset(Acl, 0, v11);
        memmove(Acl, Dacl, Dacl->AclSize);
        v12 = Acl;
        Acl->AclSize = v11;
        DaclSecurityDescriptor = RtlAddAccessAllowedAce(v12, v12->AclRevision, 0x10000000u, v3);
        if ( DaclSecurityDescriptor >= 0 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(PoolWithTag, Size, 0) )
            goto LABEL_23;
          DaclSecurityDescriptor = RtlSelfRelativeToAbsoluteSD(
                                     PoolWithTag,
                                     0LL,
                                     &AbsoluteSecurityDescriptorSize,
                                     0LL,
                                     &DaclSize,
                                     0LL,
                                     &SaclSize,
                                     0LL,
                                     &OwnerSize,
                                     0LL,
                                     &PrimaryGroupSize);
          if ( DaclSecurityDescriptor == -1073741789 )
          {
            v2 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), AbsoluteSecurityDescriptorSize, 0x30667854u);
            v24 = v2;
            memset(v2, 0, AbsoluteSecurityDescriptorSize);
            if ( DaclSize )
            {
              v4 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), DaclSize, 0x30667854u);
              v28 = v4;
              memset(v4, 0, DaclSize);
            }
            if ( SaclSize )
            {
              Sacl = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), SaclSize, 0x30667854u);
              v29 = Sacl;
              memset(Sacl, 0, SaclSize);
            }
            if ( OwnerSize )
            {
              Owner = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), OwnerSize, 0x30667854u);
              P = Owner;
              memset(Owner, 0, OwnerSize);
            }
            else
            {
              Owner = P;
            }
            if ( PrimaryGroupSize )
            {
              PrimaryGroup = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), PrimaryGroupSize, 0x30667854u);
              v30 = PrimaryGroup;
              memset(PrimaryGroup, 0, PrimaryGroupSize);
            }
            DaclSecurityDescriptor = RtlSelfRelativeToAbsoluteSD(
                                       PoolWithTag,
                                       v2,
                                       &AbsoluteSecurityDescriptorSize,
                                       v4,
                                       &DaclSize,
                                       Sacl,
                                       &SaclSize,
                                       Owner,
                                       &OwnerSize,
                                       PrimaryGroup,
                                       &PrimaryGroupSize);
            if ( DaclSecurityDescriptor >= 0 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              PoolWithTag = v2;
              v23 = v2;
              Size = AbsoluteSecurityDescriptorSize;
              v24 = 0LL;
              AbsoluteSecurityDescriptorSize = 0;
LABEL_23:
              DaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(PoolWithTag, 1u, Acl, 0);
              v2 = 0LL;
              v24 = 0LL;
              if ( DaclSecurityDescriptor >= 0 )
              {
                DaclSecurityDescriptor = ZwSetSecurityObject(*(HANDLE *)(v27 + 664), 4u, PoolWithTag);
                v24 = 0LL;
              }
            }
          }
        }
      }
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  if ( Sacl )
    ExFreePoolWithTag(Sacl, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PrimaryGroup )
    ExFreePoolWithTag(PrimaryGroup, 0);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( Acl )
    ExFreePoolWithTag(Acl, 0);
  return (unsigned int)DaclSecurityDescriptor;
}
