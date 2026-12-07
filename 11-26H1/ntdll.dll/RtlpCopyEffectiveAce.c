/*
 * XREFs of RtlpCopyEffectiveAce
 * Callers:
 *     RtlpCopyAces
 *     RtlpGenerateInheritedAce
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlEqualPrefixSid
 */

char __fastcall RtlpCopyEffectiveAce(
        char *Src,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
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
  __int64 v16; // r15
  _BYTE *v17; // r10
  __int64 v19; // r8
  char v20; // di
  _BYTE *v22; // rdx
  unsigned __int8 v23; // cl
  __int64 v24; // r14
  char v25; // si
  char *v26; // rdi
  char *v27; // r9
  int v28; // r8d
  int v29; // eax
  unsigned int v30; // ecx
  int v31; // r11d
  int v32; // r15d
  int v33; // r15d
  int v34; // r15d
  _BYTE *v35; // rax
  char *v36; // rsi
  char *v37; // rbx
  char *v38; // rdi
  unsigned int v39; // edi
  int v41; // eax
  int i; // r8d
  int v43; // eax
  __int64 v44; // rax
  int v45; // r14d
  unsigned int v46; // ecx
  __int64 v47; // rcx
  unsigned int v48; // r15d
  char *v49; // rcx
  int v50; // esi
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // eax
  __int64 v55; // rcx
  unsigned int j; // edx
  _QWORD *v57; // r8
  __int64 v58; // rax
  int v59; // eax
  int v60; // eax
  unsigned int v61; // eax
  unsigned int Size; // [rsp+30h] [rbp-A9h]
  char *v64; // [rsp+40h] [rbp-99h]
  unsigned __int8 *v65; // [rsp+48h] [rbp-91h]
  int v66; // [rsp+50h] [rbp-89h]
  __int64 v67; // [rsp+58h] [rbp-81h]
  unsigned __int8 *v68; // [rsp+60h] [rbp-79h]
  char *Srca; // [rsp+78h] [rbp-61h]
  int Sid2; // [rsp+88h] [rbp-51h] BYREF
  _QWORD v72[5]; // [rsp+8Ch] [rbp-4Dh]
  char v73[8]; // [rsp+B8h] [rbp-21h] BYREF
  int v74; // [rsp+C0h] [rbp-19h]

  v16 = a7;
  v17 = a15;
  v19 = a6;
  v20 = a2;
  if ( !a6 )
  {
    v19 = a4;
  }
  if ( !a7 )
  {
    v16 = a5;
  }
  v22 = a16;
  v67 = v16;
  Sid2 = 257;
  v72[0] = 50331648LL;
  v68 = (unsigned __int8 *)v19;
  *a15 = 0;
  if ( a14 )
  {
    *a14 = 0;
  }
  *a16 = 0;
  v23 = *Src;
  v24 = *((unsigned __int16 *)Src + 1);
  if ( (unsigned __int8)*Src < 0xBu || (unsigned __int8)(v23 - 13) <= 1u )
  {
    v25 = 0;
    v65 = 0LL;
    Srca = 0LL;
    v66 = 0;
    if ( v23 <= 3u )
    {
LABEL_9:
      Size = 8;
      v26 = Src + 8;
LABEL_10:
      v64 = Src;
      v27 = Src;
LABEL_11:
      if ( !(_DWORD)v24 )
      {
        goto LABEL_43;
      }
      v28 = *((_DWORD *)Src + 1);
      v29 = v28;
      if ( v28 < 0 )
      {
        v29 = *a8 | v28;
      }
      if ( (v29 & 0x40000000) != 0 )
      {
        v29 |= a8[1];
      }
      if ( (v29 & 0x20000000) != 0 )
      {
        v29 |= a8[2];
      }
      if ( (v29 & 0x10000000) != 0 )
      {
        v29 |= a8[3];
      }
      v30 = (unsigned __int8)*Src;
      if ( (unsigned __int8)v30 <= 0xAu && (v31 = 1651, _bittest(&v31, v30)) )
      {
        v32 = a8[3];
      }
      else
      {
        v32 = a8[3] | 0x1000000;
      }
      v33 = v29 & v32;
      if ( (v33 & 0xFFFFFFF) != v28 )
      {
        *v17 = 1;
      }
      v34 = v33 & 0x11FFFFF;
      if ( !v34 )
      {
        if ( !RtlEqualPrefixSid(v26, &Sid2) )
        {
          LODWORD(v24) = 0;
LABEL_42:
          v22 = a16;
LABEL_43:
          v20 = a2;
          goto LABEL_44;
        }
        v27 = v64;
      }
      if ( *v26 == 1 && !v26[2] && !v26[3] && !v26[4] && !v26[5] && !v26[6] && v26[7] == 3 )
      {
        v41 = (unsigned __int8)v26[1];
        if ( (_BYTE)v41 == 1 )
        {
          for ( i = 0; i < v41 - 1; ++i )
          {
            if ( *(_DWORD *)&v26[4 * i + 8] != *((_DWORD *)v72 + i + 1) )
            {
              goto LABEL_33;
            }
          }
          v43 = *((_DWORD *)v26 + 2);
          if ( !v43 )
          {
            v44 = a4;
LABEL_59:
            v26 = (char *)v44;
            v45 = v24 + 4 * *(unsigned __int8 *)(v44 + 1);
            v35 = a15;
            LODWORD(v24) = v45 - 4;
            *a15 = 1;
LABEL_34:
            if ( v25 && *v35 )
            {
              v61 = Size;
              if ( (Src[8] & 1) != 0 )
              {
                LODWORD(v24) = v24 - 16;
                Size -= 16;
                memmove(v73, Src, v61 - 16);
                v74 &= ~2u;
              }
              else
              {
                LODWORD(v24) = v24 - 20;
                Size -= 20;
                memmove(v73, Src, v61 - 20);
                v73[0] = RtlBaseAceType[(unsigned __int8)*Src];
              }
              v27 = v73;
            }
            v36 = (char *)*a11;
            if ( !*a11 || (unsigned int)v24 > a13 + *(unsigned __int16 *)(a13 + 2) - (_QWORD)v36 )
            {
              v22 = a16;
              *a16 = 1;
              goto LABEL_49;
            }
            memmove(*a11, v27, Size);
            v37 = &v36[Size];
            if ( v65 )
            {
              memmove(v37, v65, 4LL * v65[1] + 8);
              v37 += 4 * v65[1] + 8;
            }
            memmove(v37, v26, 4LL * (unsigned __int8)v26[1] + 8);
            v38 = &v37[4 * (unsigned __int8)v26[1] + 8];
            if ( Srca && v66 > 0 )
            {
              memmove(v38, Srca, v66);
              LODWORD(v38) = v66 + (_DWORD)v38;
            }
            v39 = (_DWORD)v38 - *(_DWORD *)a11;
            if ( (unsigned int)v24 < v39 )
            {
              return 0;
            }
            LODWORD(v24) = v39;
            *((_WORD *)*a11 + 1) = v39;
            *((_DWORD *)*a11 + 1) = v34;
            goto LABEL_42;
          }
          v59 = v43 - 1;
          if ( v59 )
          {
            v60 = v59 - 1;
            if ( !v60 )
            {
              v44 = (__int64)v68;
              goto LABEL_59;
            }
            if ( v60 == 1 )
            {
              v44 = v67;
              goto LABEL_59;
            }
          }
          else
          {
            v44 = a5;
            if ( a5 )
            {
              goto LABEL_59;
            }
          }
        }
      }
LABEL_33:
      v35 = a15;
      goto LABEL_34;
    }
    if ( (unsigned __int8)(v23 - 9) <= 1u )
    {
LABEL_74:
      v46 = 4 * (unsigned __int8)Src[9] + 8;
      Srca = &Src[v46 + 8];
      v66 = v24 - v46 - 8;
      goto LABEL_9;
    }
    if ( v23 >= 0xDu )
    {
      if ( v23 <= 0xEu )
      {
        goto LABEL_74;
      }
      goto LABEL_77;
    }
    if ( v23 != 4 )
    {
LABEL_77:
      v47 = (*((_DWORD *)Src + 2) & 2) != 0 ? 0x10 : 0;
      v26 = &Src[(v47 + 16LL * (*((_DWORD *)Src + 2) & 1)) | 0xC];
      v48 = (v47 + 16 * (*((_DWORD *)Src + 2) & 1)) | 0xC;
      Size = v48;
      if ( (*((_DWORD *)Src + 2) & 2) != 0 )
      {
        if ( (*((_DWORD *)Src + 2) & 1) != 0 )
        {
          v49 = Src + 28;
        }
        else
        {
          v49 = Src + 12;
        }
      }
      else
      {
        v49 = 0LL;
      }
      if ( a14 && v49 )
      {
        if ( a9 )
        {
          for ( j = 0; j < a10; ++j )
          {
            v57 = *(_QWORD **)(a9 + 8LL * j);
            v58 = *(_QWORD *)v49 - *v57;
            if ( *(_QWORD *)v49 == *v57 )
            {
              v58 = *((_QWORD *)v49 + 1) - v57[1];
            }
            if ( !v58 )
            {
              *a14 = 1;
              if ( a3 )
              {
                v22 = a16;
                v25 = 1;
                v17 = a15;
                goto LABEL_10;
              }
              *a15 = 1;
              if ( (Src[8] & 1) != 0 )
              {
                LODWORD(v24) = v24 - 16;
                Size = v48 - 16;
                memmove(v73, Src, v48 - 16);
                v74 &= ~2u;
              }
              else
              {
                LODWORD(v24) = v24 - 20;
                Size = v48 - 20;
                memmove(v73, Src, v48 - 20);
                v73[0] = RtlBaseAceType[(unsigned __int8)*Src];
              }
              v22 = a16;
              v27 = v73;
              v17 = a15;
              v64 = v73;
              goto LABEL_11;
            }
          }
        }
        LODWORD(v24) = 0;
        goto LABEL_51;
      }
      goto LABEL_81;
    }
    v65 = (unsigned __int8 *)(Src + 12);
    v50 = 4 * (unsigned __int8)Src[13];
    v26 = &Src[v50 + 8 + 12];
    if ( !RtlEqualPrefixSid(Src + 12, &Sid2) )
    {
      v22 = a16;
      Size = v50 + 20;
      v65 = 0LL;
      v25 = 0;
LABEL_81:
      v17 = a15;
      goto LABEL_10;
    }
    v51 = *((_DWORD *)Src + 5);
    if ( v51 )
    {
      v52 = v51 - 1;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( !v53 )
        {
          v65 = v68;
          v54 = v68[1];
          goto LABEL_96;
        }
        if ( v53 == 1 )
        {
          v65 = (unsigned __int8 *)v16;
          v54 = *(unsigned __int8 *)(v16 + 1);
LABEL_96:
          v17 = a15;
          LODWORD(v24) = v24 + 4 * v54 - 4;
          *a15 = 1;
          goto LABEL_97;
        }
LABEL_92:
        v17 = a15;
        if ( !*a15 )
        {
          v22 = a16;
          Size = 4 * (unsigned __int8)Src[13] + 20;
          v65 = 0LL;
          v25 = 0;
          goto LABEL_10;
        }
LABEL_97:
        v22 = a16;
        v25 = 0;
        Size = 12;
        goto LABEL_10;
      }
      v55 = a5;
      if ( !a5 )
      {
        goto LABEL_92;
      }
    }
    else
    {
      v55 = a4;
    }
    v54 = *(unsigned __int8 *)(v55 + 1);
    v65 = (unsigned __int8 *)v55;
    goto LABEL_96;
  }
  if ( v24 > a13 + *(unsigned __int16 *)(a13 + 2) - (_QWORD)*a11 )
  {
    *a16 = 1;
    goto LABEL_49;
  }
  memmove(*a11, Src, *((unsigned __int16 *)Src + 1));
  v22 = a16;
LABEL_44:
  if ( !*v22 && (_DWORD)v24 )
  {
    *((_BYTE *)*a11 + 1) &= 0xE0u;
    if ( v20 )
    {
      *((_BYTE *)*a11 + 1) |= 0x10u;
    }
    ++*(_WORD *)(a13 + 4);
  }
LABEL_49:
  if ( (unsigned int)v24 <= 0xFFFF )
  {
    if ( *v22 )
    {
LABEL_52:
      *a12 = v24;
      return 1;
    }
LABEL_51:
    *a11 = (char *)*a11 + (unsigned int)v24;
    goto LABEL_52;
  }
  return 0;
}
