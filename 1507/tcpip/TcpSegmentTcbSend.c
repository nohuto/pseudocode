/*
 * XREFs of TcpSegmentTcbSend @ 0x1C001CD00
 * Callers:
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0076114 (TcpLocateTcbSend.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C011B934 (TcpUnsegmentTcbSend.c)
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int16 a7,
        __int16 a8,
        char a9,
        ULONG BufferSize,
        unsigned int a11)
{
  unsigned int v11; // edx
  unsigned int v13; // r12d
  char v14; // r8
  int v16; // ecx
  PMDL *v17; // r10
  int v18; // ecx
  _DWORD *v19; // r13
  char v20; // r14
  __int64 v21; // rcx
  char *v22; // rax
  char *v23; // rsi
  int v24; // eax
  __int16 v25; // r8
  unsigned int v26; // eax
  PMDL *v27; // r15
  __int64 v28; // rcx
  PMDL *v29; // r10
  _QWORD *v30; // rdx
  unsigned __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rdx
  ULONG v35; // edi
  void *v36; // r15
  struct _MDL *Mdl; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rax
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int16 v43; // ax
  int v45; // ecx
  char v46; // al
  char v47; // r8
  unsigned int v48; // r9d
  char v49; // dl
  char v50; // r15
  char *v51; // rdi
  __int16 v52; // ax
  unsigned int v53; // ecx
  __int64 v54; // rdi
  int v55; // edx
  int v56; // ecx
  unsigned int v57; // r10d
  int v58; // edx
  unsigned int v59; // r8d
  PMDL v60; // rax
  ULONG v61; // eax
  struct _MDL **v62; // [rsp+30h] [rbp-F8h]
  _DWORD v63[10]; // [rsp+38h] [rbp-F0h] BYREF
  _QWORD v64[5]; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v65[5]; // [rsp+88h] [rbp-A0h] BYREF
  _DWORD v66[14]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int v67; // [rsp+130h] [rbp+8h]
  PMDL *i; // [rsp+140h] [rbp+18h]
  __int64 v70; // [rsp+140h] [rbp+18h]
  __int64 v71; // [rsp+148h] [rbp+20h]
  bool v72; // [rsp+158h] [rbp+30h]
  int v73; // [rsp+168h] [rbp+40h]
  unsigned int v74; // [rsp+170h] [rbp+48h]
  char v75; // [rsp+170h] [rbp+48h]

  v71 = a4;
  v11 = *(_DWORD *)a3;
  v13 = a6;
  v14 = 0;
  v67 = v11;
  v16 = *(_DWORD *)(a1 + 580);
  v17 = 0LL;
  if ( (v16 & 0x8000) == 0 )
    goto LABEL_4;
  if ( (v16 & 0x20000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(v11 + a6 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      *(_DWORD *)(a1 + 580) = v16 & 0xFFFDFFFF;
    }
    v14 = 0x80;
  }
LABEL_3:
  v18 = *(_DWORD *)(a1 + 580);
  if ( (v18 & 0x10000) == 0 )
    goto LABEL_4;
  v14 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 567) & 7) != 3 || *(int *)(a1 + 108) < 4 )
    goto LABEL_4;
  v57 = *(_DWORD *)(a1 + 212);
  if ( v57 )
  {
    v58 = *(_DWORD *)(a1 + 520);
    if ( *(_DWORD *)(a1 + 316) - v58 >= v57 )
    {
      v17 = 0LL;
      *(_DWORD *)(a1 + 212) = 0;
      goto LABEL_99;
    }
    *(_DWORD *)(a1 + 212) = v57 + v58 - *(_DWORD *)(a1 + 316);
  }
  v17 = 0LL;
LABEL_99:
  if ( !*(_DWORD *)(a1 + 212) )
    *(_DWORD *)(a1 + 580) = v18 & 0xFFFEFFFF;
LABEL_4:
  v19 = (_DWORD *)a5;
  v20 = v14 | BufferSize;
  v21 = *(_QWORD *)(a5 + 8);
  if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
  {
    v22 = *(char **)(v21 + 24);
  }
  else
  {
    v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
    a4 = v71;
    v17 = 0LL;
  }
  v23 = &v22[*(unsigned int *)(a5 + 16)];
  *(_WORD *)v23 = *(_WORD *)(a1 + 112);
  *((_WORD *)v23 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v23 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v23 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 316));
  v23[13] = v20 & 0xFC;
  *((_WORD *)v23 + 7) = __ROR2__(a7, 8);
  v23[12] = 4 * (a9 & 0xFC);
  *((_WORD *)v23 + 8) = a8;
  v24 = *(_DWORD *)(a1 + 580);
  if ( (v24 & 0x8000) == 0 || (v25 = *(_WORD *)(a1 + 120), (v24 & 0x100000) != 0 || (v25 & 0x20) != 0) )
  {
    *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
    v45 = *(_DWORD *)(a5 + 92);
LABEL_43:
    if ( (*(_DWORD *)(a1 + 580) & 0x8000) != 0 )
      v26 = v45 ^ ((unsigned __int8)v45 ^ 0x20) & 0x20;
    else
      v26 = v45 ^ v45 & 0x20;
    goto LABEL_11;
  }
  if ( (v25 & 1) == 0 && (int)(a6 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) <= 0 )
  {
    *(_DWORD *)(a5 + 92) &= 0xFFFFFFFC;
    v45 = *(_DWORD *)(a5 + 92);
    if ( !a6 )
    {
      *(_DWORD *)(a5 + 92) = v45 & 0xFFFFFFDF;
      goto LABEL_12;
    }
    goto LABEL_43;
  }
  v26 = *(_DWORD *)(a5 + 92) & 0xFFFFFFDC | 2;
LABEL_11:
  *(_DWORD *)(a5 + 92) = v26;
LABEL_12:
  if ( (v20 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 124) )
    {
      ++*(_DWORD *)a3;
      v23[13] |= 2u;
      v46 = *(_BYTE *)(a1 + 568);
      v47 = *(_BYTE *)(a1 + 577);
      v48 = *(_DWORD *)(a1 + 504);
      v49 = (v46 & 0x10) != 0;
      v73 = v48;
      v75 = v49;
      LOBYTE(BufferSize) = v47;
      v50 = (v46 & 4) != 0;
      v70 = *(_QWORD *)(a1 + 16);
      v72 = (v46 & 0x20) != 0;
      v51 = v23 + 20;
      if ( (*(_BYTE *)(a1 + 570) & 4) != 0 )
      {
        memset(&v65[1], 0, 0x20uLL);
        memset(v63, 0, sizeof(v63));
        v65[0] = *(_QWORD *)(v70 + 40);
        v65[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
        if ( (*(int (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v70 + 48) + 200LL))(v65, v63) < 0 )
        {
          v52 = 556;
          if ( *(_WORD *)(v70 + 24) == 23 )
            v52 = 1240;
        }
        else
        {
          v52 = v63[0];
        }
        v49 = v75;
        v47 = BufferSize;
        v48 = v73;
        *((_WORD *)v23 + 11) = __ROR2__(v52 - 20, 8);
        *(_WORD *)v51 = 1026;
        v51 = v23 + 24;
      }
      if ( v72 )
      {
        *(_WORD *)v51 = 769;
        v51[2] = 3;
        v51[3] = v47;
        v51 += 4;
      }
      if ( v50 != v49 )
      {
        *(_WORD *)v51 = 257;
        v51 += 2;
      }
      if ( v50 )
      {
        *(_WORD *)v51 = 516;
        v51 += 2;
      }
      v53 = a11;
      if ( v49 )
      {
        *(_WORD *)v51 = 2568;
        *(_DWORD *)(v51 + 2) = _byteswap_ulong(v53);
        *(_DWORD *)(v51 + 6) = _byteswap_ulong(v48);
      }
      if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
        *(_DWORD *)(a1 + 516) = v53;
      v54 = *(_QWORD *)(a1 + 16);
      memset(&v64[1], 0, 0x20uLL);
      memset(v66, 0, 40);
      v64[0] = *(_QWORD *)(v54 + 40);
      v64[3] = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL);
      (*(void (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(v54 + 48) + 200LL))(v64, v66);
      a4 = v71;
      v17 = 0LL;
    }
    v20 &= ~2u;
  }
  else if ( a9 != 20 && (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
  {
    v59 = *(_DWORD *)(a1 + 512) + a11;
    *((_DWORD *)v23 + 5) = 168296705;
    if ( (int)(v59 - *(_DWORD *)(a1 + 516)) >= 0 )
      *(_DWORD *)(a1 + 516) = v59;
    else
      v59 = *(_DWORD *)(a1 + 516);
    *((_DWORD *)v23 + 6) = _byteswap_ulong(v59);
    *((_DWORD *)v23 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 504));
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v23[13] |= 0x20u;
    if ( (unsigned int)(*(_DWORD *)(a1 + 136) - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v23 + 9) = -1;
    else
      *((_WORD *)v23 + 9) = __ROR2__(*(_WORD *)(a1 + 136) - *(_WORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v23 + 9) = 0;
  }
  if ( !v13 )
  {
    if ( (v20 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
    {
      v55 = *(_DWORD *)(a1 + 152);
      if ( !v55 )
        v55 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v55 < 0 )
      {
        v23[13] |= 1u;
        ++*(_DWORD *)a3;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    return 0LL;
  }
  *(_QWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  v27 = *(PMDL **)(a5 + 32);
  v62 = v27;
  v74 = v13;
  for ( i = 0LL; ; v17 = i )
  {
    if ( (unsigned __int64)v13 >= *(_QWORD *)(a3 + 16) && !*(_DWORD *)(a3 + 32) )
    {
      v28 = *(_QWORD *)(a3 + 8);
      if ( !*(_QWORD *)(v28 + 80) && (!*(_QWORD *)a4 || v27 == v17) )
      {
        v29 = *(PMDL **)(a3 + 24);
        i = v29;
        v30 = *v29;
        if ( *v29 )
        {
          do
          {
            i = (PMDL *)v30;
            v30 = (_QWORD *)*v30;
          }
          while ( v30 );
          v19 = (_DWORD *)a5;
          v29 = i;
        }
        *(_QWORD *)(v28 + 80) = v29;
      }
    }
    v31 = *(_QWORD *)(a3 + 16);
    if ( v31 < v13 )
      v32 = *(_QWORD *)(a3 + 16);
    else
      LODWORD(v32) = v13;
    v33 = *(_QWORD *)(a3 + 24);
    v34 = *(unsigned int *)(a3 + 32);
    v35 = *(_DWORD *)(v33 + 40) - v34;
    if ( (unsigned int)v32 < v35 )
    {
      if ( v31 < v13 )
        v35 = *(_QWORD *)(a3 + 16);
      else
        v35 = v13;
    }
    v36 = (void *)(v34 + *(_QWORD *)(v33 + 32) + *(unsigned int *)(v33 + 44));
    Mdl = IoAllocateMdl(v36, v35, 0, 0, 0LL);
    *v62 = Mdl;
    if ( !Mdl )
    {
      NetioExtendNetBuffer(v19, v74 - v13);
      TcpUnsegmentTcbSend(v19);
      *(_DWORD *)a3 = v67;
      TcpLocateTcbSend(a1, 0LL, a3);
      return 3221225495LL;
    }
    IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v36, v35);
    v38 = *(_QWORD *)(a3 + 24);
    v39 = *(_QWORD *)(a3 + 16);
    v27 = (PMDL *)*v62;
    v40 = (unsigned int)(*(_DWORD *)(v38 + 40) - *(_DWORD *)(a3 + 32));
    v62 = (struct _MDL **)*v62;
    if ( v39 < v40 )
      v40 = *(_QWORD *)(a3 + 16);
    if ( v35 < v40 )
    {
      *(_DWORD *)a3 += v35;
      *(_QWORD *)(a3 + 16) -= v35;
      *(_DWORD *)(a3 + 32) += v35;
      goto LABEL_35;
    }
    *(_QWORD *)(a3 + 24) = *(_QWORD *)v38;
    if ( v35 != v39 )
    {
      *(_DWORD *)a3 += v35;
      *(_QWORD *)(a3 + 16) = v39 - v35;
      *(_DWORD *)(a3 + 32) = 0;
      goto LABEL_40;
    }
    v23[13] |= 8u;
    v41 = *(__int64 **)(a3 + 8);
    v42 = *v41;
    *(_QWORD *)(a3 + 8) = *v41;
    if ( !v42 )
      break;
    *(_DWORD *)a3 += v35;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(v42 + 24);
    *(_QWORD *)(a3 + 24) = *(_QWORD *)(v42 + 8);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(v42 + 16);
    _InterlockedIncrement((volatile signed __int32 *)(v42 + 60));
    ++*(_DWORD *)(a2 + 8);
LABEL_40:
    v13 -= v35;
    if ( !v13 )
      goto LABEL_35;
    a4 = v71;
  }
  if ( (v20 & 1) != 0 )
  {
    v56 = *(_DWORD *)(a1 + 152);
    if ( !v56 )
      v56 = (*(_DWORD *)(a1 + 116) >> 21) & 1;
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v56 < 0 )
    {
      v23[13] |= 1u;
      *(_DWORD *)a3 += v35 + 1;
      *(_WORD *)(a1 + 120) |= 4u;
    }
    else
    {
      *(_DWORD *)a3 += v35;
    }
  }
  else
  {
    *(_DWORD *)a3 += v35;
  }
LABEL_35:
  *v27 = 0LL;
  NetioExtendNetBuffer(v19, v74);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 2) != 0 )
  {
    BufferSize = 64;
    v60 = NetioAllocateMdl(&BufferSize);
    *v27 = v60;
    if ( v60 )
    {
      v60->Next = 0LL;
      NetioExtendNetBuffer(v19, BufferSize);
      v61 = BufferSize;
      v19[6] -= BufferSize;
      v19[22] += v61;
      v19[23] |= 4u;
    }
  }
  if ( v13 )
  {
    v43 = *(_WORD *)(a1 + 552);
    if ( v43 )
    {
      if ( (v43 & 1) != 0 )
        ++*(_QWORD *)(**(_QWORD **)(a1 + 664) + 8LL);
    }
  }
  return 0LL;
}
