/*
 * XREFs of EtwpApplyPayloadFilterInternal
 * Callers:
 *     EtwpApplyEventIdPayloadFilter
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwpApplyPredicate
 *     EtwpGetFieldValue
 *     ExSystemExceptionFilter
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlLengthRequiredSid
 *     RtlpGetStackLimits
 *     RtlReadUCharFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall EtwpApplyPayloadFilterInternal(
        unsigned __int16 a1,
        char a2,
        unsigned int a3,
        volatile void *a4,
        char a5,
        char a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned int v13; // r8d
  unsigned int v14; // edx
  bool v15; // zf
  __int64 v17; // rbx
  __int64 v18; // r14
  char StackLimits; // al
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  void *v22; // rsp
  void *v23; // rsp
  bool *v24; // r14
  int v25; // ecx
  __int64 v26; // r9
  unsigned int v27; // esi
  unsigned int v28; // r12d
  bool *v29; // r13
  char *v30; // rax
  bool *v31; // r11
  bool *v32; // r10
  unsigned int v33; // edx
  unsigned int v34; // r8d
  unsigned int v35; // r15d
  char v36; // dl
  char v37; // al
  __int64 v38; // rbx
  char *v39; // rdx
  __int64 v40; // rcx
  int v41; // r8d
  unsigned int v42; // r9d
  unsigned int v43; // ebx
  unsigned int v44; // edx
  __int64 v45; // r15
  bool *v46; // r10
  unsigned __int16 *v47; // r11
  unsigned __int16 *v48; // r14
  char v49; // si
  char v50; // bl
  unsigned int v51; // r9d
  unsigned int i; // ebx
  int v53; // r8d
  bool *v54; // rax
  bool *v55; // rdx
  unsigned __int16 *v56; // r12
  char v57; // r13
  char v58; // r8
  unsigned int v59; // r15d
  __int16 v60; // dx
  __int64 v61; // rcx
  char v62; // cl
  __int64 v63; // rcx
  unsigned __int64 v64; // rcx
  void *v65; // rsp
  void *v66; // rsp
  char v67; // al
  unsigned int v68; // eax
  __int64 v69; // r8
  char v70; // cl
  unsigned int v71; // eax
  char v72; // al
  unsigned int v73; // ebx
  unsigned __int16 *v74; // rsi
  unsigned int v75; // ebx
  unsigned int v76; // r14d
  unsigned int v78; // r14d
  char *v79; // rbx
  unsigned int v80; // r14d
  unsigned int v81; // esi
  bool v83; // [rsp+40h] [rbp+0h] BYREF
  char v84; // [rsp+41h] [rbp+1h]
  char v85; // [rsp+42h] [rbp+2h]
  int v86; // [rsp+44h] [rbp+4h]
  int v87; // [rsp+48h] [rbp+8h]
  unsigned int v88; // [rsp+4Ch] [rbp+Ch]
  unsigned int v89; // [rsp+50h] [rbp+10h]
  unsigned int v90; // [rsp+54h] [rbp+14h]
  bool *v91; // [rsp+58h] [rbp+18h]
  unsigned __int64 v92; // [rsp+60h] [rbp+20h] BYREF
  ULONG SubAuthorityCount[2]; // [rsp+68h] [rbp+28h] BYREF
  __int64 v94; // [rsp+70h] [rbp+30h]
  bool *v95; // [rsp+78h] [rbp+38h]
  bool *v96; // [rsp+80h] [rbp+40h]
  unsigned int v97; // [rsp+88h] [rbp+48h]
  int v98; // [rsp+8Ch] [rbp+4Ch]
  __int64 v99; // [rsp+90h] [rbp+50h]
  unsigned __int64 v100; // [rsp+98h] [rbp+58h] BYREF
  __int64 v101; // [rsp+A0h] [rbp+60h]
  unsigned __int16 *v102; // [rsp+A8h] [rbp+68h]
  char *v103; // [rsp+B0h] [rbp+70h]

  v89 = a3;
  *(_QWORD *)SubAuthorityCount = 0LL;
  v83 = 0;
  if ( a3 > 0x80 )
  {
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(a7 + 8);
  if ( !_bittest64(&v11, a1 % 0x3Fu) )
  {
    goto LABEL_6;
  }
  v12 = a7 + *(unsigned __int16 *)(a7 + 32);
  v13 = 0;
  v14 = *(unsigned __int16 *)(a7 + 34) / 0xCu;
  while ( 1 )
  {
    v99 = v12;
    v15 = v13 == v14;
    if ( v13 >= v14 )
    {
      break;
    }
    if ( *(_WORD *)v12 == a1 && *(_BYTE *)(v12 + 2) == a2 )
    {
      v15 = v13 == v14;
      break;
    }
    if ( *(unsigned __int8 *)(v12 + 3) >= (unsigned int)*(_WORD *)(v12 + 6) )
    {
      return 3221225485LL;
    }
    v12 += 12LL;
    ++v13;
  }
  if ( v15 )
  {
LABEL_6:
    *a8 = 1;
    return 0LL;
  }
  v17 = 16 * a3;
  v87 = *(unsigned __int8 *)(v12 + 3) + 1;
  v18 = (unsigned int)(4 * v87);
  v100 = 0LL;
  v92 = 0LL;
  StackLimits = RtlpGetStackLimits((char **)&v92, &v100);
  if ( (unsigned __int64)&v100 - (v92 & -(__int64)(StackLimits != 0)) < (unsigned int)v17 + ((unsigned int)v18 | 0x1000) )
  {
    return 3221225626LL;
  }
  v88 = -1073741811;
  v95 = 0LL;
  v20 = v18 + 15;
  if ( v18 + 15 <= (unsigned __int64)(unsigned int)v18 )
  {
    v20 = 0xFFFFFFFFFFFFFF0LL;
  }
  v21 = v20 & 0xFFFFFFFFFFFFFFF0uLL;
  v22 = alloca(v21);
  v23 = alloca(v21);
  v91 = &v83;
  if ( a5 )
  {
    v63 = v17 + 15;
    if ( v17 + 15 <= (unsigned __int64)(unsigned int)v17 )
    {
      v63 = 0xFFFFFFFFFFFFFF0LL;
    }
    v64 = v63 & 0xFFFFFFFFFFFFFFF0uLL;
    v65 = alloca(v64);
    v66 = alloca(v64);
    v24 = &v83;
    v95 = &v83;
  }
  else
  {
    v24 = 0LL;
  }
  if ( a5 )
  {
    ProbeForRead(a4, 16 * a3, 4u);
    RtlCopyFromUser(v24, a4, 16 * a3);
    for ( i = 0; ; ++i )
    {
      v97 = i;
      if ( i >= a3 )
      {
        break;
      }
      ProbeForRead(*(volatile void **)&v24[16 * i], *(unsigned int *)&v24[16 * i + 8], 1u);
    }
  }
  else
  {
    v24 = (bool *)a4;
    v95 = (bool *)a4;
  }
  v25 = 0;
  v86 = 0;
  v26 = a7 + *(unsigned __int16 *)(a7 + 36);
  v94 = v26;
  v27 = 0;
  v90 = 0;
  v28 = 0;
  v29 = v24;
  v30 = (char *)(v26 + 4LL * *(unsigned __int16 *)(v12 + 4));
  v31 = v91;
  v32 = v91;
  v96 = v91;
  v33 = 0;
  v34 = v87;
  while ( 1 )
  {
    v88 = v33;
    v92 = (unsigned __int64)v30;
    if ( v33 >= v34 )
    {
      break;
    }
    v35 = v89;
    if ( v27 == v89 )
    {
      return 3221225990LL;
    }
    v36 = *v30;
    v37 = *v30 & 0xF;
    if ( v37 != 7 )
    {
      if ( v37 == 8 )
      {
        v38 = a6 != 0 ? 8 : 4;
      }
      else
      {
        v38 = *(unsigned __int16 *)(v92 + 2);
      }
      if ( (v36 & 0x10) != 0 )
      {
        if ( (unsigned int)v38 >= v88 )
        {
          return 3221225520LL;
        }
        if ( (unsigned __int8)((*(_BYTE *)(v26 + 4 * v38) & 0xF) - 1) > 1u )
        {
          return 3221225520LL;
        }
        if ( (*(_BYTE *)(v26 + 4 * v38) & 0x30) != 0 )
        {
          return 3221225520LL;
        }
        v68 = *(unsigned __int16 *)(v26 + 4 * v38 + 2);
        if ( v68 > 8 )
        {
          return 3221225520LL;
        }
        if ( *(_BYTE *)(v26 + 4 * v38 + 1) != 1 )
        {
          return 3221225520LL;
        }
        _mm_lfence();
        if ( !EtwpGetFieldValue(
                (unsigned __int16 *)(*(_QWORD *)&v24[16 * v31[4 * v38 + 3]] + ((*(_DWORD *)&v31[4 * v38] >> 12) & 0xFFF)),
                v68,
                (__int64 *)SubAuthorityCount,
                a5) )
        {
          return 3221225520LL;
        }
        LODWORD(v38) = SubAuthorityCount[0];
        if ( SubAuthorityCount[0] != *(_QWORD *)SubAuthorityCount )
        {
          return 3221225520LL;
        }
        v26 = v94;
        v31 = v91;
      }
      v39 = (char *)v92;
      v40 = *(unsigned __int8 *)(v92 + 1);
      if ( (*(_BYTE *)v92 & 0x20) != 0 )
      {
        if ( (unsigned int)v40 >= v88 )
        {
          return 3221225520LL;
        }
        v69 = *(unsigned __int8 *)(v92 + 1);
        v70 = *(_BYTE *)(v26 + 4 * v40);
        if ( (unsigned __int8)((v70 & 0xF) - 1) > 1u )
        {
          return 3221225520LL;
        }
        if ( (v70 & 0x30) != 0 )
        {
          return 3221225520LL;
        }
        v71 = *(unsigned __int16 *)(v26 + 4 * v69 + 2);
        if ( v71 > 8 )
        {
          return 3221225520LL;
        }
        if ( *(_BYTE *)(v26 + 4 * v69 + 1) != 1 )
        {
          return 3221225520LL;
        }
        if ( !EtwpGetFieldValue(
                (unsigned __int16 *)(*(_QWORD *)&v24[16 * v31[4 * v69 + 3]] + ((*(_DWORD *)&v31[4 * v69] >> 12) & 0xFFF)),
                v71,
                (__int64 *)SubAuthorityCount,
                a5) )
        {
          return 3221225520LL;
        }
        LODWORD(v40) = SubAuthorityCount[0];
        v101 = *(_QWORD *)SubAuthorityCount;
        if ( SubAuthorityCount[0] != *(_QWORD *)SubAuthorityCount )
        {
          return 3221225520LL;
        }
        v39 = (char *)v92;
      }
      else
      {
        v101 = *(unsigned __int8 *)(v92 + 1);
      }
      v41 = 0;
      if ( (_DWORD)v38 )
      {
LABEL_25:
        v42 = v86;
      }
      else
      {
        v72 = *v39;
        if ( (*v39 & 0x10) != 0 || (_DWORD)v40 != 1 )
        {
          return 3221225520LL;
        }
        switch ( v72 & 0xF )
        {
          case 3:
            v78 = *((_DWORD *)v29 + 2);
            if ( v28 >= v78 )
            {
              return 3221225485LL;
            }
            v79 = (char *)(*(_QWORD *)v29 + v28);
            v80 = v78 - v28;
            v81 = 0;
            while ( v81 < v80 )
            {
              if ( !(a5 ? RtlReadUCharFromUser((__int64)v79) : *v79) )
              {
                break;
              }
              v98 = ++v81;
              v103 = ++v79;
            }
            if ( v81 == v80 )
            {
              v42 = 1;
              v86 = 1;
              v41 = 0;
            }
            else
            {
              v41 = 1;
              v42 = v86;
            }
            LODWORD(v38) = v81;
            v24 = v95;
            v27 = v90;
            break;
          case 4:
            v73 = *((_DWORD *)v29 + 2) - v28;
            if ( v73 < 2 )
            {
              return 3221225485LL;
            }
            v74 = (unsigned __int16 *)(v28 + *(_QWORD *)v29);
            v75 = v73 >> 1;
            v76 = 0;
            while ( v76 < v75 )
            {
              if ( !(a5 ? RtlReadUShortFromUser(v74) : *v74) )
              {
                break;
              }
              v98 = ++v76;
              v102 = ++v74;
            }
            if ( v76 == v75 )
            {
              v42 = 2;
              v86 = 2;
              v41 = 0;
            }
            else
            {
              v41 = 2;
              v42 = v86;
            }
            if ( v76 == v75 && v28 + 2LL * v75 != *((_DWORD *)v29 + 2) )
            {
              return 3221225485LL;
            }
            LODWORD(v38) = 2 * v76;
            v24 = v95;
            v27 = v90;
            v35 = v89;
            break;
          case 6:
            if ( *((_DWORD *)v29 + 2) - v28 < 2 )
            {
              return 3221225485LL;
            }
            if ( !EtwpGetFieldValue(
                    (unsigned __int16 *)(*(_QWORD *)v29 + 1LL + v28),
                    1,
                    (__int64 *)SubAuthorityCount,
                    a5) )
            {
              return 3221225485LL;
            }
            LODWORD(v38) = RtlLengthRequiredSid(SubAuthorityCount[0]);
            v41 = 0;
            if ( (_DWORD)v38 == -1 )
            {
              return 3221225485LL;
            }
            goto LABEL_25;
          default:
            return 3221225520LL;
        }
      }
      v43 = v101 * v38;
      if ( *((_DWORD *)v29 + 2) - v28 < v43 )
      {
        return 3221225990LL;
      }
      v32 = v96;
      v96[3] = v27;
      v44 = *(_DWORD *)v32 ^ (*(_DWORD *)v32 ^ (v28 << 12)) & 0xFFF000 ^ ((unsigned __int16)v43 ^ *(_WORD *)v32 ^ (*(_WORD *)v32 ^ (unsigned __int16)((_WORD)v28 << 12)) & 0xF000) & 0xFFF;
      *(_DWORD *)v32 = v44;
      if ( v32[3] != v27 || ((v44 >> 12) & 0xFFF) != v28 || (v44 & 0xFFF) != v43 )
      {
        return 3221225990LL;
      }
      v28 += v43 + v41;
      if ( v28 != *((_DWORD *)v29 + 2) )
      {
        if ( v28 > *((_DWORD *)v29 + 2) )
        {
          return 3221225473LL;
        }
LABEL_32:
        v25 = v86;
        goto LABEL_33;
      }
      v53 = v27++;
      v90 = v27;
      if ( v27 >= v35 )
      {
        goto LABEL_32;
      }
      if ( v29 + 16 >= &v24[16 * v35] )
      {
        return 3221225473LL;
      }
      v28 = 0;
      if ( v42 )
      {
        if ( *((_DWORD *)v29 + 6) < v42 )
        {
          return 3221225990LL;
        }
        v28 = v42;
      }
      v54 = v29;
      v55 = v29;
      v29 += 16;
      v25 = 0;
      v86 = 0;
      if ( v28 == *((_DWORD *)v54 + 6) )
      {
        v27 = v53 + 2;
        v90 = v27;
        v26 = v94;
        v34 = v87;
        if ( v27 < v35 )
        {
          v28 = 0;
          v29 = v55 + 32;
        }
      }
      else
      {
LABEL_33:
        v26 = v94;
        v34 = v87;
      }
      v31 = v91;
      goto LABEL_35;
    }
    if ( *(_WORD *)(v92 + 2) )
    {
      return 3221225520LL;
    }
    v32[3] = v27;
    *(_DWORD *)v32 = (*(_DWORD *)v32 ^ (*(_DWORD *)v32 ^ (v28 << 12)) & 0xFFF000) & 0xFFFFF000;
    v25 = v86;
LABEL_35:
    v33 = v88 + 1;
    v30 = (char *)(v92 + 4);
    v32 += 4;
    v96 = v32;
  }
  if ( v25 )
  {
    return 3221225990LL;
  }
  v45 = v99;
  v46 = (bool *)(v26 + 4LL * *(unsigned __int16 *)(v99 + 4));
  v96 = v46;
  v47 = (unsigned __int16 *)a7;
  v48 = (unsigned __int16 *)(a7 + *(unsigned __int16 *)(a7 + 40) + 4LL * *(unsigned __int16 *)(v99 + 8));
  v49 = 0;
  v50 = 0;
  v85 = 1;
  v51 = 0;
  while ( 1 )
  {
    v89 = v51;
    if ( v51 >= *(unsigned __int16 *)(v45 + 10) )
    {
      break;
    }
    v56 = &v47[8 * v48[1] + 28 + 4 * v48[1]];
    v57 = 1;
    v58 = 0;
    v84 = 0;
    v59 = 0;
    while ( 1 )
    {
      v60 = *v48;
      if ( v59 >= ((*v48 >> 2) & 0x3Fu) )
      {
        break;
      }
      v61 = *v56;
      if ( !EtwpApplyPredicate(
              v47,
              v46[4 * v61] & 0xF,
              (__int64)v56,
              (unsigned __int16 *)(*(_QWORD *)&v95[16 * v91[4 * v61 + 3]]
                                 + (((unsigned __int64)*(unsigned int *)&v91[4 * v61] >> 12) & 0xFFF)),
              *(_DWORD *)&v91[4 * v61] & 0xFFF,
              &v83,
              a5) )
      {
        return 3221225520LL;
      }
      v57 &= v83;
      v58 = v83 | v84;
      v84 |= v83;
      ++v59;
      v56 += 12;
      v46 = v96;
      v47 = (unsigned __int16 *)a7;
    }
    v62 = v57;
    if ( (v60 & 2) != 0 )
    {
      v62 = v58;
    }
    if ( (v60 & 1) != 0 )
    {
      v67 = v49 & v62;
      v49 = v62;
      if ( !v85 )
      {
        v49 = v67;
      }
      v85 = 0;
    }
    else
    {
      v50 = v62;
      if ( v62 )
      {
        break;
      }
    }
    v51 = v89 + 1;
    v48 += 2;
    v45 = v99;
  }
  *a8 = v49 | v50;
  return 0LL;
}
