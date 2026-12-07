/*
 * XREFs of RtlQuerySecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlpFilterSacl
 */

NTSTATUS RtlQuerySecurityObject(
        PSECURITY_DESCRIPTOR ObjectDescriptor,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ResultantDescriptor,
        ULONG DescriptorLength,
        PULONG ReturnLength)
{
  __int16 v5; // bx
  unsigned int v8; // edx
  int v9; // ecx
  unsigned int v10; // r13d
  unsigned __int16 *v11; // r14
  char *v12; // rbp
  unsigned __int8 *v13; // r15
  int v14; // r12d
  unsigned int v15; // ecx
  char *v17; // rbp
  char *v18; // rbp
  char *v19; // rbx
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // [rsp+20h] [rbp-68h]
  int v24; // [rsp+24h] [rbp-64h]
  int v25; // [rsp+28h] [rbp-60h]
  void *Src; // [rsp+30h] [rbp-58h]
  unsigned int v27; // [rsp+90h] [rbp+8h] BYREF
  int v28; // [rsp+98h] [rbp+10h]
  size_t Size; // [rsp+A0h] [rbp+18h]
  ULONG v30; // [rsp+A8h] [rbp+20h]

  v30 = DescriptorLength;
  v5 = SecurityInformation;
  v8 = 0;
  v23 = 0;
  v27 = 0;
  v9 = 0;
  LODWORD(Size) = 0;
  Src = 0LL;
  v25 = v5 & 2;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (v5 & 2) != 0 )
  {
    if ( *((__int16 *)ObjectDescriptor + 1) >= 0 )
    {
      v13 = (unsigned __int8 *)*((_QWORD *)ObjectDescriptor + 2);
    }
    else
    {
      if ( !*((_DWORD *)ObjectDescriptor + 2) )
      {
        goto LABEL_2;
      }
      v13 = (unsigned __int8 *)ObjectDescriptor + *((unsigned int *)ObjectDescriptor + 2);
    }
    if ( v13 )
    {
      v23 = 4 * v13[1] + 8;
    }
  }
LABEL_2:
  v24 = v5 & 4;
  if ( (v5 & 4) != 0 && (*((_BYTE *)ObjectDescriptor + 2) & 4) != 0 )
  {
    if ( *((__int16 *)ObjectDescriptor + 1) >= 0 )
    {
      v11 = (unsigned __int16 *)*((_QWORD *)ObjectDescriptor + 4);
    }
    else
    {
      if ( !*((_DWORD *)ObjectDescriptor + 4) )
      {
        goto LABEL_3;
      }
      v11 = (unsigned __int16 *)((char *)ObjectDescriptor + *((unsigned int *)ObjectDescriptor + 4));
    }
    if ( v11 )
    {
      v10 = (v11[1] + 3) & 0xFFFFFFFC;
    }
  }
LABEL_3:
  v14 = v5 & 0x3F8;
  if ( (v5 & 0x3F8) != 0 && (*((_BYTE *)ObjectDescriptor + 2) & 0x10) != 0 )
  {
    if ( *((__int16 *)ObjectDescriptor + 1) >= 0 )
    {
      v12 = (char *)*((_QWORD *)ObjectDescriptor + 3);
    }
    else
    {
      if ( !*((_DWORD *)ObjectDescriptor + 3) )
      {
        goto LABEL_4;
      }
      v12 = (char *)ObjectDescriptor + *((unsigned int *)ObjectDescriptor + 3);
    }
    if ( v12 )
    {
      RtlpFilterSacl((__int64)v12, 0LL, &v27, v5 & 0x3F8);
      v8 = v27;
      v9 = Size;
      DescriptorLength = v30;
    }
  }
LABEL_4:
  v28 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( *((__int16 *)ObjectDescriptor + 1) >= 0 )
    {
      v19 = (char *)*((_QWORD *)ObjectDescriptor + 1);
    }
    else
    {
      if ( !*((_DWORD *)ObjectDescriptor + 1) )
      {
        Src = 0LL;
        goto LABEL_5;
      }
      v19 = (char *)ObjectDescriptor + *((unsigned int *)ObjectDescriptor + 1);
    }
    Src = v19;
    if ( v19 )
    {
      v9 = 4 * (unsigned __int8)v19[1] + 8;
      LODWORD(Size) = v9;
    }
  }
LABEL_5:
  v15 = v10 + v9 + v8 + v23 + 20;
  *ReturnLength = v15;
  if ( v15 > DescriptorLength || !ResultantDescriptor )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  *(_OWORD *)ResultantDescriptor = 0LL;
  *((_DWORD *)ResultantDescriptor + 4) = 0;
  *((_WORD *)ResultantDescriptor + 1) |= 0x8000u;
  *(_BYTE *)ResultantDescriptor = 1;
  if ( v14 )
  {
    if ( v8 )
    {
      RtlpFilterSacl((__int64)v12, (__int64)ResultantDescriptor + 20, &v27, v14);
      v17 = (char *)ResultantDescriptor + v27;
      *((_DWORD *)ResultantDescriptor + 3) = 20;
    }
    else
    {
      v17 = (char *)ResultantDescriptor;
    }
    *((_WORD *)ResultantDescriptor + 1) |= *((_WORD *)ObjectDescriptor + 1) & 0x2830;
  }
  else
  {
    v17 = (char *)ResultantDescriptor;
  }
  v18 = v17 + 20;
  if ( v24 )
  {
    if ( v10 )
    {
      memmove(v18, v11, v10);
      v20 = (int)v18;
      v18 += v10;
      *((_DWORD *)ResultantDescriptor + 4) = v20 - (_DWORD)ResultantDescriptor;
    }
    *((_WORD *)ResultantDescriptor + 1) |= *((_WORD *)ObjectDescriptor + 1) & 0x140C;
  }
  if ( v28 )
  {
    if ( (_DWORD)Size )
    {
      v21 = (unsigned int)Size;
      memmove(v18, Src, (unsigned int)Size);
      v22 = (int)v18;
      v18 += v21;
      *((_DWORD *)ResultantDescriptor + 1) = v22 - (_DWORD)ResultantDescriptor;
    }
    *((_WORD *)ResultantDescriptor + 1) |= *((_WORD *)ObjectDescriptor + 1) & 1;
  }
  if ( v25 )
  {
    if ( v23 )
    {
      memmove(v18, v13, v23);
      *((_DWORD *)ResultantDescriptor + 2) = (_DWORD)v18 - (_DWORD)ResultantDescriptor;
    }
    *((_WORD *)ResultantDescriptor + 1) |= *((_WORD *)ObjectDescriptor + 1) & 2;
  }
  return 0;
}
