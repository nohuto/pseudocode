/*
 * XREFs of RtlSelfRelativeToAbsoluteSD
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

NTSTATUS RtlSelfRelativeToAbsoluteSD(
        PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor,
        PSECURITY_DESCRIPTOR AbsoluteSecurityDescriptor,
        PULONG AbsoluteSecurityDescriptorSize,
        PACL Dacl,
        PULONG DaclSize,
        PACL Sacl,
        PULONG SaclSize,
        PSID Owner,
        PULONG OwnerSize,
        PSID PrimaryGroup,
        PULONG PrimaryGroupSize)
{
  __int16 v11; // r10
  unsigned __int8 *v14; // rbx
  unsigned int v15; // r8d
  unsigned __int16 *v16; // rsi
  unsigned int v17; // edx
  unsigned __int8 *v18; // r14
  ULONG v19; // r9d
  unsigned __int16 *v20; // rdi
  unsigned int v21; // eax
  PULONG v22; // r10
  NTSTATUS result; // eax

  v11 = *((_WORD *)SelfRelativeSecurityDescriptor + 1);
  if ( v11 >= 0 )
  {
    return STATUS_BAD_DESCRIPTOR_FORMAT;
  }
  if ( !*((_DWORD *)SelfRelativeSecurityDescriptor + 1) )
  {
    v14 = 0LL;
    goto LABEL_38;
  }
  v14 = (unsigned __int8 *)SelfRelativeSecurityDescriptor + *((unsigned int *)SelfRelativeSecurityDescriptor + 1);
  if ( !v14 )
  {
LABEL_38:
    v15 = 0;
    goto LABEL_5;
  }
  v15 = (4 * v14[1] + 11) & 0xFFFFFFFC;
LABEL_5:
  if ( (v11 & 4) != 0 && *((_DWORD *)SelfRelativeSecurityDescriptor + 4) )
  {
    v16 = (unsigned __int16 *)((char *)SelfRelativeSecurityDescriptor
                             + *((unsigned int *)SelfRelativeSecurityDescriptor + 4));
    if ( v16 )
    {
      v17 = (v16[1] + 3) & 0xFFFFFFFC;
      goto LABEL_9;
    }
  }
  else
  {
    v16 = 0LL;
  }
  v17 = 0;
LABEL_9:
  if ( !*((_DWORD *)SelfRelativeSecurityDescriptor + 2) )
  {
    v18 = 0LL;
    goto LABEL_36;
  }
  v18 = (unsigned __int8 *)SelfRelativeSecurityDescriptor + *((unsigned int *)SelfRelativeSecurityDescriptor + 2);
  if ( !v18 )
  {
LABEL_36:
    v19 = 0;
    goto LABEL_12;
  }
  v19 = (4 * v18[1] + 11) & 0xFFFFFFFC;
LABEL_12:
  if ( (v11 & 0x10) != 0 && *((_DWORD *)SelfRelativeSecurityDescriptor + 3) )
  {
    v20 = (unsigned __int16 *)((char *)SelfRelativeSecurityDescriptor
                             + *((unsigned int *)SelfRelativeSecurityDescriptor + 3));
    if ( v20 )
    {
      v21 = (v20[1] + 3) & 0xFFFFFFFC;
      goto LABEL_15;
    }
  }
  else
  {
    v20 = 0LL;
  }
  v21 = 0;
LABEL_15:
  v22 = PrimaryGroupSize;
  if ( AbsoluteSecurityDescriptor
    && (v22 = PrimaryGroupSize, *AbsoluteSecurityDescriptorSize >= 0x28)
    && v15 <= *OwnerSize
    && v17 <= *DaclSize
    && v21 <= *SaclSize
    && v19 <= *PrimaryGroupSize )
  {
    memmove(AbsoluteSecurityDescriptor, SelfRelativeSecurityDescriptor, 0x14uLL);
    *((_WORD *)AbsoluteSecurityDescriptor + 1) &= ~0x8000u;
    *((_QWORD *)AbsoluteSecurityDescriptor + 1) = 0LL;
    *((_QWORD *)AbsoluteSecurityDescriptor + 2) = 0LL;
    *((_QWORD *)AbsoluteSecurityDescriptor + 3) = 0LL;
    *((_QWORD *)AbsoluteSecurityDescriptor + 4) = 0LL;
    if ( v14 )
    {
      memmove(Owner, v14, 4LL * v14[1] + 8);
      *((_QWORD *)AbsoluteSecurityDescriptor + 1) = Owner;
    }
    if ( v18 )
    {
      memmove(PrimaryGroup, v18, 4LL * v18[1] + 8);
      *((_QWORD *)AbsoluteSecurityDescriptor + 2) = PrimaryGroup;
    }
    if ( v20 )
    {
      memmove(Sacl, v20, v20[1]);
      *((_QWORD *)AbsoluteSecurityDescriptor + 3) = Sacl;
    }
    if ( v16 )
    {
      memmove(Dacl, v16, v16[1]);
      *((_QWORD *)AbsoluteSecurityDescriptor + 4) = Dacl;
    }
    return 0;
  }
  else
  {
    *AbsoluteSecurityDescriptorSize = 40;
    *v22 = v19;
    *OwnerSize = v15;
    *SaclSize = v21;
    result = STATUS_BUFFER_TOO_SMALL;
    *DaclSize = v17;
  }
  return result;
}
