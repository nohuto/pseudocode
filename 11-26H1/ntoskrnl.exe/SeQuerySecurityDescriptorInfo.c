/*
 * XREFs of SeQuerySecurityDescriptorInfo
 * Callers:
 *     CmpQueryKeySecurity
 *     EtwQueryPerformanceTraceInformation
 *     IopGetSetSecurityObject
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObQuerySecurityDescriptorInfo
 *     SeDefaultObjectMethod
 * Callees:
 *     memmove
 *     RtlpFilterSacl
 */

NTSTATUS __stdcall SeQuerySecurityDescriptorInfo(
        PSECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length,
        PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor)
{
  __int64 v6; // r10
  ULONG v7; // ecx
  unsigned int *v8; // rax
  __int16 v9; // cx
  __int64 v10; // rdx
  unsigned __int8 *v11; // r15
  __int64 v12; // rdx
  unsigned __int8 *v13; // r12
  __int64 v14; // rdx
  unsigned __int16 *v15; // rsi
  __int64 v16; // rcx
  __int16 v17; // di
  ULONG v18; // ebx
  ULONG v19; // eax
  ULONG v20; // r9d
  int v21; // eax
  char v22; // al
  int v23; // r9d
  __int16 v24; // cx
  unsigned __int64 v25; // rbx
  char *v26; // r15
  int v27; // ebx
  char *v28; // rsi
  unsigned int v30; // [rsp+24h] [rbp-84h] BYREF
  size_t Size; // [rsp+28h] [rbp-80h]
  unsigned int v32; // [rsp+30h] [rbp-78h]
  __int64 v33; // [rsp+38h] [rbp-70h]
  char *v34; // [rsp+40h] [rbp-68h]
  ULONG v35; // [rsp+48h] [rbp-60h]
  __int128 v36; // [rsp+50h] [rbp-58h]
  unsigned __int8 *v37; // [rsp+60h] [rbp-48h]
  __int64 v38; // [rsp+68h] [rbp-40h]
  unsigned __int16 *v39; // [rsp+70h] [rbp-38h]
  char v40; // [rsp+B8h] [rbp+10h]
  ULONG *v41; // [rsp+C0h] [rbp+18h]

  v41 = Length;
  v6 = 0LL;
  Size = 0LL;
  v32 = 0;
  v30 = 0;
  v7 = *Length;
  v35 = *Length;
  v8 = (unsigned int *)*ObjectsSecurityDescriptor;
  if ( *ObjectsSecurityDescriptor )
  {
    v36 = *(_OWORD *)v8;
    LODWORD(v37) = v8[4];
    v9 = *((_WORD *)v8 + 1);
    if ( v9 >= 0 )
    {
      v11 = (unsigned __int8 *)*((_QWORD *)v8 + 1);
    }
    else
    {
      v10 = v8[1];
      if ( (_DWORD)v10 )
      {
        v11 = (unsigned __int8 *)v8 + v10;
      }
      else
      {
        v11 = 0LL;
      }
    }
    *((_QWORD *)&v36 + 1) = v11;
    if ( v9 >= 0 )
    {
      v13 = (unsigned __int8 *)*((_QWORD *)v8 + 2);
    }
    else
    {
      v12 = v8[2];
      if ( (_DWORD)v12 )
      {
        v13 = (unsigned __int8 *)v8 + v12;
      }
      else
      {
        v13 = 0LL;
      }
    }
    v37 = v13;
    if ( (v9 & 4) != 0 )
    {
      if ( v9 >= 0 )
      {
        v15 = (unsigned __int16 *)*((_QWORD *)v8 + 4);
      }
      else
      {
        v14 = v8[4];
        if ( (_DWORD)v14 )
        {
          v15 = (unsigned __int16 *)((char *)v8 + v14);
        }
        else
        {
          v15 = 0LL;
        }
      }
    }
    else
    {
      v15 = 0LL;
    }
    v39 = v15;
    if ( (v9 & 0x10) != 0 )
    {
      if ( v9 >= 0 )
      {
        v6 = *((_QWORD *)v8 + 3);
      }
      else
      {
        v16 = v8[3];
        if ( (_DWORD)v16 )
        {
          v6 = (__int64)v8 + v16;
        }
      }
    }
    v33 = v6;
    v38 = v6;
    v17 = WORD1(v36) & 0x7FFF;
    WORD1(v36) &= ~0x8000u;
    v18 = 20;
    v19 = *SecurityInformation;
    v20 = *SecurityInformation;
    if ( (*SecurityInformation & 0x10000) != 0 )
    {
      v20 |= 0x1FFu;
      *SecurityInformation = v20;
      if ( (v19 & 0x80u) == 0 )
      {
        v20 &= ~0x80u;
        *SecurityInformation = v20;
      }
      if ( (v19 & 0x100) == 0 )
      {
        v20 &= ~0x100u;
        *SecurityInformation = v20;
      }
    }
    if ( (v20 & 1) != 0 && v11 )
    {
      v21 = 4 * v11[1];
      LODWORD(Size) = v21 + 8;
      v18 = v21 + 28;
    }
    if ( (v20 & 2) != 0 && v13 )
    {
      HIDWORD(Size) = 4 * v13[1] + 8;
      v18 += HIDWORD(Size);
    }
    if ( (v20 & 4) != 0 )
    {
      v22 = v17;
      v40 = v17;
      if ( (v17 & 4) != 0 && v15 )
      {
        v32 = (v15[1] + 3) & 0xFFFFFFFC;
        v18 += v32;
      }
    }
    else
    {
      v22 = v17;
      v40 = v17;
    }
    v23 = v20 & 0x3F8;
    if ( v23 && (v22 & 0x10) != 0 && v6 )
    {
      RtlpFilterSacl(v6, 0LL, &v30, v23);
      v18 += v30;
      Length = v41;
    }
    *Length = v18;
    if ( v18 > v35 )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      *(_OWORD *)SecurityDescriptor = 0LL;
      *((_DWORD *)SecurityDescriptor + 4) = 0;
      *(_BYTE *)SecurityDescriptor = 1;
      *((_WORD *)SecurityDescriptor + 1) |= 0x8000u;
      v24 = *((_WORD *)SecurityDescriptor + 1);
      v25 = ((unsigned __int64)SecurityDescriptor + 23) & 0xFFFFFFFFFFFFFFFCuLL;
      v34 = (char *)v25;
      if ( (*SecurityInformation & 1) != 0 && v11 )
      {
        memmove((void *)(((unsigned __int64)SecurityDescriptor + 23) & 0xFFFFFFFFFFFFFFFCuLL), v11, (unsigned int)Size);
        *((_DWORD *)SecurityDescriptor + 1) = v25 - (_DWORD)SecurityDescriptor;
        *((_WORD *)SecurityDescriptor + 1) |= v17 & 1;
        v24 = *((_WORD *)SecurityDescriptor + 1);
        v26 = (char *)(v25 + ((unsigned int)Size & 0xFFFFFFFC));
        v25 = (unsigned __int64)v26;
        v34 = v26;
      }
      else
      {
        v26 = (char *)(((unsigned __int64)SecurityDescriptor + 23) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      if ( (*SecurityInformation & 2) != 0 && v13 )
      {
        v27 = HIDWORD(Size);
        memmove(v26, v13, HIDWORD(Size));
        *((_DWORD *)SecurityDescriptor + 2) = (_DWORD)v26 - (_DWORD)SecurityDescriptor;
        *((_WORD *)SecurityDescriptor + 1) |= v17 & 2;
        v24 = *((_WORD *)SecurityDescriptor + 1);
        v25 = (unsigned __int64)&v26[v27 & 0xFFFFFFFC];
        v34 = (char *)v25;
        v26 = (char *)v25;
      }
      if ( (*SecurityInformation & 4) != 0
        && (*((_WORD *)SecurityDescriptor + 1) = v24 | v17 & 0x140C, (v40 & 4) != 0)
        && v15 )
      {
        memmove(v26, v15, v15[1]);
        *((_DWORD *)SecurityDescriptor + 4) = (_DWORD)v26 - (_DWORD)SecurityDescriptor;
        v25 = (unsigned __int64)&v26[v32];
        v34 = (char *)v25;
        v28 = (char *)v25;
        LODWORD(v26) = (_DWORD)v26 + v32;
      }
      else
      {
        v28 = v26;
      }
      if ( (*SecurityInformation & 0x3F8) != 0 )
      {
        *((_WORD *)SecurityDescriptor + 1) |= v17 & 0x2830;
        if ( (v40 & 0x10) != 0 )
        {
          if ( v33 )
          {
            RtlpFilterSacl(v33, v25, &v30, *(_WORD *)SecurityInformation & 0x3F8);
            *((_DWORD *)SecurityDescriptor + 3) = (_DWORD)v26 - (_DWORD)SecurityDescriptor;
            v34 = &v28[v30];
          }
        }
      }
      return 0;
    }
  }
  else
  {
    *Length = 20;
    if ( v7 >= 0x14 )
    {
      *(_OWORD *)SecurityDescriptor = 0LL;
      *((_DWORD *)SecurityDescriptor + 4) = 0;
      *(_BYTE *)SecurityDescriptor = 1;
      *((_WORD *)SecurityDescriptor + 1) |= 0x8000u;
      return 0;
    }
    else
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
  }
}
