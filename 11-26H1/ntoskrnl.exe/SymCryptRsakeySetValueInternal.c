/*
 * XREFs of SymCryptRsakeySetValueInternal
 * Callers:
 *     SymCryptRsakeySetValue
 * Callees:
 *     __security_check_cookie
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDigitsFromBits
 *     SymCryptDivisorCreate
 *     SymCryptDivisorFromModulus
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntDivPow2
 *     SymCryptIntExtendedGcd
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntGetValueLsbits64
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntIsLessThan
 *     SymCryptIntMulMixedSize
 *     SymCryptIntSetValue
 *     SymCryptIntSetValueUint64
 *     SymCryptIntSubUint32
 *     SymCryptIntToModulus
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModElementSetValueNegUint32
 *     SymCryptModElementSetValueUint32
 *     SymCryptModElementToInt
 *     SymCryptModExp
 *     SymCryptModSetRandom
 *     SymCryptModSquare
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptRsaSelftest
 *     SymCryptSizeofDivisorFromDigits
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsakeySetValueInternal(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 *a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8,
        int a9,
        int a10,
        int a11,
        __int64 a12)
{
  unsigned __int8 *v12; // rbx
  __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  unsigned int v15; // edi
  int v17; // r13d
  unsigned int v18; // r15d
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  unsigned int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // r9
  unsigned int v24; // esi
  unsigned int v25; // ebx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // r10
  unsigned int v31; // eax
  unsigned __int64 v32; // r11
  unsigned __int64 v33; // r9
  int v34; // r8d
  int v35; // r8d
  int v36; // ecx
  int v37; // ecx
  int v38; // eax
  unsigned int v39; // eax
  unsigned __int64 v40; // rsi
  unsigned int v41; // edi
  int v42; // ebx
  int v43; // ebx
  int v44; // eax
  unsigned int v45; // edi
  int v46; // r15d
  int v47; // r15d
  __int64 v48; // rax
  __int64 v49; // rax
  unsigned int v50; // eax
  unsigned int v51; // esi
  unsigned int *v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdx
  _KTIMER *v55; // rax
  __int64 v56; // rsi
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // r15d
  _DWORD *v60; // rdi
  __int64 v61; // rbp
  __int64 v62; // rax
  __int64 v63; // rax
  unsigned int *v64; // rsi
  unsigned int v65; // edi
  __int64 v66; // rax
  int v67; // edi
  unsigned int v68; // eax
  __int64 v69; // rbx
  int v70; // esi
  int v71; // ebp
  _DWORD *v72; // r12
  _DWORD *v73; // rdi
  __int64 v74; // rbx
  __int64 v75; // rsi
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rdi
  __int64 v79; // rbx
  __int64 v80; // rax
  __int64 v81; // rsi
  __int64 v82; // rbx
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rsi
  __int64 v86; // rbp
  __int64 ValueLsbits64; // rax
  unsigned __int64 v88; // rax
  _DWORD *v89; // rax
  _DWORD *v90; // rdi
  __int64 v91; // rsi
  _DWORD *v92; // rax
  int v93; // ebp
  unsigned int v94; // [rsp+50h] [rbp-B8h]
  unsigned int v95; // [rsp+50h] [rbp-B8h]
  unsigned int v96; // [rsp+54h] [rbp-B4h]
  unsigned int v97; // [rsp+54h] [rbp-B4h]
  _KTIMER *v99; // [rsp+58h] [rbp-B0h]
  unsigned int v100; // [rsp+60h] [rbp-A8h]
  unsigned int v101; // [rsp+64h] [rbp-A4h]
  __int64 v102; // [rsp+68h] [rbp-A0h]
  unsigned int v103; // [rsp+70h] [rbp-98h]
  unsigned int v104; // [rsp+74h] [rbp-94h]
  _DWORD *v107; // [rsp+80h] [rbp-88h]
  unsigned int *v108; // [rsp+88h] [rbp-80h]
  unsigned __int64 v109; // [rsp+90h] [rbp-78h]
  _DWORD *v110; // [rsp+90h] [rbp-78h]
  unsigned __int64 v111; // [rsp+98h] [rbp-70h]
  _DWORD *v112; // [rsp+98h] [rbp-70h]
  unsigned __int64 v113; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v114; // [rsp+A0h] [rbp-68h]
  unsigned int v115; // [rsp+B8h] [rbp-50h]

  v12 = a1;
  v13 = a2;
  if ( (a11 & 0xFFFFCCFF) != 0 || (a11 & 0x3000) == 0 || (a11 & 0x100) == 0 && (a11 & 0x200) != 0 )
  {
    return 32782;
  }
  v14 = 0LL;
  if ( !a1 || !v13 || a4 != 1 || !a3 )
  {
    return 32782;
  }
  if ( a9 == 2 )
  {
    if ( !a7 || !a8 || !*a7 || !a7[1] || !*a8 || !a8[1] )
    {
      return 32782;
    }
LABEL_19:
    v17 = *(_DWORD *)(a12 + 20);
    if ( a5 || a9 )
    {
      if ( *(_DWORD *)(a12 + 28) != 2 )
      {
        return 32782;
      }
      v100 = SymCryptSizeofIntFromDigits(v17);
      v101 = SymCryptSizeofIntFromDigits(2 * v17);
      v103 = SymCryptSizeofDivisorFromDigits(v17);
      v19 = v17 << 8;
      v20 = 16 * v17;
      v21 = (v17 << 8) | 0xC0;
      v94 = 16 * v17;
      if ( 16 * v17 > v21 )
      {
        v21 = 16 * v17;
      }
      v22 = 16 * v17;
      v23 = (unsigned int)(v17 << 7);
      v24 = (v17 << 7) | 0x40;
      v25 = 32 * v17;
      v111 = v21;
      if ( 32 * v17 > v20 )
      {
        v22 = 32 * v17;
      }
      v26 = (unsigned int)(v17 << 6);
      v27 = v22;
      if ( v24 > v22 )
      {
        v27 = v24;
      }
      v113 = v19 | 0x40;
      v28 = v27 + 6 * v26;
      v29 = v19 | 0xC0LL;
      v109 = v28 + v23 + 512;
      if ( v109 > v113 )
      {
        v29 = v28 + v23 + 640;
      }
      v30 = v29 + 2 * v26;
      v96 = v26 + 64;
      v31 = v26 + 64;
      if ( v20 > (int)v26 + 64 )
      {
        v31 = 16 * v17;
      }
      v32 = v31;
      v33 = v31;
      if ( v109 > v31 )
      {
        v33 = v109;
      }
      v14 = v33;
      v34 = v17 * (v94 < v25 ? 544 : 528);
      if ( v24 > v22 )
      {
        v34 = (640 * v17) | 0x40;
      }
      v35 = v34 + 512;
      if ( v30 > v33 )
      {
        v14 = v30;
      }
      v36 = v17 * (v94 < v25 ? 672 : 656);
      if ( v24 > v22 )
      {
        v36 = (768 * v17) | 0x40;
      }
      v37 = v36 + 640;
      v38 = 384 * v17 + 192;
      if ( v109 > v113 )
      {
        v38 = v37;
      }
      if ( v109 > v32 )
      {
        LODWORD(v32) = v35;
      }
      if ( v30 > v33 )
      {
        LODWORD(v32) = v38;
      }
      if ( v111 > v14 )
      {
        LODWORD(v32) = v111;
      }
      v18 = v100 + v101 + v32 + v103;
      if ( a5 )
      {
        v39 = v96;
        if ( (unsigned int)v111 > v96 )
        {
          v39 = v111;
        }
        v40 = v39;
        if ( v109 > v39 )
        {
          v40 = v109;
        }
        if ( ((4480 * v17) | 0x40u) > v40 )
        {
          v40 = (4480 * v17) | 0x40u;
        }
        if ( v113 > v40 )
        {
          v40 = v113;
        }
        v41 = *(_DWORD *)(a12 + 12);
        if ( v94 + 16 > v40 )
        {
          v40 = v94 + 16;
        }
        v42 = SymCryptSizeofIntFromDigits(v17 + 1);
        v43 = SymCryptSizeofIntFromDigits(v17) + v42;
        v44 = SymCryptSizeofIntFromDigits(1);
        v14 = 511LL;
        if ( v18 <= v40 + (((v41 >> 9) + (((v41 & 0x1FF) + 511) >> 9)) << 8) + v43 + v44 )
        {
          v45 = *(_DWORD *)(a12 + 12);
          v46 = SymCryptSizeofIntFromDigits(v17 + 1);
          v47 = SymCryptSizeofIntFromDigits(v17) + v46;
          v18 = v40 + (((v45 >> 9) + (((v45 & 0x1FF) + 511) >> 9)) << 8) + SymCryptSizeofIntFromDigits(1) + v47;
        }
      }
      v12 = a1;
      v13 = a2;
    }
    else
    {
      v103 = 0;
      v18 = (v17 << 8) | 0xC0;
      v100 = 0;
      v101 = 0;
      if ( 16 * v17 > v18 )
      {
        v18 = 16 * v17;
      }
    }
    v114 = v18;
    v110 = (_DWORD *)SymCryptCallbackAlloc(v18, v14);
    if ( !v110 )
    {
      return 32783;
    }
    v48 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
    v15 = SymCryptIntSetValue(v12, v13, a10, v48);
    if ( v15 )
    {
      goto LABEL_96;
    }
    v49 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
    v50 = SymCryptIntBitsizeOfValue(v49);
    v51 = v50;
    *(_DWORD *)(a12 + 16) = v50;
    if ( v50 <= *(_DWORD *)(a12 + 12) )
    {
      if ( v50 < 0x100 )
      {
LABEL_70:
        v15 = 32769;
        goto LABEL_96;
      }
      v52 = *(unsigned int **)(a12 + 120);
      v53 = SymCryptIntFromModulus((__int64)v52);
      SymCryptIntToModulus(v53, v52, v51, 1u, (__int64)v110, v18);
      v54 = 0LL;
      *(_DWORD *)(a12 + 24) = 1;
      do
      {
        *(_QWORD *)(a12 + 8 * v54 + 56) = *(_QWORD *)(a3 + 8 * v54);
        v54 = (unsigned int)(v54 + 1);
      }
      while ( (unsigned int)v54 < *(_DWORD *)(a12 + 24) );
      if ( !a5 )
      {
        if ( !a9 )
        {
          v93 = a11;
LABEL_100:
          *(_DWORD *)a12 = v93;
          if ( (a11 & 0x100) == 0 )
          {
            if ( (g_SymCryptFipsSelftestsPerformed & 8) == 0 )
            {
              SymCryptRsaSelftest();
              _InterlockedOr(&g_SymCryptFipsSelftestsPerformed, 8u);
            }
            *(_DWORD *)a12 |= 1u;
          }
          goto LABEL_96;
        }
        v55 = (_KTIMER *)SymCryptIntCreate(v110, v100, v17);
        v56 = 0LL;
        v99 = v55;
        *(_DWORD *)(a12 + 48) = 0;
        if ( *(_DWORD *)(a12 + 28) )
        {
          while ( 1 )
          {
            v15 = SymCryptIntSetValue((unsigned __int8 *)a7[v56], a8[v56], a10, (__int64)v55);
            if ( v15 )
            {
              goto LABEL_96;
            }
            v57 = SymCryptIntBitsizeOfValue((__int64)v99);
            *(_DWORD *)(a12 + 4 * v56 + 32) = v57;
            v58 = SymCryptDigitsFromBits(v57);
            *(_DWORD *)(a12 + 4 * v56 + 40) = v58;
            if ( *(_DWORD *)(a12 + 48) > v58 )
            {
              v58 = *(_DWORD *)(a12 + 48);
            }
            *(_DWORD *)(a12 + 48) = v58;
            if ( *(_DWORD *)(a12 + 4 * v56 + 32) < 0x80u )
            {
              goto LABEL_70;
            }
            v56 = (unsigned int)(v56 + 1);
            if ( (unsigned int)v56 >= *(_DWORD *)(a12 + 28) )
            {
              break;
            }
            v55 = v99;
          }
        }
        v59 = v18 - v100;
        v60 = (_DWORD *)((char *)v110 + v100);
        SymCryptRsakeyCreateAllObjects((_DWORD *)a12);
        v61 = 0LL;
        if ( *(_DWORD *)(a12 + 28) )
        {
          while ( 1 )
          {
            v62 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 8 * v61 + 128));
            v15 = SymCryptIntSetValue((unsigned __int8 *)a7[v61], a8[v61], a10, v62);
            if ( v15 )
            {
              goto LABEL_96;
            }
            v63 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 8 * v61 + 128));
            if ( (SymCryptIntGetValueLsbits32(v63) & 1) == 0 )
            {
              goto LABEL_95;
            }
            v64 = *(unsigned int **)(a12 + 8 * v61 + 128);
            v65 = *(_DWORD *)(a12 + 16);
            v66 = SymCryptIntFromModulus((__int64)v64);
            SymCryptIntToModulus(v66, v64, v65, 0xAu, (__int64)v110 + v100, v59);
            v61 = (unsigned int)(v61 + 1);
            if ( (unsigned int)v61 >= *(_DWORD *)(a12 + 28) )
            {
              v60 = (_DWORD *)((char *)v110 + v100);
              break;
            }
          }
        }
        v89 = SymCryptIntCreate(v60, v101, 2 * v17);
        v90 = (_DWORD *)((char *)v60 + v101);
        v91 = (__int64)v89;
        v92 = SymCryptDivisorCreate(v90, v103, v17);
        v93 = a11;
        v15 = SymCryptRsakeyCalculatePrivateFields(
                a12,
                v92,
                v99,
                v91,
                (_DWORD *)((char *)v90 + v103),
                v59 - v101 - v103,
                a11 & 0x200);
        if ( !v15 )
        {
          *(_BYTE *)(a12 + 8) = 1;
          goto LABEL_100;
        }
LABEL_96:
        SymCryptWipe((__int64)v110, v114);
        SymCryptCallbackFree((__int64)v110);
        return v15;
      }
      v67 = *(_DWORD *)(a12 + 20);
      v68 = SymCryptSizeofIntFromDigits(v67);
      v69 = v68;
      v115 = v68;
      v70 = SymCryptDigitsFromBits(0x40u);
      v71 = v70 + v67;
      v97 = SymCryptSizeofIntFromDigits(v70);
      v95 = SymCryptSizeofIntFromDigits(v70 + v67);
      v104 = (*(_DWORD *)(a12 + 16) >> 9) + (((*(_DWORD *)(a12 + 16) & 0x1FFu) + 511) >> 9);
      v72 = SymCryptIntCreate(v110, (unsigned int)v69, v67);
      v73 = (_DWORD *)((char *)v110 + v69 + v97);
      v107 = SymCryptIntCreate((_DWORD *)((char *)v110 + v69), v97, v70);
      v74 = (__int64)v73 + v95;
      v75 = v104 << 6;
      v112 = SymCryptIntCreate(v73, v95, v71);
      v76 = SymCryptModElementCreate(v74, v75, *(_QWORD *)(a12 + 120));
      v77 = v75 + v74;
      v78 = v76;
      SymCryptModElementCreate(v77, (unsigned int)v75, *(_QWORD *)(a12 + 120));
      v79 = v75 + v77;
      v80 = SymCryptModElementCreate(v79, (unsigned int)v75, *(_QWORD *)(a12 + 120));
      v81 = v79 + v75;
      v82 = v104 << 6;
      v108 = (unsigned int *)v80;
      v102 = SymCryptModElementCreate(v81, v82, *(_QWORD *)(a12 + 120));
      v83 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
      if ( (SymCryptIntGetValueLsbits32(v83) & 1) != 0 && !(unsigned int)SymCryptIntSetValue(a5, a6, a10, (__int64)v72) )
      {
        v84 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
        if ( (unsigned int)SymCryptIntIsLessThan((__int64)v72, v84) )
        {
          v85 = v82 + v81;
          SymCryptIntSetValueUint64(*(_QWORD *)(a12 + 56), (__int64)v107);
          SymCryptIntBitsizeOfValue((__int64)v107);
          v86 = v18 - (v104 << 8) - v95 - v97 - v115;
          SymCryptIntMulMixedSize((__int64)v72, (__int64)v107, (__int64)v112, v85, v86);
          ValueLsbits64 = SymCryptIntGetValueLsbits64((__int64)v112);
          if ( (ValueLsbits64 & 1) != 0 )
          {
            v88 = ValueLsbits64 - 1;
            if ( v88 )
            {
              _BitScanForward64(&v88, v88);
              if ( (_DWORD)v88 != 64 )
              {
                SymCryptIntDivPow2((__int64)v112, (unsigned int)v88, (__int64)v112);
                SymCryptModElementSetValueUint32(1u, *(_DWORD **)(a12 + 120), v108, v85, v86);
                SymCryptModElementSetValueNegUint32(1u, *(_DWORD **)(a12 + 120), v102, v85, v86);
                SymCryptModSetRandom(*(int **)(a12 + 120), v78, 0, v85, v86);
              }
            }
          }
        }
      }
    }
LABEL_95:
    v15 = 32782;
    goto LABEL_96;
  }
  if ( !a9 )
  {
    goto LABEL_19;
  }
  return 32782;
}
