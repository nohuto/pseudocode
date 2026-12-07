/*
 * XREFs of RtlpSysVolCheckOwnerAndSecurity
 * Callers:
 *     RtlCreateSystemVolumeInformationFolder
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     NtQuerySecurityObject
 *     NtSetSecurityObject
 *     RtlEqualSid
 *     RtlGetAce
 *     RtlGetDaclSecurityDescriptor
 *     RtlGetOwnerSecurityDescriptor
 *     RtlMakeSelfRelativeSD
 *     RtlSelfRelativeToAbsoluteSD2
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 */

__int64 __fastcall RtlpSysVolCheckOwnerAndSecurity(HANDLE Handle, PACL Dacl)
{
  PVOID Pool2; // rbx
  NTSTATUS DaclSecurityDescriptor; // edi
  void *v7; // rcx
  ULONG i; // esi
  NTSTATUS v9; // eax
  _BYTE *v10; // rdi
  NTSTATUS SelfRelativeSD; // eax
  ULONG v12; // esi
  PVOID v13; // rax
  void *v14; // rdi
  NTSTATUS v15; // ebx
  PVOID v16; // rax
  void *v17; // rdi
  NTSTATUS v18; // esi
  BOOLEAN DaclPresent[4]; // [rsp+30h] [rbp-39h] BYREF
  ULONG Length; // [rsp+34h] [rbp-35h] BYREF
  BOOLEAN DaclDefaulted[8]; // [rsp+38h] [rbp-31h] BYREF
  PACL Dacla; // [rsp+40h] [rbp-29h] BYREF
  PVOID Ace; // [rsp+48h] [rbp-21h] BYREF
  PSID Owner; // [rsp+50h] [rbp-19h] BYREF
  __int16 Sid2; // [rsp+58h] [rbp-11h] BYREF
  int v26; // [rsp+5Ah] [rbp-Fh]
  __int16 v27; // [rsp+5Eh] [rbp-Bh]
  int v28; // [rsp+60h] [rbp-9h]
  int v29; // [rsp+64h] [rbp-5h]
  __int16 v30; // [rsp+70h] [rbp+7h] BYREF
  int v31; // [rsp+72h] [rbp+9h]
  __int16 v32; // [rsp+76h] [rbp+Dh]
  int v33; // [rsp+78h] [rbp+Fh]

  Length = 0;
  Owner = 0LL;
  DaclPresent[0] = 0;
  Ace = 0LL;
  Dacla = 0LL;
  if ( NtQuerySecurityObject(Handle, 5u, 0LL, 0, &Length) != STATUS_BUFFER_TOO_SMALL )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'SloV');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  DaclSecurityDescriptor = NtQuerySecurityObject(Handle, 5u, Pool2, Length, &Length);
  v7 = Pool2;
  if ( DaclSecurityDescriptor < 0 )
  {
    goto LABEL_6;
  }
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(Pool2, DaclPresent, &Dacla, DaclDefaulted);
  v7 = Pool2;
  if ( DaclSecurityDescriptor < 0 )
  {
    goto LABEL_6;
  }
  DaclSecurityDescriptor = RtlGetOwnerSecurityDescriptor(Pool2, &Owner, DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
LABEL_9:
    v7 = Pool2;
LABEL_6:
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)DaclSecurityDescriptor;
  }
  v31 = 0;
  v26 = 0;
  v30 = 257;
  v32 = 1280;
  v33 = 18;
  Sid2 = 513;
  v27 = 1280;
  v28 = 32;
  v29 = 544;
  if ( Owner && RtlEqualSid(Owner, &Sid2) && DaclPresent[0] && Dacla )
  {
    for ( i = 0; ; ++i )
    {
      v9 = RtlGetAce(Dacla, i, &Ace);
      v10 = Ace;
      if ( v9 < 0 )
      {
        v10 = 0LL;
      }
      Ace = v10;
      if ( !v10 )
      {
        break;
      }
      if ( !*v10 && RtlEqualSid(v10 + 8, &v30) )
      {
        if ( (v10[1] & 3) == 3 )
        {
          DaclSecurityDescriptor = 0;
          goto LABEL_9;
        }
        v10[1] |= 3u;
        SelfRelativeSD = NtSetSecurityObject(Handle, 4u, Pool2);
        goto LABEL_30;
      }
    }
  }
  LODWORD(Dacla) = Length;
  if ( RtlSelfRelativeToAbsoluteSD2(Pool2, (PULONG)&Dacla) == STATUS_BUFFER_TOO_SMALL )
  {
    v12 = (unsigned int)Dacla;
    v13 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Dacla, 'SloV');
    v14 = v13;
    if ( !v13 )
    {
      goto LABEL_34;
    }
    memmove(v13, Pool2, Length);
    ExFreePoolWithTag(Pool2, 0);
    Length = v12;
    v15 = RtlSelfRelativeToAbsoluteSD2(v14, &Length);
    if ( v15 < 0 )
    {
      ExFreePoolWithTag(v14, 0);
      return (unsigned int)v15;
    }
    Pool2 = v14;
  }
  SelfRelativeSD = RtlSetOwnerSecurityDescriptor(Pool2, &Sid2, 0);
  if ( SelfRelativeSD < 0
    || (SelfRelativeSD = RtlSetDaclSecurityDescriptor(Pool2, 1u, Dacl, 0), SelfRelativeSD < 0)
    || (LODWORD(Dacla) = 0,
        SelfRelativeSD = RtlMakeSelfRelativeSD(Pool2, 0LL, (PULONG)&Dacla),
        SelfRelativeSD != STATUS_BUFFER_TOO_SMALL) )
  {
LABEL_30:
    DaclSecurityDescriptor = SelfRelativeSD;
    goto LABEL_9;
  }
  v16 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Dacla, 'SloV');
  v17 = v16;
  if ( !v16 )
  {
LABEL_34:
    DaclSecurityDescriptor = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_9;
  }
  v18 = RtlMakeSelfRelativeSD(Pool2, v16, (PULONG)&Dacla);
  ExFreePoolWithTag(Pool2, 0);
  if ( v18 >= 0 )
  {
    Length = (unsigned int)Dacla;
    v18 = NtSetSecurityObject(Handle, 5u, v17);
  }
  ExFreePoolWithTag(v17, 0);
  return (unsigned int)v18;
}
