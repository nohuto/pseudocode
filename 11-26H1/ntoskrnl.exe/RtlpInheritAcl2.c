/*
 * XREFs of RtlpInheritAcl2
 * Callers:
 *     RtlpNewSecurityObject
 * Callees:
 *     memmove
 *     memset_0
 *     RtlFindAceByType
 *     RtlpCopyAces
 *     RtlpGenerateInheritedAce
 */

__int64 __fastcall RtlpInheritAcl2(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        __int16 a3,
        char a4,
        char a5,
        char a6,
        unsigned __int8 *a7,
        unsigned __int8 *a8,
        __int64 a9,
        __int64 a10,
        _DWORD *a11,
        int a12,
        __int64 a13,
        unsigned int a14,
        _DWORD *a15,
        PACL Acl,
        _BYTE *a17,
        int *a18)
{
  _DWORD *v18; // r13
  PACL v19; // rbx
  char v20; // r11
  char v21; // r9
  unsigned int v23; // edi
  int v24; // ebp
  unsigned __int8 *v25; // r10
  unsigned int v26; // r14d
  _BYTE *v27; // r8
  int *v28; // rdx
  int v30; // eax
  char v31; // r9
  char v32; // al
  int v33; // eax
  int v34; // ecx
  unsigned int v35; // ebp
  int v36; // ecx
  int v37; // edi
  unsigned __int8 *v38; // r8
  unsigned int v39; // ecx
  __int64 result; // rax
  char v41; // si
  __int64 v42; // rax
  unsigned __int8 *v43; // r15
  char v44; // al
  unsigned int v45; // edx
  char v46; // r9
  unsigned int v47; // r12d
  PACL v48; // rcx
  unsigned int v49; // r8d
  ACL *v50; // rdx
  PACL v51; // rax
  unsigned __int16 *v52; // rcx
  unsigned int AceCount; // r8d
  unsigned int v54; // r9d
  unsigned __int16 *v55; // rdx
  char v56; // [rsp+70h] [rbp-68h]
  char v57; // [rsp+71h] [rbp-67h]
  unsigned int v58; // [rsp+74h] [rbp-64h]
  unsigned int v59; // [rsp+78h] [rbp-60h]
  unsigned int v60; // [rsp+7Ch] [rbp-5Ch] BYREF
  unsigned int v61; // [rsp+80h] [rbp-58h] BYREF
  int v62; // [rsp+84h] [rbp-54h]
  void *Src; // [rsp+88h] [rbp-50h]
  bool v66; // [rsp+F0h] [rbp+18h]
  char v68; // [rsp+100h] [rbp+28h]

  v18 = a15;
  v19 = Acl;
  v20 = a4;
  v21 = 0;
  v60 = 0;
  v23 = *a15;
  v24 = 2;
  v62 = 0;
  v25 = a2;
  Src = 0LL;
  v26 = 0;
  v66 = 0;
  v56 = 0;
  v57 = 1;
  v58 = 2;
  if ( v23 - 8 <= 0xFFF4 )
  {
    memset_0(Acl, 0, v23);
    v25 = a2;
    v20 = a4;
    v19->AclSize = v23 & 0xFFFC;
    v21 = 0;
    *(_WORD *)&v19->AclRevision = 2;
    *(_DWORD *)&v19->AceCount = 0;
  }
  v27 = a17;
  v28 = a18;
  *a17 = 0;
  *v28 = a5 != 0 ? 0x400 : 0;
  if ( (a3 & 8) != 0 )
  {
    goto LABEL_23;
  }
  if ( (a3 & 0x1000) != 0 )
  {
    v30 = 5120;
    v21 = 1;
    if ( !a5 )
    {
      v30 = 4096;
    }
    v56 = 1;
    *v28 = v30;
  }
  if ( (a3 & 0x1004) == 0 )
  {
LABEL_23:
    v35 = 0;
    goto LABEL_24;
  }
  if ( v25 )
  {
    if ( *v25 >= 2u )
    {
      v58 = *v25;
    }
    if ( a5 )
    {
      if ( (a3 & 0x1000) != 0 )
      {
        v31 = 16;
      }
      else
      {
        v24 = 1;
        v31 = 0;
      }
      v32 = 1;
    }
    else
    {
      v31 = 0;
      v32 = 0;
    }
    v33 = RtlpCopyAces((__int64)v25, a11, v24, v31, v32, a7, a8, a9, a10, v20, 0, a12, &v60, v19);
    v34 = 0;
    v66 = v33 == -1073741789;
    if ( v33 != -1073741789 )
    {
      v34 = v33;
    }
    if ( v34 < 0 )
    {
      return (unsigned int)v34;
    }
    v57 = 0;
    v26 = v60;
    v35 = v60;
    if ( a6 && v60 )
    {
      v52 = (unsigned __int16 *)&v19[1];
      AceCount = v19->AceCount;
      v54 = 0;
      v55 = (unsigned __int16 *)((char *)v19 + v19->AclSize);
      while ( v54 < AceCount )
      {
        if ( v52 >= v55 )
        {
          return 3221225597LL;
        }
        ++v54;
        v52 = (unsigned __int16 *)((char *)v52 + v52[1]);
      }
      Src = 0LL;
      if ( v52 <= v55 )
      {
        Src = v52;
      }
      v25 = a2;
      v21 = v56;
      LOWORD(v62) = AceCount;
      v27 = a17;
    }
    else
    {
      v25 = a2;
      v21 = v56;
      v66 = v33 == -1073741789;
      v27 = a17;
    }
  }
  else
  {
    if ( a5 )
    {
      v36 = a12;
      if ( a12 == 1 )
      {
        if ( (a3 & 0x1004) == 4 )
        {
          return 3221225591LL;
        }
        v35 = 0;
        goto LABEL_22;
      }
      v35 = 0;
      goto LABEL_46;
    }
    v35 = 0;
  }
  v36 = a12;
  if ( a12 == 1 )
  {
LABEL_22:
    *v27 = 1;
    goto LABEL_24;
  }
LABEL_46:
  if ( v36 == 2 )
  {
    if ( !v26 && !v21 )
    {
      if ( v25 && !*((_WORD *)v25 + 2) )
      {
        *v27 = 1;
      }
      goto LABEL_24;
    }
    goto LABEL_22;
  }
LABEL_24:
  v37 = 0;
  if ( (a5 || (a3 & 4) != 0) && (a3 & 8) == 0 && (!a5 || v21) || (v38 = a1) == 0LL )
  {
    v41 = v66;
    goto LABEL_33;
  }
  v39 = *a1;
  if ( (unsigned __int8)(v39 - 2) > 2u )
  {
    return 3221225560LL;
  }
  v43 = a1 + 8;
  v60 = 0;
  v44 = v39;
  v61 = 0;
  if ( v58 > v39 )
  {
    v44 = v58;
  }
  LOBYTE(a18) = 0;
  v45 = 0;
  LOBYTE(v58) = v44;
  v46 = 0;
  v59 = 0;
  v68 = 0;
  v47 = 0;
  LOBYTE(a15) = 0;
  while ( v47 < *((unsigned __int16 *)v38 + 2) )
  {
    if ( *v43 == 17 )
    {
      if ( a12 != 3 )
      {
        goto LABEL_58;
      }
      if ( RtlFindAceByType(v19, 0x11u, 0LL) )
      {
        v45 = v59;
        v46 = v68;
        break;
      }
    }
    else if ( a12 == 3 )
    {
      goto LABEL_58;
    }
    result = RtlpGenerateInheritedAce(
               v43,
               a4,
               a5,
               a7,
               (__int64)a8,
               a9,
               a10,
               (__int64)a11,
               a13,
               a14,
               &v60,
               (__int64)v19,
               &v61,
               &a15);
    if ( (_DWORD)result == -1073741789 )
    {
      LOBYTE(a18) = 1;
    }
    else if ( (int)result < 0 )
    {
      return result;
    }
    if ( (_BYTE)a15 )
    {
      v46 = 1;
      v68 = 1;
    }
    else
    {
      v46 = v68;
    }
    v37 += v60;
    if ( v60 > v59 || (v45 = v59 - v60, v59 = v45, v45 <= v61) )
    {
      v45 = v61;
      v59 = v61;
    }
    v38 = a1;
LABEL_58:
    ++v47;
    v43 += *((unsigned __int16 *)v43 + 1);
  }
  if ( (_BYTE)a18 || (v41 = v66) != 0 )
  {
    v41 = 1;
    v37 += v45;
  }
  if ( a6 && v26 && v46 && !v41 )
  {
    v48 = v19 + 1;
    v49 = 0;
    v50 = (PACL)((char *)v19 + v19->AclSize);
    while ( v49 < v19->AceCount )
    {
      if ( v48 >= v50 )
      {
        return 3221225597LL;
      }
      ++v49;
      v48 = (PACL)((char *)v48 + v48->AclSize);
    }
    v51 = 0LL;
    if ( v48 <= v50 )
    {
      v51 = v48;
    }
    if ( !v51 )
    {
      LODWORD(v51) = (_DWORD)v19 + v19->AclSize;
    }
    memmove(&v19[1], Src, (unsigned int)((_DWORD)v51 - (_DWORD)Src));
    v19->AceCount -= v62;
    v35 = 0;
  }
LABEL_33:
  v42 = v37 + v35;
  if ( !(_DWORD)v42 )
  {
    if ( *a17 )
    {
      if ( !v57 )
      {
        goto LABEL_34;
      }
      *v18 = 0;
      return 0LL;
    }
    else
    {
      *v18 = 0;
      return 2147483659LL;
    }
  }
LABEL_34:
  if ( (unsigned __int64)(v42 + 8) > 0xFFFF )
  {
    return 3221225597LL;
  }
  *v18 = v37 + v26 + 8;
  if ( !v41 )
  {
    v19->AclRevision = v58;
    v19->AclSize = v35 + v37 + 8;
    return 0LL;
  }
  return 3221225507LL;
}
