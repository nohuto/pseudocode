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
  unsigned int v14; // edi
  int v16; // r13d
  unsigned int v17; // r15d
  unsigned int v18; // r10d
  unsigned int v19; // r11d
  unsigned int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // r9
  unsigned int v23; // esi
  unsigned int v24; // ebx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // r10
  unsigned int v30; // eax
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rdx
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
  unsigned int v44; // edi
  int v45; // r15d
  int v46; // r15d
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned int v49; // eax
  unsigned int v50; // esi
  unsigned int *v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rdx
  _KTIMER *v54; // rax
  __int64 v55; // rsi
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // r15d
  _DWORD *v59; // rdi
  __int64 v60; // rbp
  __int64 v61; // rax
  __int64 v62; // rax
  unsigned int *v63; // rsi
  unsigned int v64; // edi
  __int64 v65; // rax
  int v66; // edi
  unsigned int v67; // eax
  __int64 v68; // rbx
  int v69; // esi
  int v70; // ebp
  _DWORD *v71; // r12
  _DWORD *v72; // rdi
  __int64 v73; // rbx
  __int64 v74; // rsi
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rdi
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rsi
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rsi
  __int64 v85; // rbp
  __int64 ValueLsbits64; // rax
  unsigned __int64 v87; // rax
  _DWORD *v88; // rax
  _DWORD *v89; // rdi
  __int64 v90; // rsi
  _DWORD *v91; // rax
  int v92; // ebp
  unsigned int v93; // [rsp+50h] [rbp-B8h]
  unsigned int v94; // [rsp+50h] [rbp-B8h]
  unsigned int v95; // [rsp+54h] [rbp-B4h]
  unsigned int v96; // [rsp+54h] [rbp-B4h]
  _KTIMER *v98; // [rsp+58h] [rbp-B0h]
  unsigned int v99; // [rsp+60h] [rbp-A8h]
  unsigned int v100; // [rsp+64h] [rbp-A4h]
  __int64 v101; // [rsp+68h] [rbp-A0h]
  unsigned int v102; // [rsp+70h] [rbp-98h]
  unsigned int v103; // [rsp+74h] [rbp-94h]
  _DWORD *v106; // [rsp+80h] [rbp-88h]
  unsigned int *v107; // [rsp+88h] [rbp-80h]
  unsigned __int64 v108; // [rsp+90h] [rbp-78h]
  _DWORD *v109; // [rsp+90h] [rbp-78h]
  unsigned __int64 v110; // [rsp+98h] [rbp-70h]
  _DWORD *v111; // [rsp+98h] [rbp-70h]
  unsigned __int64 v112; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v113; // [rsp+A0h] [rbp-68h]
  unsigned int v114; // [rsp+B8h] [rbp-50h]

  v12 = a1;
  v13 = a2;
  if ( (a11 & 0xFFFFCCFF) != 0
    || (a11 & 0x3000) == 0
    || (a11 & 0x100) == 0 && (a11 & 0x200) != 0
    || !a1
    || !a2
    || a4 != 1
    || !a3 )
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
    v16 = *(_DWORD *)(a12 + 20);
    if ( a5 || a9 )
    {
      if ( *(_DWORD *)(a12 + 28) != 2 )
      {
        return 32782;
      }
      v99 = SymCryptSizeofIntFromDigits(v16);
      v100 = SymCryptSizeofIntFromDigits(2 * v16);
      v102 = SymCryptSizeofDivisorFromDigits(v16);
      v18 = v16 << 8;
      v19 = 16 * v16;
      v20 = (v16 << 8) | 0xC0;
      v93 = 16 * v16;
      if ( 16 * v16 > v20 )
      {
        v20 = 16 * v16;
      }
      v21 = 16 * v16;
      v22 = (unsigned int)(v16 << 7);
      v23 = (v16 << 7) | 0x40;
      v24 = 32 * v16;
      v110 = v20;
      if ( 32 * v16 > v19 )
      {
        v21 = 32 * v16;
      }
      v25 = (unsigned int)(v16 << 6);
      v26 = v21;
      if ( v23 > v21 )
      {
        v26 = v23;
      }
      v112 = v18 | 0x40;
      v27 = v26 + 6 * v25;
      v28 = v18 | 0xC0LL;
      v108 = v27 + v22 + 512;
      if ( v108 > v112 )
      {
        v28 = v27 + v22 + 640;
      }
      v29 = v28 + 2 * v25;
      v95 = v25 + 64;
      v30 = v25 + 64;
      if ( v19 > (int)v25 + 64 )
      {
        v30 = 16 * v16;
      }
      v31 = v30;
      v32 = v30;
      if ( v108 > v30 )
      {
        v32 = v108;
      }
      v33 = v32;
      v34 = v16 * (v93 < v24 ? 544 : 528);
      if ( v23 > v21 )
      {
        v34 = (640 * v16) | 0x40;
      }
      v35 = v34 + 512;
      if ( v29 > v32 )
      {
        v33 = v29;
      }
      v36 = v16 * (v93 < v24 ? 672 : 656);
      if ( v23 > v21 )
      {
        v36 = (768 * v16) | 0x40;
      }
      v37 = v36 + 640;
      v38 = 384 * v16 + 192;
      if ( v108 > v112 )
      {
        v38 = v37;
      }
      if ( v108 > v31 )
      {
        LODWORD(v31) = v35;
      }
      if ( v29 > v32 )
      {
        LODWORD(v31) = v38;
      }
      if ( v110 > v33 )
      {
        LODWORD(v31) = v110;
      }
      v17 = v99 + v100 + v31 + v102;
      if ( a5 )
      {
        v39 = v95;
        if ( (unsigned int)v110 > v95 )
        {
          v39 = v110;
        }
        v40 = v39;
        if ( v108 > v39 )
        {
          v40 = v108;
        }
        if ( ((4480 * v16) | 0x40u) > v40 )
        {
          v40 = (4480 * v16) | 0x40u;
        }
        if ( v112 > v40 )
        {
          v40 = v112;
        }
        v41 = *(_DWORD *)(a12 + 12);
        if ( v93 + 16 > v40 )
        {
          v40 = v93 + 16;
        }
        v42 = SymCryptSizeofIntFromDigits(v16 + 1);
        v43 = SymCryptSizeofIntFromDigits(v16) + v42;
        if ( v17 <= v40
                  + (((v41 >> 9) + (((v41 & 0x1FF) + 511) >> 9)) << 8)
                  + v43
                  + (unsigned int)SymCryptSizeofIntFromDigits(1) )
        {
          v44 = *(_DWORD *)(a12 + 12);
          v45 = SymCryptSizeofIntFromDigits(v16 + 1);
          v46 = SymCryptSizeofIntFromDigits(v16) + v45;
          v17 = v40 + (((v44 >> 9) + (((v44 & 0x1FF) + 511) >> 9)) << 8) + SymCryptSizeofIntFromDigits(1) + v46;
        }
      }
      v12 = a1;
      v13 = a2;
    }
    else
    {
      v102 = 0;
      v17 = (v16 << 8) | 0xC0;
      v99 = 0;
      v100 = 0;
      if ( 16 * v16 > v17 )
      {
        v17 = 16 * v16;
      }
    }
    v113 = v17;
    v109 = (_DWORD *)SymCryptCallbackAlloc(v17);
    if ( !v109 )
    {
      return 32783;
    }
    v47 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
    v14 = SymCryptIntSetValue(v12, v13, a10, v47);
    if ( v14 )
    {
      goto LABEL_96;
    }
    v48 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
    v49 = SymCryptIntBitsizeOfValue(v48);
    v50 = v49;
    *(_DWORD *)(a12 + 16) = v49;
    if ( v49 <= *(_DWORD *)(a12 + 12) )
    {
      if ( v49 < 0x100 )
      {
LABEL_70:
        v14 = 32769;
        goto LABEL_96;
      }
      v51 = *(unsigned int **)(a12 + 120);
      v52 = SymCryptIntFromModulus((__int64)v51);
      SymCryptIntToModulus(v52, v51, v50, 1u, (__int64)v109, v17);
      v53 = 0LL;
      *(_DWORD *)(a12 + 24) = 1;
      do
      {
        *(_QWORD *)(a12 + 8 * v53 + 56) = *(_QWORD *)(a3 + 8 * v53);
        v53 = (unsigned int)(v53 + 1);
      }
      while ( (unsigned int)v53 < *(_DWORD *)(a12 + 24) );
      if ( !a5 )
      {
        if ( !a9 )
        {
          v92 = a11;
LABEL_100:
          *(_DWORD *)a12 = v92;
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
        v54 = (_KTIMER *)SymCryptIntCreate(v109, v99, v16);
        v55 = 0LL;
        v98 = v54;
        *(_DWORD *)(a12 + 48) = 0;
        if ( *(_DWORD *)(a12 + 28) )
        {
          while ( 1 )
          {
            v14 = SymCryptIntSetValue((unsigned __int8 *)a7[v55], a8[v55], a10, (__int64)v54);
            if ( v14 )
            {
              goto LABEL_96;
            }
            v56 = SymCryptIntBitsizeOfValue((__int64)v98);
            *(_DWORD *)(a12 + 4 * v55 + 32) = v56;
            v57 = SymCryptDigitsFromBits(v56);
            *(_DWORD *)(a12 + 4 * v55 + 40) = v57;
            if ( *(_DWORD *)(a12 + 48) > v57 )
            {
              v57 = *(_DWORD *)(a12 + 48);
            }
            *(_DWORD *)(a12 + 48) = v57;
            if ( *(_DWORD *)(a12 + 4 * v55 + 32) < 0x80u )
            {
              goto LABEL_70;
            }
            v55 = (unsigned int)(v55 + 1);
            if ( (unsigned int)v55 >= *(_DWORD *)(a12 + 28) )
            {
              break;
            }
            v54 = v98;
          }
        }
        v58 = v17 - v99;
        v59 = (_DWORD *)((char *)v109 + v99);
        SymCryptRsakeyCreateAllObjects((_DWORD *)a12);
        v60 = 0LL;
        if ( *(_DWORD *)(a12 + 28) )
        {
          while ( 1 )
          {
            v61 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 8 * v60 + 128));
            v14 = SymCryptIntSetValue((unsigned __int8 *)a7[v60], a8[v60], a10, v61);
            if ( v14 )
            {
              goto LABEL_96;
            }
            v62 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 8 * v60 + 128));
            if ( (SymCryptIntGetValueLsbits32(v62) & 1) == 0 )
            {
              goto LABEL_95;
            }
            v63 = *(unsigned int **)(a12 + 8 * v60 + 128);
            v64 = *(_DWORD *)(a12 + 16);
            v65 = SymCryptIntFromModulus((__int64)v63);
            SymCryptIntToModulus(v65, v63, v64, 0xAu, (__int64)v109 + v99, v58);
            v60 = (unsigned int)(v60 + 1);
            if ( (unsigned int)v60 >= *(_DWORD *)(a12 + 28) )
            {
              v59 = (_DWORD *)((char *)v109 + v99);
              break;
            }
          }
        }
        v88 = SymCryptIntCreate(v59, v100, 2 * v16);
        v89 = (_DWORD *)((char *)v59 + v100);
        v90 = (__int64)v88;
        v91 = SymCryptDivisorCreate(v89, v102, v16);
        v92 = a11;
        v14 = SymCryptRsakeyCalculatePrivateFields(
                a12,
                v91,
                v98,
                v90,
                (_DWORD *)((char *)v89 + v102),
                v58 - v100 - v102,
                a11 & 0x200);
        if ( !v14 )
        {
          *(_BYTE *)(a12 + 8) = 1;
          goto LABEL_100;
        }
LABEL_96:
        SymCryptWipe((__int64)v109, v113);
        SymCryptCallbackFree((__int64)v109);
        return v14;
      }
      v66 = *(_DWORD *)(a12 + 20);
      v67 = SymCryptSizeofIntFromDigits(v66);
      v68 = v67;
      v114 = v67;
      v69 = SymCryptDigitsFromBits(0x40u);
      v70 = v69 + v66;
      v96 = SymCryptSizeofIntFromDigits(v69);
      v94 = SymCryptSizeofIntFromDigits(v69 + v66);
      v103 = (*(_DWORD *)(a12 + 16) >> 9) + (((*(_DWORD *)(a12 + 16) & 0x1FFu) + 511) >> 9);
      v71 = SymCryptIntCreate(v109, (unsigned int)v68, v66);
      v72 = (_DWORD *)((char *)v109 + v68 + v96);
      v106 = SymCryptIntCreate((_DWORD *)((char *)v109 + v68), v96, v69);
      v73 = (__int64)v72 + v94;
      v74 = v103 << 6;
      v111 = SymCryptIntCreate(v72, v94, v70);
      v75 = SymCryptModElementCreate(v73, v74, *(_QWORD *)(a12 + 120));
      v76 = v74 + v73;
      v77 = v75;
      SymCryptModElementCreate(v76, (unsigned int)v74, *(_QWORD *)(a12 + 120));
      v78 = v74 + v76;
      v79 = SymCryptModElementCreate(v78, (unsigned int)v74, *(_QWORD *)(a12 + 120));
      v80 = v78 + v74;
      v81 = v103 << 6;
      v107 = (unsigned int *)v79;
      v101 = SymCryptModElementCreate(v80, v81, *(_QWORD *)(a12 + 120));
      v82 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
      if ( (SymCryptIntGetValueLsbits32(v82) & 1) != 0 && !(unsigned int)SymCryptIntSetValue(a5, a6, a10, (__int64)v71) )
      {
        v83 = SymCryptIntFromModulus(*(_QWORD *)(a12 + 120));
        if ( (unsigned int)SymCryptIntIsLessThan((__int64)v71, v83) )
        {
          v84 = v81 + v80;
          SymCryptIntSetValueUint64(*(_QWORD *)(a12 + 56), (__int64)v106);
          SymCryptIntBitsizeOfValue((__int64)v106);
          v85 = v17 - (v103 << 8) - v94 - v96 - v114;
          SymCryptIntMulMixedSize((__int64)v71, (__int64)v106, (__int64)v111, v84, v85);
          ValueLsbits64 = SymCryptIntGetValueLsbits64((__int64)v111);
          if ( (ValueLsbits64 & 1) != 0 )
          {
            v87 = ValueLsbits64 - 1;
            if ( v87 )
            {
              _BitScanForward64(&v87, v87);
              if ( (_DWORD)v87 != 64 )
              {
                SymCryptIntDivPow2((__int64)v111, (unsigned int)v87, (__int64)v111);
                SymCryptModElementSetValueUint32(1u, *(_DWORD **)(a12 + 120), v107, v84, v85);
                SymCryptModElementSetValueNegUint32(1u, *(_DWORD **)(a12 + 120), v101, v84, v85);
                SymCryptModSetRandom(*(int **)(a12 + 120), v77, 0, v84, v85);
              }
            }
          }
        }
      }
    }
LABEL_95:
    v14 = 32782;
    goto LABEL_96;
  }
  if ( !a9 )
  {
    goto LABEL_19;
  }
  return 32782;
}
