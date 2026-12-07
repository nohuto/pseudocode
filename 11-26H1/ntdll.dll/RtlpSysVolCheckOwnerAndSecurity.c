/*
 * XREFs of RtlpSysVolCheckOwnerAndSecurity
 * Callers:
 *     RtlCreateSystemVolumeInformationFolder
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtQuerySecurityObject
 *     NtSetSecurityObject
 *     RtlEqualSid
 *     RtlGetAce
 *     RtlMakeSelfRelativeSD
 *     RtlpSysVolAllocate
 *     RtlpSysVolFree
 *     RtlSelfRelativeToAbsoluteSD2
 *     RtlSetOwnerSecurityDescriptor
 */

__int64 __fastcall RtlpSysVolCheckOwnerAndSecurity(HANDLE Handle, __int64 a2)
{
  _BYTE *v4; // rbx
  NTSTATUS v5; // edi
  __int16 v6; // ax
  char v7; // di
  ACL *v8; // rsi
  _BYTE *v9; // r8
  ULONG i; // r14d
  NTSTATUS v11; // eax
  _BYTE *v12; // rdi
  ULONG v13; // esi
  PVOID v14; // rax
  void *v15; // rdi
  NTSTATUS v16; // ebx
  NTSTATUS SelfRelativeSD; // eax
  __int16 v18; // ax
  __int16 v19; // ax
  PVOID v20; // rax
  void *v21; // rdi
  NTSTATUS v22; // esi
  ULONG Length; // [rsp+30h] [rbp-39h] BYREF
  PVOID Ace; // [rsp+38h] [rbp-31h] BYREF
  __int16 Sid2; // [rsp+40h] [rbp-29h] BYREF
  int v27; // [rsp+42h] [rbp-27h]
  __int16 v28; // [rsp+46h] [rbp-23h]
  int v29; // [rsp+48h] [rbp-21h]
  int v30; // [rsp+4Ch] [rbp-1Dh]
  __int16 v31; // [rsp+58h] [rbp-11h] BYREF
  int v32; // [rsp+5Ah] [rbp-Fh]
  __int16 v33; // [rsp+5Eh] [rbp-Bh]
  int v34; // [rsp+60h] [rbp-9h]

  Length = 0;
  Ace = 0LL;
  if ( NtQuerySecurityObject(Handle, 5u, 0LL, 0, &Length) != STATUS_BUFFER_TOO_SMALL )
  {
    return 0LL;
  }
  v4 = RtlpSysVolAllocate(Length);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  v5 = NtQuerySecurityObject(Handle, 5u, v4, Length, &Length);
  if ( v5 < 0 )
  {
LABEL_35:
    RtlpSysVolFree(v4);
    return (unsigned int)v5;
  }
  if ( *v4 != 1 )
  {
LABEL_34:
    v5 = STATUS_UNKNOWN_REVISION;
    goto LABEL_35;
  }
  v6 = *((_WORD *)v4 + 1);
  if ( (v6 & 4) != 0 )
  {
    v7 = 1;
    if ( v6 >= 0 )
    {
      v8 = (ACL *)*((_QWORD *)v4 + 4);
      goto LABEL_9;
    }
    if ( *((_DWORD *)v4 + 4) )
    {
      v8 = (ACL *)&v4[*((unsigned int *)v4 + 4)];
      goto LABEL_9;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = 0LL;
LABEL_9:
  if ( v6 >= 0 )
  {
    v9 = (_BYTE *)*((_QWORD *)v4 + 1);
  }
  else if ( *((_DWORD *)v4 + 1) )
  {
    v9 = &v4[*((unsigned int *)v4 + 1)];
  }
  else
  {
    v9 = 0LL;
  }
  v33 = 1280;
  v28 = 1280;
  v31 = 257;
  v32 = 0;
  v34 = 18;
  Sid2 = 513;
  v27 = 0;
  v29 = 32;
  v30 = 544;
  if ( v9 && RtlEqualSid(v9, &Sid2) && v7 && v8 )
  {
    for ( i = 0; ; ++i )
    {
      v11 = RtlGetAce(v8, i, &Ace);
      v12 = Ace;
      if ( v11 < 0 )
      {
        v12 = 0LL;
      }
      Ace = v12;
      if ( !v12 )
      {
        break;
      }
      if ( !*v12 && RtlEqualSid(v12 + 8, &v31) )
      {
        if ( (v12[1] & 3) != 3 )
        {
          v12[1] |= 3u;
          SelfRelativeSD = NtSetSecurityObject(Handle, 4u, v4);
          goto LABEL_41;
        }
        v5 = 0;
        goto LABEL_35;
      }
    }
  }
  LODWORD(Ace) = Length;
  if ( RtlSelfRelativeToAbsoluteSD2(v4, (PULONG)&Ace) == STATUS_BUFFER_TOO_SMALL )
  {
    v13 = (unsigned int)Ace;
    v14 = RtlpSysVolAllocate((unsigned int)Ace);
    v15 = v14;
    if ( !v14 )
    {
LABEL_47:
      v5 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_35;
    }
    memmove(v14, v4, Length);
    RtlpSysVolFree(v4);
    Length = v13;
    v16 = RtlSelfRelativeToAbsoluteSD2(v15, &Length);
    if ( v16 < 0 )
    {
      RtlpSysVolFree(v15);
      return (unsigned int)v16;
    }
    v4 = v15;
  }
  SelfRelativeSD = RtlSetOwnerSecurityDescriptor(v4, &Sid2, 0);
  if ( SelfRelativeSD < 0 )
  {
    goto LABEL_41;
  }
  if ( *v4 != 1 )
  {
    goto LABEL_34;
  }
  v18 = *((_WORD *)v4 + 1);
  if ( v18 < 0 )
  {
    v5 = STATUS_INVALID_SECURITY_DESCR;
    goto LABEL_35;
  }
  v19 = v18 | 4;
  *((_QWORD *)v4 + 4) = 0LL;
  if ( a2 )
  {
    *((_QWORD *)v4 + 4) = a2;
  }
  LODWORD(Ace) = 0;
  *((_WORD *)v4 + 1) = v19 & 0xFFF7;
  SelfRelativeSD = RtlMakeSelfRelativeSD(v4, 0LL, (PULONG)&Ace);
  if ( SelfRelativeSD != STATUS_BUFFER_TOO_SMALL )
  {
LABEL_41:
    v5 = SelfRelativeSD;
    goto LABEL_35;
  }
  v20 = RtlpSysVolAllocate((unsigned int)Ace);
  v21 = v20;
  if ( !v20 )
  {
    goto LABEL_47;
  }
  v22 = RtlMakeSelfRelativeSD(v4, v20, (PULONG)&Ace);
  RtlpSysVolFree(v4);
  if ( v22 >= 0 )
  {
    Length = (unsigned int)Ace;
    v22 = NtSetSecurityObject(Handle, 5u, v21);
  }
  RtlpSysVolFree(v21);
  return (unsigned int)v22;
}
