/*
 * XREFs of SepAccessCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     SepAssemblePrivileges
 *     SepMaximumAccessCheck
 *     SepNormalAccessCheck
 *     SepSinglePrivilegeCheck
 */

char __fastcall SepAccessCheck(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int128 *a6,
        unsigned int a7,
        _DWORD *a8,
        unsigned int a9,
        char a10,
        unsigned int *a11,
        LUID **a12,
        int *a13,
        char a14,
        char a15,
        __int64 a16,
        void **a17,
        char *a18,
        char *a19)
{
  __int64 v19; // r10
  __int64 v20; // r11
  _DWORD *v23; // r9
  unsigned int v24; // r8d
  unsigned int v25; // esi
  unsigned int v26; // ebx
  __int16 v27; // ax
  __int16 v28; // dx
  __int64 v29; // rcx
  __int64 v30; // r14
  __int64 v31; // rax
  int v32; // r10d
  char v33; // r15
  unsigned int v34; // r15d
  int v35; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v37; // edx
  int v38; // ebx
  int v39; // ecx
  int v40; // ecx
  int v41; // ebx
  int v43; // eax
  int v44; // r14d
  int v45; // eax
  int v46; // edx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  unsigned __int8 v50; // al
  int v51; // ecx
  int v52; // edx
  bool v53; // zf
  char v54; // r14
  int v55; // r9d
  char v56; // r12
  unsigned int v57; // edi
  unsigned int v58; // r8d
  __int64 v59; // rax
  int v60; // ecx
  int *v61; // rdi
  unsigned int v62; // ecx
  unsigned int *v63; // r9
  __int64 v64; // rax
  unsigned int v65; // esi
  unsigned __int64 k; // rcx
  __int64 v67; // rax
  char v68; // cl
  int *v69; // rdi
  unsigned int v70; // ecx
  __int64 v71; // rax
  unsigned int v72; // r9d
  unsigned __int64 i; // rcx
  unsigned int *v74; // rdi
  unsigned __int64 j; // rcx
  __int64 v76; // rax
  char v77; // [rsp+70h] [rbp-90h]
  char v78; // [rsp+71h] [rbp-8Fh]
  char v79; // [rsp+72h] [rbp-8Eh]
  char v80; // [rsp+73h] [rbp-8Dh]
  int v81; // [rsp+78h] [rbp-88h]
  __int64 v82; // [rsp+98h] [rbp-68h]
  __int128 v85; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v86; // [rsp+E0h] [rbp-20h]
  __int128 v87; // [rsp+F0h] [rbp-10h]

  v19 = a1;
  v20 = 0LL;
  v23 = a8;
  if ( !a4 )
  {
    a4 = a3;
  }
  v24 = a5;
  v78 = 1;
  v77 = 0;
  v79 = 0;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  if ( (a5 & 0x1000000) != 0 )
  {
    if ( !SepSinglePrivilegeCheck(SeSecurityPrivilege.LowPart, a4, a10) )
    {
      v41 = -1073741727;
      goto LABEL_74;
    }
    v24 = a5;
    v25 = a9 | 0x1000000;
    v81 = 1;
    v80 = 1;
    v26 = a5 & 0xFEFFFFFF;
    if ( (a5 & 0xFEFFFFFF) == 0 )
    {
      v33 = v20;
LABEL_42:
      if ( !v25 )
      {
        v41 = -1073741790;
        goto LABEL_44;
      }
LABEL_43:
      v41 = v20;
      if ( KeGetCurrentIrql() < 2u )
      {
        if ( v81 )
        {
          SepAssemblePrivileges(v81, v80, v33, v79, a12);
          LODWORD(v20) = 0;
          v41 = 0;
          if ( a12 )
          {
            if ( !*a12 )
            {
              v78 = 0;
              v41 = -1073741801;
LABEL_74:
              v25 = v20;
            }
          }
        }
      }
LABEL_44:
      if ( a14 != (_BYTE)v20 )
      {
        if ( !a7 )
        {
          goto LABEL_47;
        }
        v69 = a13;
        v70 = v20;
        if ( a7 >= 4 && (a11 > (unsigned int *)&a13[a7 - 1] || &a11[a7 - 1] < (unsigned int *)a13) )
        {
          v71 = a7 & 0xFFFFFFFC;
          do
          {
            v70 += 4;
            v72 = v70;
          }
          while ( v70 < (unsigned int)v71 );
          for ( i = 4 * v71 / 4uLL; i; --i )
          {
            *v69++ = v41;
          }
          v74 = a11;
          for ( j = 4 * v71 / 4uLL; j; --j )
          {
            *v74++ = v25;
          }
          v70 = v72;
          if ( v72 >= a7 )
          {
            goto LABEL_46;
          }
          v69 = a13;
        }
        do
        {
          v76 = v70++;
          v69[v76] = v41;
          a11[v76] = v25;
        }
        while ( v70 < a7 );
LABEL_46:
        LOBYTE(v20) = 0;
LABEL_47:
        if ( v41 >= 0 )
        {
          if ( a18 )
          {
            *a18 = 1;
          }
          if ( a19 )
          {
            *a19 = v20;
          }
        }
        else
        {
          if ( a18 )
          {
            *a18 = v20;
          }
          if ( a19 )
          {
            *a19 = 1;
          }
        }
        return v78;
      }
LABEL_45:
      *a13 = v41;
      *a11 = v25;
      goto LABEL_46;
    }
    v23 = a8;
  }
  else
  {
    v25 = a9;
    v26 = a5;
    v81 = 0;
    v80 = 0;
  }
  v27 = *(_WORD *)(v19 + 2);
  v28 = v27 & 4;
  if ( (v27 & 4) == 0 )
  {
    goto LABEL_8;
  }
  if ( v27 >= 0 )
  {
    v30 = *(_QWORD *)(v19 + 32);
  }
  else
  {
    v29 = *(unsigned int *)(v19 + 16);
    if ( !(_DWORD)v29 )
    {
LABEL_8:
      v30 = v20;
      goto LABEL_9;
    }
    v30 = v19 + v29;
  }
LABEL_9:
  if ( (v27 & 0x10) != 0 )
  {
    if ( v27 >= 0 )
    {
      v20 = *(_QWORD *)(v19 + 24);
    }
    else
    {
      v31 = *(unsigned int *)(v19 + 12);
      if ( (_DWORD)v31 )
      {
        v20 = v19 + v31;
      }
    }
  }
  v32 = 0;
  v82 = v20;
  if ( !v28 || !v30 )
  {
    v40 = *(_DWORD *)(a4 + 200);
    v25 |= v24;
    LODWORD(v20) = 0;
    if ( (v24 & 0x2000000) != 0 )
    {
      v25 = v23[3] | v25 & 0xFDFFFFFF;
    }
    if ( (v40 & 0x4000) != 0 )
    {
      if ( (v40 & 0x3000000) != 0x3000000 )
      {
        *(_BYTE *)(a16 + 21) = 0;
        *(_DWORD *)(a16 + 4) = 0;
        goto LABEL_99;
      }
      *(_BYTE *)(a16 + 23) = 1;
      *(_DWORD *)(a16 + 4) = v25;
      *(_BYTE *)(a16 + 21) = 1;
      *(_DWORD *)a16 = 0;
    }
    v33 = 0;
    goto LABEL_42;
  }
  if ( (v26 & 0x80000) == 0 )
  {
    v33 = 0;
    goto LABEL_17;
  }
  if ( SepSinglePrivilegeCheck(SeTakeOwnershipPrivilege, a4, a10) )
  {
    v33 = 1;
    v77 = 1;
  }
  else
  {
    v50 = SepSinglePrivilegeCheck(SeRelabelPrivilege, a4, a10);
    v33 = v32;
    if ( !v50 )
    {
      goto LABEL_17;
    }
    v79 = 1;
  }
  ++v81;
  v25 |= 0x80000u;
  v26 &= ~0x80000u;
  if ( !v26 )
  {
    LODWORD(v20) = 0;
    goto LABEL_42;
  }
LABEL_17:
  if ( *(_WORD *)(v30 + 4) == (_WORD)v32 )
  {
    *(_DWORD *)(a16 + 12) = v26;
    Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v52 = *(_DWORD *)(a4 + 200);
    if ( (v52 & 0x4000) != 0 )
    {
      v25 &= ~*(_DWORD *)a16;
    }
    LODWORD(v20) = 0;
    if ( v26 == 0x2000000 )
    {
      if ( v25 )
      {
        goto LABEL_43;
      }
    }
    else if ( !v26 && *(_DWORD *)a16 && v25 && (*(_DWORD *)(a4 + 200) & 0x4000) == 0 && (v52 & 0x2000) == 0 )
    {
      goto LABEL_43;
    }
LABEL_99:
    v41 = -1073741790;
    goto LABEL_74;
  }
  if ( a7 )
  {
    v34 = a7;
  }
  else
  {
    v86 = 0LL;
    DWORD1(v86) = -1;
    a6 = &v85;
    v34 = 1;
    v85 = 0LL;
    v87 = 0LL;
  }
  if ( (a5 & 0x2000000) == 0 && a14 == (_BYTE)v32 )
  {
    SepNormalAccessCheck(v26, a4, a3, v30, v20, a17, a2, v34, (__int64)a6, a7, v32, a15, (_DWORD *)a16);
    *(_DWORD *)(a16 + 12) = *((_DWORD *)a6 + 6);
    if ( *((_DWORD *)a6 + 6) )
    {
      goto LABEL_115;
    }
    v35 = *(_DWORD *)(a4 + 200);
    if ( (v35 & 0x10) != 0 )
    {
      v49 = (v35 & 8) != 0 ? a8[1] & ~(*a8 | a8[2]) | 0x10D0000 : a8[3] | 0x1FFFFF;
      if ( (v49 & a5) != 0 )
      {
        SepNormalAccessCheck(v26 & v49, a4, a3, v30, v82, a17, a2, v34, (__int64)a6, a7, 1u, a15, (_DWORD *)a16);
      }
    }
    *(_DWORD *)(a16 + 12) = *((_DWORD *)a6 + 6);
    if ( *((_DWORD *)a6 + 6) )
    {
LABEL_115:
      v41 = -1073741790;
      v25 = 0;
      goto LABEL_45;
    }
    IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v37 = *(_DWORD *)(a4 + 200);
    LODWORD(v20) = 0;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (*(_DWORD *)(a4 + 200) & 0x6000) != 0x2000 )
      {
        goto LABEL_27;
      }
    }
    else if ( (v37 & 0x2000) == 0 )
    {
LABEL_27:
      v38 = a5 | v26;
      if ( (v37 & 0x4000) != 0 )
      {
        v39 = (*(_DWORD *)a16 | v38) & ~(*(_DWORD *)(a16 + 4) | *(_DWORD *)(a16 + 8));
        if ( v39 && !*(_DWORD *)(a16 + 12) )
        {
          if ( (v37 & 0x3000000) != 0x3000000 )
          {
            *((_DWORD *)a6 + 6) = v39;
            goto LABEL_105;
          }
          *(_BYTE *)(a16 + 23) = 1;
          goto LABEL_119;
        }
      }
      else
      {
        if ( !*(_BYTE *)(a16 + 20) )
        {
LABEL_119:
          *((_DWORD *)a6 + 6) = 0;
          goto LABEL_40;
        }
        v39 = ~*(_DWORD *)(a16 + 4) & (*(_DWORD *)a16 | v38);
      }
      *((_DWORD *)a6 + 6) = v39;
      if ( v39 )
      {
        goto LABEL_105;
      }
    }
LABEL_40:
    v25 |= a5;
LABEL_41:
    v33 = v77;
    goto LABEL_42;
  }
  SepMaximumAccessCheck(a4, a3, v30, v20, a17, a2, v34, (__int64)a6, a7, v32, v32, a15, a16);
  v43 = *(_DWORD *)(a4 + 200);
  if ( (v43 & 0x10) != 0 )
  {
    if ( (v43 & 8) != 0 )
    {
      v51 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
    }
    else
    {
      v51 = a8[3] | 0x1FFFFF;
    }
    SepMaximumAccessCheck(a4, a3, v30, v82, a17, a2, v34, (__int64)a6, a7, v51, 1, a15, a16);
  }
  v44 = *((_DWORD *)a6 + 7);
  v45 = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v46 = *(_DWORD *)(a4 + 200);
  LODWORD(v20) = 0;
  if ( v45 )
  {
    if ( (v46 & 0x4000) == 0 )
    {
      if ( (v46 & 0x2000) != 0 )
      {
LABEL_61:
        v47 = a5 & 0x2000000;
        goto LABEL_62;
      }
LABEL_71:
      v47 = a5 & 0x2000000;
      if ( !*(_BYTE *)(a16 + 20) )
      {
        goto LABEL_62;
      }
      v44 &= *(_DWORD *)(a16 + 4);
      goto LABEL_77;
    }
  }
  else
  {
    if ( (v46 & 0x2000) != 0 )
    {
      goto LABEL_61;
    }
    if ( (v46 & 0x4000) == 0 )
    {
      goto LABEL_71;
    }
  }
  v48 = v44 & (*(_DWORD *)(a16 + 4) | *(_DWORD *)(a16 + 8));
  v44 = v48;
  if ( v48 == *((_DWORD *)a6 + 7) || (v46 & 0x3000000) != 0x3000000 )
  {
    v47 = a5 & 0x2000000;
LABEL_77:
    v25 &= ~*(_DWORD *)a16;
    goto LABEL_62;
  }
  v53 = v48 == 0;
  v47 = a5 & 0x2000000;
  if ( !v53 && (a5 & 0x2000000) != 0 )
  {
    goto LABEL_77;
  }
  *(_BYTE *)(a16 + 23) = 1;
  v44 = *((_DWORD *)a6 + 7);
LABEL_62:
  if ( !a14 )
  {
    if ( (~(v44 | 0x2000000) & v26) != 0 )
    {
LABEL_105:
      v41 = -1073741790;
      v25 = 0;
      goto LABEL_45;
    }
    v25 |= v44;
    goto LABEL_41;
  }
  v54 = 0;
  v55 = v25 | a5;
  v56 = 0;
  if ( v47 )
  {
    v55 = -33554433;
  }
  v57 = 0;
  v58 = (v25 | a5) & 0xFDFFFFFF;
  if ( !v47 )
  {
    v58 = v25 | a5;
  }
  do
  {
    v59 = 3LL * v57;
    v53 = (v55 & (HIDWORD(a6[v59 + 1]) | v25)) == 0;
    v60 = v55 & (HIDWORD(a6[v59 + 1]) | v25);
    a11[v57] = v60;
    if ( v53 || (~v60 & v58) != 0 )
    {
      a13[v57] = -1073741790;
      v56 = 1;
    }
    else
    {
      a13[v57] = 0;
      v54 = 1;
    }
    ++v57;
  }
  while ( v57 < v34 );
  if ( KeGetCurrentIrql() >= 2u || !v54 || !v81 || (SepAssemblePrivileges(v81, v80, v77, v79, a12), !a12) || *a12 )
  {
    v68 = 1;
    goto LABEL_154;
  }
  v54 = 0;
  v56 = 1;
  v61 = a13;
  v62 = 0;
  v63 = a11;
  if ( v34 >= 4 && (a11 > (unsigned int *)&a13[v34 - 1] || &a11[v34 - 1] < (unsigned int *)a13) )
  {
    v64 = v34 & 0xFFFFFFFC;
    do
    {
      v62 += 4;
      v65 = v62;
    }
    while ( v62 < (unsigned int)v64 );
    for ( k = 4 * v64 / 4uLL; k; --k )
    {
      *v61++ = -1073741801;
    }
    memset_0(a11, 0, 4 * (4 * v64 / 4uLL));
    v62 = v65;
    if ( v65 >= v34 )
    {
      goto LABEL_152;
    }
    v61 = a13;
    v63 = a11;
  }
  do
  {
    v67 = v62++;
    v61[v67] = -1073741801;
    v63[v67] = 0;
  }
  while ( v62 < v34 );
LABEL_152:
  v68 = 0;
LABEL_154:
  if ( a18 )
  {
    *a18 = v54;
  }
  if ( a19 )
  {
    *a19 = v56;
  }
  return v68;
}
