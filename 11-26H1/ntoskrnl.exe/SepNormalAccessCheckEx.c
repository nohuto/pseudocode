/*
 * XREFs of SepNormalAccessCheckEx
 * Callers:
 *     SepAccessCheckEx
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

void __fastcall SepNormalAccessCheckEx(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **a6,
        int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        unsigned __int8 a11,
        char a12,
        char a13,
        _DWORD *a14)
{
  unsigned int v15; // eax
  int v16; // esi
  int v17; // r14d
  int v18; // r12d
  __int64 v19; // rdx
  __int64 v22; // rcx
  unsigned __int8 v23; // si
  bool v24; // zf
  _DWORD *v25; // r14
  char *v26; // rbx
  unsigned int v27; // edi
  int v28; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  char v30; // cl
  int v31; // eax
  void *v32; // rdi
  _WORD *v33; // r8
  _DWORD *v34; // rsi
  int v35; // eax
  void *v36; // r8
  bool v37; // al
  unsigned int v38; // r8d
  int v39; // ecx
  __int64 v40; // rax
  int v41; // ecx
  unsigned int v42; // edi
  bool v43; // zf
  unsigned int v44; // edi
  _QWORD *v45; // rax
  void *v46; // r9
  void *v47; // r8
  void *v48; // r10
  void *v49; // r11
  unsigned int v50; // edi
  unsigned __int8 *v51; // r8
  int v52; // edi
  __int64 v53; // rsi
  __int64 v54; // r14
  int v55; // eax
  unsigned int v56; // edi
  _QWORD *v57; // rax
  void *v58; // r9
  void *v59; // rdx
  void *v60; // r8
  void *v61; // r10
  bool v62; // zf
  bool v63; // zf
  int v64; // eax
  _QWORD *v65; // rax
  void *v66; // r9
  void *v67; // r8
  void *v68; // r10
  void *v69; // r11
  __int64 j; // r11
  int v71; // r11d
  char v72; // [rsp+28h] [rbp-48h]
  int v73; // [rsp+60h] [rbp-10h]
  int v74; // [rsp+64h] [rbp-Ch] BYREF
  unsigned int v75; // [rsp+68h] [rbp-8h] BYREF
  int v76; // [rsp+6Ch] [rbp-4h]
  unsigned int i; // [rsp+B8h] [rbp+48h]
  unsigned int v79; // [rsp+C8h] [rbp+58h]
  int v80; // [rsp+E0h] [rbp+70h]

  v15 = *(unsigned __int16 *)(a4 + 4);
  v16 = *(_DWORD *)(a2 + 200) & 0x4000;
  v17 = *(_DWORD *)(a2 + 200) & 0x2000;
  v18 = 0;
  v75 = 0;
  v19 = 0LL;
  v74 = 0;
  v76 = v16;
  v73 = v17;
  for ( i = v15; (unsigned int)v19 < a8; *(_DWORD *)(a9 + 16 * v22 + 24) = a1 )
  {
    v22 = 3 * v19;
    v19 = (unsigned int)(v19 + 1);
  }
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v17 && !v16 )
    {
      v23 = a11;
      v25 = a14;
      goto LABEL_11;
    }
    v23 = a11;
    v24 = a11 == 0;
  }
  else
  {
    v23 = a11;
    v24 = (a11 | v17) == 0;
  }
  v25 = a14;
  if ( v24 )
  {
    v18 = *a14 | a1;
  }
LABEL_11:
  v80 = v18;
  v26 = (char *)(a4 + 8);
  v79 = 0;
  v27 = i;
  if ( (_WORD)i )
  {
    while ( 1 )
    {
      v28 = *(_DWORD *)(a9 + 24);
      if ( !v28 && !v18 )
      {
        return;
      }
      if ( (v26[1] & 8) == 0 && (v28 || !*v26 || *v26 == 9) )
      {
        IsEnabledDeviceUsageNoInline = Feature_1610760504__private_IsEnabledDeviceUsageNoInline();
        v30 = *v26;
        if ( IsEnabledDeviceUsageNoInline )
        {
          switch ( v30 )
          {
            case 0:
              v24 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
              v31 = v73;
              if ( !v24 )
              {
                goto LABEL_85;
              }
              if ( !(v23 | v73) && v18 )
              {
                v32 = v26 + 8;
                if ( SepIsPackageSid((__int64)(v26 + 8)) )
                {
                  goto LABEL_24;
                }
                if ( SepIsCapabilitySid((__int64)(v26 + 8)) )
                {
                  goto LABEL_28;
                }
                v27 = i;
              }
              if ( !*(_DWORD *)(a9 + 24) )
              {
                break;
              }
              v51 = (unsigned __int8 *)(v26 + 8);
LABEL_105:
              if ( SepSidInToken(a2, 0LL, v51, 0, v23, a12) )
              {
                AuthzBasepAddAccessTypeList(a9, a8, 0, v79, *((_DWORD *)v26 + 1), 0);
              }
              break;
            case 5:
              goto LABEL_47;
            case 4:
LABEL_54:
              if ( !SepSidInToken(a2, 0LL, (unsigned __int8 *)&v26[4 * (unsigned __int8)v26[13] + 20], 0, v23, a12) )
              {
                goto LABEL_131;
              }
              v37 = SepSidInToken(a3, 0LL, (unsigned __int8 *)v26 + 12, 0, v23, a12);
              goto LABEL_34;
            case 1:
LABEL_57:
              if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)v26 + 8, 1, v23, a12) )
              {
                v41 = *(_DWORD *)(a9 + 24) & *((_DWORD *)v26 + 1);
                if ( v41 )
                {
                  goto LABEL_59;
                }
              }
              break;
            case 6:
LABEL_61:
              v42 = *((_DWORD *)v26 + 2) & 1;
              if ( SepSidInToken(
                     a2,
                     0LL,
                     (unsigned __int8 *)&v26[(16LL * v42 + ((*((_DWORD *)v26 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC],
                     1,
                     v23,
                     a12) )
              {
                if ( v42 && v26 != (char *)-12LL && a10 )
                {
                  if ( !AuthzBasepObjectInTypeList((_DWORD *)v26 + 3, a9, a8, &v75) )
                  {
                    goto LABEL_131;
                  }
                  v43 = (*(_DWORD *)(a9 + 48LL * v75 + 24) & *((_DWORD *)v26 + 1)) == 0;
                }
                else
                {
                  v43 = (*((_DWORD *)v26 + 1) & *(_DWORD *)(a9 + 24)) == 0;
                }
                if ( !v43 )
                {
                  return;
                }
              }
LABEL_131:
              v27 = i;
              break;
            case 12:
              v52 = *((_DWORD *)v26 + 2) & 2;
              v53 = 16LL * (*((_DWORD *)v26 + 2) & 1);
              v54 = (v52 != 0 ? 0x10 : 0) + v53;
              if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)&v26[v54 | 0xC], 1, a11, a12) )
              {
                v55 = (unsigned __int8)v26[v53 + (v52 != 0 ? 29LL : 13LL)];
                v74 = -1;
                v56 = v54 + 4 * v55 + 20;
                if ( v56 >= *((unsigned __int16 *)v26 + 1) || KeGetCurrentIrql() >= 2u )
                {
                  goto LABEL_126;
                }
                if ( a5 && !*a6 )
                {
                  AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
                }
                v57 = *(_QWORD **)(a2 + 1096);
                if ( v57 )
                {
                  v58 = (void *)v57[72];
                  v59 = (void *)v57[74];
                  v60 = (void *)v57[73];
                  v61 = (void *)v57[75];
                }
                else
                {
                  v58 = 0LL;
                  v59 = 0LL;
                  v60 = 0LL;
                  v61 = 0LL;
                }
                AuthzBasepEvaluateAceCondition(
                  a2,
                  *(_QWORD *)(a2 + 776),
                  *a6,
                  v58,
                  v59,
                  v60,
                  v61,
                  &v26[v56],
                  *((unsigned __int16 *)v26 + 1) - v56,
                  1,
                  a11,
                  &v74);
                if ( ((v74 + 1) & 0xFFFFFFFD) == 0 )
                {
LABEL_126:
                  if ( (*((_DWORD *)v26 + 2) & 1) == 0 || v26 == (char *)-12LL || !a10 )
                  {
                    v62 = (*((_DWORD *)v26 + 1) & *(_DWORD *)(a9 + 24)) == 0;
                    goto LABEL_129;
                  }
                  if ( AuthzBasepObjectInTypeList((_DWORD *)v26 + 3, a9, a8, &v75) )
                  {
                    v62 = (*(_DWORD *)(a9 + 48LL * v75 + 24) & *((_DWORD *)v26 + 1)) == 0;
LABEL_129:
                    if ( !v62 )
                    {
                      return;
                    }
                  }
                }
              }
              v25 = a14;
              goto LABEL_131;
            case 9:
              goto LABEL_71;
            case 10:
              v64 = (unsigned __int8)v26[9];
              v74 = -1;
              v50 = 4 * v64 + 8;
              if ( *((unsigned __int16 *)v26 + 1) - v50 == 8 || KeGetCurrentIrql() >= 2u )
              {
LABEL_146:
                if ( SepSidInToken(a2, 0LL, (unsigned __int8 *)v26 + 8, 1, v23, a12) )
                {
                  v41 = *(_DWORD *)(a9 + 24) & *((_DWORD *)v26 + 1);
                  if ( v41 )
                  {
LABEL_59:
                    AuthzBasepSetAccessReasons(v41, 0x20000, v79, *(_QWORD *)(a9 + 40), 0);
                    return;
                  }
                }
              }
              else
              {
LABEL_139:
                if ( a5 && !*a6 )
                {
                  AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
                }
                v65 = *(_QWORD **)(a2 + 1096);
                if ( v65 )
                {
                  v66 = (void *)v65[72];
                  v67 = (void *)v65[74];
                  v68 = (void *)v65[73];
                  v69 = (void *)v65[75];
                }
                else
                {
                  v66 = 0LL;
                  v67 = 0LL;
                  v68 = 0LL;
                  v69 = 0LL;
                }
                AuthzBasepEvaluateAceCondition(
                  a2,
                  *(_QWORD *)(a2 + 776),
                  *a6,
                  v66,
                  v67,
                  v68,
                  v69,
                  &v26[v50 + 8],
                  *((unsigned __int16 *)v26 + 1) - v50 - 8,
                  1,
                  v23,
                  &v74);
                if ( ((v74 + 1) & 0xFFFFFFFD) == 0 )
                {
                  goto LABEL_146;
                }
              }
              goto LABEL_131;
          }
        }
        else
        {
          switch ( v30 )
          {
            case 0:
              v24 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
              v31 = v73;
              if ( v24 )
              {
                if ( !(v23 | v73) && v18 )
                {
                  v32 = v26 + 8;
                  if ( SepIsPackageSid((__int64)(v26 + 8)) )
                  {
                    goto LABEL_24;
                  }
                  if ( SepIsCapabilitySid((__int64)(v26 + 8)) )
                  {
                    goto LABEL_28;
                  }
                  v27 = i;
                }
                if ( !*(_DWORD *)(a9 + 24) )
                {
                  goto LABEL_132;
                }
                v72 = a12;
                goto LABEL_33;
              }
              goto LABEL_85;
            case 5:
LABEL_47:
              v39 = *((_DWORD *)v26 + 2);
              v40 = v39 & 1;
              if ( (v39 & 1) != 0 )
              {
                if ( v26 != (char *)-12LL )
                {
                  if ( !a10
                    || !SepSidInToken(
                          a2,
                          0LL,
                          (unsigned __int8 *)&v26[(16 * v40 + ((v39 & 2) != 0 ? 0x10 : 0)) | 0xC],
                          0,
                          v23,
                          a12)
                    || !AuthzBasepObjectInTypeList((_DWORD *)v26 + 3, a9, a8, &v75) )
                  {
                    goto LABEL_131;
                  }
                  v38 = v75;
                  goto LABEL_36;
                }
                v27 = i;
              }
              v51 = (unsigned __int8 *)&v26[(16 * v40 + ((v39 & 2) != 0 ? 0x10 : 0)) | 0xC];
              goto LABEL_105;
            case 4:
              goto LABEL_54;
            case 1:
              goto LABEL_57;
            case 6:
              goto LABEL_61;
            case 9:
LABEL_71:
              v44 = 4 * (unsigned __int8)v26[9] + 8;
              if ( *((unsigned __int16 *)v26 + 1) - v44 == 8 )
              {
                goto LABEL_131;
              }
              if ( a5 && !*a6 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(a5, a6);
              }
              v45 = *(_QWORD **)(a2 + 1096);
              if ( v45 )
              {
                v46 = (void *)v45[72];
                v47 = (void *)v45[74];
                v48 = (void *)v45[73];
                v49 = (void *)v45[75];
              }
              else
              {
                v46 = 0LL;
                v47 = 0LL;
                v48 = 0LL;
                v49 = 0LL;
              }
              AuthzBasepEvaluateAceCondition(
                a2,
                *(_QWORD *)(a2 + 776),
                *a6,
                v46,
                v47,
                v48,
                v49,
                &v26[v44 + 8],
                *((unsigned __int16 *)v26 + 1) - v44 - 8,
                0,
                v23,
                &v74);
              if ( v74 != 1 )
              {
                goto LABEL_131;
              }
              v24 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
              v31 = v73;
              if ( v24 )
              {
                if ( v23 | v73 || !v18 )
                {
                  goto LABEL_44;
                }
                v32 = v26 + 8;
                if ( !SepIsPackageSid((__int64)(v26 + 8)) )
                {
                  if ( SepIsCapabilitySid((__int64)(v26 + 8)) )
                  {
LABEL_28:
                    v36 = v32;
                    goto LABEL_29;
                  }
LABEL_44:
                  if ( !*(_DWORD *)(a9 + 24) )
                  {
                    goto LABEL_131;
                  }
                  v72 = a12;
LABEL_33:
                  v37 = SepSidInToken(a2, 0LL, (unsigned __int8 *)v26 + 8, 0, v23, v72);
LABEL_34:
                  if ( !v37 )
                  {
                    goto LABEL_131;
                  }
                  v38 = 0;
LABEL_36:
                  AuthzBasepAddAccessTypeList(a9, a8, v38, v79, *((_DWORD *)v26 + 1), 0);
                  goto LABEL_131;
                }
LABEL_24:
                v33 = v32;
LABEL_25:
                v34 = v25 + 1;
                SepMatchPackage(
                  a2,
                  v80,
                  v33,
                  *((_DWORD *)v26 + 1),
                  (_BYTE *)v25 + 21,
                  v25 + 1,
                  (_BYTE *)v25 + 20,
                  v25 + 4,
                  (_BYTE *)v25 + 24);
                goto LABEL_26;
              }
LABEL_85:
              if ( v31 && !v76 )
              {
                goto LABEL_44;
              }
              if ( !v23 && v18 )
              {
                if ( SepIsPackageSid((__int64)(v26 + 8)) )
                {
                  v33 = v26 + 8;
                  goto LABEL_25;
                }
                v31 = v73;
              }
              if ( v31 && !v76 || v23 || !v18 || !SepIsCapabilitySid((__int64)(v26 + 8)) )
              {
                goto LABEL_44;
              }
              v36 = v26 + 8;
LABEL_29:
              v34 = v25 + 2;
              SepMatchCapability(a2, v80, v36, *((_DWORD *)v26 + 1), (_SID_AND_ATTRIBUTES *)((char *)v25 + 22), v25 + 2);
LABEL_26:
              v35 = ~*v34;
              v18 &= v35;
              *v25 &= v35;
              goto LABEL_131;
          }
          if ( a13 && v30 == 10 && KeGetCurrentIrql() < 2u )
          {
            v50 = 4 * (unsigned __int8)v26[9] + 8;
            if ( *((unsigned __int16 *)v26 + 1) - v50 != 8 )
            {
              goto LABEL_139;
            }
            goto LABEL_131;
          }
        }
      }
LABEL_132:
      v26 += *((unsigned __int16 *)v26 + 1);
      v63 = ++v79 == v27;
      if ( v79 >= v27 )
      {
        goto LABEL_150;
      }
      v23 = a11;
    }
  }
  v63 = i == 0;
LABEL_150:
  if ( v63 )
  {
    if ( *(_DWORD *)(a9 + 24) )
    {
      for ( j = 0LL; (unsigned int)j < a8; j = (unsigned int)(v71 + 1) )
      {
        AuthzBasepSetAccessReasons(*(_DWORD *)(a9 + 48 * j + 24), 0x800000, 0, *(_QWORD *)(a9 + 48 * j + 40), 0);
      }
    }
  }
}
