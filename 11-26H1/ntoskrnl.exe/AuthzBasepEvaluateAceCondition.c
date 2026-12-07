/*
 * XREFs of AuthzBasepEvaluateAceCondition
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeExamineSacl
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepExamineSaclEx
 *     SepFilterCheck
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 *     SepVerifyDesktopAppxPackageName
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     AuthzBasepComputeBitwise
 *     AuthzBasepDeviceMemberOf
 *     AuthzBasepEvaluateAttribute
 *     AuthzBasepEvaluateExpression
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepIsValidExpression
 *     AuthzBasepMemberOf
 *     AuthzBasepOperandValueTypesCompatible
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     AuthzBasepResetOperands
 *     AuthzBasepSupportSetOperation
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     SepPotentialGlobalTableAttribute
 *     SepValidateAndCopyGlobalEntry
 */

__int64 __fastcall AuthzBasepEvaluateAceCondition(
        __int64 a1,
        __int64 a2,
        void *a3,
        void *a4,
        void *a5,
        void *a6,
        void *a7,
        _DWORD *a8,
        unsigned int a9,
        char a10,
        char a11,
        _DWORD *a12)
{
  _DWORD *v12; // r15
  __int64 v14; // r11
  char v15; // r14
  unsigned int v16; // r12d
  unsigned int v17; // esi
  unsigned int v18; // r14d
  __int64 v19; // r13
  int SecurityAttributeAndValues; // edi
  _DWORD *v21; // rsi
  PVOID v22; // rbx
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // esi
  int v27; // edi
  __int64 v28; // rbx
  __int64 v29; // rbx
  int v30; // ecx
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // r10
  int v34; // ebx
  int v35; // r9d
  int v36; // r8d
  __int64 v37; // rcx
  _WORD *v38; // r10
  _BYTE *v39; // rdi
  unsigned int *v40; // r11
  unsigned int v41; // ecx
  char *v42; // rax
  int v43; // edx
  __int64 v44; // rcx
  size_t v45; // r15
  __int64 v46; // r12
  char *v47; // rdi
  __int64 v48; // r14
  POOL_FLAGS v49; // rcx
  PVOID Pool2; // rax
  PVOID *v51; // rsi
  void *v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rcx
  int v55; // eax
  char *v56; // rbx
  unsigned int v57; // r14d
  int v58; // eax
  unsigned int j; // edx
  unsigned int k; // ecx
  int v61; // edx
  __int64 v62; // rdx
  bool v63; // zf
  void *v64; // rbx
  int v65; // eax
  int v66; // ecx
  unsigned int v67; // esi
  unsigned int v68; // esi
  int v69; // r11d
  int v70; // eax
  int v71; // ecx
  int v72; // eax
  __int64 v73; // r11
  unsigned int v74; // r8d
  __int64 v75; // xmm1_8
  char v76; // al
  char v77; // al
  int v78; // eax
  __int64 v79; // r11
  unsigned int v80; // r8d
  __int64 v81; // xmm1_8
  int v82; // eax
  int v83; // ecx
  int v84; // eax
  __int16 v85; // di
  int v86; // ecx
  unsigned int v87; // esi
  int v88; // eax
  char v89; // al
  char v90; // al
  unsigned int v91; // edx
  __int64 v92; // rax
  char v93; // [rsp+30h] [rbp-D0h]
  _WORD v94[2]; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v95[4]; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v96; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v97; // [rsp+40h] [rbp-C0h]
  _DWORD *v98; // [rsp+48h] [rbp-B8h]
  char v99; // [rsp+50h] [rbp-B0h] BYREF
  char v100; // [rsp+51h] [rbp-AFh]
  unsigned int i; // [rsp+54h] [rbp-ACh]
  char v102; // [rsp+58h] [rbp-A8h]
  __int128 v103; // [rsp+60h] [rbp-A0h] BYREF
  PVOID *v104; // [rsp+70h] [rbp-90h]
  __int64 v105; // [rsp+78h] [rbp-88h] BYREF
  __int64 v106; // [rsp+80h] [rbp-80h]
  __int128 v107; // [rsp+88h] [rbp-78h]
  __int128 v108; // [rsp+98h] [rbp-68h]
  __int64 v109; // [rsp+A8h] [rbp-58h]
  void *v110; // [rsp+B8h] [rbp-48h]
  void *v111; // [rsp+C0h] [rbp-40h]
  PVOID v112; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v113; // [rsp+D0h] [rbp-30h]
  void *v114; // [rsp+D8h] [rbp-28h]
  void *v115; // [rsp+E0h] [rbp-20h]
  __int64 CurrentIrql; // [rsp+E8h] [rbp-18h]
  PVOID *v117; // [rsp+F0h] [rbp-10h]
  __int128 v118; // [rsp+100h] [rbp+0h] BYREF
  PVOID P[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v120; // [rsp+120h] [rbp+20h]
  __int128 v121; // [rsp+130h] [rbp+30h]
  __int64 v122; // [rsp+140h] [rbp+40h]
  __int128 v123; // [rsp+148h] [rbp+48h] BYREF
  __int128 v124; // [rsp+158h] [rbp+58h]
  __int128 v125; // [rsp+168h] [rbp+68h]
  __int128 v126; // [rsp+178h] [rbp+78h]
  __int64 v127; // [rsp+188h] [rbp+88h]
  _DWORD v128[256]; // [rsp+190h] [rbp+90h]

  v12 = a8;
  v115 = a3;
  v111 = (void *)a2;
  v110 = (void *)a1;
  v113 = a8;
  v98 = a12;
  LODWORD(v118) = 0;
  *((_QWORD *)&v118 + 1) = 0LL;
  v114 = a4;
  memset_0(P, 0, 0x80uLL);
  *(_WORD *)((char *)&v103 + 5) = 0;
  BYTE7(v103) = 0;
  memset_0((char *)&v103 + 8, 0, 0x48uLL);
  v96 = -1;
  v14 = 0LL;
  v94[0] = 0;
  v15 = 0;
  v100 = 0;
  v99 = 0;
  v95[0] = 0;
  v93 = 0;
  v112 = 0LL;
  *a12 = -1;
  P[1] = 0LL;
  *((_QWORD *)&v124 + 1) = 0LL;
  if ( !a1 || !a8 )
  {
    SecurityAttributeAndValues = -1073741811;
    v21 = a12;
    goto LABEL_10;
  }
  v16 = a9;
  CurrentIrql = KeGetCurrentIrql();
  if ( a9 < 4 )
  {
    *a12 = 1;
    SecurityAttributeAndValues = -2147483601;
    v21 = a12;
    goto LABEL_10;
  }
  if ( *a8 != 2020897377 )
  {
    *a12 = 1;
    SecurityAttributeAndValues = -2147483601;
    v21 = a12;
    goto LABEL_10;
  }
  v17 = 0;
  v97 = 0;
  v102 = 0;
  v18 = 0;
  LOWORD(v103) = 0;
  LODWORD(v19) = 4;
  BYTE4(v103) = 0;
  SecurityAttributeAndValues = 0;
  *((_QWORD *)&v103 + 1) = 0LL;
  v104 = 0LL;
  LODWORD(v105) = 0;
  v106 = 0LL;
  LOWORD(v107) = 0;
  BYTE4(v107) = 0;
  *((_QWORD *)&v107 + 1) = 0LL;
  *(_QWORD *)&v108 = 0LL;
  DWORD2(v108) = 0;
  v109 = 0LL;
  for ( i = 0; ; i = v18 )
  {
    while ( 1 )
    {
      v33 = 0x3000FFFC3LL;
LABEL_62:
      if ( (unsigned int)v19 >= v16 )
      {
        if ( v17 == 1 )
        {
          v21 = v98;
          *v98 = v128[0];
          goto LABEL_9;
        }
        if ( !v17 && v18 == 1 )
        {
          v24 = AuthzBasepEvaluateAttribute((__int64)v104);
          v21 = v98;
          *v98 = v24;
          goto LABEL_9;
        }
        goto LABEL_29;
      }
      v34 = *((unsigned __int8 *)v12 + (unsigned int)v19);
      if ( (_BYTE)v34 == 0xFC )
      {
        break;
      }
      switch ( (_BYTE)v34 )
      {
        case 0xA2:
          v95[0] = 0;
          for ( j = v14; j < v18; ++j )
          {
            if ( !*((_DWORD *)&v103 + 10 * j + 3) )
            {
              goto LABEL_28;
            }
          }
          AuthzBasepSupportSetOperation(162);
          if ( v18 == 2 )
          {
            goto LABEL_28;
          }
          if ( v18 == 1 )
          {
            if ( HIDWORD(v103) == 1 )
            {
              goto LABEL_28;
            }
            v27 = AuthzBasepEvaluateAttribute((__int64)v104);
            v96 = v27;
            LOWORD(v103) = v14;
            BYTE4(v103) = 0;
            *((_QWORD *)&v103 + 1) = 0LL;
            if ( LOBYTE(v94[0]) )
            {
              _mm_lfence();
              v28 = (__int64)v104;
              ExFreePoolWithTag(v104[3], 0);
              v14 = 0LL;
              *(_QWORD *)(v28 + 24) = 0LL;
              LOBYTE(v94[0]) = 0;
            }
            v104 = (PVOID *)v14;
            LODWORD(v105) = v14;
            v106 = v14;
            LOWORD(v107) = v14;
            BYTE4(v107) = 0;
            *((_QWORD *)&v107 + 1) = 0LL;
            if ( HIBYTE(v94[0]) )
            {
              _mm_lfence();
              v29 = v108;
              ExFreePoolWithTag(*(PVOID *)(v108 + 24), 0);
              v14 = 0LL;
              *(_QWORD *)(v29 + 24) = 0LL;
              HIBYTE(v94[0]) = 0;
            }
            v26 = v97;
            *(_QWORD *)&v108 = v14;
            DWORD2(v108) = v14;
            v109 = v14;
          }
          else
          {
            if ( !v97 )
            {
              goto LABEL_28;
            }
            v26 = v97 - 1;
            v27 = v128[v97 - 1];
            v96 = v27;
          }
          if ( v27 == -1 )
          {
            v30 = -1;
          }
          else if ( v27 )
          {
            v30 = v14;
          }
          else
          {
            v30 = 1;
          }
          if ( v26 >= 0x100 )
          {
LABEL_143:
            v21 = v98;
            SecurityAttributeAndValues = -1073740791;
            goto LABEL_9;
          }
          v128[v26] = v30;
LABEL_56:
          v17 = v26 + 1;
          *((_QWORD *)&v103 + 1) = 0LL;
          LODWORD(v19) = v19 + 1;
          BYTE4(v103) = 0;
          SecurityAttributeAndValues = v14;
          LOWORD(v103) = v14;
          v97 = v17;
          if ( LOBYTE(v94[0]) )
          {
            _mm_lfence();
            v31 = (__int64)v104;
            ExFreePoolWithTag(v104[3], 0);
            v14 = 0LL;
            *(_QWORD *)(v31 + 24) = 0LL;
            LOBYTE(v94[0]) = 0;
          }
          v104 = (PVOID *)v14;
          LODWORD(v105) = v14;
          v106 = v14;
          LOWORD(v107) = v14;
          BYTE4(v107) = 0;
          *((_QWORD *)&v107 + 1) = 0LL;
          if ( HIBYTE(v94[0]) )
          {
            _mm_lfence();
            v32 = v108;
            ExFreePoolWithTag(*(PVOID *)(v108 + 24), 0);
            v14 = 0LL;
            *(_QWORD *)(v32 + 24) = 0LL;
            HIBYTE(v94[0]) = 0;
          }
          *(_QWORD *)&v108 = v14;
          v18 = v14;
          DWORD2(v108) = v14;
          v109 = v14;
          i = v14;
          break;
        case 0x8E:
LABEL_107:
          v95[0] = 0;
          for ( k = v14; k < v18; ++k )
          {
            v61 = *((_DWORD *)&v103 + 10 * k + 3);
            if ( !v61 )
            {
              goto LABEL_28;
            }
            if ( ((unsigned __int8)(v34 + 0x80) > 0x21u || !_bittest64(&v33, (unsigned __int8)(v34 + 0x80)))
              && v61 != 1
              && *((_DWORD *)&v103 + 10 * k + 1) > 1u )
            {
LABEL_33:
              v25 = -1;
              v95[0] = 1;
              v96 = -1;
              goto LABEL_41;
            }
          }
          if ( !AuthzBasepSupportSetOperation((unsigned __int8)v34)
            && v18 == 2
            && (v103 & 0xFFFB) != 0
            && BYTE4(v107)
            && HIDWORD(v107) == 1 )
          {
            goto LABEL_28;
          }
          if ( (_BYTE)v34 == 0xA3 )
          {
LABEL_36:
            if ( HIDWORD(v103) == 1
              || v18 != 2
              || ((_BYTE)v34 == 0x8F || (_BYTE)v34 == 0x88) && !BYTE4(v107) && HIDWORD(v107) == 1 )
            {
              goto LABEL_28;
            }
          }
          else
          {
            switch ( v34 )
            {
              case 128:
              case 129:
              case 130:
              case 131:
              case 132:
              case 133:
              case 134:
              case 136:
              case 142:
              case 143:
                goto LABEL_36;
              case 135:
              case 141:
                if ( v18 == 1 && HIDWORD(v103) != 1 && ((HIDWORD(v103) - 3) & 0xFFFFFFFD) != 0 )
                {
                  goto LABEL_40;
                }
                goto LABEL_28;
              case 137:
              case 138:
              case 139:
              case 140:
              case 144:
              case 145:
              case 146:
              case 147:
                if ( v18 != 1 )
                {
                  goto LABEL_28;
                }
                if ( (_WORD)v103 != 5 && HIDWORD(v103) != 1 )
                {
                  goto LABEL_33;
                }
                goto LABEL_40;
              case 160:
              case 161:
                v91 = v14;
                break;
              default:
                goto LABEL_40;
            }
            while ( v91 < v18 )
            {
              if ( *((_DWORD *)&v103 + 10 * v91 + 3) == 1 )
              {
                goto LABEL_28;
              }
              ++v91;
            }
          }
LABEL_40:
          AuthzBasepEvaluateExpression(v34, (__int64)&v103, &v96);
          v25 = v96;
          v14 = 0LL;
          if ( ((_BYTE)v34 == 0x8E || (_BYTE)v34 == 0x8F) && v96 != -1 )
          {
            v25 = !v96;
            v96 = v25;
          }
LABEL_41:
          v26 = v97;
          if ( v97 >= 0x100 )
          {
            goto LABEL_143;
          }
          v128[v97] = v25;
          goto LABEL_56;
        case 0x51:
LABEL_67:
          if ( v18 == 2 )
          {
            if ( HIDWORD(v103) == 1 )
            {
              goto LABEL_28;
            }
            v78 = AuthzBasepEvaluateAttribute((__int64)v104);
            v80 = v97;
            v96 = v78;
            if ( v97 >= 0x100 )
            {
              goto LABEL_143;
            }
            v128[v97] = v78;
            v97 = v80 + 1;
            if ( LOBYTE(v94[0]) )
            {
              ExFreePoolWithTag(*(PVOID *)(v79 + 24), 0);
            }
            v118 = v123;
            *(_OWORD *)P = v124;
            v120 = v125;
            v122 = v127;
            v121 = v126;
            v105 = *((_QWORD *)&v108 + 1);
            v104 = (PVOID *)&v118;
            v94[0] = HIBYTE(v94[0]);
            v103 = v107;
            v81 = v109;
            v109 = 0LL;
            v106 = v81;
            v107 = 0LL;
            v108 = 0LL;
            memset_0(&v123, 0, 0x48uLL);
            v14 = 0LL;
            v18 = 1;
          }
          v35 = *((unsigned __int8 *)v12 + (unsigned int)v19);
          v36 = v16 - v19;
          v37 = 5LL * v18;
          *((_WORD *)&v103 + 4 * v37) = v14;
          v38 = (_WORD *)&v103 + 20 * v18;
          *((_DWORD *)&v103 + 2 * v37 + 2) = v14;
          v39 = (char *)&v103 + 40 * v18 + 4;
          (&v104)[v37] = (PVOID *)v14;
          *((_DWORD *)&v105 + 2 * v37) = 0;
          v40 = (unsigned int *)(&v105 + 5 * v18);
          *v39 = 0;
          *((_DWORD *)&v103 + 2 * v37 + 3) = 1;
          *(&v106 + 5 * v18) = 0LL;
          if ( (_BYTE)v35 == 81 )
          {
LABEL_69:
            if ( (unsigned int)(v36 - 1) < 4 )
            {
              goto LABEL_28;
            }
            if ( (_BYTE)v35 == 16 )
            {
              *v38 = 3;
            }
            else
            {
              *v38 = 16;
              if ( (_BYTE)v35 == 80 )
              {
                *v39 = 1;
              }
            }
            v41 = *(_DWORD *)((char *)v12 + (unsigned int)v19 + 1);
            *v40 = v41;
            if ( v36 - 5 < v41 )
            {
              goto LABEL_28;
            }
            v42 = (char *)v12 + 5;
            v43 = v41 + 5;
          }
          else
          {
            v43 = 1;
            switch ( v35 )
            {
              case 1:
              case 2:
              case 3:
              case 4:
                if ( (unsigned int)(v36 - 1) < 0xA )
                {
                  goto LABEL_28;
                }
                *v38 = 2;
                v42 = (char *)v12 + 1;
                *v40 = 10;
                v43 = 11;
                break;
              case 16:
              case 24:
              case 80:
                goto LABEL_69;
              default:
                goto LABEL_75;
            }
          }
          *(&v106 + 5 * v18) = (__int64)&v42[(unsigned int)v19];
LABEL_75:
          v17 = v97;
          ++v18;
          LODWORD(v19) = v43 + v19;
          i = v18;
          v14 = 0LL;
          SecurityAttributeAndValues = 0;
          break;
        default:
          switch ( (char)v34 )
          {
            case 0:
              while ( 1 )
              {
                v19 = (unsigned int)(v19 + 1);
                v63 = (_DWORD)v19 == v16;
                if ( (unsigned int)v19 >= v16 )
                {
                  break;
                }
                if ( *((_BYTE *)v12 + v19) )
                {
                  v63 = (_DWORD)v19 == v16;
                  break;
                }
              }
              if ( !v63 )
              {
                goto LABEL_28;
              }
              v17 = v97;
              goto LABEL_62;
            case 1:
            case 2:
            case 3:
            case 4:
            case 16:
            case 24:
            case 80:
              goto LABEL_67;
            case -128:
            case -127:
            case -126:
            case -125:
            case -124:
            case -123:
            case -122:
            case -120:
            case -113:
              goto LABEL_107;
            case -121:
            case -115:
              if ( !AuthzBasepIsValidExpression(v34, (__int64)&v103, v18, v95) )
              {
                goto LABEL_28;
              }
              v66 = v104 != 0LL;
              v96 = v66;
              if ( (_BYTE)v34 == 0x8D )
              {
                v66 = v104 == 0LL;
                v96 = v66;
              }
              goto LABEL_140;
            case -119:
            case -117:
            case -112:
            case -110:
              if ( !AuthzBasepIsValidExpression(v34, (__int64)&v103, v18, v95) )
              {
                SecurityAttributeAndValues = -1073741406;
                if ( !v95[0] )
                {
                  goto LABEL_29;
                }
LABEL_200:
                v66 = -1;
                v96 = -1;
                v82 = -1;
                goto LABEL_201;
              }
              if ( v95[0] )
              {
                v89 = v100;
              }
              else
              {
                v76 = (_BYTE)v34 == 0x89 || (_BYTE)v34 == 0x90;
                SecurityAttributeAndValues = AuthzBasepMemberOf((__int64)&v103, (__int64)v110, a10, a11, v76, &v99);
                v89 = v99;
                v100 = v99;
              }
              if ( SecurityAttributeAndValues < 0 )
              {
                goto LABEL_200;
              }
              if ( v89 )
              {
                v66 = 1;
                v96 = 1;
                v82 = 1;
              }
              else
              {
                v66 = 0;
                v96 = 0;
                v82 = 0;
              }
LABEL_201:
              if ( (((_BYTE)v34 + 112) & 0xFD) == 0 && v82 != -1 )
              {
                v66 = v82 == 0;
                v96 = v66;
              }
LABEL_140:
              v67 = v97;
              if ( v97 >= 0x100 )
              {
                goto LABEL_143;
              }
              v128[v97] = v66;
              goto LABEL_142;
            case -118:
            case -116:
            case -111:
            case -109:
              if ( !AuthzBasepIsValidExpression(v34, (__int64)&v103, v18, v95) )
              {
                SecurityAttributeAndValues = -1073741406;
                if ( !v95[0] )
                {
                  goto LABEL_29;
                }
LABEL_205:
                v83 = -1;
                v96 = -1;
                v84 = -1;
                goto LABEL_206;
              }
              if ( v95[0] )
              {
                v90 = v100;
              }
              else
              {
                v77 = (_BYTE)v34 == 0x8A || (_BYTE)v34 == 0x91;
                SecurityAttributeAndValues = AuthzBasepDeviceMemberOf(
                                               (__int64)&v103,
                                               (__int64)v110,
                                               a10,
                                               a11,
                                               v77,
                                               &v99);
                v90 = v99;
                v100 = v99;
              }
              if ( SecurityAttributeAndValues < 0 )
              {
                goto LABEL_205;
              }
              if ( v90 )
              {
                v83 = 1;
                v96 = 1;
                v84 = 1;
              }
              else
              {
                v83 = 0;
                v96 = 0;
                v84 = 0;
              }
LABEL_206:
              if ( (((_BYTE)v34 + 111) & 0xFD) == 0 && v84 != -1 )
              {
                v83 = v84 == 0;
                v96 = v83;
              }
              v67 = v97;
              if ( v97 >= 0x100 )
              {
                goto LABEL_143;
              }
              v128[v97] = v83;
              goto LABEL_142;
            case -96:
            case -95:
              if ( !AuthzBasepIsValidExpression(v34, (__int64)&v103, v18, v95) )
              {
                goto LABEL_28;
              }
              if ( v18 != 2 )
              {
                if ( v18 == 1 )
                {
                  v88 = AuthzBasepEvaluateAttribute((__int64)v104);
                  v68 = v97;
                  v69 = v88;
                }
                else
                {
                  if ( !v97 )
                  {
                    goto LABEL_28;
                  }
                  v68 = v97 - 1;
                  v69 = v128[v97 - 1];
                }
                if ( v68 )
                {
                  v67 = v68 - 1;
                  v70 = v128[v67];
                  goto LABEL_154;
                }
LABEL_28:
                SecurityAttributeAndValues = -1073741406;
LABEL_29:
                v21 = v98;
                goto LABEL_9;
              }
              AuthzBasepEvaluateAttribute((__int64)v104);
              v70 = AuthzBasepEvaluateAttribute(v108);
              v67 = v97;
LABEL_154:
              if ( (_BYTE)v34 == 0xA0 )
              {
                if ( !v69 || !v70 )
                {
LABEL_222:
                  v71 = 0;
                  v96 = 0;
                  goto LABEL_161;
                }
                if ( v69 != -1 && v70 != -1 )
                {
LABEL_254:
                  v71 = 1;
                  goto LABEL_160;
                }
              }
              else
              {
                if ( v69 == 1 )
                {
                  goto LABEL_254;
                }
                if ( v70 != -1 )
                {
                  if ( v70 == 1 )
                  {
                    goto LABEL_254;
                  }
                  if ( v69 != -1 )
                  {
                    goto LABEL_222;
                  }
                }
              }
              v71 = -1;
LABEL_160:
              v96 = v71;
LABEL_161:
              if ( v67 >= 0x100 )
              {
                goto LABEL_143;
              }
              v128[v67] = v71;
LABEL_142:
              SecurityAttributeAndValues = 0;
              v17 = v67 + 1;
              v97 = v17;
              LODWORD(v19) = v19 + 1;
              AuthzBasepResetOperands((__int64)&v103, v94);
              v14 = 0LL;
              v18 = 0;
              i = 0;
              break;
            case -93:
              if ( !AuthzBasepIsValidExpression(v34, (__int64)&v103, v18, v95) )
              {
                SecurityAttributeAndValues = -1073741406;
                if ( !v95[0] )
                {
                  goto LABEL_29;
                }
LABEL_249:
                v86 = -1;
                v96 = -1;
                goto LABEL_215;
              }
              if ( v95[0] )
              {
                goto LABEL_249;
              }
              v85 = v103;
              if ( HIDWORD(v103) == 1 )
              {
                v85 = v107;
              }
              if ( !AuthzBasepOperandValueTypesCompatible((__int16 *)&v103) || (_BYTE)v34 != 0xA3 || v85 != 2 )
              {
LABEL_214:
                v86 = 0;
                v96 = 0;
                goto LABEL_215;
              }
              v92 = AuthzBasepComputeBitwise(163, (__int64)&v103);
              if ( v92 == -1 )
              {
                goto LABEL_249;
              }
              if ( !v92 )
              {
                goto LABEL_214;
              }
              v86 = 1;
              v96 = 1;
LABEL_215:
              v87 = v97;
              if ( v97 >= 0x100 )
              {
                goto LABEL_143;
              }
              v128[v97] = v86;
              SecurityAttributeAndValues = 0;
              v17 = v87 + 1;
              v97 = v17;
              LODWORD(v19) = v19 + 1;
              AuthzBasepResetOperands((__int64)&v103, v94);
              v14 = 0LL;
              continue;
            case -8:
            case -7:
            case -6:
            case -5:
              goto LABEL_76;
            default:
              goto LABEL_28;
          }
          break;
      }
    }
LABEL_76:
    if ( v18 == 2 )
    {
      if ( HIDWORD(v103) == 1 )
      {
        goto LABEL_28;
      }
      v72 = AuthzBasepEvaluateAttribute((__int64)v104);
      v74 = v97;
      v96 = v72;
      if ( v97 >= 0x100 )
      {
        goto LABEL_143;
      }
      v128[v97] = v72;
      v97 = v74 + 1;
      if ( LOBYTE(v94[0]) )
      {
        ExFreePoolWithTag(*(PVOID *)(v73 + 24), 0);
      }
      v118 = v123;
      *(_OWORD *)P = v124;
      v120 = v125;
      v122 = v127;
      v121 = v126;
      v105 = *((_QWORD *)&v108 + 1);
      v104 = (PVOID *)&v118;
      v94[0] = HIBYTE(v94[0]);
      v103 = v107;
      v75 = v109;
      v109 = 0LL;
      v106 = v75;
      v107 = 0LL;
      v108 = 0LL;
      memset_0(&v123, 0, 0x48uLL);
      v18 = 1;
      i = 1;
    }
    v44 = (unsigned int)(v19 + 1);
    if ( v16 - (unsigned int)v44 < 4 )
    {
      goto LABEL_28;
    }
    v45 = *(unsigned int *)((char *)v12 + v44);
    if ( v16 - ((_DWORD)v19 + 5) < (unsigned int)v45 )
    {
      goto LABEL_28;
    }
    if ( (unsigned int)v45 > 0xFFFE )
    {
      break;
    }
    v46 = v18;
    v47 = (char *)v113 + (unsigned int)(v19 + 5);
    *((_BYTE *)v94 + v18) = 0;
    v48 = 9LL * v18;
    P[v48 + 1] = v47;
    v117 = &P[v48 + 1];
    WORD1(P[v48]) = v45;
    LOWORD(P[v48]) = v45;
    if ( !(_WORD)v45 || !v47 )
    {
      goto LABEL_28;
    }
    if ( ((unsigned __int8)v47 & 1) != 0 )
    {
      v49 = POOL_FLAG_PAGED;
      if ( KeGetCurrentIrql() >= 2u )
      {
        v49 = POOL_FLAG_NON_PAGED;
      }
      Pool2 = ExAllocatePool2(v49, (unsigned __int16)v45, 'aGeS');
      P[v48 + 1] = Pool2;
      if ( !Pool2 )
      {
        v21 = v98;
        SecurityAttributeAndValues = -1073741801;
        goto LABEL_9;
      }
      memmove(Pool2, v47, v45);
      *((_BYTE *)v94 + v46) = 1;
    }
    v51 = &P[v48 - 2];
    switch ( (_BYTE)v34 )
    {
      case 0xF9:
        v52 = v114;
        if ( a11 )
        {
          v52 = a5;
        }
        *(_DWORD *)v51 = 3;
        goto LABEL_92;
      case 0xFB:
        v52 = a6;
        if ( a11 )
        {
          v52 = a7;
        }
        *(_DWORD *)v51 = 5;
        goto LABEL_92;
      case 0xFA:
        v52 = v115;
        *(_DWORD *)v51 = 4;
        goto LABEL_92;
    }
    if ( (_BYTE)v34 != 0xFC )
    {
      v52 = v111;
      *(_DWORD *)v51 = 2;
LABEL_92:
      v53 = (__int64)v110;
      goto LABEL_93;
    }
    v53 = (__int64)v110;
    v52 = v110;
    *(_DWORD *)v51 = 6;
LABEL_93:
    P[v48 - 1] = v52;
    *((_QWORD *)&v121 + v48 + 1) = 0LL;
    *(&v122 + v48) = 0LL;
    SecurityAttributeAndValues = AuthzBasepQuerySecurityAttributeAndValues((__int64)&P[v48 - 2]);
    if ( SecurityAttributeAndValues != -1073741275 )
    {
      goto LABEL_99;
    }
    if ( *(_DWORD *)v51 != 2
      || (SepSingletonGlobal[4] & 1) == 0
      || (*(_DWORD *)(v53 + 200) & 0x20000) != 0
      || !SepPotentialGlobalTableAttribute((PCUNICODE_STRING)&P[v48])
      || v102 )
    {
      goto LABEL_96;
    }
    v64 = v111;
    if ( v93 )
    {
      goto LABEL_264;
    }
    v65 = SepValidateAndCopyGlobalEntry((__int64)v111, &v112);
    SecurityAttributeAndValues = v65;
    if ( v65 >= 0 )
    {
      v93 = 1;
LABEL_264:
      P[v48 - 1] = v112;
      SecurityAttributeAndValues = AuthzBasepQuerySecurityAttributeAndValues((__int64)&P[v48 - 2]);
      if ( SecurityAttributeAndValues == -1073741275 )
      {
        P[v48 - 1] = v64;
LABEL_96:
        if ( (unsigned __int8)CurrentIrql >= 2u || *(_DWORD *)v51 != 2 )
        {
          goto LABEL_117;
        }
        *(_DWORD *)v51 = 7;
        P[v48 - 1] = 0LL;
        SecurityAttributeAndValues = AuthzBasepQuerySecurityAttributeAndValues((__int64)&P[v48 - 2]);
      }
LABEL_99:
      if ( SecurityAttributeAndValues >= 0 )
      {
        v54 = 5 * v46;
        *((_WORD *)&v103 + 4 * v54) = *((_WORD *)&v120 + 4 * v48);
        v55 = *((_DWORD *)&v120 + 2 * v48 + 2);
        v56 = (char *)&v103 + 40 * v46;
        v57 = i;
        *((_DWORD *)&v103 + 2 * v54 + 1) = v55;
        (&v104)[v54] = v51;
LABEL_101:
        v14 = 0LL;
        goto LABEL_102;
      }
      goto LABEL_116;
    }
    v102 = 1;
    if ( v65 == -1073741275 )
    {
      goto LABEL_96;
    }
LABEL_116:
    if ( SecurityAttributeAndValues != -1073741275 )
    {
      goto LABEL_29;
    }
LABEL_117:
    v14 = 0LL;
    v62 = 5 * v46;
    SecurityAttributeAndValues = 0;
    v56 = (char *)&v103 + 40 * v46;
    *((_WORD *)&v103 + 4 * v62) = 0;
    *((_DWORD *)&v103 + 2 * v62 + 1) = 0;
    (&v104)[v62] = 0LL;
    if ( *((_BYTE *)v94 + v46) )
    {
      ExFreePoolWithTag(*v117, 0);
      v57 = i;
      if ( i >= 2 )
      {
        _report_rangecheckfailure();
      }
      *((_BYTE *)v94 + v46) = 0;
      goto LABEL_101;
    }
    v57 = i;
LABEL_102:
    v58 = *(_DWORD *)v51;
    v18 = v57 + 1;
    v16 = a9;
    v17 = v97;
    LODWORD(v19) = v45 + 5 + v19;
    v12 = v113;
    *((_DWORD *)v56 + 6) = 0;
    *((_QWORD *)v56 + 4) = 0LL;
    *((_DWORD *)v56 + 2) = 0;
    *((_DWORD *)v56 + 3) = v58;
  }
  v21 = v98;
  SecurityAttributeAndValues = -1073741562;
LABEL_9:
  v15 = v93;
LABEL_10:
  if ( LOBYTE(v94[0]) )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( HIBYTE(v94[0]) )
  {
    ExFreePoolWithTag(*((PVOID *)&v124 + 1), 0);
  }
  if ( v15 )
  {
    v22 = v112;
    if ( v112 )
    {
      AuthzBasepFreeSecurityAttributesList(v112);
      ExFreePoolWithTag(v22, 'tAeS');
    }
  }
  if ( SecurityAttributeAndValues < 0 )
  {
    *v21 = -1;
  }
  return (unsigned int)SecurityAttributeAndValues;
}
