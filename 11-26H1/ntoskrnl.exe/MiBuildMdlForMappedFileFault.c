/*
 * XREFs of MiBuildMdlForMappedFileFault
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAdvanceFaultList
 *     MiChangePageAttribute
 *     MiGetContainingPageTable
 *     MiGetHardFaultPages
 *     MiProtectionToCacheAttribute
 *     MiReduceMappedFileReadAhead
 *     MiReduceMappedFileReadBehind
 *     RtlSetAllBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiBuildMdlForMappedFileFault(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _EX_RUNDOWN_REF *a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned int a7,
        _QWORD *a8,
        __int64 *a9,
        __int64 a10)
{
  __int64 *v10; // rdi
  __int64 v12; // rbx
  unsigned __int64 v14; // rsi
  _QWORD *v15; // r8
  _BYTE *v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // rdx
  _QWORD *v19; // r8
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // r15
  _QWORD *v23; // r14
  _QWORD *v24; // r13
  __int64 v25; // rdi
  unsigned int v26; // eax
  unsigned __int64 v27; // r8
  __int64 *v28; // r12
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r14
  __int64 *v32; // r14
  __int64 v33; // rdi
  __int64 *v34; // rdx
  __int64 v35; // r10
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // rsi
  __int64 *v39; // r15
  __int16 v40; // r9
  __int64 v41; // r9
  unsigned __int64 v42; // rdi
  __int64 v43; // rsi
  __int64 v44; // rax
  ULONG_PTR ContainingPageTable; // r13
  unsigned int v46; // r14d
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  signed __int64 v49; // rdx
  signed __int64 v50; // rax
  signed __int64 v51; // rcx
  unsigned int v52; // r14d
  __int64 v53; // rsi
  __int64 v54; // rax
  __int64 result; // rax
  unsigned __int64 v56; // r10
  unsigned int v57; // r9d
  __int64 *v58; // rdi
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // rdi
  __int64 *v61; // rcx
  __int64 v62; // rax
  unsigned __int64 v63; // rsi
  __int64 v64; // rdx
  unsigned int v65; // r14d
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // [rsp+40h] [rbp-C0h]
  int v68; // [rsp+48h] [rbp-B8h]
  __int64 v69; // [rsp+50h] [rbp-B0h]
  _QWORD *v70; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v72; // [rsp+60h] [rbp-A0h]
  __int64 v74; // [rsp+70h] [rbp-90h]
  __int128 v75; // [rsp+78h] [rbp-88h] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h]
  unsigned int v77; // [rsp+90h] [rbp-70h]
  _QWORD *v78; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h]
  __int64 *v80; // [rsp+A8h] [rbp-58h]
  __int64 v81; // [rsp+B0h] [rbp-50h]
  __int64 v82; // [rsp+B8h] [rbp-48h]
  __int64 v83; // [rsp+C0h] [rbp-40h]
  __int64 v84; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v85; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD *v86; // [rsp+D8h] [rbp-28h]
  _OWORD v87[4]; // [rsp+E0h] [rbp-20h] BYREF

  v10 = a9;
  v12 = *(_QWORD *)(a1 + 168);
  v80 = *(__int64 **)(a1 + 240);
  v78 = a8;
  v86 = v87;
  memset(v87, 0, sizeof(v87));
  v83 = v12;
  v85 = 512LL;
  RtlSetAllBitsEx(&v85);
  v14 = 0LL;
  v79 = 0LL;
  v15 = (_QWORD *)a2;
  if ( a2 > a3 )
  {
    goto LABEL_57;
  }
  do
  {
    if ( *v15 == v12 )
    {
      v16 = (char *)v86 + ((unsigned __int64)(((unsigned int)v15 >> 3) & 0x1FF) >> 3);
      v17 = (char)*v16;
      _bittestandreset(&v17, ((unsigned int)v15 >> 3) & 7);
      *v16 = v17;
      ++v14;
    }
    ++v15;
  }
  while ( (unsigned __int64)v15 <= a3 );
  v18 = a5;
  v10 = a9;
  if ( v14 <= a5 )
  {
LABEL_57:
    v18 = v14;
  }
  v74 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  if ( a6 == -1 )
  {
    v19 = (_QWORD *)v75;
  }
  else
  {
    v19 = (_QWORD *)(48 * a6 - 0x220000000000LL);
    v20 = v75;
    *(_QWORD *)&v75 = v19;
    *((_QWORD *)&v75 + 1) = v19;
    *v19 = v20;
    v74 = 1LL;
    v76 = 1LL;
  }
  v70 = v19;
  if ( v76 == v18 )
  {
    v24 = v19;
    v22 = a1;
    v23 = v78;
  }
  else
  {
    v21 = v12;
    if ( (v12 & 0x400) == 0 )
    {
      if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
      {
        v21 = qword_140E2DB08 & v12;
      }
      v79 = 48 * ((v21 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v21 = *(_QWORD *)(v79 + 16);
    }
    v22 = a1;
    v23 = v78;
    MiGetHardFaultPages((__int64)&v75, v18, a4, (__int64)v78, v10, a1, v21, a10);
    v24 = (_QWORD *)v75;
    v74 = v76;
    v70 = (_QWORD *)v75;
  }
  v25 = (unsigned int)v76;
  v84 = v76;
  if ( (unsigned int)v76 != v14 )
  {
    if ( !(_DWORD)v76 )
    {
      if ( v23 && !a9[16] )
      {
        *((_BYTE *)v23 + 1) = 2;
      }
      return 0LL;
    }
    v65 = ((unsigned int)v80 >> 3) & 0x1FF;
    v66 = v14 - MiReduceMappedFileReadBehind(&v85, v65, v14 - (unsigned int)v76);
    if ( v25 != v66 )
    {
      MiReduceMappedFileReadAhead(&v85, v65, v66 - v25);
    }
  }
  v26 = MiProtectionToCacheAttribute(a7);
  v27 = v85;
  v28 = (__int64 *)(v22 + 320);
  v77 = v26;
  v29 = v85;
  if ( !v85 )
  {
    goto LABEL_51;
  }
  v30 = 0LL;
  v81 = v22 + 32;
  v31 = a2 & 0xFFFFFFFFFFFFF000uLL;
  v72 = a2 & 0xFFFFFFFFFFFFF000uLL;
  do
  {
    if ( v29 <= v30 )
    {
      v36 = v30;
      v38 = 0LL;
      v69 = v30;
      v67 = 0LL;
    }
    else
    {
      v67 = 0LL;
      v32 = (__int64 *)v86 + ((v29 - 1) >> 6);
      v33 = *((_QWORD *)v86 + (v30 >> 6)) | ((1LL << v30) - 1);
      v34 = (__int64 *)v86 + (v30 >> 6);
      while ( v33 == -1 )
      {
        if ( ++v34 > v32 )
        {
          v38 = 0LL;
          v36 = v27;
          v69 = v27;
          goto LABEL_19;
        }
        v33 = *v34;
      }
      _BitScanForward64((unsigned __int64 *)&v35, ~v33);
      v36 = v27;
      v37 = (unsigned int)v35 + (((char *)v34 - (char *)v86) >> 3 << 6);
      v69 = v27;
      if ( v37 <= v27 )
      {
        v69 = (unsigned int)v35 + (((char *)v34 - (char *)v86) >> 3 << 6);
        v60 = ~((1LL << v35) - 1) & v33;
        if ( v60 )
        {
LABEL_82:
          _BitScanForward64((unsigned __int64 *)&v62, v60);
        }
        else
        {
          while ( 1 )
          {
            v61 = v34++;
            if ( v34 > v32 )
            {
              break;
            }
            v60 = *v34;
            if ( *v34 )
            {
              goto LABEL_82;
            }
          }
          LODWORD(v62) = 64;
          v34 = v61;
        }
        v63 = v27;
        v64 = ((char *)v34 - (char *)v86) >> 3 << 6;
        if ( v64 + (unsigned __int64)(unsigned int)v62 <= v27 )
        {
          v63 = v64 + (unsigned int)v62;
        }
        v36 = v37;
        v38 = v63 - v37;
        v67 = v38;
      }
      else
      {
        v38 = 0LL;
      }
LABEL_19:
      v31 = v72;
    }
    if ( v30 )
    {
      v56 = v36 - v30;
      v57 = 0;
      if ( v56 >= 2 )
      {
        if ( v28 > &qword_140E363B8 || &v28[(unsigned int)(v56 - 1)] < &qword_140E363B8 )
        {
          do
          {
            v57 += 2;
          }
          while ( v57 < (v56 & 0xFFFFFFFFFFFFFFFEuLL) );
          v58 = v28;
          v59 = 8LL * ((unsigned int)v56 & 0xFFFFFFFE);
          v28 = (__int64 *)((char *)v28 + v59);
          memset64(v58, qword_140E363B8, v59 / 8);
        }
        v36 = v69;
      }
      for ( ; v57 < v56; ++v28 )
      {
        ++v57;
        *v28 = qword_140E363B8;
      }
      *(_DWORD *)(v22 + 188) |= 0x40000u;
    }
    v39 = (__int64 *)(v31 + 8 * v36);
    RtlSetBitsEx((__int64)&v85, v36, v38);
    v68 = 0;
    if ( v38 )
    {
      v40 = v12;
      v12 = v74;
      v41 = v40 & 0x400;
      v82 = (unsigned int)v41;
      while ( 1 )
      {
        v42 = (unsigned __int64)v24;
        if ( v24 )
        {
          --v12;
          v70 = (_QWORD *)*v24;
          v76 = v12;
        }
        v43 = (__int64)(v24 + 0x44000000000LL) / 48;
        *v28++ = v43;
        v44 = *v39;
        if ( !v41 )
        {
          v44 = *(_QWORD *)(v79 + 16);
        }
        v24[2] = v44;
        if ( v78 && *(_BYTE *)v78 == 1 )
        {
          MiAdvanceFaultList(v78);
        }
        ContainingPageTable = MiGetContainingPageTable((ULONG_PTR)v39);
        v46 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v42 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v46 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v46);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v42 + 24) < 0 );
        }
        *(_QWORD *)(v42 + 24) &= 0xFFFFFF0000000000uLL;
        *(_QWORD *)(v42 + 40) |= 0x8000000000000000uLL;
        *(_DWORD *)(v42 + 32) = *(_DWORD *)(v42 + 32) & 0xFFFF0000 | 1;
        *(_DWORD *)(v42 + 32) |= 0x200000u;
        *(_QWORD *)v42 = v81;
        v47 = *(_DWORD *)(a1 + 188);
        if ( v39 == v80 )
        {
          break;
        }
        if ( (*(_QWORD *)(v42 + 40) & 0x20000000000000LL) == 0 )
        {
          v48 = v47 >> 14;
LABEL_37:
          *(_DWORD *)(v42 + 32) = ((char)v48 << 24) ^ (*(_DWORD *)(v42 + 32) ^ ((char)v48 << 24)) & 0xF8FFFFFF;
        }
LABEL_38:
        v49 = *(_QWORD *)(v42 + 40);
        v50 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v42 + 40),
                ContainingPageTable ^ (v49 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
                v49);
        if ( v49 != v50 )
        {
          do
          {
            v51 = v50;
            v50 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v42 + 40),
                    ContainingPageTable ^ (v50 ^ ContainingPageTable) & 0xFFFFFF0000000000uLL,
                    v50);
          }
          while ( v51 != v50 );
        }
        v52 = v77;
        *(_QWORD *)(v42 + 8) = v39;
        *(_DWORD *)(v42 + 32) = *(_DWORD *)(v42 + 32) & 0xFFF8FFFF | 0x20000;
        if ( ((*(_DWORD *)(v42 + 32) >> 22) & 3) != v52 )
        {
          MiChangePageAttribute(v42, v52, 1);
        }
        *(_QWORD *)(v42 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
        *(_QWORD *)(v42 + 24) &= 0xC000000000000000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v41 = v82;
        if ( v82 )
        {
          v53 = 32 * (a7 & 0x1F | ((v43 & 0xFFFFFFFFFFLL) << 7) | 0x40);
          if ( qword_140E2DB00 )
          {
            if ( (qword_140E2DB00 & v53) != 0 )
            {
              v54 = v53 | 0x10;
            }
            else
            {
              v54 = v53 | qword_140E2DB00;
            }
          }
          else
          {
            v54 = v53;
          }
          *v39 = v54;
        }
        ++v39;
        v38 = v67;
        v24 = v70;
        if ( (unsigned int)++v68 >= v67 )
        {
          v31 = v72;
          v74 = v12;
          LOWORD(v12) = v83;
          goto LABEL_49;
        }
      }
      if ( (*(_QWORD *)(v42 + 40) & 0x20000000000000LL) != 0 )
      {
        goto LABEL_38;
      }
      v48 = v47 >> 11;
      goto LABEL_37;
    }
LABEL_49:
    if ( !v76 )
    {
      break;
    }
    v27 = v85;
    v29 = v85;
    v24 = v70;
    v30 = v38 + v69;
    v22 = a1;
  }
  while ( v38 + v69 != v85 );
  v22 = a1;
LABEL_51:
  result = (unsigned int)v84;
  *(_DWORD *)(v22 + 184) = (unsigned int)(((__int64)v28 - v22 - 320) >> 3) << 12;
  return result;
}
