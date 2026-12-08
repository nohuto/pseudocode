/*
 * XREFs of RtlpCopyAces
 * Callers:
 *     RtlpComputeMergedAcl2
 *     RtlpInheritAcl2
 * Callees:
 *     memmove
 *     RtlpCopyEffectiveAce
 */

__int64 __fastcall RtlpCopyAces(
        __int64 a1,
        _DWORD *a2,
        int a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        int a12,
        unsigned int *a13,
        PACL a14)
{
  PACL v14; // rbx
  int v16; // esi
  PACL v17; // r11
  unsigned int v18; // eax
  PACL v19; // r9
  ACL *v20; // r8
  int *v21; // rdi
  char v22; // r14
  unsigned int v23; // r15d
  char v24; // r10
  unsigned int v25; // r12d
  __int64 v26; // r13
  bool v27; // zf
  signed __int64 v28; // rsi
  unsigned int v29; // edx
  int v30; // ecx
  int v31; // eax
  int v32; // eax
  int v34; // ecx
  char v35; // r8
  char v36; // al
  char v37; // dl
  int v38; // edx
  unsigned int v39; // edx
  PACL v40; // r9
  char v41; // [rsp+80h] [rbp-49h]
  char v42; // [rsp+81h] [rbp-48h] BYREF
  __int64 v43; // [rsp+84h] [rbp-45h] BYREF
  unsigned __int16 v44; // [rsp+8Ch] [rbp-3Dh]
  void *v45; // [rsp+90h] [rbp-39h] BYREF
  __int64 v46; // [rsp+F0h] [rbp+27h]
  char v49; // [rsp+108h] [rbp+3Fh]

  v46 = a1;
  v14 = a14;
  v16 = a3;
  if ( (unsigned __int8)(a14->AclRevision - 2) > 2u )
  {
    return 3221225560LL;
  }
  v17 = a14 + 1;
  v18 = 0;
  v19 = a14 + 1;
  v20 = (PACL)((char *)a14 + a14->AclSize);
  while ( v18 < a14->AceCount )
  {
    if ( v19 >= v20 )
    {
      return 3221225597LL;
    }
    ++v18;
    v19 = (PACL)((char *)v19 + v19->AclSize);
  }
  v21 = 0LL;
  if ( v19 <= v20 )
  {
    v21 = (int *)v19;
  }
  v22 = 0;
  v23 = 0;
  v24 = ~a4;
  v25 = 0;
  v49 = v24;
  v26 = a1 + 8;
  while ( v25 < *(unsigned __int16 *)(a1 + 4) )
  {
    if ( *(_BYTE *)v26 == 17 )
    {
      if ( a12 != 3 )
      {
        goto LABEL_36;
      }
      v39 = 0;
      v40 = v17;
      while ( v39 < v14->AceCount )
      {
        if ( v40->AclRevision == 17 )
        {
          goto LABEL_37;
        }
        ++v39;
        v40 = (PACL)((char *)v40 + v40->AclSize);
      }
    }
    else if ( a12 == 3 )
    {
      goto LABEL_36;
    }
    if ( v16 == 1 )
    {
      v27 = (*(_BYTE *)(v26 + 1) & 0x10) == 0;
      goto LABEL_14;
    }
    if ( v16 )
    {
      v27 = v16 == 2;
LABEL_14:
      if ( !v27 )
      {
        goto LABEL_36;
      }
LABEL_15:
      if ( !a5 )
      {
        v28 = *(unsigned __int16 *)(v26 + 2);
        if ( v21 && v28 <= (__int64)v14 + v14->AclSize - (_QWORD)v21 )
        {
          if ( !v22 )
          {
            memmove(v21, (const void *)v26, *(unsigned __int16 *)(v26 + 2));
            v29 = *(unsigned __int8 *)v21;
            if ( ((unsigned __int8)v29 <= 0xAu || (unsigned __int8)(v29 - 13) <= 1u) && (*((_BYTE *)v21 + 1) & 8) == 0 )
            {
              v30 = v21[1];
              if ( v30 < 0 )
              {
                v30 |= *a2;
              }
              if ( (v30 & 0x40000000) != 0 )
              {
                v30 |= a2[1];
              }
              if ( (v30 & 0x20000000) != 0 )
              {
                v30 |= a2[2];
              }
              if ( (v30 & 0x10000000) != 0 )
              {
                v30 |= a2[3];
              }
              v21[1] = v30 & 0xFFFFFFF;
              if ( (unsigned __int8)v29 <= 0xAu && (v31 = 1651, _bittest(&v31, v29)) )
              {
                v32 = v30 & a2[3] & 0xFFFFFFF;
              }
              else
              {
                v32 = v30 & (a2[3] & 0xEFFFFFF | 0x1000000);
              }
              v21[1] = v32;
            }
            v24 = v49;
            *((_BYTE *)v21 + 1) &= v49;
            ++v14->AceCount;
LABEL_34:
            v21 = (int *)((char *)v21 + (unsigned int)v28);
LABEL_35:
            a1 = v46;
            v17 = v14 + 1;
            v23 += v28;
            v16 = a3;
            goto LABEL_36;
          }
LABEL_57:
          v21 = (int *)((char *)v14 + v14->AclSize);
          goto LABEL_35;
        }
LABEL_56:
        v22 = 1;
        goto LABEL_57;
      }
      v34 = 0;
      v45 = v21;
      LODWORD(v28) = 0;
      LODWORD(v43) = 0;
      v42 = 0;
      v35 = a10 && (*(_BYTE *)(v26 + 1) & 3) != 0;
      v36 = *(_BYTE *)(v26 + 1);
      v41 = v35;
      if ( (v36 & 8) == 0 )
      {
        v37 = 0;
        LOBYTE(a14) = 0;
        if ( a11 )
        {
          v37 = (v36 & 0x10) != 0;
        }
        if ( !RtlpCopyEffectiveAce(
                (char *)v26,
                v37,
                v35,
                a6,
                a7,
                a8,
                a9,
                a2,
                0LL,
                0,
                &v45,
                &v43,
                (__int64)v14,
                0LL,
                &v42,
                &a14) )
        {
          return 3221225597LL;
        }
        v34 = v43;
        LODWORD(v28) = v43;
        if ( (_BYTE)a14 )
        {
          v22 = 1;
          goto LABEL_47;
        }
        if ( v22 )
        {
LABEL_47:
          v24 = v49;
        }
        else
        {
          v24 = v49;
          if ( (_DWORD)v43 )
          {
            *((_BYTE *)v21 + 1) &= v49;
            v34 = v43;
          }
        }
      }
      if ( !v41 )
      {
        goto LABEL_49;
      }
      v38 = *(_DWORD *)(v26 + 10);
      HIDWORD(v43) = 0;
      v44 = 768;
      if ( !v38 )
      {
        v38 = *(unsigned __int16 *)(v26 + 14) - v44;
      }
      if ( v34 && !v42 )
      {
        if ( !v22 )
        {
          *((_BYTE *)v21 + 1) = v24 & (*((_BYTE *)v21 + 1) | *(_BYTE *)(v26 + 1) & 0x1F);
          goto LABEL_34;
        }
        goto LABEL_57;
      }
      if ( *(_BYTE *)v26 <= 8u && !*(_DWORD *)(v26 + 4) && v38 )
      {
LABEL_49:
        if ( !v22 )
        {
          goto LABEL_34;
        }
        v21 = (int *)((char *)v14 + v14->AclSize);
        goto LABEL_35;
      }
      LODWORD(v28) = *(unsigned __int16 *)(v26 + 2) + (_DWORD)v28;
      if ( (unsigned int)v28 > 0xFFFF )
      {
        return 3221225597LL;
      }
      if ( *(unsigned __int16 *)(v26 + 2) <= (__int64)v14 + v14->AclSize - (_QWORD)v45 )
      {
        if ( !v22 )
        {
          memmove(v45, (const void *)v26, *(unsigned __int16 *)(v26 + 2));
          v24 = v49;
          *((_BYTE *)v45 + 1) |= 8u;
          *((_BYTE *)v45 + 1) &= v49;
          ++v14->AceCount;
          goto LABEL_34;
        }
        goto LABEL_57;
      }
      goto LABEL_56;
    }
    if ( (*(_BYTE *)(v26 + 1) & 0x10) != 0 )
    {
      goto LABEL_15;
    }
LABEL_36:
    ++v25;
    v26 += *(unsigned __int16 *)(v26 + 2);
  }
LABEL_37:
  if ( v23 <= 0xFFFF )
  {
    *a13 = v23;
    return v22 != 0 ? 0xC0000023 : 0;
  }
  return 3221225597LL;
}
