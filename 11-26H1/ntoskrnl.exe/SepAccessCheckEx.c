/*
 * XREFs of SepAccessCheckEx
 * Callers:
 *     SepCommonAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepSetTypeListAccessReasons
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     SepAssemblePrivileges
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheckEx
 *     SepSinglePrivilegeCheck
 */

char __fastcall SepAccessCheckEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int128 *a6,
        int a7,
        _DWORD *a8,
        int a9,
        char a10,
        int *a11,
        LUID **a12,
        int *a13,
        __int64 a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        void **a19,
        bool *a20)
{
  __int64 v20; // rsi
  __int64 v21; // r11
  char v23; // r15
  __int64 v24; // r10
  int v25; // r9d
  unsigned int v26; // ebp
  unsigned int v27; // r12d
  unsigned int i; // edx
  int v29; // edi
  __int16 v30; // ax
  __int16 v31; // dx
  __int64 v32; // rcx
  __int64 v33; // r10
  int v34; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v36; // edx
  int v37; // ebx
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int8 v41; // al
  unsigned int v42; // edx
  int v43; // eax
  __int64 v44; // r8
  unsigned int v45; // ecx
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // ebp
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  unsigned int v52; // r8d
  int v53; // eax
  __int64 v54; // r9
  int v55; // eax
  int v56; // esi
  int v57; // eax
  int v58; // edx
  int v59; // ecx
  char v60; // r10
  __int64 v61; // r11
  int v62; // edx
  int v63; // ecx
  int v64; // r9d
  int v65; // r9d
  __int64 v66; // [rsp+30h] [rbp-108h]
  __int64 v67; // [rsp+40h] [rbp-F8h]
  __int64 v68; // [rsp+48h] [rbp-F0h]
  __int64 v69; // [rsp+50h] [rbp-E8h]
  __int64 v70; // [rsp+58h] [rbp-E0h]
  __int64 v71; // [rsp+60h] [rbp-D8h]
  int v72; // [rsp+70h] [rbp-C8h]
  int v73; // [rsp+74h] [rbp-C4h]
  __int64 v74; // [rsp+78h] [rbp-C0h]
  __int64 v75; // [rsp+80h] [rbp-B8h]
  __int128 v77; // [rsp+C0h] [rbp-78h] BYREF
  __int128 v78; // [rsp+D0h] [rbp-68h]
  __int128 v79; // [rsp+E0h] [rbp-58h]

  v20 = 0LL;
  v21 = a4;
  v23 = 1;
  v24 = a1;
  if ( !a4 )
  {
    v21 = a3;
  }
  v25 = a5;
  v26 = a5;
  v73 = 0;
  BYTE2(v72) = 0;
  LOWORD(v72) = 0;
  v74 = v21;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  if ( a7 )
  {
    v27 = a7;
  }
  else
  {
    a6 = &v77;
    DWORD1(v78) = -1;
    v27 = 1;
  }
  for ( i = 0; i < v27; ++i )
  {
    v46 = i;
    v47 = i;
    *((_QWORD *)&a6[3 * v46 + 2] + 1) = a14 + (v47 << 7);
  }
  if ( (a5 & 0x1000000) != 0 )
  {
    v41 = SepSinglePrivilegeCheck(SeSecurityPrivilege.LowPart, v21, a10);
    v42 = 0;
    if ( !v41 )
    {
      v29 = 0;
      v37 = -1073741727;
      do
      {
        v43 = 1;
        v44 = *((_QWORD *)&a6[3 * v42 + 2] + 1);
        v45 = 0;
        if ( v44 )
        {
          while ( v43 )
          {
            if ( (v43 & 0x1000000) != 0 && !*(_DWORD *)(v44 + 4LL * v45) )
            {
              *(_DWORD *)(v44 + 4LL * v45) = 1048584;
            }
            ++v45;
            v43 *= 2;
          }
        }
        ++v42;
      }
      while ( v42 < v27 );
      goto LABEL_28;
    }
    v29 = a9 | 0x1000000;
    v26 = a5 & 0xFEFFFFFF;
    do
    {
      v52 = 0;
      v53 = 1;
      v54 = *((_QWORD *)&a6[3 * v42 + 2] + 1);
      if ( v54 )
      {
        while ( v53 )
        {
          if ( (v53 & 0x1000000) != 0 && !*(_DWORD *)(v54 + 4LL * v52) )
          {
            *(_DWORD *)(v54 + 4LL * v52) = 2097160;
          }
          ++v52;
          v53 *= 2;
        }
      }
      ++v42;
    }
    while ( v42 < v27 );
    v25 = a5;
    v73 = 1;
    BYTE2(v72) = 1;
    if ( !v26 )
    {
      goto LABEL_26;
    }
  }
  else
  {
    v29 = a9;
  }
  v30 = *(_WORD *)(v24 + 2);
  v31 = v30 & 4;
  if ( (v30 & 4) != 0 )
  {
    if ( v30 >= 0 )
    {
      v20 = *(_QWORD *)(v24 + 32);
    }
    else
    {
      v32 = *(unsigned int *)(v24 + 16);
      if ( (_DWORD)v32 )
      {
        v20 = v24 + v32;
      }
    }
  }
  if ( (v30 & 0x10) == 0 )
  {
    goto LABEL_13;
  }
  if ( v30 >= 0 )
  {
    v40 = *(_QWORD *)(v24 + 24);
    goto LABEL_34;
  }
  v39 = *(unsigned int *)(v24 + 12);
  if ( (_DWORD)v39 )
  {
    v40 = v24 + v39;
LABEL_34:
    v33 = 0LL;
    v75 = v40;
    goto LABEL_14;
  }
LABEL_13:
  v33 = 0LL;
  v75 = 0LL;
LABEL_14:
  if ( !v31 || !v20 )
  {
    v29 |= v25;
    if ( (v25 & 0x2000000) != 0 )
    {
      v29 = a8[3] | v29 & 0xFDFFFFFF;
      AuthzBasepSetTypeListAccessReasons(v29, 5242880, 0, (__int64)a6, v27, 0);
      v64 = *(_DWORD *)(v74 + 200);
      if ( (v64 & 0x4000) == 0 )
      {
        goto LABEL_26;
      }
      if ( (v64 & 0x3000000) != 0x3000000 )
      {
        v29 = 0;
        AuthzBasepSetTypeListAccessReasons(0, 5242880, 0, (__int64)a6, v27, 1);
LABEL_135:
        *(_BYTE *)(a18 + 21) = 0;
        *(_DWORD *)(a18 + 4) = 0;
        goto LABEL_111;
      }
    }
    else
    {
      AuthzBasepSetTypeListAccessReasons(a5, 5242880, 0, (__int64)a6, v27, 0);
      v65 = *(_DWORD *)(v74 + 200);
      if ( (v65 & 0x4000) == 0 )
      {
        goto LABEL_26;
      }
      if ( (v65 & 0x3000000) != 0x3000000 )
      {
        v29 = 0;
        AuthzBasepSetTypeListAccessReasons(0, 5242880, 0, (__int64)a6, v27, 0);
        goto LABEL_135;
      }
    }
    *(_BYTE *)(a18 + 21) = 1;
    *(_DWORD *)a18 = 0;
    *(_DWORD *)(a18 + 4) = v29;
    *(_BYTE *)(a18 + 23) = 1;
    goto LABEL_26;
  }
  if ( (v26 & 0x80000) == 0 )
  {
    goto LABEL_17;
  }
  if ( SepSinglePrivilegeCheck(SeTakeOwnershipPrivilege, v21, a10) )
  {
    v29 |= 0x80000u;
    AuthzBasepSetTypeListAccessReasons(0x80000, 0x200000, 9, (__int64)a6, v27, v60);
    BYTE1(v72) = 1;
  }
  else
  {
    if ( !SepSinglePrivilegeCheck(SeRelabelPrivilege, v61, a10) )
    {
      goto LABEL_17;
    }
    v29 |= 0x80000u;
    AuthzBasepSetTypeListAccessReasons(0x80000, 0x200000, 32, (__int64)a6, v27, v33);
    LOBYTE(v72) = 1;
  }
  ++v73;
  v33 = 0LL;
  v26 &= ~0x80000u;
  if ( !v26 )
  {
    goto LABEL_26;
  }
  v21 = v74;
LABEL_17:
  if ( *(_WORD *)(v20 + 4) != (_WORD)v33 )
  {
    if ( (a5 & 0x2000000) == 0 )
    {
      SepNormalAccessCheckEx(v26, v21, a3, v20, v75, a19, v33, v27, (__int64)a6, a7, v33, a16, a17, (_DWORD *)a18);
      *(_DWORD *)(a18 + 12) = *((_DWORD *)a6 + 6);
      if ( !*((_DWORD *)a6 + 6) )
      {
        v34 = *(_DWORD *)(v74 + 200);
        if ( (v34 & 0x10) != 0 )
        {
          v50 = (v34 & 8) != 0 ? a8[1] & ~(*a8 | a8[2]) | 0x10D0000 : a8[3] | 0x1FFFFF;
          if ( (v50 & a5) != 0 )
          {
            SepNormalAccessCheckEx(
              v26 & v50,
              v74,
              a3,
              v20,
              v75,
              a19,
              0,
              v27,
              (__int64)a6,
              a7,
              1u,
              a16,
              a17,
              (_DWORD *)a18);
          }
        }
        *(_DWORD *)(a18 + 12) = *((_DWORD *)a6 + 6);
        if ( *((_DWORD *)a6 + 6) )
        {
          goto LABEL_76;
        }
        IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
        v36 = *(_DWORD *)(v74 + 200);
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( (v36 & 0x2000) != 0 )
          {
            if ( (v36 & 0x4000) == 0 )
            {
LABEL_25:
              v29 |= a5;
              goto LABEL_26;
            }
            v48 = a5 | v26;
LABEL_53:
            v49 = (*(_DWORD *)a18 | v48) & ~(*(_DWORD *)(a18 + 4) | *(_DWORD *)(a18 + 8));
            if ( v49 && !*(_DWORD *)(a18 + 12) )
            {
              if ( (v36 & 0x3000000) == 0x3000000 )
              {
                *(_BYTE *)(a18 + 23) = 1;
LABEL_126:
                *((_DWORD *)a6 + 6) = 0;
                goto LABEL_25;
              }
              *((_DWORD *)a6 + 6) = v49;
LABEL_76:
              v37 = -1073741790;
              goto LABEL_77;
            }
LABEL_54:
            *((_DWORD *)a6 + 6) = v49;
            if ( !v49 )
            {
              goto LABEL_25;
            }
            goto LABEL_76;
          }
          v48 = a5 | v26;
          if ( (v36 & 0x4000) != 0 )
          {
            goto LABEL_53;
          }
          v51 = v48;
          if ( !*(_BYTE *)(a18 + 20) )
          {
            goto LABEL_126;
          }
        }
        else
        {
          if ( (v36 & 0x2000) != 0 )
          {
            goto LABEL_25;
          }
          v48 = a5 | v26;
          if ( (v36 & 0x4000) != 0 )
          {
            goto LABEL_53;
          }
          if ( !*(_BYTE *)(a18 + 20) )
          {
            goto LABEL_126;
          }
          v51 = v48;
        }
        v49 = ~*(_DWORD *)(a18 + 4) & (*(_DWORD *)a18 | v51);
        goto LABEL_54;
      }
LABEL_96:
      v37 = -1073741790;
      goto LABEL_77;
    }
    SepMaximumAccessCheckEx(v21, a3, v20, v75, a19, v33, v27, a6, a7, v33, v33, a16, a17, a18, v72);
    AuthzBasepSetTypeListAccessReasons(-1, 0x800000, 0, (__int64)a6, v27, 0);
    v55 = *(_DWORD *)(v74 + 200);
    if ( (v55 & 0x10) != 0 )
    {
      if ( (v55 & 8) != 0 )
      {
        v59 = a8[1] & ~(*a8 | a8[2]) | 0x10D0000;
      }
      else
      {
        v59 = a8[3] | 0x1FFFFF;
      }
      LOBYTE(v71) = a17;
      LOBYTE(v70) = a16;
      LOBYTE(v69) = 1;
      LODWORD(v68) = v59;
      LODWORD(v67) = a7;
      LODWORD(v66) = v27;
      SepMaximumAccessCheckEx(v74, a3, v20, v75, a19, 0LL, v66, a6, v67, v68, v69, v70, v71, a18);
    }
    v56 = *((_DWORD *)a6 + 7);
    v57 = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v58 = *(_DWORD *)(v74 + 200);
    if ( v57 )
    {
      if ( (v58 & 0x4000) == 0 )
      {
        if ( (v58 & 0x2000) != 0 )
        {
          goto LABEL_109;
        }
LABEL_129:
        if ( !*(_BYTE *)(a18 + 20) )
        {
          goto LABEL_109;
        }
        v56 &= *(_DWORD *)(a18 + 4);
LABEL_81:
        v29 &= ~*(_DWORD *)a18;
LABEL_109:
        if ( (~(v56 | 0x2000000) & v26) != 0 )
        {
          goto LABEL_96;
        }
        v29 |= v56;
LABEL_26:
        if ( v29 )
        {
          goto LABEL_27;
        }
LABEL_111:
        v37 = -1073741790;
        goto LABEL_28;
      }
    }
    else
    {
      if ( (v58 & 0x2000) != 0 )
      {
        goto LABEL_109;
      }
      if ( (v58 & 0x4000) == 0 )
      {
        goto LABEL_129;
      }
    }
    v63 = v56 & (*(_DWORD *)(a18 + 4) | *(_DWORD *)(a18 + 8));
    v56 = v63;
    if ( v63 != *((_DWORD *)a6 + 7) && (v58 & 0x3000000) == 0x3000000 && !v63 )
    {
      *(_BYTE *)(a18 + 23) = 1;
      v56 = *((_DWORD *)a6 + 7);
      goto LABEL_109;
    }
    goto LABEL_81;
  }
  *(_DWORD *)(a18 + 12) = v26;
  Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
  v62 = *(_DWORD *)(v74 + 200);
  if ( (v62 & 0x4000) != 0 )
  {
    v29 &= ~*(_DWORD *)a18;
  }
  if ( v26 == 0x2000000 )
  {
    if ( v29 )
    {
      goto LABEL_27;
    }
LABEL_124:
    v29 = 0;
    v37 = -1073741790;
    AuthzBasepSetTypeListAccessReasons(-33554433, 6291456, 0, (__int64)a6, v27, 0);
    goto LABEL_28;
  }
  if ( v26 || !*(_DWORD *)a18 || !v29 || (*(_DWORD *)(v74 + 200) & 0x4000) != 0 || (v62 & 0x2000) != 0 )
  {
    goto LABEL_124;
  }
LABEL_27:
  v37 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    if ( v73 )
    {
      SepAssemblePrivileges(v73, SBYTE2(v72), SBYTE1(v72), v72, a12);
      v37 = 0;
      if ( a12 )
      {
        if ( !*a12 )
        {
          v37 = -1073741801;
          v23 = 0;
LABEL_77:
          v29 = 0;
        }
      }
    }
  }
LABEL_28:
  *a13 = v37;
  *a11 = v29;
  if ( a20 )
  {
    *a20 = v37 >= 0;
  }
  return v23;
}
