/*
 * XREFs of RtlpInheritAcl2
 * Callers:
 *     RtlpInheritAcl
 *     RtlpNewSecurityObject
 * Callees:
 *     memmove
 *     RtlpCopyAces
 *     RtlpGenerateInheritedAce
 */

__int64 __fastcall RtlpInheritAcl2(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        __int16 a3,
        char a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _DWORD *a11,
        int a12,
        __int64 a13,
        unsigned int a14,
        int *a15,
        _WORD *a16,
        _BYTE *a17,
        int *a18)
{
  __int64 v18; // rbx
  int v21; // eax
  char v23; // r14
  int v24; // r8d
  unsigned int v25; // r9d
  unsigned int v26; // r13d
  unsigned __int8 v27; // r12
  _BYTE *v28; // r10
  int v29; // ecx
  int *v30; // rdx
  int v31; // eax
  int v32; // r15d
  unsigned int v33; // ecx
  char v34; // al
  unsigned int v35; // r14d
  unsigned int v36; // esi
  unsigned __int16 *v37; // rbp
  char *v38; // r10
  __int64 result; // rax
  char v40; // r11
  unsigned int v41; // edi
  unsigned int v42; // edx
  __int64 v43; // rax
  char v44; // al
  int v45; // eax
  int v46; // ecx
  int v47; // ecx
  unsigned int v48; // ecx
  char *v49; // r8
  unsigned int v50; // ecx
  char *v51; // rdx
  unsigned __int64 v52; // r8
  char *v53; // rax
  unsigned __int16 *v54; // rcx
  unsigned int v55; // r9d
  unsigned int v56; // r8d
  unsigned __int64 v57; // rdx
  char v58; // [rsp+70h] [rbp-58h]
  char v59; // [rsp+71h] [rbp-57h]
  unsigned int v60; // [rsp+74h] [rbp-54h] BYREF
  unsigned int v61; // [rsp+78h] [rbp-50h]
  __int64 v62; // [rsp+7Ch] [rbp-4Ch] BYREF
  int v63; // [rsp+84h] [rbp-44h]
  void *Src; // [rsp+88h] [rbp-40h]
  bool v65; // [rsp+E0h] [rbp+18h]

  v18 = (__int64)a16;
  v65 = 0;
  v60 = 0;
  v21 = *a15;
  v23 = 0;
  v61 = 0;
  v24 = 2;
  v63 = 0;
  v25 = 0;
  Src = 0LL;
  v59 = 1;
  v26 = 2;
  if ( (unsigned int)(v21 - 8) <= 0xFFF4 )
  {
    *a16 = 2;
    *(_DWORD *)(v18 + 4) = 0;
    *(_WORD *)(v18 + 2) = v21 & 0xFFFC;
  }
  v27 = a5;
  v28 = a17;
  v29 = (_BYTE)a5 != 0 ? 0x400 : 0;
  *a17 = 0;
  v30 = a18;
  *a18 = v29;
  if ( (a3 & 8) == 0 )
  {
    if ( (a3 & 0x1000) != 0 )
    {
      v31 = 5120;
      v23 = 1;
      if ( !v27 )
      {
        v31 = 4096;
      }
      *v30 = v31;
    }
    if ( (a3 & 0x1004) != 0 )
    {
      if ( a2 )
      {
        if ( *a2 >= 2u )
        {
          v26 = *a2;
        }
        if ( v27 )
        {
          if ( (a3 & 0x1000) != 0 )
          {
            LOBYTE(v25) = 16;
          }
          else
          {
            v24 = 1;
          }
          v44 = 1;
        }
        else
        {
          v44 = 0;
        }
        v45 = RtlpCopyAces((__int64)a2, a11, v24, v25, v44, a7, a8, a9, a10, a4, 0, a12, &v60, v18);
        v46 = 0;
        v65 = v45 == -1073741789;
        if ( v45 != -1073741789 )
        {
          v46 = v45;
        }
        if ( v46 < 0 )
        {
          return (unsigned int)v46;
        }
        v25 = v60;
        v61 = v60;
        v59 = 0;
        if ( a6 && v60 )
        {
          v54 = (unsigned __int16 *)(v18 + 8);
          v55 = *(unsigned __int16 *)(v18 + 4);
          v56 = 0;
          v57 = v18 + *(unsigned __int16 *)(v18 + 2);
          while ( v56 < v55 )
          {
            if ( (unsigned __int64)v54 >= v57 )
            {
              return 3221225597LL;
            }
            ++v56;
            v54 = (unsigned __int16 *)((char *)v54 + v54[1]);
          }
          Src = 0LL;
          if ( (unsigned __int64)v54 <= v57 )
          {
            Src = v54;
          }
          LOWORD(v63) = v55;
          v25 = v60;
        }
        else
        {
          v65 = v45 == -1073741789;
        }
        v28 = a17;
      }
      else if ( v27 )
      {
        v47 = a12;
        if ( a12 == 1 )
        {
          if ( (a3 & 0x1004) == 4 )
          {
            return 3221225591LL;
          }
          goto LABEL_53;
        }
LABEL_69:
        if ( v47 != 2 || !v25 && !v23 && (!a2 || *((_WORD *)a2 + 2)) )
        {
          goto LABEL_9;
        }
LABEL_53:
        *v28 = 1;
        goto LABEL_9;
      }
      v47 = a12;
      if ( a12 == 1 )
      {
        goto LABEL_53;
      }
      goto LABEL_69;
    }
  }
LABEL_9:
  v32 = 0;
  if ( (v27 || (a3 & 4) != 0) && (a3 & 8) == 0 && (!v27 || v23) || !a1 )
  {
    v41 = v60;
    goto LABEL_32;
  }
  v33 = *a1;
  if ( (unsigned __int8)(v33 - 2) > 2u )
  {
    return 3221225560LL;
  }
  v62 = 0LL;
  v34 = v33;
  if ( v26 > v33 )
  {
    v34 = v26;
  }
  LOBYTE(a18) = 0;
  LOBYTE(v26) = v34;
  LOBYTE(a5) = 0;
  v35 = 0;
  v58 = 0;
  v36 = 0;
  v37 = (unsigned __int16 *)(a1 + 8);
  v38 = (char *)(v18 + 8);
  while ( v36 < *((unsigned __int16 *)a1 + 2) )
  {
    if ( *(_BYTE *)v37 == 17 )
    {
      if ( a12 != 3 )
      {
        goto LABEL_27;
      }
      if ( v18 )
      {
        v48 = 0;
        v49 = v38;
        while ( v48 < *(unsigned __int16 *)(v18 + 4) )
        {
          if ( *v49 == 17 )
          {
            goto LABEL_28;
          }
          ++v48;
          v49 += *((unsigned __int16 *)v49 + 1);
        }
      }
    }
    else if ( a12 == 3 )
    {
      goto LABEL_27;
    }
    result = RtlpGenerateInheritedAce(
               v37,
               a4,
               v27,
               a7,
               a8,
               a9,
               a10,
               (__int64)a11,
               a13,
               a14,
               (unsigned int *)&v62,
               v18,
               (unsigned int *)&v62 + 1,
               &a5);
    if ( (_DWORD)result == -1073741789 )
    {
      LOBYTE(a18) = 1;
    }
    else if ( (int)result < 0 )
    {
      return result;
    }
    if ( (_BYTE)a5 )
    {
      v58 = 1;
    }
    v32 += v62;
    if ( (unsigned int)v62 > v35 || (v35 -= v62, v35 <= HIDWORD(v62)) )
    {
      v35 = HIDWORD(v62);
    }
    v38 = (char *)(v18 + 8);
LABEL_27:
    ++v36;
    v37 = (unsigned __int16 *)((char *)v37 + v37[1]);
  }
LABEL_28:
  if ( (_BYTE)a18 || (v40 = v65) != 0 )
  {
    v40 = 1;
    v32 += v35;
    v65 = 1;
  }
  v41 = v60;
  if ( !a6 || !v60 || !v58 || v40 )
  {
LABEL_32:
    v42 = v61;
    goto LABEL_33;
  }
  v50 = 0;
  v51 = v38;
  v52 = v18 + *(unsigned __int16 *)(v18 + 2);
  while ( v50 < *(unsigned __int16 *)(v18 + 4) )
  {
    if ( (unsigned __int64)v51 >= v52 )
    {
      return 3221225597LL;
    }
    ++v50;
    v51 += *((unsigned __int16 *)v51 + 1);
  }
  v53 = 0LL;
  if ( (unsigned __int64)v51 <= v52 )
  {
    v53 = v51;
  }
  if ( !v53 )
  {
    LODWORD(v53) = v18 + *(unsigned __int16 *)(v18 + 2);
  }
  memmove(v38, Src, (unsigned int)((_DWORD)v53 - (_DWORD)Src));
  *(_WORD *)(v18 + 4) -= v63;
  v42 = 0;
LABEL_33:
  v43 = v32 + v42;
  if ( !(_DWORD)v43 )
  {
    if ( !*a17 )
    {
      *a15 = 0;
      return 2147483659LL;
    }
    if ( v59 )
    {
      *a15 = 0;
      return 0LL;
    }
  }
  if ( (unsigned __int64)(v43 + 8) > 0xFFFF )
  {
    return 3221225597LL;
  }
  *a15 = v32 + v41 + 8;
  if ( v65 )
  {
    return 3221225507LL;
  }
  *(_BYTE *)v18 = v26;
  *(_WORD *)(v18 + 2) = v42 + v32 + 8;
  return 0LL;
}
