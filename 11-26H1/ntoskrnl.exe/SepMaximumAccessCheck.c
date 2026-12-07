/*
 * XREFs of SepMaximumAccessCheck
 * Callers:
 *     SepAccessCheck
 * Callees:
 *     AuthzBasepAddAccessTypeList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     Feature_1610760504__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     SepIsCapabilitySid
 *     SepIsPackageSid
 *     SepMatchCapability
 *     SepMatchPackage
 *     SepSidInToken
 */

__int64 __fastcall SepMaximumAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void **a5,
        unsigned __int8 *a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        int a10,
        char a11,
        char a12,
        __int64 a13)
{
  unsigned __int8 v13; // r14
  int v15; // edx
  __int64 i; // rdx
  __int64 v17; // rcx
  char *v18; // rbx
  __int64 result; // rax
  __int64 v20; // r15
  unsigned int v21; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  char v23; // cl
  bool v24; // al
  void *v25; // rsi
  unsigned __int8 *v26; // r8
  int v27; // r9d
  int v28; // eax
  void *v29; // r8
  unsigned int v30; // esi
  unsigned int v31; // r8d
  _WORD *v32; // r8
  int v33; // eax
  bool v34; // zf
  int v35; // ecx
  __int64 v36; // rax
  int v37; // esi
  __int64 v38; // r14
  __int64 v39; // r15
  int v40; // eax
  unsigned int v41; // esi
  void **v42; // r11
  _QWORD *v43; // rax
  void *v44; // r9
  void *v45; // rdx
  void *v46; // r8
  void *v47; // r10
  unsigned int v48; // r8d
  unsigned int v49; // esi
  _QWORD *v50; // rax
  void *v51; // r9
  void *v52; // r8
  void *v53; // r10
  void *v54; // r11
  int v55; // eax
  int v56; // eax
  unsigned int v57; // esi
  _QWORD *v58; // rax
  void *v59; // r9
  void *v60; // r8
  void *v61; // r10
  void *v62; // r11
  __int64 j; // rdx
  __int64 v64; // rcx
  int v65; // [rsp+28h] [rbp-50h]
  unsigned int v66; // [rsp+60h] [rbp-18h] BYREF
  int v67; // [rsp+64h] [rbp-14h] BYREF
  int v68; // [rsp+68h] [rbp-10h]
  unsigned int v69; // [rsp+6Ch] [rbp-Ch]
  unsigned int v70; // [rsp+C0h] [rbp+48h]
  __int16 v72; // [rsp+D0h] [rbp+58h]
  int v73; // [rsp+D0h] [rbp+58h]

  v13 = a11;
  v15 = *(_DWORD *)(a1 + 200);
  v66 = 0;
  v72 = v15;
  v67 = -1;
  if ( a11 )
  {
    for ( i = 0LL; (unsigned int)i < a7; *(_QWORD *)(a8 + 16 * v17 + 24) = *(unsigned int *)(a8 + 16 * v17 + 28) )
    {
      v17 = 3 * i;
      i = (unsigned int)(i + 1);
    }
    LOWORD(v15) = v72;
  }
  v18 = (char *)(a3 + 8);
  result = 0LL;
  if ( *(_WORD *)(a3 + 4) )
  {
    v20 = a13;
    v69 = *(unsigned __int16 *)(a3 + 4);
    v68 = v15 & 0x4000;
    v21 = 0;
    v73 = v15 & 0x2000;
    v70 = 0;
    do
    {
      if ( (v18[1] & 8) != 0 )
      {
        goto LABEL_142;
      }
      IsEnabledDeviceUsageNoInline = Feature_1610760504__private_IsEnabledDeviceUsageNoInline();
      v23 = *v18;
      if ( IsEnabledDeviceUsageNoInline )
      {
        switch ( v23 )
        {
          case 0:
LABEL_70:
            v34 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
            v28 = v73;
            if ( !v34 )
            {
              if ( v73 && !v68 )
              {
                goto LABEL_72;
              }
              if ( v13 )
              {
                goto LABEL_29;
              }
              if ( SepIsPackageSid((__int64)(v18 + 8)) )
              {
LABEL_63:
                v32 = v18 + 8;
LABEL_54:
                SepMatchPackage(
                  a1,
                  -1,
                  v32,
                  *((_DWORD *)v18 + 1),
                  (_BYTE *)(v20 + 21),
                  (_DWORD *)(v20 + 4),
                  (_BYTE *)(v20 + 20),
                  (_DWORD *)(v20 + 16),
                  (_BYTE *)(v20 + 24));
                v33 = *(_DWORD *)(v20 + 4);
              }
              else
              {
                v28 = v73;
LABEL_29:
                if ( v28 && !v68 || v13 || !SepIsCapabilitySid((__int64)(v18 + 8)) )
                {
LABEL_72:
                  if ( !SepSidInToken(a1, a6, (unsigned __int8 *)v18 + 8, 0, v13, a12) )
                  {
                    goto LABEL_142;
                  }
                  if ( a7 == 1 )
                  {
LABEL_74:
                    *(_DWORD *)(a8 + 28) |= *((_DWORD *)v18 + 1) & ~*(_DWORD *)(a8 + 32);
                    goto LABEL_142;
                  }
LABEL_65:
                  v65 = 1;
                  goto LABEL_66;
                }
LABEL_33:
                v29 = v18 + 8;
LABEL_57:
                SepMatchCapability(
                  a1,
                  -1,
                  v29,
                  *((_DWORD *)v18 + 1),
                  (_SID_AND_ATTRIBUTES *)(v20 + 22),
                  (_DWORD *)(v20 + 8));
                v33 = *(_DWORD *)(v20 + 8);
              }
              *(_DWORD *)v20 &= ~v33;
              goto LABEL_142;
            }
            if ( !(v13 | v73) )
            {
              v25 = v18 + 8;
              if ( SepIsPackageSid((__int64)(v18 + 8)) )
              {
                goto LABEL_53;
              }
              if ( SepIsCapabilitySid((__int64)(v18 + 8)) )
              {
LABEL_56:
                v29 = v25;
                goto LABEL_57;
              }
              v21 = v70;
            }
            v26 = (unsigned __int8 *)(v18 + 8);
LABEL_19:
            v24 = SepSidInToken(a1, a6, v26, 0, v13, a12);
LABEL_20:
            if ( v24 )
            {
              if ( a7 == 1 )
              {
                goto LABEL_74;
              }
              v65 = 1;
              goto LABEL_23;
            }
            goto LABEL_142;
          case 5:
            goto LABEL_76;
          case 4:
            if ( !SepSidInToken(a1, a6, (unsigned __int8 *)&v18[4 * (unsigned __int8)v18[13] + 20], 0, v13, a12) )
            {
              goto LABEL_142;
            }
            goto LABEL_13;
          case 1:
LABEL_40:
            if ( SepSidInToken(a1, a6, (unsigned __int8 *)v18 + 8, 1, v13, a12) )
            {
              if ( a7 == 1 )
              {
                goto LABEL_93;
              }
              v65 = 2;
LABEL_23:
              v27 = v21;
              goto LABEL_67;
            }
            goto LABEL_142;
          case 6:
LABEL_44:
            v30 = *((_DWORD *)v18 + 2) & 1;
            if ( SepSidInToken(
                   a1,
                   a6,
                   (unsigned __int8 *)&v18[(16LL * v30 + ((*((_DWORD *)v18 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC],
                   1,
                   v13,
                   a12) )
            {
              if ( !v30 || v18 == (char *)-12LL )
              {
                if ( a7 == 1 )
                {
LABEL_93:
                  *(_DWORD *)(a8 + 32) |= *((_DWORD *)v18 + 1) & ~*(_DWORD *)(a8 + 28);
                  goto LABEL_142;
                }
LABEL_95:
                v65 = 2;
LABEL_66:
                v27 = v70;
LABEL_67:
                v31 = 0;
LABEL_68:
                AuthzBasepAddAccessTypeList(a8, a7, v31, v27, *((_DWORD *)v18 + 1), v65);
                goto LABEL_142;
              }
              if ( !a9 )
              {
                goto LABEL_93;
              }
              if ( AuthzBasepObjectInTypeList((_DWORD *)v18 + 3, a8, a7, &v66) )
              {
                v65 = 2;
                goto LABEL_50;
              }
            }
            goto LABEL_142;
          case 12:
            v37 = *((_DWORD *)v18 + 2) & 2;
            v38 = 16LL * (*((_DWORD *)v18 + 2) & 1);
            v39 = (v37 != 0 ? 0x10 : 0) + v38;
            if ( SepSidInToken(a1, a6, (unsigned __int8 *)&v18[v39 | 0xC], 1, a11, a12) )
            {
              v40 = (unsigned __int8)v18[v38 + (v37 != 0 ? 29LL : 13LL)];
              v67 = -1;
              v41 = v39 + 4 * v40 + 20;
              if ( v41 >= *((unsigned __int16 *)v18 + 1) || KeGetCurrentIrql() >= 2u )
              {
                v13 = a11;
                goto LABEL_100;
              }
              v42 = a5;
              if ( a4 && !*a5 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(a4, a5);
                v42 = a5;
              }
              v43 = *(_QWORD **)(a1 + 1096);
              if ( v43 )
              {
                v44 = (void *)v43[72];
                v45 = (void *)v43[74];
                v46 = (void *)v43[73];
                v47 = (void *)v43[75];
              }
              else
              {
                v44 = 0LL;
                v45 = 0LL;
                v46 = 0LL;
                v47 = 0LL;
              }
              v13 = a11;
              AuthzBasepEvaluateAceCondition(
                a1,
                *(_QWORD *)(a1 + 776),
                *v42,
                v44,
                v45,
                v46,
                v47,
                &v18[v41],
                *((unsigned __int16 *)v18 + 1) - v41,
                1,
                a11,
                &v67);
              if ( ((v67 + 1) & 0xFFFFFFFD) == 0 )
              {
LABEL_100:
                if ( (*((_DWORD *)v18 + 2) & 1) == 0 || v18 == (char *)-12LL )
                {
                  if ( a7 == 1 )
                  {
LABEL_103:
                    *(_DWORD *)(a8 + 32) |= *((_DWORD *)v18 + 1) & ~*(_DWORD *)(a8 + 28);
                  }
                  else
                  {
                    v48 = 0;
LABEL_106:
                    AuthzBasepAddAccessTypeList(a8, a7, v48, v70, *((_DWORD *)v18 + 1), 2);
                  }
                }
                else
                {
                  if ( !a9 )
                  {
                    goto LABEL_103;
                  }
                  if ( AuthzBasepObjectInTypeList((_DWORD *)v18 + 3, a8, a7, &v66) )
                  {
                    v48 = v66;
                    goto LABEL_106;
                  }
                }
              }
            }
            else
            {
              v13 = a11;
            }
            v20 = a13;
            goto LABEL_142;
        }
        if ( v23 != 9 )
        {
          if ( v23 != 10 )
          {
            goto LABEL_142;
          }
          v56 = (unsigned __int8)v18[9];
          v67 = -1;
          v57 = 4 * v56 + 8;
          if ( *((unsigned __int16 *)v18 + 1) - v57 != 8 && KeGetCurrentIrql() < 2u )
          {
            if ( a4 && !*a5 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(a4, a5);
            }
            v58 = *(_QWORD **)(a1 + 1096);
            if ( v58 )
            {
              v59 = (void *)v58[72];
              v60 = (void *)v58[74];
              v61 = (void *)v58[73];
              v62 = (void *)v58[75];
            }
            else
            {
              v59 = 0LL;
              v60 = 0LL;
              v61 = 0LL;
              v62 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              a1,
              *(_QWORD *)(a1 + 776),
              *a5,
              v59,
              v60,
              v61,
              v62,
              &v18[v57 + 8],
              *((unsigned __int16 *)v18 + 1) - v57 - 8,
              1,
              v13,
              &v67);
            if ( ((v67 + 1) & 0xFFFFFFFD) != 0 )
            {
              goto LABEL_142;
            }
          }
          if ( !SepSidInToken(a1, a6, (unsigned __int8 *)v18 + 8, 1, v13, a12) )
          {
            goto LABEL_142;
          }
          goto LABEL_95;
        }
      }
      else
      {
        switch ( v23 )
        {
          case 0:
            goto LABEL_70;
          case 5:
LABEL_76:
            v35 = *((_DWORD *)v18 + 2);
            v36 = v35 & 1;
            if ( (v35 & 1) != 0 )
            {
              if ( v18 != (char *)-12LL )
              {
                if ( !a9
                  || !SepSidInToken(
                        a1,
                        a6,
                        (unsigned __int8 *)&v18[(16 * v36 + ((v35 & 2) != 0 ? 0x10 : 0)) | 0xC],
                        0,
                        v13,
                        a12)
                  || !AuthzBasepObjectInTypeList((_DWORD *)v18 + 3, a8, a7, &v66) )
                {
                  goto LABEL_142;
                }
                v65 = 1;
LABEL_50:
                v27 = v70;
                v31 = v66;
                goto LABEL_68;
              }
              v21 = v70;
            }
            v26 = (unsigned __int8 *)&v18[(16 * v36 + ((v35 & 2) != 0 ? 0x10 : 0)) | 0xC];
            goto LABEL_19;
          case 4:
            if ( !SepSidInToken(a1, a6, (unsigned __int8 *)&v18[4 * (unsigned __int8)v18[13] + 20], 0, v13, a12) )
            {
              goto LABEL_142;
            }
LABEL_13:
            v24 = SepSidInToken(a2, 0LL, (unsigned __int8 *)v18 + 12, 0, 0, a12);
            goto LABEL_20;
          case 1:
            goto LABEL_40;
          case 6:
            goto LABEL_44;
        }
        if ( v23 != 9 )
        {
          goto LABEL_142;
        }
      }
      v49 = 4 * (unsigned __int8)v18[9] + 8;
      if ( (int)(*((unsigned __int16 *)v18 + 1) - v49 - 8) <= 0 )
      {
        goto LABEL_142;
      }
      if ( a4 && !*a5 )
      {
        AuthzBasepInitializeResourceClaimsFromSacl(a4, a5);
      }
      v50 = *(_QWORD **)(a1 + 1096);
      if ( v50 )
      {
        v51 = (void *)v50[72];
        v52 = (void *)v50[74];
        v53 = (void *)v50[73];
        v54 = (void *)v50[75];
      }
      else
      {
        v51 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
      }
      AuthzBasepEvaluateAceCondition(
        a1,
        *(_QWORD *)(a1 + 776),
        *a5,
        v51,
        v52,
        v53,
        v54,
        &v18[v49 + 8],
        *((unsigned __int16 *)v18 + 1) - v49 - 8,
        0,
        v13,
        &v67);
      if ( v67 != 1 )
      {
        goto LABEL_142;
      }
      v34 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
      v55 = v73;
      if ( v34 )
      {
        if ( !(v13 | v73) )
        {
          v25 = v18 + 8;
          if ( SepIsPackageSid((__int64)(v18 + 8)) )
          {
LABEL_53:
            v32 = v25;
            goto LABEL_54;
          }
          if ( SepIsCapabilitySid((__int64)(v18 + 8)) )
          {
            goto LABEL_56;
          }
        }
      }
      else if ( !v73 || v68 )
      {
        if ( !v13 )
        {
          if ( SepIsPackageSid((__int64)(v18 + 8)) )
          {
            goto LABEL_63;
          }
          v55 = v73;
        }
        if ( (!v55 || v68) && !v13 && SepIsCapabilitySid((__int64)(v18 + 8)) )
        {
          goto LABEL_33;
        }
      }
      if ( SepSidInToken(a1, a6, (unsigned __int8 *)v18 + 8, 0, v13, a12) )
      {
        goto LABEL_65;
      }
LABEL_142:
      ++v70;
      result = *((unsigned __int16 *)v18 + 1);
      v21 = v70;
      v18 += result;
    }
    while ( v70 < v69 );
  }
  if ( v13 )
  {
    for ( j = 0LL; (unsigned int)j < a7; *(_DWORD *)(a8 + v64 + 28) = result )
    {
      v64 = 48 * j;
      j = (unsigned int)(j + 1);
      result = *(_DWORD *)(a8 + v64 + 24) & (*(_DWORD *)(a8 + v64 + 28) | (unsigned int)~a10);
    }
  }
  return result;
}
