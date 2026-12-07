/*
 * XREFs of RtlSelfRelativeToAbsoluteSD2
 * Callers:
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     memmove
 *     RtlpQuerySecurityDescriptor
 */

NTSTATUS RtlSelfRelativeToAbsoluteSD2(PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor, PULONG BufferSize)
{
  ULONG v5; // r12d
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  ULONG v11; // ecx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned int v15; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v19; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v22; // [rsp+D8h] [rbp+58h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v22 = 0;
  v15 = 0;
  v20 = 0;
  v21 = 0;
  if ( !SelfRelativeSecurityDescriptor )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !BufferSize )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v5 = *BufferSize;
  if ( *BufferSize < 0x14 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *((__int16 *)SelfRelativeSecurityDescriptor + 1) >= 0 )
  {
    return STATUS_BAD_DESCRIPTOR_FORMAT;
  }
  RtlpQuerySecurityDescriptor((__int64)SelfRelativeSecurityDescriptor, &v16, &v20, &v17, &v21, &v18, &v22, &v19, &v15);
  v6 = v16;
  v7 = v17;
  if ( v16 <= v17 )
  {
    v8 = v17 + v21;
  }
  else
  {
    v8 = v16 + v20;
  }
  v9 = v18;
  if ( v8 <= v18 )
  {
    v8 = v18 + v22;
  }
  v10 = v19;
  if ( v8 <= v19 )
  {
    v8 = v19 + v15;
  }
  v11 = 40;
  if ( v8 )
  {
    v11 = ((v8 - (_DWORD)SelfRelativeSecurityDescriptor - 13) & 0xFFFFFFF8) + 40;
  }
  if ( v11 <= v5 )
  {
    if ( v8 )
    {
      memmove((char *)SelfRelativeSecurityDescriptor + 40, (char *)SelfRelativeSecurityDescriptor + 20, v11 - 40LL);
    }
    *((_WORD *)SelfRelativeSecurityDescriptor + 1) &= ~0x8000u;
    if ( v6 )
    {
      v12 = v6 + 20;
    }
    else
    {
      v12 = 0LL;
    }
    *((_QWORD *)SelfRelativeSecurityDescriptor + 1) = v12;
    if ( v7 )
    {
      v13 = v7 + 20;
    }
    else
    {
      v13 = 0LL;
    }
    *((_QWORD *)SelfRelativeSecurityDescriptor + 2) = v13;
    if ( v10 )
    {
      v10 += 20LL;
    }
    *((_QWORD *)SelfRelativeSecurityDescriptor + 3) = v10;
    if ( v9 )
    {
      v14 = v9 + 20;
    }
    else
    {
      v14 = 0LL;
    }
    *((_QWORD *)SelfRelativeSecurityDescriptor + 4) = v14;
    return 0;
  }
  else
  {
    *BufferSize = v11;
    return STATUS_BUFFER_TOO_SMALL;
  }
}
