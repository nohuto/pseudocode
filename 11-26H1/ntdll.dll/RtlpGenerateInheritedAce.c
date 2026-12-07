/*
 * XREFs of RtlpGenerateInheritedAce
 * Callers:
 *     RtlpInheritAcl2
 * Callees:
 *     memcmp
 *     memmove
 *     RtlpCompareKnownObjectAces
 *     RtlpCopyEffectiveAce
 *     RtlpIsDuplicateAce
 */

__int64 __fastcall RtlpGenerateInheritedAce(
        unsigned __int16 *Src,
        char a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        unsigned int *a11,
        __int64 a12,
        unsigned int *a13,
        _BYTE *a14)
{
  unsigned int v14; // r11d
  char v15; // r15
  __int64 v17; // r9
  unsigned __int8 *v18; // r14
  unsigned int v19; // r8d
  unsigned __int8 *v20; // r10
  unsigned int v21; // eax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  unsigned int v24; // r12d
  unsigned int v25; // edi
  unsigned __int8 *v26; // rsi
  unsigned __int8 v27; // cl
  int v28; // r15d
  int v29; // edi
  int v30; // edx
  int v31; // r13d
  __int64 v32; // rcx
  unsigned __int8 v33; // r9
  __int64 v34; // rdx
  unsigned __int16 v35; // ax
  char v36; // al
  unsigned __int8 v38; // dl
  int v39; // ecx
  int v40; // ecx
  char v41; // al
  unsigned int v42; // eax
  char v43; // [rsp+80h] [rbp-59h] BYREF
  char v44; // [rsp+81h] [rbp-58h]
  __int16 v45; // [rsp+82h] [rbp-57h] BYREF
  unsigned int v46; // [rsp+84h] [rbp-55h] BYREF
  __int64 v47; // [rsp+88h] [rbp-51h] BYREF
  __int64 v48; // [rsp+90h] [rbp-49h]
  void *Srca; // [rsp+98h] [rbp-41h]
  __int64 v50; // [rsp+A8h] [rbp-31h]
  __int64 v51; // [rsp+B0h] [rbp-29h]
  __int64 v52; // [rsp+B8h] [rbp-21h]
  __int64 v53; // [rsp+C0h] [rbp-19h]
  __int64 v54; // [rsp+C8h] [rbp-11h]
  unsigned int *v55; // [rsp+D0h] [rbp-9h]
  unsigned int *v56; // [rsp+D8h] [rbp-1h]

  v14 = 0;
  v15 = 0;
  Srca = Src;
  v53 = a5;
  v52 = a6;
  v51 = a7;
  v50 = a8;
  v55 = a11;
  v48 = a9;
  v54 = a4;
  v45 = a3;
  v56 = a13;
  v46 = 0;
  v43 = 0;
  *a14 = 0;
  v44 = a2 && (v41 = *((_BYTE *)Src + 1), (v41 & 4) == 0) && ((v41 & 1) != 0 || (v41 & 2) != 0);
  v17 = *(unsigned __int16 *)(a12 + 2);
  v18 = (unsigned __int8 *)(a12 + 8);
  v19 = *(unsigned __int16 *)(a12 + 4);
  v20 = 0LL;
  v21 = 0;
  v47 = 0LL;
  v22 = a12 + 8;
  v23 = a12 + v17;
  while ( v21 < v19 )
  {
    if ( v22 >= v23 )
    {
      return 3221225597LL;
    }
    ++v21;
    v22 += *(unsigned __int16 *)(v22 + 2);
  }
  if ( v22 <= v23 )
  {
    v20 = (unsigned __int8 *)v22;
    v47 = v22;
  }
  if ( !v20 )
  {
    return 3221225597LL;
  }
  v24 = 0;
  if ( a2 )
  {
    if ( (*((_BYTE *)Src + 1) & 2) == 0 )
    {
      v25 = 0;
      v26 = 0LL;
      goto LABEL_39;
    }
  }
  else
  {
    Src = (unsigned __int16 *)Srca;
    v25 = 0;
    v26 = 0LL;
    if ( (*((_BYTE *)Srca + 1) & 1) == 0 )
    {
      goto LABEL_40;
    }
  }
  v26 = v20;
  if ( !RtlpCopyEffectiveAce(
          (char *)Src,
          v45,
          v44,
          v54,
          v53,
          v52,
          v51,
          (_DWORD *)v50,
          v48,
          a10,
          (void **)&v47,
          &v46,
          a12,
          a14,
          (_BYTE *)&v45 + 1,
          &v43) )
  {
    return 3221225597LL;
  }
  v14 = v46;
  if ( v43 || !v46 || *v26 > 8u || *v26 == 4 || (v27 = v26[1], (v27 & 0x10) == 0) )
  {
LABEL_37:
    v20 = (unsigned __int8 *)v47;
    goto LABEL_38;
  }
  v28 = *((_DWORD *)v26 + 1);
  v29 = 0;
  v30 = v28;
  v31 = v28;
  if ( (v27 & 2) == 0 )
  {
    v30 = 0;
  }
  LODWORD(v48) = v30;
  if ( (v27 & 1) == 0 )
  {
    v31 = 0;
  }
  if ( (v27 & 8) != 0 )
  {
    v28 = 0;
  }
  while ( 1 )
  {
    if ( v29 >= *(unsigned __int16 *)(a12 + 4) - 1 )
    {
      v14 = v46;
      goto LABEL_37;
    }
    v32 = *v18;
    if ( (unsigned __int8)v32 <= 8u && (_BYTE)v32 != 4 )
    {
      v33 = v18[1];
      if ( (v33 & 0x10) != 0 )
      {
        if ( (unsigned __int8)v32 >= 5u )
        {
          if ( (unsigned __int8)(*v26 - 5) > 3u )
          {
            goto LABEL_35;
          }
          v36 = RtlpCompareKnownObjectAces(v18, v26, 0LL, 0LL);
        }
        else
        {
          v34 = *v26;
          if ( (unsigned __int8)(v34 - 5) <= 3u )
          {
            goto LABEL_35;
          }
          v36 = 0;
          if ( RtlBaseAceType[v34] == RtlBaseAceType[v32]
            && (!RtlIsSystemAceType[v34] || (v26[1] & 0xC0) == (v33 & 0xC0)) )
          {
            v35 = *((_WORD *)v26 + 4);
            if ( v35 == *((_WORD *)v18 + 4) && !memcmp(v26 + 8, v18 + 8, 4LL * HIBYTE(v35) + 8) )
            {
              v36 = 1;
            }
          }
        }
        if ( v36 )
        {
          v38 = v18[1];
          v39 = *((_DWORD *)v18 + 1);
          if ( (v38 & 2) != 0 )
          {
            LODWORD(v48) = ~v39 & v48;
          }
          v40 = ~v39;
          if ( (v38 & 1) != 0 )
          {
            v31 &= v40;
          }
          if ( (v38 & 8) == 0 )
          {
            v28 &= v40;
          }
          if ( !((unsigned int)v48 | v31 | v28) )
          {
            break;
          }
        }
      }
    }
LABEL_35:
    ++v29;
    v18 += *((unsigned __int16 *)v18 + 1);
  }
  --*(_WORD *)(a12 + 4);
  v20 = v26;
  v24 = v46;
  v14 = 0;
  v46 = 0;
  v47 = (__int64)v26;
LABEL_38:
  v15 = HIBYTE(v45);
  v25 = v14;
LABEL_39:
  Src = (unsigned __int16 *)Srca;
LABEL_40:
  if ( !v44 )
  {
LABEL_41:
    *v55 = v25;
    *v56 = v24;
    return v43 != 0 ? 0xC0000023 : 0;
  }
  if ( v14 && !v15 )
  {
    if ( !v43 )
    {
      v26[1] |= *((_BYTE *)Src + 1) & 3;
      if ( (_BYTE)v45 )
      {
        v26[1] |= 0x10u;
      }
    }
    goto LABEL_41;
  }
  if ( *(_BYTE *)Src <= 8u && !*((_DWORD *)Src + 1) )
  {
    goto LABEL_41;
  }
  v25 += Src[1];
  if ( v25 <= 0xFFFF )
  {
    if ( Src[1] > a12 + *(unsigned __int16 *)(a12 + 2) - (_QWORD)v20 )
    {
      v43 = 1;
    }
    else if ( !v43 )
    {
      memmove(v20, Src, Src[1]);
      *(_BYTE *)(v47 + 1) |= 8u;
      ++*(_WORD *)(a12 + 4);
      if ( (_BYTE)v45 )
      {
        *(_BYTE *)(v47 + 1) |= 0x10u;
        if ( RtlpIsDuplicateAce(a12, (unsigned __int8 *)v47) )
        {
          --*(_WORD *)(a12 + 4);
          v42 = *((unsigned __int16 *)Srca + 1);
          v25 -= v42;
          if ( v24 > v42 )
          {
            v42 = v24;
          }
          v24 = v42;
        }
      }
    }
    goto LABEL_41;
  }
  return 3221225597LL;
}
