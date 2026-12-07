/*
 * XREFs of RtlMakeSelfRelativeSD
 * Callers:
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 */

NTSTATUS RtlMakeSelfRelativeSD(
        PSECURITY_DESCRIPTOR AbsoluteSecurityDescriptor,
        PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor,
        PULONG BufferLength)
{
  __int16 v3; // ax
  char *v6; // rcx
  unsigned int v7; // r13d
  unsigned __int16 *v8; // rbp
  unsigned __int8 **v9; // rcx
  unsigned int v10; // edi
  unsigned __int8 *v11; // r12
  unsigned int v12; // r15d
  __int64 v13; // rsi
  ULONG v14; // ecx
  char *v15; // rsi
  int v16; // eax
  int v17; // eax
  char *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  void *v24; // [rsp+60h] [rbp+8h]
  void *Src; // [rsp+68h] [rbp+10h]

  v3 = *((_WORD *)AbsoluteSecurityDescriptor + 1);
  if ( v3 < 0 )
  {
    v21 = *((unsigned int *)AbsoluteSecurityDescriptor + 1);
    if ( !(_DWORD)v21 )
    {
      Src = 0LL;
      goto LABEL_40;
    }
    v6 = (char *)AbsoluteSecurityDescriptor + v21;
  }
  else
  {
    v6 = (char *)*((_QWORD *)AbsoluteSecurityDescriptor + 1);
  }
  Src = v6;
  if ( v6 )
  {
    v7 = (4 * (unsigned __int8)v6[1] + 11) & 0xFFFFFFFC;
    goto LABEL_5;
  }
LABEL_40:
  v7 = 0;
LABEL_5:
  if ( (v3 & 4) != 0 )
  {
    if ( v3 < 0 )
    {
      v22 = *((unsigned int *)AbsoluteSecurityDescriptor + 4);
      v9 = (unsigned __int8 **)((char *)AbsoluteSecurityDescriptor + 16);
      if ( !(_DWORD)v22 )
      {
        v8 = 0LL;
        goto LABEL_44;
      }
      v8 = (unsigned __int16 *)((char *)AbsoluteSecurityDescriptor + v22);
    }
    else
    {
      v8 = (unsigned __int16 *)*((_QWORD *)AbsoluteSecurityDescriptor + 4);
    }
    v9 = (unsigned __int8 **)((char *)AbsoluteSecurityDescriptor + 16);
    if ( v8 )
    {
      v10 = (v8[1] + 3) & 0xFFFFFFFC;
      goto LABEL_10;
    }
  }
  else
  {
    v8 = 0LL;
    v9 = (unsigned __int8 **)((char *)AbsoluteSecurityDescriptor + 16);
  }
LABEL_44:
  v10 = 0;
LABEL_10:
  if ( v3 < 0 )
  {
    v20 = *((unsigned int *)AbsoluteSecurityDescriptor + 2);
    if ( !(_DWORD)v20 )
    {
      v11 = 0LL;
      goto LABEL_34;
    }
    v11 = (unsigned __int8 *)AbsoluteSecurityDescriptor + v20;
  }
  else
  {
    v11 = *v9;
  }
  if ( v11 )
  {
    v12 = (4 * v11[1] + 11) & 0xFFFFFFFC;
    goto LABEL_14;
  }
LABEL_34:
  v12 = 0;
LABEL_14:
  if ( (v3 & 0x10) == 0 )
  {
    v24 = 0LL;
    goto LABEL_16;
  }
  if ( v3 < 0 )
  {
    v23 = *((unsigned int *)AbsoluteSecurityDescriptor + 3);
    if ( !(_DWORD)v23 )
    {
      v24 = 0LL;
      goto LABEL_16;
    }
    v19 = (char *)AbsoluteSecurityDescriptor + v23;
  }
  else
  {
    v19 = (char *)*((_QWORD *)AbsoluteSecurityDescriptor + 3);
  }
  v24 = v19;
  if ( !v19 )
  {
LABEL_16:
    v13 = 0LL;
    goto LABEL_17;
  }
  v13 = (*((unsigned __int16 *)v19 + 1) + 3) & 0xFFFFFFFC;
LABEL_17:
  v14 = v10 + v13 + v12 + v7 + 20;
  if ( v14 > *BufferLength )
  {
    *BufferLength = v14;
    return STATUS_BUFFER_TOO_SMALL;
  }
  else if ( SelfRelativeSecurityDescriptor )
  {
    memset_thunk_772440563353939046(SelfRelativeSecurityDescriptor, 0, v14);
    *(_DWORD *)SelfRelativeSecurityDescriptor = *(_DWORD *)AbsoluteSecurityDescriptor;
    if ( (_DWORD)v13 )
    {
      memmove((char *)SelfRelativeSecurityDescriptor + 20, v24, (unsigned int)v13);
      v15 = (char *)SelfRelativeSecurityDescriptor + v13 + 20;
      v16 = 20;
    }
    else
    {
      v15 = (char *)SelfRelativeSecurityDescriptor + 20;
      v16 = 0;
    }
    *((_DWORD *)SelfRelativeSecurityDescriptor + 3) = v16;
    if ( v10 )
    {
      memmove(v15, v8, v10);
      v17 = (_DWORD)v15 - (_DWORD)SelfRelativeSecurityDescriptor;
      v15 += v10;
    }
    else
    {
      v17 = 0;
    }
    *((_DWORD *)SelfRelativeSecurityDescriptor + 4) = v17;
    if ( v7 )
    {
      memmove(v15, Src, v7);
      *((_DWORD *)SelfRelativeSecurityDescriptor + 1) = (_DWORD)v15 - (_DWORD)SelfRelativeSecurityDescriptor;
      v15 += v7;
    }
    if ( v12 )
    {
      memmove(v15, v11, v12);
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
