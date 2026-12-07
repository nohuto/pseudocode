/*
 * XREFs of SepMaximumAccessCheckEx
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

__int64 SepMaximumAccessCheckEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **a5, ...)
{
  int v5; // r12d
  int v7; // edx
  __int64 v9; // rsi
  unsigned int v10; // r14d
  __int64 v11; // rbx
  __int64 v12; // r11
  char *v13; // rbx
  __int64 result; // rax
  __int64 v15; // r15
  int v16; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int8 v18; // cl
  bool v19; // al
  void *v20; // rdi
  unsigned __int8 *v21; // r8
  int v22; // r9d
  _WORD *v23; // r8
  unsigned int v24; // edi
  unsigned int v25; // r8d
  unsigned int v26; // edi
  _QWORD *v27; // rax
  void *v28; // r9
  void *v29; // r8
  void *v30; // r10
  void *v31; // r11
  bool v32; // zf
  int v33; // eax
  void *v34; // r8
  int v35; // eax
  unsigned int v36; // edi
  _QWORD *v37; // rax
  void *v38; // r9
  void *v39; // r8
  void *v40; // r10
  void *v41; // r11
  int v42; // ecx
  __int64 v43; // rax
  int v44; // edi
  __int64 v45; // r14
  __int64 v46; // r15
  int v47; // eax
  unsigned int v48; // edi
  void **v49; // r11
  _QWORD *v50; // rax
  void *v51; // r9
  void *v52; // rdx
  void *v53; // r8
  void *v54; // r10
  __int64 v55; // r9
  int v56; // ecx
  __int64 v57; // r9
  int v58; // ecx
  __int64 v59; // rdx
  int v60; // r8d
  __int64 v61; // rcx
  unsigned int v62; // r8d
  int v63; // eax
  int v64; // [rsp+28h] [rbp-50h]
  int v65; // [rsp+60h] [rbp-18h]
  unsigned int v66; // [rsp+64h] [rbp-14h]
  __int16 v67; // [rsp+C0h] [rbp+48h]
  int v68; // [rsp+C0h] [rbp+48h]
  int v70; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v71; // [rsp+D8h] [rbp+60h]
  __int64 v72; // [rsp+E8h] [rbp+70h] BYREF
  va_list va; // [rsp+E8h] [rbp+70h]
  __int64 v74; // [rsp+F0h] [rbp+78h]
  __int64 v75; // [rsp+F8h] [rbp+80h]
  __int64 v76; // [rsp+100h] [rbp+88h]
  __int64 v77; // [rsp+108h] [rbp+90h]
  __int64 v78; // [rsp+110h] [rbp+98h]
  __int64 v79; // [rsp+118h] [rbp+A0h]
  __int64 v80; // [rsp+120h] [rbp+A8h]
  __int64 v81; // [rsp+128h] [rbp+B0h]
  va_list va1; // [rsp+130h] [rbp+B8h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v72 = va_arg(va1, _QWORD);
  v74 = va_arg(va1, _QWORD);
  v75 = va_arg(va1, _QWORD);
  v76 = va_arg(va1, _QWORD);
  v77 = va_arg(va1, _QWORD);
  v78 = va_arg(va1, _QWORD);
  v79 = va_arg(va1, _QWORD);
  v80 = va_arg(va1, _QWORD);
  v81 = va_arg(va1, _QWORD);
  v71 = a4;
  v5 = (unsigned __int8)v78;
  v7 = *(_DWORD *)(a1 + 200);
  v9 = v75;
  v10 = v74;
  LODWORD(v72) = 0;
  v70 = 0;
  v67 = v7;
  if ( (_BYTE)v78 )
  {
    v11 = 0LL;
    if ( (_DWORD)v74 )
    {
      do
      {
        AuthzBasepSetAccessReasons(*(_DWORD *)(v9 + 48 * v11 + 28), 0x800000, 0, *(_QWORD *)(v9 + 48 * v11 + 40), 1);
        v11 = (unsigned int)(v11 + 1);
        *(_QWORD *)(v9 + 8 * v12 + 24) = *(unsigned int *)(v9 + 8 * v12 + 28);
      }
      while ( (unsigned int)v11 < v10 );
      LOWORD(v7) = v67;
    }
  }
  v13 = (char *)(a3 + 8);
  result = 0LL;
  if ( *(_WORD *)(a3 + 4) )
  {
    v15 = v81;
    v66 = *(unsigned __int16 *)(a3 + 4);
    v65 = v7 & 0x4000;
    v16 = 0;
    v68 = v7 & 0x2000;
    LODWORD(v78) = 0;
    do
    {
      if ( (v13[1] & 8) != 0 )
      {
        goto LABEL_105;
      }
      IsEnabledDeviceUsageNoInline = Feature_1610760504__private_IsEnabledDeviceUsageNoInline();
      v18 = *v13;
      if ( IsEnabledDeviceUsageNoInline )
      {
        switch ( v18 )
        {
          case 0u:
LABEL_78:
            v32 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
            v33 = v68;
            if ( !v32 )
            {
              goto LABEL_23;
            }
            if ( !(v5 | v68) )
            {
              v20 = v13 + 8;
              if ( SepIsPackageSid((__int64)(v13 + 8)) )
              {
                goto LABEL_120;
              }
              if ( SepIsCapabilitySid((__int64)(v13 + 8)) )
              {
LABEL_57:
                v34 = v20;
                goto LABEL_58;
              }
              v16 = v78;
            }
            v21 = (unsigned __int8 *)(v13 + 8);
            goto LABEL_19;
          case 5u:
            goto LABEL_81;
          case 4u:
LABEL_12:
            if ( !SepSidInToken(a1, 0LL, (unsigned __int8 *)&v13[4 * (unsigned __int8)v13[13] + 20], 0, v5, v79) )
            {
              goto LABEL_105;
            }
            v19 = SepSidInToken(a2, 0LL, (unsigned __int8 *)v13 + 12, 0, 0, v79);
            goto LABEL_20;
        }
        if ( v18 != 1 )
        {
          if ( v18 == 6 )
          {
LABEL_37:
            v24 = *((_DWORD *)v13 + 2) & 1;
            if ( SepSidInToken(
                   a1,
                   0LL,
                   (unsigned __int8 *)&v13[(16LL * v24 + ((*((_DWORD *)v13 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC],
                   1,
                   v5,
                   v79) )
            {
              if ( !v24 || v13 == (char *)-12LL )
              {
                goto LABEL_76;
              }
              if ( !(_DWORD)v76 )
              {
                v55 = *(_QWORD *)(v9 + 40);
                v56 = *((_DWORD *)v13 + 1) & ~*(_DWORD *)(v9 + 28);
                *(_DWORD *)(v9 + 32) |= v56;
                AuthzBasepSetAccessReasons(v56, 0x20000, v78, v55, 0);
                goto LABEL_105;
              }
              if ( AuthzBasepObjectInTypeList((_DWORD *)v13 + 3, v9, v10, (__int64 *)va) )
              {
                v64 = 2;
                goto LABEL_43;
              }
            }
            goto LABEL_105;
          }
          if ( v18 == 12 )
          {
            v44 = *((_DWORD *)v13 + 2) & 2;
            v45 = 16LL * (*((_DWORD *)v13 + 2) & 1);
            v46 = (v44 != 0 ? 0x10 : 0) + v45;
            if ( !SepSidInToken(a1, 0LL, (unsigned __int8 *)&v13[v46 | 0xC], 1, v5, v79) )
            {
              goto LABEL_103;
            }
            v47 = (unsigned __int8)v13[v45 + (v44 != 0 ? 29LL : 13LL)];
            v70 = -1;
            v48 = v46 + 4 * v47 + 20;
            if ( v48 >= *((unsigned __int16 *)v13 + 1) || KeGetCurrentIrql() >= 2u )
            {
              goto LABEL_100;
            }
            v49 = a5;
            if ( v71 && !*a5 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl(v71, a5);
              v49 = a5;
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
              *v49,
              v51,
              v52,
              v53,
              v54,
              &v13[v48],
              *((unsigned __int16 *)v13 + 1) - v48,
              1,
              v5,
              &v70);
            if ( ((v70 + 1) & 0xFFFFFFFD) != 0 )
            {
LABEL_103:
              v10 = v74;
            }
            else
            {
LABEL_100:
              if ( (*((_DWORD *)v13 + 2) & 1) == 0 || v13 == (char *)-12LL )
              {
                v10 = v74;
                v62 = 0;
LABEL_113:
                AuthzBasepAddAccessTypeList(v9, v10, v62, v78, *((_DWORD *)v13 + 1), 2);
              }
              else
              {
                if ( !(_DWORD)v76 )
                {
                  v57 = *(_QWORD *)(v9 + 40);
                  v58 = *((_DWORD *)v13 + 1) & ~*(_DWORD *)(v9 + 28);
                  *(_DWORD *)(v9 + 32) |= v58;
                  AuthzBasepSetAccessReasons(v58, 0x20000, v78, v57, 0);
                  goto LABEL_103;
                }
                v10 = v74;
                if ( AuthzBasepObjectInTypeList((_DWORD *)v13 + 3, v9, v74, (__int64 *)va) )
                {
                  v62 = v72;
                  goto LABEL_113;
                }
              }
            }
            v15 = v81;
            goto LABEL_105;
          }
          if ( v18 != 9 )
          {
            if ( v18 != 10 )
            {
              goto LABEL_105;
            }
            v63 = (unsigned __int8)v13[9];
            v70 = -1;
            v36 = 4 * v63 + 8;
            if ( *((unsigned __int16 *)v13 + 1) - v36 != 8 && KeGetCurrentIrql() < 2u )
            {
LABEL_68:
              if ( v71 && !*a5 )
              {
                AuthzBasepInitializeResourceClaimsFromSacl(v71, a5);
              }
              v37 = *(_QWORD **)(a1 + 1096);
              if ( v37 )
              {
                v38 = (void *)v37[72];
                v39 = (void *)v37[74];
                v40 = (void *)v37[73];
                v41 = (void *)v37[75];
              }
              else
              {
                v38 = 0LL;
                v39 = 0LL;
                v40 = 0LL;
                v41 = 0LL;
              }
              AuthzBasepEvaluateAceCondition(
                a1,
                *(_QWORD *)(a1 + 776),
                *a5,
                v38,
                v39,
                v40,
                v41,
                &v13[v36 + 8],
                *((unsigned __int16 *)v13 + 1) - v36 - 8,
                1,
                v5,
                &v70);
              if ( ((v70 + 1) & 0xFFFFFFFD) != 0 )
              {
                goto LABEL_105;
              }
            }
            if ( !SepSidInToken(a1, 0LL, (unsigned __int8 *)v13 + 8, 1, v5, v79) )
            {
              goto LABEL_105;
            }
LABEL_76:
            v64 = 2;
LABEL_61:
            v22 = v78;
LABEL_62:
            v25 = 0;
LABEL_63:
            AuthzBasepAddAccessTypeList(v9, v10, v25, v22, *((_DWORD *)v13 + 1), v64);
            goto LABEL_105;
          }
LABEL_45:
          v26 = 4 * (unsigned __int8)v13[9] + 8;
          if ( *((unsigned __int16 *)v13 + 1) - v26 == 8 )
          {
            goto LABEL_105;
          }
          if ( v71 && !*a5 )
          {
            AuthzBasepInitializeResourceClaimsFromSacl(v71, a5);
          }
          v27 = *(_QWORD **)(a1 + 1096);
          if ( v27 )
          {
            v28 = (void *)v27[72];
            v29 = (void *)v27[74];
            v30 = (void *)v27[73];
            v31 = (void *)v27[75];
          }
          else
          {
            v28 = 0LL;
            v29 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
          }
          AuthzBasepEvaluateAceCondition(
            a1,
            *(_QWORD *)(a1 + 776),
            *a5,
            v28,
            v29,
            v30,
            v31,
            &v13[v26 + 8],
            *((unsigned __int16 *)v13 + 1) - v26 - 8,
            0,
            v5,
            &v70);
          if ( v70 != 1 )
          {
            goto LABEL_105;
          }
          v32 = (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() == 0;
          v33 = v68;
          if ( v32 )
          {
            if ( !(v5 | v68) )
            {
              v20 = v13 + 8;
              if ( SepIsPackageSid((__int64)(v13 + 8)) )
              {
LABEL_120:
                v23 = v20;
                goto LABEL_121;
              }
              if ( SepIsCapabilitySid((__int64)(v13 + 8)) )
              {
                goto LABEL_57;
              }
            }
          }
          else
          {
LABEL_23:
            if ( !v33 || v65 )
            {
              if ( !(_BYTE)v5 )
              {
                if ( SepIsPackageSid((__int64)(v13 + 8)) )
                {
                  v23 = v13 + 8;
LABEL_121:
                  SepMatchPackage(
                    a1,
                    -1,
                    v23,
                    *((_DWORD *)v13 + 1),
                    (_BYTE *)(v15 + 21),
                    (_DWORD *)(v15 + 4),
                    (_BYTE *)(v15 + 20),
                    (_DWORD *)(v15 + 16),
                    (_BYTE *)(v15 + 24));
                  v35 = *(_DWORD *)(v15 + 4);
                  goto LABEL_122;
                }
                v33 = v68;
              }
              if ( (!v33 || v65) && !(_BYTE)v5 && SepIsCapabilitySid((__int64)(v13 + 8)) )
              {
                v34 = v13 + 8;
LABEL_58:
                SepMatchCapability(
                  a1,
                  -1,
                  v34,
                  *((_DWORD *)v13 + 1),
                  (_SID_AND_ATTRIBUTES *)(v15 + 22),
                  (_DWORD *)(v15 + 8));
                v35 = *(_DWORD *)(v15 + 8);
LABEL_122:
                *(_DWORD *)v15 &= ~v35;
                goto LABEL_105;
              }
            }
          }
          if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)v13 + 8, 0, v5, v79) )
          {
            v64 = 1;
            goto LABEL_61;
          }
          goto LABEL_105;
        }
      }
      else
      {
        switch ( v18 )
        {
          case 0u:
            goto LABEL_78;
          case 5u:
LABEL_81:
            v42 = *((_DWORD *)v13 + 2);
            v43 = v42 & 1;
            if ( (v42 & 1) != 0 )
            {
              if ( v13 != (char *)-12LL )
              {
                if ( !(_DWORD)v76
                  || !SepSidInToken(
                        a1,
                        0LL,
                        (unsigned __int8 *)&v13[(16 * v43 + ((v42 & 2) != 0 ? 0x10 : 0)) | 0xC],
                        0,
                        v5,
                        v79)
                  || !AuthzBasepObjectInTypeList((_DWORD *)v13 + 3, v9, v10, (__int64 *)va) )
                {
                  goto LABEL_105;
                }
                v64 = 1;
LABEL_43:
                v22 = v78;
                v25 = v72;
                goto LABEL_63;
              }
              v16 = v78;
            }
            v21 = (unsigned __int8 *)&v13[(16 * v43 + ((v42 & 2) != 0 ? 0x10 : 0)) | 0xC];
LABEL_19:
            v19 = SepSidInToken(a1, 0LL, v21, 0, v5, v79);
LABEL_20:
            if ( v19 )
            {
              v64 = 1;
LABEL_22:
              v22 = v16;
              goto LABEL_62;
            }
            goto LABEL_105;
          case 4u:
            goto LABEL_12;
        }
        if ( v18 != 1 )
        {
          if ( v18 == 6 )
          {
            goto LABEL_37;
          }
          if ( v18 != 9 )
          {
            if ( !(_BYTE)v80 )
            {
              goto LABEL_105;
            }
            if ( v18 != 10 )
            {
              goto LABEL_105;
            }
            if ( KeGetCurrentIrql() >= 2u )
            {
              goto LABEL_105;
            }
            v36 = 4 * (unsigned __int8)v13[9] + 8;
            if ( *((unsigned __int16 *)v13 + 1) - v36 == 8 )
            {
              goto LABEL_105;
            }
            goto LABEL_68;
          }
          goto LABEL_45;
        }
      }
      if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)v13 + 8, 1, v5, v79) )
      {
        v64 = 2;
        goto LABEL_22;
      }
LABEL_105:
      LODWORD(v78) = v78 + 1;
      result = *((unsigned __int16 *)v13 + 1);
      v16 = v78;
      v13 += result;
    }
    while ( (unsigned int)v78 < v66 );
  }
  if ( (_BYTE)v5 )
  {
    v59 = 0LL;
    if ( v10 )
    {
      v60 = ~(_DWORD)v77;
      do
      {
        v61 = 48 * v59;
        v59 = (unsigned int)(v59 + 1);
        result = *(_DWORD *)(v9 + v61 + 24) & (*(_DWORD *)(v9 + v61 + 28) | (unsigned int)v60);
        *(_DWORD *)(v9 + v61 + 28) = result;
      }
      while ( (unsigned int)v59 < v10 );
    }
  }
  return result;
}
