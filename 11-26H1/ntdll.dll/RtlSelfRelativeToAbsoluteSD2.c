/*
 * XREFs of RtlSelfRelativeToAbsoluteSD2
 * Callers:
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     memmove
 */

NTSTATUS RtlSelfRelativeToAbsoluteSD2(PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor, PULONG BufferSize)
{
  __int16 v4; // cx
  char *v5; // rbp
  __int64 v6; // r10
  char *v7; // rsi
  __int64 v8; // r8
  char *v9; // r14
  __int64 v10; // r11
  char *v11; // rdi
  __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rax
  char *v15; // rcx
  ULONG v16; // eax

  if ( !SelfRelativeSecurityDescriptor )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !BufferSize )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( *BufferSize < 0x14 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = *((_WORD *)SelfRelativeSecurityDescriptor + 1);
  if ( v4 >= 0 )
  {
    return STATUS_BAD_DESCRIPTOR_FORMAT;
  }
  if ( !*((_DWORD *)SelfRelativeSecurityDescriptor + 1) )
  {
    v5 = 0LL;
    goto LABEL_41;
  }
  v5 = (char *)SelfRelativeSecurityDescriptor + *((unsigned int *)SelfRelativeSecurityDescriptor + 1);
  if ( !v5 )
  {
LABEL_41:
    v6 = 0LL;
    goto LABEL_8;
  }
  v6 = (4LL * (unsigned __int8)v5[1] + 11) & 0xFFFFFFFCLL;
LABEL_8:
  if ( (v4 & 4) != 0 && *((_DWORD *)SelfRelativeSecurityDescriptor + 4) )
  {
    v7 = (char *)SelfRelativeSecurityDescriptor + *((unsigned int *)SelfRelativeSecurityDescriptor + 4);
    if ( v7 )
    {
      v8 = (*((unsigned __int16 *)v7 + 1) + 3LL) & 0xFFFFFFFCLL;
      goto LABEL_12;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = 0LL;
LABEL_12:
  if ( !*((_DWORD *)SelfRelativeSecurityDescriptor + 2) )
  {
    v9 = 0LL;
    goto LABEL_35;
  }
  v9 = (char *)SelfRelativeSecurityDescriptor + *((unsigned int *)SelfRelativeSecurityDescriptor + 2);
  if ( !v9 )
  {
LABEL_35:
    v10 = 0LL;
    goto LABEL_15;
  }
  v10 = (4LL * (unsigned __int8)v9[1] + 11) & 0xFFFFFFFCLL;
LABEL_15:
  if ( (v4 & 0x10) != 0 && *((_DWORD *)SelfRelativeSecurityDescriptor + 3) )
  {
    v11 = (char *)SelfRelativeSecurityDescriptor + *((unsigned int *)SelfRelativeSecurityDescriptor + 3);
    if ( v11 )
    {
      v12 = (*((unsigned __int16 *)v11 + 1) + 3LL) & 0xFFFFFFFCLL;
      goto LABEL_18;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = 0LL;
LABEL_18:
  v13 = &v5[v6];
  if ( v5 <= v9 )
  {
    v13 = &v9[v10];
  }
  v14 = &v7[v8];
  if ( v13 > v7 )
  {
    v14 = v13;
  }
  v15 = &v11[v12];
  if ( v14 > v11 )
  {
    v15 = v14;
  }
  v16 = 40;
  if ( v15 )
  {
    v16 = (((_DWORD)v15 - (_DWORD)SelfRelativeSecurityDescriptor - 13) & 0xFFFFFFF8) + 40;
  }
  if ( v16 > *BufferSize )
  {
    *BufferSize = v16;
    return STATUS_BUFFER_TOO_SMALL;
  }
  else
  {
    if ( v15 )
    {
      memmove((char *)SelfRelativeSecurityDescriptor + 40, (char *)SelfRelativeSecurityDescriptor + 20, v16 - 40LL);
    }
    *((_WORD *)SelfRelativeSecurityDescriptor + 1) &= ~0x8000u;
    *((_QWORD *)SelfRelativeSecurityDescriptor + 1) = (unsigned __int64)(v5 + 20) & -(__int64)(v5 != 0LL);
    *((_QWORD *)SelfRelativeSecurityDescriptor + 2) = (unsigned __int64)(v9 + 20) & -(__int64)(v9 != 0LL);
    *((_QWORD *)SelfRelativeSecurityDescriptor + 3) = (unsigned __int64)(v11 + 20) & -(__int64)(v11 != 0LL);
    *((_QWORD *)SelfRelativeSecurityDescriptor + 4) = (unsigned __int64)(v7 + 20) & -(__int64)(v7 != 0LL);
    return 0;
  }
}
