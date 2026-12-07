/*
 * XREFs of SepNormalAccessCheck
 * Callers:
 *     SepAccessCheck
 * Callees:
 *     AuthzBasepAddAccessTypeList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepObjectInTypeList
 *     AuthzBasepSetAccessReasons
 *     Feature_1610760504__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     SepIsCapabilitySid
 *     SepIsPackageSid
 *     SepMatchCapability
 *     SepMatchPackage
 *     SepSidInToken
 */

void __fastcall SepNormalAccessCheck(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **a6,
        unsigned __int8 *a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        unsigned __int8 a11,
        char a12,
        _DWORD *a13)
{
  int v14; // eax
  unsigned int v15; // esi
  int v16; // r14d
  int v17; // r15d
  __int64 v18; // rdx
  __int64 v21; // rcx
  unsigned __int8 v22; // r14
  bool v23; // zf
  char *v24; // rbx
  int v25; // edi
  _DWORD *v26; // rsi
  int v27; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  char v29; // cl
  __int64 v30; // rcx
  unsigned __int8 *v31; // r8
  unsigned __int8 *v32; // rdx
  void *v33; // rdi
  int v34; // edi
  int v35; // eax
  int v36; // eax
  void *v37; // r8
  int v38; // r9d
  unsigned int v39; // r8d
  bool v40; // cf
  bool v41; // zf
  _WORD *v42; // r8
  _DWORD *v43; // r14
  int v44; // eax
  int v45; // ecx
  __int64 v46; // rax
  unsigned int v47; // edi
  int v48; // edi
  __int64 v49; // rsi
  __int64 v50; // r14
  int v51; // eax
  unsigned int v52; // edi
  _QWORD *v53; // rax
  void *v54; // r9
  void *v55; // rdx
  void *v56; // r8
  void *v57; // r10
  bool v58; // zf
  unsigned int v59; // ecx
  unsigned int v60; // edi
  _QWORD *v61; // rax
  void *v62; // r9
  void *v63; // r8
  void *v64; // r10
  void *v65; // r11
  int v66; // eax
  int v67; // eax
  unsigned int v68; // edi
  _QWORD *v69; // rax
  void *v70; // r9
  void *v71; // r8
  void *v72; // r10
  void *v73; // r11
  int v74; // [rsp+60h] [rbp-20h]
  unsigned int v75; // [rsp+64h] [rbp-1Ch] BYREF
  int i; // [rsp+68h] [rbp-18h] BYREF
  int v77; // [rsp+6Ch] [rbp-14h]
  unsigned int v78; // [rsp+70h] [rbp-10h]
  int v79; // [rsp+C8h] [rbp+48h]
  int v81; // [rsp+D8h] [rbp+58h]

  v14 = *(_DWORD *)(a2 + 200) & 0x4000;
  v15 = *(unsigned __int16 *)(a4 + 4);
  v16 = *(_DWORD *)(a2 + 200) & 0x2000;
  v17 = 0;
  v75 = 0;
  v18 = 0LL;
  v77 = v14;
  v74 = v16;
  for ( i = -1; (unsigned int)v18 < a8; *(_DWORD *)(a9 + 16 * v21 + 24) = a1 )
  {
    v21 = 3 * v18;
    v18 = (unsigned int)(v18 + 1);
  }
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v16 && !v77 )
    {
      v22 = a11;
      goto LABEL_11;
    }
    v22 = a11;
    v23 = a11 == 0;
  }
  else
  {
    v22 = a11;
    v23 = (a11 | v74) == 0;
  }
  if ( v23 )
  {
    v17 = *a13 | a1;
  }
LABEL_11:
  v79 = v17;
  v24 = (char *)(a4 + 8);
  if ( (_WORD)v15 )
  {
    v25 = 0;
    v78 = v15;
    v26 = a13;
    v81 = 0;
    while ( 1 )
    {
      v27 = *(_DWORD *)(a9 + 24);
      if ( !v27 && !v17 )
      {
        return;
      }
      if ( (v24[1] & 8) != 0 || !v27 && *v24 && *v24 != 9 )
      {
        goto LABEL_116;
      }
      IsEnabledDeviceUsageNoInline = Feature_1610760504__private_IsEnabledDeviceUsageNoInline();
      v29 = *v24;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( !v29 )
        {
LABEL_80:
          v23 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
          v36 = v74;
          if ( v23 )
          {
            if ( !(v22 | v74) && v17 )
            {
              v33 = v24 + 8;
              if ( SepIsPackageSid((__int64)(v24 + 8)) )
              {
                goto LABEL_61;
              }
              if ( SepIsCapabilitySid((__int64)(v24 + 8)) )
              {
LABEL_64:
                v37 = v33;
LABEL_65:
                v43 = v26 + 2;
                SepMatchCapability(
                  a2,
                  v79,
                  v37,
                  *((_DWORD *)v24 + 1),
                  (_SID_AND_ATTRIBUTES *)((char *)v26 + 22),
                  v26 + 2);
LABEL_66:
                v44 = ~*v43;
                v17 &= v44;
                *v26 &= v44;
                goto LABEL_116;
              }
            }
          }
          else if ( !v74 || v77 )
          {
            if ( !v22 && v17 )
            {
              if ( SepIsPackageSid((__int64)(v24 + 8)) )
              {
                goto LABEL_72;
              }
              v36 = v74;
            }
            if ( (!v36 || v77) && !v22 && v17 && SepIsCapabilitySid((__int64)(v24 + 8)) )
            {
LABEL_44:
              v37 = v24 + 8;
              goto LABEL_65;
            }
          }
          v34 = *(_DWORD *)(a9 + 24);
          if ( v34 && SepSidInToken(a2, a7, (unsigned __int8 *)v24 + 8, 0, v22, a12) )
          {
            v35 = *((_DWORD *)v24 + 1);
            if ( a8 == 1 )
            {
              *(_DWORD *)(a9 + 24) = v34 & ~v35;
              goto LABEL_116;
            }
LABEL_76:
            v38 = v81;
LABEL_77:
            v39 = 0;
LABEL_78:
            AuthzBasepAddAccessTypeList(a9, a8, v39, v38, v35, 0);
            goto LABEL_116;
          }
          goto LABEL_116;
        }
        if ( v29 != 5 )
        {
          if ( v29 != 4 )
          {
            switch ( v29 )
            {
              case 1:
LABEL_54:
                if ( !SepSidInToken(a2, a7, (unsigned __int8 *)v24 + 8, 1, v22, a12) )
                {
                  goto LABEL_116;
                }
                goto LABEL_55;
              case 6:
                goto LABEL_92;
              case 12:
                v48 = *((_DWORD *)v24 + 2) & 2;
                v49 = 16LL * (*((_DWORD *)v24 + 2) & 1);
                v50 = (v48 != 0 ? 0x10 : 0) + v49;
                if ( SepSidInToken(a2, a7, (unsigned __int8 *)&v24[v50 | 0xC], 1, a11, a12) )
                {
                  v51 = (unsigned __int8)v24[v49 + (v48 != 0 ? 29LL : 13LL)];
                  i = -1;
                  v52 = v50 + 4 * v51 + 20;
                  if ( v52 >= *((unsigned __int16 *)v24 + 1) || KeGetCurrentIrql() >= 2u )
                  {
                    goto LABEL_111;
                  }
                  if ( a5 && !*a6 )
                  {
                    AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
                  }
                  v53 = *(_QWORD **)(a2 + 1096);
                  if ( v53 )
                  {
                    v54 = (void *)v53[72];
                    v55 = (void *)v53[74];
                    v56 = (void *)v53[73];
                    v57 = (void *)v53[75];
                  }
                  else
                  {
                    v54 = 0LL;
                    v55 = 0LL;
                    v56 = 0LL;
                    v57 = 0LL;
                  }
                  AuthzBasepEvaluateAceCondition(
                    a2,
                    *(_QWORD *)(a2 + 776),
                    *a6,
                    v54,
                    v55,
                    v56,
                    v57,
                    &v24[v52],
                    *((unsigned __int16 *)v24 + 1) - v52,
                    1,
                    a11,
                    &i);
                  if ( ((i + 1) & 0xFFFFFFFD) == 0 )
                  {
LABEL_111:
                    if ( (*((_DWORD *)v24 + 2) & 1) == 0 || v24 == (char *)-12LL || !a10 )
                    {
                      v58 = (*((_DWORD *)v24 + 1) & *(_DWORD *)(a9 + 24)) == 0;
                      goto LABEL_114;
                    }
                    if ( AuthzBasepObjectInTypeList((_DWORD *)v24 + 3, a9, a8, &v75) )
                    {
                      v58 = (*(_DWORD *)(a9 + 48LL * v75 + 24) & *((_DWORD *)v24 + 1)) == 0;
LABEL_114:
                      if ( !v58 )
                      {
                        return;
                      }
                    }
                  }
                }
                v26 = a13;
                goto LABEL_116;
            }
            if ( v29 != 9 )
            {
              if ( v29 == 10 )
              {
                v67 = (unsigned __int8)v24[9];
                i = -1;
                v68 = 4 * v67 + 8;
                if ( *((unsigned __int16 *)v24 + 1) - v68 == 8 || KeGetCurrentIrql() >= 2u )
                {
                  goto LABEL_151;
                }
                if ( a5 && !*a6 )
                {
                  AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
                }
                v69 = *(_QWORD **)(a2 + 1096);
                if ( v69 )
                {
                  v70 = (void *)v69[72];
                  v71 = (void *)v69[74];
                  v72 = (void *)v69[73];
                  v73 = (void *)v69[75];
                }
                else
                {
                  v70 = 0LL;
                  v71 = 0LL;
                  v72 = 0LL;
                  v73 = 0LL;
                }
                AuthzBasepEvaluateAceCondition(
                  a2,
                  *(_QWORD *)(a2 + 776),
                  *a6,
                  v70,
                  v71,
                  v72,
                  v73,
                  &v24[v68 + 8],
                  *((unsigned __int16 *)v24 + 1) - v68 - 8,
                  1,
                  v22,
                  &i);
                if ( ((i + 1) & 0xFFFFFFFD) == 0 )
                {
LABEL_151:
                  if ( SepSidInToken(a2, a7, (unsigned __int8 *)v24 + 8, 1, v22, a12)
                    && (*(_DWORD *)(a9 + 24) & *((_DWORD *)v24 + 1)) != 0 )
                  {
                    AuthzBasepSetAccessReasons(
                      *(_DWORD *)(a9 + 24) & *((_DWORD *)v24 + 1),
                      0x20000,
                      v81,
                      *(_QWORD *)(a9 + 40),
                      0);
                    return;
                  }
                }
              }
              goto LABEL_116;
            }
            goto LABEL_120;
          }
          if ( !SepSidInToken(a2, a7, (unsigned __int8 *)&v24[4 * (unsigned __int8)v24[13] + 20], 0, v22, a12) )
          {
            goto LABEL_116;
          }
          v30 = a3;
          v31 = (unsigned __int8 *)(v24 + 12);
          v32 = 0LL;
          goto LABEL_50;
        }
      }
      else
      {
        if ( !v29 )
        {
          goto LABEL_80;
        }
        if ( v29 != 5 )
        {
          if ( v29 != 4 )
          {
            if ( v29 == 1 )
            {
              goto LABEL_54;
            }
            if ( v29 == 6 )
            {
LABEL_92:
              v47 = *((_DWORD *)v24 + 2) & 1;
              if ( !SepSidInToken(
                      a2,
                      a7,
                      (unsigned __int8 *)&v24[(16LL * v47 + ((*((_DWORD *)v24 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC],
                      1,
                      v22,
                      a12) )
              {
                goto LABEL_116;
              }
              if ( v47 && v24 != (char *)-12LL && a10 )
              {
                if ( !AuthzBasepObjectInTypeList((_DWORD *)v24 + 3, a9, a8, &v75) )
                {
                  goto LABEL_116;
                }
                v41 = (*(_DWORD *)(a9 + 48LL * v75 + 24) & *((_DWORD *)v24 + 1)) == 0;
                goto LABEL_56;
              }
LABEL_55:
              v41 = (*((_DWORD *)v24 + 1) & *(_DWORD *)(a9 + 24)) == 0;
LABEL_56:
              if ( !v41 )
              {
                return;
              }
              goto LABEL_116;
            }
            if ( v29 != 9 )
            {
              goto LABEL_116;
            }
LABEL_120:
            v60 = 4 * (unsigned __int8)v24[9] + 8;
            if ( *((unsigned __int16 *)v24 + 1) - v60 != 8 )
            {
              if ( a5 && !*a6 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
              }
              v61 = *(_QWORD **)(a2 + 1096);
              if ( v61 )
              {
                v62 = (void *)v61[72];
                v63 = (void *)v61[74];
                v64 = (void *)v61[73];
                v65 = (void *)v61[75];
              }
              else
              {
                v62 = 0LL;
                v63 = 0LL;
                v64 = 0LL;
                v65 = 0LL;
              }
              AuthzBasepEvaluateAceCondition(
                a2,
                *(_QWORD *)(a2 + 776),
                *a6,
                v62,
                v63,
                v64,
                v65,
                &v24[v60 + 8],
                *((unsigned __int16 *)v24 + 1) - v60 - 8,
                0,
                v22,
                &i);
              if ( i == 1 )
              {
                v23 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
                v66 = v74;
                if ( v23 )
                {
                  if ( !(v22 | v74) && v17 )
                  {
                    v33 = v24 + 8;
                    if ( SepIsPackageSid((__int64)(v24 + 8)) )
                    {
LABEL_61:
                      v42 = v33;
LABEL_62:
                      v43 = v26 + 1;
                      SepMatchPackage(
                        a2,
                        v79,
                        v42,
                        *((_DWORD *)v24 + 1),
                        (_BYTE *)v26 + 21,
                        v26 + 1,
                        (_BYTE *)v26 + 20,
                        v26 + 4,
                        (_BYTE *)v26 + 24);
                      goto LABEL_66;
                    }
                    if ( SepIsCapabilitySid((__int64)(v24 + 8)) )
                    {
                      goto LABEL_64;
                    }
                  }
                }
                else if ( !v74 || v77 )
                {
                  if ( !v22 && v17 )
                  {
                    if ( SepIsPackageSid((__int64)(v24 + 8)) )
                    {
LABEL_72:
                      v42 = v24 + 8;
                      goto LABEL_62;
                    }
                    v66 = v74;
                  }
                  if ( (!v66 || v77) && !v22 && v17 && SepIsCapabilitySid((__int64)(v24 + 8)) )
                  {
                    goto LABEL_44;
                  }
                }
                if ( *(_DWORD *)(a9 + 24) && SepSidInToken(a2, a7, (unsigned __int8 *)v24 + 8, 0, v22, a12) )
                {
                  v35 = *((_DWORD *)v24 + 1);
                  goto LABEL_76;
                }
              }
            }
            goto LABEL_116;
          }
          if ( !SepSidInToken(a2, a7, (unsigned __int8 *)&v24[4 * (unsigned __int8)v24[13] + 20], 0, v22, a12) )
          {
            goto LABEL_116;
          }
          v30 = a3;
          v31 = (unsigned __int8 *)(v24 + 12);
          v32 = 0LL;
          goto LABEL_50;
        }
      }
      v45 = *((_DWORD *)v24 + 2);
      v46 = v45 & 1;
      if ( (v45 & 1) == 0 )
      {
        goto LABEL_49;
      }
      if ( v24 == (char *)-12LL )
      {
        v25 = v81;
LABEL_49:
        v32 = a7;
        v40 = (v45 & 2) != 0;
        v30 = a2;
        v31 = (unsigned __int8 *)&v24[(16 * v46 + (v40 ? 0x10 : 0)) | 0xC];
LABEL_50:
        if ( !SepSidInToken(v30, v32, v31, 0, v22, a12) )
        {
          goto LABEL_116;
        }
        v35 = *((_DWORD *)v24 + 1);
        if ( a8 != 1 )
        {
          v38 = v25;
          goto LABEL_77;
        }
        *(_DWORD *)(a9 + 24) &= ~v35;
        goto LABEL_116;
      }
      if ( a10
        && SepSidInToken(a2, a7, (unsigned __int8 *)&v24[(16 * v46 + ((v45 & 2) != 0 ? 0x10 : 0)) | 0xC], 0, v22, a12)
        && AuthzBasepObjectInTypeList((_DWORD *)v24 + 3, a9, a8, &v75) )
      {
        v35 = *((_DWORD *)v24 + 1);
        v38 = v81;
        v39 = v75;
        goto LABEL_78;
      }
LABEL_116:
      v59 = v81 + 1;
      v24 += *((unsigned __int16 *)v24 + 1);
      v81 = v59;
      if ( v59 >= v78 )
      {
        return;
      }
      v22 = a11;
      v25 = v59;
    }
  }
}
