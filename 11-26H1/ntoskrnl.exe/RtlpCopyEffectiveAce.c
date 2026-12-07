/*
 * XREFs of RtlpCopyEffectiveAce
 * Callers:
 *     RtlpCopyAces
 *     RtlpGenerateInheritedAce
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlEqualPrefixSid
 *     RtlLengthSid
 */

char __fastcall RtlpCopyEffectiveAce(
        unsigned __int8 *Src,
        char a2,
        char a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        __int64 a9,
        unsigned int a10,
        void **a11,
        _DWORD *a12,
        __int64 a13,
        _BYTE *a14,
        _BYTE *a15,
        _BYTE *a16)
{
  __int64 v16; // r12
  __int64 v17; // r13
  _BYTE *v19; // r10
  signed __int64 v20; // rbx
  unsigned __int8 v21; // cl
  int v23; // r8d
  int v24; // ecx
  unsigned int v25; // eax
  int v26; // r9d
  int v27; // edx
  int v28; // edx
  _BYTE *v29; // rax
  char *v30; // rdx
  unsigned int v31; // r13d
  char *v32; // r12
  char *v33; // r12
  char *v34; // r12
  unsigned int v35; // r12d
  int v36; // eax
  int j; // r9d
  int v38; // eax
  __int64 v39; // rax
  int v40; // ebx
  int v41; // eax
  int v42; // eax
  ULONG v43; // eax
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // eax
  char *v48; // rcx
  unsigned int i; // edx
  _QWORD *v50; // r8
  __int64 v51; // rax
  int v52; // ecx
  int Size; // [rsp+20h] [rbp-A9h]
  char Size_4; // [rsp+24h] [rbp-A5h]
  char *Srca; // [rsp+38h] [rbp-91h]
  unsigned __int8 *Sid1; // [rsp+40h] [rbp-89h]
  unsigned __int8 *v59; // [rsp+48h] [rbp-81h]
  int v60; // [rsp+50h] [rbp-79h]
  int v61; // [rsp+54h] [rbp-75h]
  char *v63; // [rsp+68h] [rbp-61h]
  int Sid2; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v65[5]; // [rsp+7Ch] [rbp-4Dh]
  char v66[8]; // [rsp+A8h] [rbp-21h] BYREF
  int v67; // [rsp+B0h] [rbp-19h]

  v16 = a6;
  v17 = a7;
  v19 = a15;
  if ( !a6 )
  {
    v16 = (__int64)a4;
  }
  if ( !a7 )
  {
    v17 = (__int64)a5;
  }
  Sid2 = 257;
  v65[0] = 50331648LL;
  *a15 = 0;
  if ( a14 )
  {
    *a14 = 0;
  }
  *a16 = 0;
  v20 = *((unsigned __int16 *)Src + 1);
  v21 = *Src;
  if ( (unsigned __int8)(v21 - 11) > 1u && v21 < 0xFu )
  {
    Size_4 = 0;
    v59 = 0LL;
    v63 = 0LL;
    v60 = 0;
    if ( v21 <= 3u )
    {
      Size = 8;
      Sid1 = Src + 8;
      goto LABEL_23;
    }
    if ( (unsigned __int8)(v21 - 9) <= 1u || v21 >= 0xDu )
    {
      Size = 8;
      Sid1 = Src + 8;
      v63 = (char *)&Src[RtlLengthSid(Src + 8) + 8];
      v43 = RtlLengthSid(Src + 8);
      v19 = a15;
      v60 = v20 - v43 - 8;
      goto LABEL_23;
    }
    if ( v21 != 4 )
    {
      Sid1 = &Src[(((*((_DWORD *)Src + 2) & 2) != 0 ? 0x10 : 0) + 16LL * (*((_DWORD *)Src + 2) & 1)) | 0xC];
      Size = (((*((_DWORD *)Src + 2) & 2) != 0 ? 0x10 : 0) + 16 * (*((_DWORD *)Src + 2) & 1)) | 0xC;
      if ( (*((_DWORD *)Src + 2) & 2) != 0 )
      {
        if ( (*((_DWORD *)Src + 2) & 1) != 0 )
        {
          v48 = (char *)(Src + 28);
        }
        else
        {
          v48 = (char *)(Src + 12);
        }
      }
      else
      {
        v48 = 0LL;
      }
      if ( a14 && v48 )
      {
        if ( a9 )
        {
          for ( i = 0; i < a10; ++i )
          {
            v50 = *(_QWORD **)(a9 + 8LL * i);
            v51 = *(_QWORD *)v48 - *v50;
            if ( *(_QWORD *)v48 == *v50 )
            {
              v51 = *((_QWORD *)v48 + 1) - v50[1];
            }
            if ( !v51 )
            {
              *a14 = 1;
              if ( a3 )
              {
                Size_4 = 1;
                goto LABEL_23;
              }
              v52 = Size;
              *a15 = 1;
              if ( (*((_DWORD *)Src + 2) & 1) != 0 )
              {
                LODWORD(v20) = v20 - 16;
                Size -= 16;
                memmove(v66, Src, (unsigned int)(v52 - 16));
                v67 &= ~2u;
              }
              else
              {
                LODWORD(v20) = v20 - 20;
                Size -= 20;
                memmove(v66, Src, (unsigned int)(v52 - 20));
                v66[0] = RtlBaseAceType[*Src];
              }
              v19 = a15;
              Srca = v66;
              goto LABEL_24;
            }
          }
        }
        LODWORD(v20) = 0;
        goto LABEL_18;
      }
LABEL_23:
      Srca = (char *)Src;
LABEL_24:
      if ( !(_DWORD)v20 )
      {
        goto LABEL_11;
      }
      v23 = *((_DWORD *)Src + 1);
      v24 = v23;
      if ( v23 < 0 )
      {
        v24 = *a8 | v23;
      }
      if ( (v24 & 0x40000000) != 0 )
      {
        v24 |= a8[1];
      }
      if ( (v24 & 0x20000000) != 0 )
      {
        v24 |= a8[2];
      }
      if ( (v24 & 0x10000000) != 0 )
      {
        v24 |= a8[3];
      }
      v25 = *Src;
      if ( (unsigned __int8)v25 <= 0xAu && (v26 = 1651, _bittest(&v26, v25)) )
      {
        v27 = a8[3];
      }
      else
      {
        v27 = a8[3] | 0x1000000;
      }
      v28 = v24 & v27;
      if ( (v28 & 0xFFFFFFF) != v23 )
      {
        *v19 = 1;
      }
      v61 = v28 & 0x11FFFFF;
      if ( (v28 & 0x11FFFFF) == 0 && !RtlEqualPrefixSid(Sid1, &Sid2) )
      {
        LODWORD(v20) = 0;
        goto LABEL_11;
      }
      if ( *Sid1 == 1 && !Sid1[2] && !Sid1[3] && !Sid1[4] && !Sid1[5] && !Sid1[6] && Sid1[7] == 3 )
      {
        v36 = Sid1[1];
        if ( (_BYTE)v36 == 1 )
        {
          for ( j = 0; j < v36 - 1; ++j )
          {
            if ( *(_DWORD *)&Sid1[4 * j + 8] != *((_DWORD *)v65 + j + 1) )
            {
              goto LABEL_46;
            }
          }
          v38 = *((_DWORD *)Sid1 + 2);
          if ( !v38 )
          {
            v39 = (__int64)a4;
LABEL_62:
            Sid1 = (unsigned __int8 *)v39;
            v40 = v20 + 4 * *(unsigned __int8 *)(v39 + 1);
            v29 = a15;
            LODWORD(v20) = v40 - 4;
            *a15 = 1;
            goto LABEL_47;
          }
          v41 = v38 - 1;
          if ( v41 )
          {
            v42 = v41 - 1;
            if ( !v42 )
            {
              Sid1 = (unsigned __int8 *)v16;
              v29 = a15;
              LODWORD(v20) = v20 + 4 * *(unsigned __int8 *)(v16 + 1) - 4;
              *a15 = 1;
              goto LABEL_47;
            }
            if ( v42 == 1 )
            {
              Sid1 = (unsigned __int8 *)v17;
              v29 = a15;
              LODWORD(v20) = v20 + 4 * *(unsigned __int8 *)(v17 + 1) - 4;
              *a15 = 1;
              goto LABEL_47;
            }
          }
          else
          {
            v39 = (__int64)a5;
            if ( a5 )
            {
              goto LABEL_62;
            }
          }
        }
      }
LABEL_46:
      v29 = a15;
LABEL_47:
      if ( Size_4 && *v29 )
      {
        if ( (*((_DWORD *)Src + 2) & 1) != 0 )
        {
          v31 = Size - 16;
          LODWORD(v20) = v20 - 16;
          memmove(v66, Src, (unsigned int)(Size - 16));
          v67 &= ~2u;
          v30 = v66;
        }
        else
        {
          v31 = Size - 20;
          LODWORD(v20) = v20 - 20;
          memmove(v66, Src, (unsigned int)(Size - 20));
          v30 = v66;
          v66[0] = RtlBaseAceType[*Src];
        }
      }
      else
      {
        v30 = Srca;
        v31 = Size;
      }
      v32 = (char *)*a11;
      if ( *a11 && (unsigned int)v20 <= a13 + *(unsigned __int16 *)(a13 + 2) - (_QWORD)v32 )
      {
        memmove(*a11, v30, v31);
        v33 = &v32[v31];
        if ( v59 )
        {
          memmove(v33, v59, 4LL * v59[1] + 8);
          v33 += 4 * v59[1] + 8;
        }
        memmove(v33, Sid1, 4LL * Sid1[1] + 8);
        v34 = &v33[4 * Sid1[1] + 8];
        if ( v63 && v60 > 0 )
        {
          memmove(v34, v63, v60);
          LODWORD(v34) = v60 + (_DWORD)v34;
        }
        v35 = (_DWORD)v34 - *(_DWORD *)a11;
        if ( (unsigned int)v20 < v35 )
        {
          return 0;
        }
        LODWORD(v20) = v35;
        *((_WORD *)*a11 + 1) = v35;
        *((_DWORD *)*a11 + 1) = v61;
        goto LABEL_11;
      }
LABEL_56:
      *a16 = 1;
      goto LABEL_16;
    }
    v59 = Src + 12;
    Sid1 = &Src[RtlLengthSid(Src + 12) + 12];
    if ( !RtlEqualPrefixSid(Src + 12, &Sid2) )
    {
      v19 = a15;
      Size = 4 * Src[13] + 20;
      v59 = 0LL;
      goto LABEL_23;
    }
    v44 = *((_DWORD *)Src + 5);
    if ( !v44 )
    {
      v59 = a4;
      v47 = a4[1];
      goto LABEL_111;
    }
    v45 = v44 - 1;
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( !v46 )
      {
        v47 = *(unsigned __int8 *)(v16 + 1);
        v59 = (unsigned __int8 *)v16;
LABEL_111:
        v19 = a15;
        LODWORD(v20) = v20 + 4 * v47 - 4;
        *a15 = 1;
        goto LABEL_112;
      }
      if ( v46 == 1 )
      {
        v47 = *(unsigned __int8 *)(v17 + 1);
        v59 = (unsigned __int8 *)v17;
        goto LABEL_111;
      }
    }
    else if ( a5 )
    {
      v47 = a5[1];
      v59 = a5;
      goto LABEL_111;
    }
    v19 = a15;
    if ( !*a15 )
    {
      Size = 4 * Src[13] + 20;
      v59 = 0LL;
      goto LABEL_23;
    }
LABEL_112:
    Size = 12;
    goto LABEL_23;
  }
  if ( v20 > a13 + *(unsigned __int16 *)(a13 + 2) - (_QWORD)*a11 )
  {
    goto LABEL_56;
  }
  memmove(*a11, Src, v20);
LABEL_11:
  if ( !*a16 && (_DWORD)v20 )
  {
    *((_BYTE *)*a11 + 1) &= 0xE0u;
    if ( a2 )
    {
      *((_BYTE *)*a11 + 1) |= 0x10u;
    }
    ++*(_WORD *)(a13 + 4);
  }
LABEL_16:
  if ( (unsigned int)v20 <= 0xFFFF )
  {
    if ( *a16 )
    {
LABEL_19:
      *a12 = v20;
      return 1;
    }
LABEL_18:
    *a11 = (char *)*a11 + (unsigned int)v20;
    goto LABEL_19;
  }
  return 0;
}
