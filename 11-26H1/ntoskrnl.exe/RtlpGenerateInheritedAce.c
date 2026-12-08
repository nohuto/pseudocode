/*
 * XREFs of RtlpGenerateInheritedAce
 * Callers:
 *     RtlpInheritAcl2
 * Callees:
 *     memmove
 *     RtlEqualSid
 *     RtlpCompareKnownObjectAces
 *     RtlpCopyEffectiveAce
 *     RtlpIsDuplicateAce
 */

__int64 __fastcall RtlpGenerateInheritedAce(
        _BYTE *a1,
        char a2,
        char a3,
        unsigned __int8 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        unsigned int *a11,
        PACL a12,
        unsigned int *a13,
        _BYTE *a14)
{
  unsigned int v14; // r15d
  char v16; // r13
  __int64 AclSize; // r10
  PACL v18; // r12
  unsigned int AceCount; // r8d
  unsigned __int8 *v20; // r9
  unsigned int v21; // eax
  PACL v22; // rdx
  ACL *v23; // r10
  unsigned __int16 *v24; // rcx
  unsigned int v25; // r14d
  unsigned int v26; // ebx
  unsigned __int8 *v27; // rdi
  __int64 result; // rax
  unsigned __int8 v29; // cl
  int v30; // r15d
  void *v31; // r10
  int v32; // ebx
  int v33; // r8d
  int v34; // r13d
  __int64 AclRevision; // rcx
  UCHAR Sbz1; // r9
  __int64 v37; // rdx
  bool v38; // al
  char v39; // al
  unsigned int v40; // eax
  UCHAR v41; // dl
  int v42; // ecx
  int v43; // r8d
  int v44; // ecx
  char v45; // [rsp+80h] [rbp-69h] BYREF
  char v46; // [rsp+81h] [rbp-68h]
  char v47; // [rsp+82h] [rbp-67h]
  char v48; // [rsp+83h] [rbp-66h] BYREF
  unsigned int v49; // [rsp+84h] [rbp-65h] BYREF
  __int64 v50; // [rsp+88h] [rbp-61h] BYREF
  __int64 v51; // [rsp+90h] [rbp-59h]
  void *Src; // [rsp+98h] [rbp-51h]
  __int64 v53; // [rsp+A0h] [rbp-49h]
  __int64 v54; // [rsp+A8h] [rbp-41h]
  __int64 v55; // [rsp+B0h] [rbp-39h]
  __int64 v56; // [rsp+B8h] [rbp-31h]
  __int64 v57; // [rsp+C0h] [rbp-29h]
  unsigned __int8 *v58; // [rsp+C8h] [rbp-21h]
  unsigned int *v59; // [rsp+D0h] [rbp-19h]
  unsigned int *v60; // [rsp+D8h] [rbp-11h]

  v14 = 0;
  v57 = a5;
  v56 = a6;
  v55 = a7;
  v54 = a8;
  v53 = a9;
  v59 = a11;
  v60 = a13;
  v58 = a4;
  v47 = a3;
  Src = a1;
  *a14 = 0;
  v51 = (__int64)a14;
  v49 = 0;
  v48 = 0;
  v45 = 0;
  v16 = 0;
  if ( a2 )
  {
    v39 = a1[1];
    if ( (v39 & 4) == 0 && ((v39 & 1) != 0 || (v39 & 2) != 0) )
    {
      v16 = 1;
    }
  }
  AclSize = a12->AclSize;
  v18 = a12 + 1;
  AceCount = a12->AceCount;
  v20 = 0LL;
  v21 = 0;
  v22 = a12 + 1;
  v50 = 0LL;
  v23 = (PACL)((char *)a12 + AclSize);
  v46 = v16;
  while ( v21 < AceCount )
  {
    if ( v22 >= v23 )
    {
      return 3221225597LL;
    }
    ++v21;
    v22 = (PACL)((char *)v22 + v22->AclSize);
  }
  if ( v22 <= v23 )
  {
    v20 = (unsigned __int8 *)v22;
    v50 = (__int64)v22;
  }
  if ( !v20 )
  {
    return 3221225597LL;
  }
  v24 = (unsigned __int16 *)Src;
  v25 = 0;
  if ( a2 )
  {
    if ( (*((_BYTE *)Src + 1) & 2) == 0 )
    {
      v26 = 0;
      v27 = 0LL;
      goto LABEL_10;
    }
  }
  else
  {
    v26 = 0;
    v27 = 0LL;
    if ( (*((_BYTE *)Src + 1) & 1) == 0 )
    {
      goto LABEL_10;
    }
  }
  v27 = v20;
  if ( !RtlpCopyEffectiveAce(
          (unsigned __int8 *)Src,
          v47,
          v16,
          v58,
          (unsigned __int8 *)v57,
          v56,
          v55,
          (_DWORD *)v54,
          v53,
          a10,
          (void **)&v50,
          &v49,
          (__int64)a12,
          (_BYTE *)v51,
          &v48,
          &v45) )
  {
    return 3221225597LL;
  }
  v14 = v49;
  if ( v45 || !v49 || *v27 == 4 || *v27 > 8u || (v29 = v27[1], (v29 & 0x10) == 0) )
  {
LABEL_34:
    v20 = (unsigned __int8 *)v50;
    v26 = v14;
    v24 = (unsigned __int16 *)Src;
    goto LABEL_10;
  }
  v30 = *((_DWORD *)v27 + 1);
  v31 = v27 + 8;
  v32 = 0;
  v33 = v30;
  v34 = v30;
  if ( (v29 & 2) == 0 )
  {
    v33 = 0;
  }
  LODWORD(v51) = v33;
  if ( (v29 & 1) == 0 )
  {
    v34 = 0;
  }
  if ( (v29 & 8) != 0 )
  {
    v30 = 0;
  }
  while ( 1 )
  {
    if ( v32 >= a12->AceCount - 1 )
    {
      v14 = v49;
      v16 = v46;
      goto LABEL_34;
    }
    AclRevision = v18->AclRevision;
    if ( (unsigned __int8)AclRevision > 8u )
    {
      goto LABEL_32;
    }
    if ( (_BYTE)AclRevision == 4 )
    {
      goto LABEL_32;
    }
    Sbz1 = v18->Sbz1;
    if ( (Sbz1 & 0x10) == 0 )
    {
      goto LABEL_32;
    }
    if ( (unsigned __int8)AclRevision < 5u )
    {
      break;
    }
    if ( (unsigned __int8)(*v27 - 5) <= 3u )
    {
      v38 = RtlpCompareKnownObjectAces((unsigned __int8 *)v18, v27);
      goto LABEL_40;
    }
LABEL_32:
    ++v32;
    v18 = (PACL)((char *)v18 + v18->AclSize);
  }
  v37 = *v27;
  if ( (unsigned __int8)(v37 - 5) <= 3u )
  {
    goto LABEL_32;
  }
  v38 = RtlBaseAceType[v37] == RtlBaseAceType[AclRevision]
     && (!RtlIsSystemAceType[v37] || (v27[1] & 0xC0) == (Sbz1 & 0xC0))
     && RtlEqualSid(v31, &v18[1]) != 0;
LABEL_40:
  if ( !v38 )
  {
    goto LABEL_41;
  }
  v41 = v18->Sbz1;
  v42 = *(_DWORD *)&v18->AceCount;
  v43 = v51;
  if ( (v41 & 2) != 0 )
  {
    v43 = ~v42 & v51;
    LODWORD(v51) = v43;
  }
  v44 = ~v42;
  if ( (v41 & 1) != 0 )
  {
    v34 &= v44;
  }
  if ( (v41 & 8) == 0 )
  {
    v30 &= v44;
  }
  if ( v43 | v34 | v30 )
  {
LABEL_41:
    v31 = v27 + 8;
    goto LABEL_32;
  }
  --a12->AceCount;
  v20 = v27;
  v25 = v49;
  v14 = 0;
  v16 = v46;
  v26 = 0;
  v24 = (unsigned __int16 *)Src;
  v49 = 0;
  v50 = (__int64)v27;
LABEL_10:
  if ( v16 )
  {
    if ( v14 && !v48 )
    {
      if ( !v45 )
      {
        v27[1] |= *((_BYTE *)v24 + 1) & 3;
        if ( v47 )
        {
          v27[1] |= 0x10u;
        }
      }
      goto LABEL_11;
    }
    if ( *(_BYTE *)v24 <= 8u && !*((_DWORD *)v24 + 1) )
    {
      goto LABEL_11;
    }
    v26 += v24[1];
    if ( v26 <= 0xFFFF )
    {
      if ( v24[1] > (__int64)a12 + a12->AclSize - (_QWORD)v20 )
      {
        v45 = 1;
      }
      else if ( !v45 )
      {
        memmove(v20, v24, v24[1]);
        *(_BYTE *)(v50 + 1) |= 8u;
        ++a12->AceCount;
        if ( v47 )
        {
          *(_BYTE *)(v50 + 1) |= 0x10u;
          if ( RtlpIsDuplicateAce((__int64)a12, (unsigned __int8 *)v50) )
          {
            --a12->AceCount;
            v40 = *((unsigned __int16 *)Src + 1);
            if ( v25 <= v40 )
            {
              v25 = *((unsigned __int16 *)Src + 1);
            }
            v26 -= v40;
          }
        }
      }
      goto LABEL_11;
    }
    return 3221225597LL;
  }
LABEL_11:
  *v59 = v26;
  *v60 = v25;
  result = 0LL;
  if ( v45 )
  {
    return 3221225507LL;
  }
  return result;
}
