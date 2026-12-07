/*
 * XREFs of RtlMakeSelfRelativeSD
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     LocalConvertStringSDToSD_Rev1
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     memmove
 *     memset_0
 */

NTSTATUS RtlMakeSelfRelativeSD(
        PSECURITY_DESCRIPTOR AbsoluteSecurityDescriptor,
        PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor,
        PULONG BufferLength)
{
  __int16 v4; // cx
  unsigned __int8 *v6; // r15
  unsigned int v7; // edx
  unsigned __int16 *v8; // r14
  unsigned int v9; // r13d
  char *v10; // rax
  unsigned int v11; // eax
  unsigned __int16 *v12; // rdi
  unsigned int v13; // ebp
  ULONG v14; // ecx
  char *v15; // rdi
  int v16; // r12d
  int v17; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int Size; // [rsp+60h] [rbp+8h]
  unsigned int v24; // [rsp+68h] [rbp+10h]
  void *Src; // [rsp+70h] [rbp+18h]

  v4 = *((_WORD *)AbsoluteSecurityDescriptor + 1);
  if ( v4 < 0 )
  {
    v20 = *((unsigned int *)AbsoluteSecurityDescriptor + 1);
    if ( !(_DWORD)v20 )
    {
      v6 = 0LL;
      goto LABEL_4;
    }
    v6 = (unsigned __int8 *)AbsoluteSecurityDescriptor + v20;
  }
  else
  {
    v6 = (unsigned __int8 *)*((_QWORD *)AbsoluteSecurityDescriptor + 1);
  }
  if ( v6 )
  {
    v7 = (4 * v6[1] + 11) & 0xFFFFFFFC;
    goto LABEL_5;
  }
LABEL_4:
  v7 = 0;
LABEL_5:
  Size = v7;
  if ( (v4 & 4) == 0 )
  {
    goto LABEL_33;
  }
  if ( v4 >= 0 )
  {
    v8 = (unsigned __int16 *)*((_QWORD *)AbsoluteSecurityDescriptor + 4);
    goto LABEL_8;
  }
  v21 = *((unsigned int *)AbsoluteSecurityDescriptor + 4);
  if ( !(_DWORD)v21 )
  {
LABEL_33:
    v8 = 0LL;
    goto LABEL_34;
  }
  v8 = (unsigned __int16 *)((char *)AbsoluteSecurityDescriptor + v21);
LABEL_8:
  if ( v8 )
  {
    v9 = (v8[1] + 3) & 0xFFFFFFFC;
    goto LABEL_10;
  }
LABEL_34:
  v9 = 0;
LABEL_10:
  if ( v4 < 0 )
  {
    v19 = *((unsigned int *)AbsoluteSecurityDescriptor + 2);
    if ( !(_DWORD)v19 )
    {
      Src = 0LL;
      goto LABEL_13;
    }
    v10 = (char *)AbsoluteSecurityDescriptor + v19;
  }
  else
  {
    v10 = (char *)*((_QWORD *)AbsoluteSecurityDescriptor + 2);
  }
  Src = v10;
  if ( v10 )
  {
    v11 = (4 * (unsigned __int8)v10[1] + 11) & 0xFFFFFFFC;
    goto LABEL_14;
  }
LABEL_13:
  v11 = 0;
LABEL_14:
  v24 = v11;
  if ( (v4 & 0x10) == 0 )
  {
    goto LABEL_31;
  }
  if ( v4 >= 0 )
  {
    v12 = (unsigned __int16 *)*((_QWORD *)AbsoluteSecurityDescriptor + 3);
    goto LABEL_17;
  }
  v22 = *((unsigned int *)AbsoluteSecurityDescriptor + 3);
  if ( !(_DWORD)v22 )
  {
LABEL_31:
    v12 = 0LL;
    goto LABEL_32;
  }
  v12 = (unsigned __int16 *)((char *)AbsoluteSecurityDescriptor + v22);
LABEL_17:
  if ( v12 )
  {
    v13 = (v12[1] + 3) & 0xFFFFFFFC;
    goto LABEL_19;
  }
LABEL_32:
  v13 = 0;
LABEL_19:
  v14 = v9 + v13 + v7 + v11 + 20;
  if ( v14 > *BufferLength )
  {
    *BufferLength = v14;
    return STATUS_BUFFER_TOO_SMALL;
  }
  else if ( SelfRelativeSecurityDescriptor )
  {
    memset_0(SelfRelativeSecurityDescriptor, 0, v14);
    *(_DWORD *)SelfRelativeSecurityDescriptor = *(_DWORD *)AbsoluteSecurityDescriptor;
    if ( v13 )
    {
      memmove((char *)SelfRelativeSecurityDescriptor + 20, v12, v13);
      v15 = (char *)SelfRelativeSecurityDescriptor + v13 + 20;
      v16 = 20;
    }
    else
    {
      v15 = (char *)SelfRelativeSecurityDescriptor + 20;
      v16 = 0;
    }
    *((_DWORD *)SelfRelativeSecurityDescriptor + 3) = v16;
    if ( v9 )
    {
      memmove(v15, v8, v9);
      v17 = (_DWORD)v15 - (_DWORD)SelfRelativeSecurityDescriptor;
      v15 += v9;
    }
    else
    {
      v17 = 0;
    }
    *((_DWORD *)SelfRelativeSecurityDescriptor + 4) = v17;
    if ( Size )
    {
      memmove(v15, v6, Size);
      *((_DWORD *)SelfRelativeSecurityDescriptor + 1) = (_DWORD)v15 - (_DWORD)SelfRelativeSecurityDescriptor;
      v15 += Size;
    }
    if ( v24 )
    {
      memmove(v15, Src, v24);
      *((_DWORD *)SelfRelativeSecurityDescriptor + 2) = (_DWORD)v15 - (_DWORD)SelfRelativeSecurityDescriptor;
    }
    *((_WORD *)SelfRelativeSecurityDescriptor + 1) |= 0x8000u;
    return 0;
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}
