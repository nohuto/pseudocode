/*
 * XREFs of RtlpCopyAces
 * Callers:
 *     RtlpComputeMergedAcl2
 *     RtlpInheritAcl2
 * Callees:
 *     memmove
 *     RtlFindAceByType
 *     RtlpCopyEffectiveAce
 */

__int64 __fastcall RtlpCopyAces(
        __int64 a1,
        _DWORD *a2,
        int a3,
        char a4,
        char a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        int a12,
        unsigned int *a13,
        PACL Acl)
{
  PACL v14; // rbx
  int v15; // r12d
  _DWORD *v16; // r11
  PACL v18; // rax
  unsigned int v19; // r10d
  ACL *v20; // rdx
  int *v21; // rsi
  int v22; // ecx
  _BYTE *v23; // r10
  char v24; // r14
  unsigned int v25; // edi
  unsigned int v26; // r15d
  unsigned int v27; // eax
  signed __int64 v28; // r12
  unsigned int v29; // ecx
  char v31; // al
  int v32; // ecx
  char v33; // r8
  char v34; // dl
  char v35; // r8
  int v36; // edx
  int v37; // eax
  int v38; // eax
  int v39; // edx
  char v40; // [rsp+80h] [rbp-31h]
  char v41; // [rsp+81h] [rbp-30h] BYREF
  __int64 v42; // [rsp+84h] [rbp-2Dh] BYREF
  unsigned __int16 v43; // [rsp+8Ch] [rbp-25h]
  _BYTE *v44; // [rsp+90h] [rbp-21h]
  void *v45; // [rsp+98h] [rbp-19h] BYREF
  char v48; // [rsp+F8h] [rbp+47h]

  v14 = Acl;
  v15 = a3;
  v16 = a2;
  if ( (unsigned __int8)(Acl->AclRevision - 2) > 2u )
  {
    return 3221225560LL;
  }
  v18 = Acl + 1;
  v19 = 0;
  v20 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v19 < Acl->AceCount )
  {
    if ( v18 >= v20 )
    {
      return 3221225597LL;
    }
    ++v19;
    v18 = (PACL)((char *)v18 + v18->AclSize);
  }
  v21 = 0LL;
  if ( v18 <= v20 )
  {
    v21 = (int *)v18;
  }
  v22 = a12;
  v23 = (_BYTE *)(a1 + 8);
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v48 = ~a4;
  while ( 1 )
  {
    v27 = *(unsigned __int16 *)(a1 + 4);
    v44 = v23;
    if ( v26 >= v27 )
    {
      break;
    }
    if ( *v23 != 17 )
    {
      if ( v22 == 3 )
      {
        goto LABEL_21;
      }
LABEL_10:
      if ( v15 != 2 )
      {
        if ( v15 )
        {
          if ( v15 == 1 && (v23[1] & 0x10) == 0 )
          {
            goto LABEL_11;
          }
        }
        else if ( (v23[1] & 0x10) != 0 )
        {
          goto LABEL_11;
        }
        goto LABEL_20;
      }
LABEL_11:
      if ( !a5 )
      {
        v28 = *((unsigned __int16 *)v23 + 1);
        if ( v21 && v28 <= (__int64)v14 + v14->AclSize - (_QWORD)v21 )
        {
          if ( !v24 )
          {
            memmove(v21, v23, *((unsigned __int16 *)v23 + 1));
            v29 = *(unsigned __int8 *)v21;
            if ( ((unsigned __int8)v29 <= 0xAu || (unsigned __int8)(v29 - 13) <= 1u) && (*((_BYTE *)v21 + 1) & 8) == 0 )
            {
              v36 = v21[1];
              if ( v36 < 0 )
              {
                v36 |= *a2;
              }
              if ( (v36 & 0x40000000) != 0 )
              {
                v36 |= a2[1];
              }
              if ( (v36 & 0x20000000) != 0 )
              {
                v36 |= a2[2];
              }
              if ( (v36 & 0x10000000) != 0 )
              {
                v36 |= a2[3];
              }
              v21[1] = v36 & 0xFFFFFFF;
              if ( (unsigned __int8)v29 <= 0xAu && (v37 = 1651, _bittest(&v37, v29)) )
              {
                v38 = v36 & a2[3] & 0xFFFFFFF;
              }
              else
              {
                v38 = v36 & (a2[3] & 0xEFFFFFF | 0x1000000);
              }
              v21[1] = v38;
            }
            *((_BYTE *)v21 + 1) &= v48;
            ++v14->AceCount;
LABEL_18:
            v21 = (int *)((char *)v21 + (unsigned int)v28);
LABEL_19:
            v23 = v44;
            v25 += v28;
            v15 = a3;
LABEL_20:
            v22 = a12;
            goto LABEL_21;
          }
LABEL_37:
          v21 = (int *)((char *)v14 + v14->AclSize);
          goto LABEL_19;
        }
LABEL_36:
        v24 = 1;
        goto LABEL_37;
      }
      v31 = v23[1];
      v32 = 0;
      LODWORD(v28) = 0;
      LODWORD(v42) = 0;
      v41 = 0;
      v45 = v21;
      v33 = a10 && (v31 & 3) != 0;
      v40 = v33;
      if ( (v31 & 8) != 0 )
      {
LABEL_34:
        v35 = v48;
      }
      else
      {
        v34 = 0;
        LOBYTE(Acl) = 0;
        if ( a11 )
        {
          v34 = (v31 & 0x10) != 0;
        }
        if ( !RtlpCopyEffectiveAce(
                v23,
                v34,
                v33,
                a6,
                a7,
                a8,
                a9,
                v16,
                0LL,
                0,
                &v45,
                &v42,
                (__int64)v14,
                0LL,
                &v41,
                &Acl) )
        {
          return 3221225597LL;
        }
        v32 = v42;
        LODWORD(v28) = v42;
        v23 = v44;
        if ( (_BYTE)Acl )
        {
          v24 = 1;
          goto LABEL_34;
        }
        v35 = v48;
        if ( !v24 && (_DWORD)v42 )
        {
          *((_BYTE *)v21 + 1) &= v48;
          v32 = v42;
        }
      }
      if ( !v40 )
      {
        goto LABEL_62;
      }
      v39 = *(_DWORD *)(v23 + 10);
      HIDWORD(v42) = 0;
      v43 = 768;
      if ( !v39 )
      {
        v39 = *((unsigned __int16 *)v23 + 7) - v43;
      }
      if ( v32 && !v41 )
      {
        if ( !v24 )
        {
          *((_BYTE *)v21 + 1) = v35 & (*((_BYTE *)v21 + 1) | v23[1] & 0x1F);
          goto LABEL_18;
        }
        goto LABEL_37;
      }
      if ( *v23 <= 8u && !*((_DWORD *)v23 + 1) && v39 )
      {
LABEL_62:
        if ( !v24 )
        {
          goto LABEL_18;
        }
        v21 = (int *)((char *)v14 + v14->AclSize);
        goto LABEL_19;
      }
      LODWORD(v28) = *((unsigned __int16 *)v23 + 1) + (_DWORD)v28;
      if ( (unsigned int)v28 > 0xFFFF )
      {
        return 3221225597LL;
      }
      if ( *((unsigned __int16 *)v23 + 1) <= (__int64)v14 + v14->AclSize - (_QWORD)v45 )
      {
        if ( !v24 )
        {
          memmove(v45, v23, *((unsigned __int16 *)v23 + 1));
          *((_BYTE *)v45 + 1) |= 8u;
          *((_BYTE *)v45 + 1) &= v48;
          ++v14->AceCount;
          goto LABEL_18;
        }
        goto LABEL_37;
      }
      goto LABEL_36;
    }
    if ( v22 == 3 )
    {
      if ( RtlFindAceByType(v14, 0x11u, 0LL) )
      {
        break;
      }
      v23 = v44;
      v16 = a2;
      goto LABEL_10;
    }
LABEL_21:
    ++v26;
    v16 = a2;
    v23 += *((unsigned __int16 *)v23 + 1);
  }
  if ( v25 <= 0xFFFF )
  {
    *a13 = v25;
    return v24 != 0 ? 0xC0000023 : 0;
  }
  return 3221225597LL;
}
