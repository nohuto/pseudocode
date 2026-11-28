/*
 * XREFs of Allocate_time_for_endpoint @ 0x18002D414
 * Callers:
 *     Promote_endpoint_periods @ 0x18002E800 (Promote_endpoint_periods.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x18002E9E4 (USB2LIB_AllocUsb2BusTime.c)
 * Callees:
 *     Move_ep @ 0x180024A54 (Move_ep.c)
 *     Allocate_HS @ 0x180024B94 (Allocate_HS.c)
 *     Allocate_check @ 0x1800250C4 (Allocate_check.c)
 *     Compute_ep_start_time @ 0x18002DC54 (Compute_ep_start_time.c)
 *     Compute_nonsplit_overhead @ 0x18002DD40 (Compute_nonsplit_overhead.c)
 *     Deallocate_endpoint_budget @ 0x18002E028 (Deallocate_endpoint_budget.c)
 *     OK_to_insert @ 0x18002E648 (OK_to_insert.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, __int64 *a2, int *a3, __int64 a4)
{
  _WORD *v4; // rdi
  unsigned int v6; // r15d
  __int64 v7; // r8
  unsigned int v8; // r10d
  __int16 v9; // ax
  __int64 v10; // rdx
  _DWORD *v11; // rsi
  __int16 v12; // ax
  int v13; // r11d
  unsigned int v14; // r10d
  __int16 v15; // r9
  int v16; // eax
  __int64 v17; // r10
  int v18; // eax
  int v19; // ecx
  int v20; // r10d
  __int64 i; // r10
  __int64 result; // rax
  unsigned int *v23; // r10
  __int16 v24; // ax
  unsigned int v25; // r10d
  __int64 v26; // rdx
  __int16 v27; // ax
  unsigned int v28; // esi
  unsigned int v29; // r9d
  int v30; // eax
  __int64 v31; // r10
  __int64 v32; // r11
  unsigned int j; // r9d
  unsigned int v34; // r9d
  __int16 v35; // ax
  unsigned int k; // edx
  int v37; // r14d
  int v38; // ecx
  __int16 v39; // r8
  __int16 v40; // r8
  int v41; // esi
  int v42; // r13d
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdi
  __int64 v47; // r11
  unsigned int started; // eax
  __int64 *v49; // r11
  int v50; // edi
  int v51; // ecx
  __int64 m; // rax
  unsigned int v53; // r10d
  unsigned int v54; // r14d
  __int64 v55; // rcx
  __int64 v56; // r11
  __int64 v57; // r13
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rax
  int v61; // ecx
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // rsi
  __int64 *v65; // r12
  int *v66; // r14
  __int64 v67; // rcx
  __int64 v68; // r9
  int v69; // eax
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // rdi
  int v75; // r8d
  unsigned int v76; // edx
  __int64 *v77; // r13
  int v78; // esi
  int v79; // esi
  int v80; // eax
  __int64 v81; // r11
  __int64 v82; // rdi
  unsigned int v83; // r8d
  unsigned int v84; // r10d
  int v85; // esi
  int v86; // eax
  int *v87; // r12
  int v88; // eax
  __int64 v89; // rdx
  __int64 *v90; // rdx
  unsigned int v91; // [rsp+30h] [rbp-18h]
  int v92; // [rsp+34h] [rbp-14h]
  unsigned int v93; // [rsp+38h] [rbp-10h]
  unsigned int v94; // [rsp+90h] [rbp+48h] BYREF
  __int64 *v95; // [rsp+98h] [rbp+50h]
  int *v96; // [rsp+A0h] [rbp+58h]
  int v97; // [rsp+A8h] [rbp+60h] BYREF

  v96 = a3;
  v95 = a2;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v4 = (_WORD *)(a1 + 24);
  v97 = 0;
  *(_WORD *)(a1 + 30) = 0;
  v6 = 1;
  v94 = 1;
  if ( !*(_WORD *)(a1 + 24) )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( (*(_DWORD *)(a1 + 8) & 0x60) == 0x40 )
    {
      v8 = **(_DWORD **)(v7 + 3072);
      v9 = 256;
      if ( *(_WORD *)(a1 + 6) <= 0x100u )
        v9 = *(_WORD *)(a1 + 6);
      v10 = 1LL;
      *(_WORD *)(a1 + 28) = v9;
      v11 = (_DWORD *)(a1 + 24);
      if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
      {
        do
        {
          a4 = *(unsigned int *)(*(_QWORD *)(v7 + 3072) + 4LL * (unsigned int)v10);
          if ( (unsigned int)a4 < v8 )
          {
            v8 = *(_DWORD *)(*(_QWORD *)(v7 + 3072) + 4LL * (unsigned int)v10);
            *(_BYTE *)(a1 + 30) = (unsigned int)v10 >> 3;
            *(_BYTE *)(a1 + 31) = v10 & 7;
          }
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
        v11 = (_DWORD *)(a1 + 24);
      }
      v12 = Compute_nonsplit_overhead(a1, v10, v7, a4);
      v15 = (v14 >> 4) + v12;
      v16 = *(unsigned __int8 *)(a1 + 30);
      *v4 = v14 + v15;
      v17 = (unsigned int)((v13 >> 24) + 8 * v16);
      if ( (unsigned int)v17 < 0x100 )
      {
        do
        {
          LOBYTE(v18) = Allocate_check(
                          (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v17),
                          (unsigned __int16)*v11,
                          0x1B58u);
          v6 &= -(v18 != 0);
          v19 = *(_DWORD *)(a1 + 28);
          v17 = (unsigned int)(unsigned __int16)v19 + v20;
        }
        while ( (unsigned int)v17 < 0x100 );
        if ( !v6 )
        {
          for ( i = (v19 >> 24) + 8 * (unsigned int)*(unsigned __int8 *)(a1 + 30);
                (unsigned int)i < 0x100;
                i = (unsigned __int16)*(_DWORD *)(a1 + 28) + (unsigned int)i )
          {
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * i) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
          }
        }
      }
      return v6;
    }
    v23 = *(unsigned int **)(v7 + 3072);
    if ( v23[260] != 2 )
    {
      v24 = 32;
      v25 = *v23;
      if ( *(_WORD *)(a1 + 6) <= 0x20u )
        v24 = *(_WORD *)(a1 + 6);
      *(_WORD *)(a1 + 28) = v24;
      v26 = 1LL;
      if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
      {
        do
        {
          if ( *(_DWORD *)(32LL * (unsigned int)v26 + *(_QWORD *)(v7 + 3072)) < v25 )
          {
            v25 = *(_DWORD *)(32LL * (unsigned int)v26 + *(_QWORD *)(v7 + 3072));
            *(_BYTE *)(a1 + 30) = v26;
          }
          v26 = (unsigned int)(v26 + 1);
        }
        while ( (unsigned int)v26 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
        v4 = (_WORD *)(a1 + 24);
      }
      v27 = Compute_nonsplit_overhead(
              a1,
              v26,
              v7,
              (unsigned __int16)*(_DWORD *)(a1 + 4) * ((*(_DWORD *)(a1 + 8) & 0x60) != 0 ? 1 : 8));
      v28 = *(unsigned __int8 *)(a1 + 30);
      *v4 = v29 + (v29 >> 4) + v27;
      if ( v28 < 0x20 )
      {
        do
        {
          v94 = *(_DWORD *)(32LL * v28 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL));
          LOBYTE(v30) = Allocate_check(&v94, (unsigned __int16)*(_DWORD *)v4, 0x485u);
          *(_DWORD *)(v32 + v31) = v94;
          v6 &= -(v30 != 0);
          v28 += (unsigned __int16)*(_DWORD *)(a1 + 28);
        }
        while ( v28 < 0x20 );
        if ( !v6 )
        {
          for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
            *(_DWORD *)(32LL * j + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
      return v6;
    }
    v34 = (unsigned __int16)*(_DWORD *)(v7 + 2048);
    v35 = 32;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      v35 = *(_WORD *)(a1 + 6);
    *(_WORD *)(a1 + 28) = v35;
    for ( k = 1; k < (unsigned __int16)*(_DWORD *)(a1 + 28); ++k )
    {
      if ( (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v7) < v34 )
      {
        v34 = (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v7);
        *(_BYTE *)(a1 + 30) = k;
      }
    }
    v37 = *(_DWORD *)(a1 + 8);
    v38 = v37 & 0x60;
    if ( (*(_BYTE *)(a1 + 8) & 0xF) != 3 )
    {
      v40 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 3080LL);
      if ( v38 == 32 )
        v39 = v40 + 13;
      else
        v39 = v40 + 117;
LABEL_44:
      v41 = 0;
      v42 = *(unsigned __int8 *)(a1 + 30);
      v43 = 36LL;
      *(_WORD *)(a1 + 24) = v39 + *(_WORD *)(a1 + 4) * ((v37 & 0x60) != 0 ? 1 : 8);
      while ( 1 )
      {
        v91 = v43;
        if ( (unsigned int)(v41 + v42) >= 0x20 )
          break;
        v44 = 2064LL;
        v45 = *(_QWORD *)(a1 + 16) + 32LL * (v41 + (unsigned int)*(unsigned __int8 *)(a1 + 30));
        if ( (v37 & 0xF) != 3 )
          v44 = 2072LL;
        v46 = *(_QWORD *)(v44 + v45);
        v47 = *(_QWORD *)(v46 + 40);
        if ( *(_QWORD *)(v45 + 2056) && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
          return 0LL;
        if ( v47 )
        {
          do
          {
            if ( (unsigned int)OK_to_insert(v47, a1) )
              break;
            v46 = v47;
            v47 = *(_QWORD *)(v47 + 40);
          }
          while ( v47 );
          v6 = v94;
        }
        started = Compute_ep_start_time(v47, a1, v46, (unsigned int)(v41 + v42));
        v43 = v91;
        if ( started > v91 )
          v43 = started;
        v41 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      *(_WORD *)(a1 + 26) = v43;
      if ( (unsigned __int16)v43 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
      {
        result = 0LL;
        *(_WORD *)(a1 + 24) = 0;
        return result;
      }
      v49 = v95;
      v50 = 0;
      v51 = 0;
      for ( m = *v95; m; m = v49[v51] )
      {
        *(_DWORD *)(m + 8) &= ~0x80u;
        ++v51;
      }
      v53 = 0;
      v54 = -*(unsigned __int8 *)(a1 + 30);
      v92 = 0;
      while ( 1 )
      {
        v93 = v54;
        if ( v53 >= 0x20 )
          return v6;
        v55 = *(_QWORD *)(a1 + 16) + 32LL * (v54 + *(unsigned __int8 *)(a1 + 30));
        if ( (*(_BYTE *)(a1 + 8) & 0xF) != 3 )
        {
          v81 = *(_QWORD *)(v55 + 2072);
          v82 = *(_QWORD *)(v81 + 40);
          if ( !v82 )
            goto LABEL_106;
          do
          {
            if ( (unsigned int)OK_to_insert(v82, a1) )
              break;
            v81 = v82;
            v82 = *(_QWORD *)(v82 + 40);
          }
          while ( v82 );
          v43 = v91;
          if ( v82 )
            v83 = v91 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v82 + 26);
          else
LABEL_106:
            v83 = (unsigned __int16)*(_DWORD *)(a1 + 24);
          v84 = v54 % (unsigned __int16)*(_DWORD *)(a1 + 28);
          v85 = v84 != 0 ? v83 : 0;
          if ( v85 > 0 )
          {
            v94 = (unsigned __int16)*(_DWORD *)(32 * (v54 + *(unsigned __int8 *)(a1 + 30) + 64LL) + *(_QWORD *)(a1 + 16));
            LOBYTE(v86) = Allocate_check(&v94, v85, 0x485u);
            v6 &= -(v86 != 0);
          }
          if ( v82 == a1 )
            goto LABEL_120;
          if ( !v84 )
          {
            if ( !v54 )
              *(_QWORD *)(a1 + 40) = v82;
            *(_QWORD *)(v81 + 40) = a1;
          }
          v77 = v95;
          if ( v85 > 0 && v82 )
          {
            v87 = v96;
            do
            {
              v88 = Move_ep(v82, v85, v77, v43, *v87, &v97);
              v6 &= -(v97 != 0);
              if ( !v88 )
                break;
              v82 = *(_QWORD *)(v82 + 40);
            }
            while ( v82 );
          }
          goto LABEL_121;
        }
        v56 = *(_QWORD *)(v55 + 2064);
        v57 = v56;
        v58 = *(_QWORD *)(v56 + 40);
        if ( v58 )
        {
          do
          {
            if ( (unsigned int)OK_to_insert(v58, a1) )
              break;
            v56 = v58;
            v58 = *(_QWORD *)(v58 + 40);
          }
          while ( v58 );
          LODWORD(v43) = v91;
        }
        v59 = *(_QWORD *)(a1 + 16);
        v60 = 32LL * (v54 + *(unsigned __int8 *)(a1 + 30));
        if ( v56 != *(_QWORD *)(v60 + v59 + 2064) )
          break;
        if ( v58 )
        {
          v62 = *(_QWORD *)(*(_QWORD *)(v60 + v59 + 2072) + 40LL);
          if ( v62 )
          {
            v61 = *(unsigned __int16 *)(v62 + 26);
            goto LABEL_71;
          }
        }
        else
        {
          v50 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
LABEL_76:
        if ( v50 > 0 )
        {
          v94 = (unsigned __int16)*(_DWORD *)(32 * (v54 + *(unsigned __int8 *)(a1 + 30) + 64LL) + v59);
          LOBYTE(v63) = Allocate_check(&v94, v50, 0x485u);
          if ( !v63 )
          {
            v90 = v95;
LABEL_126:
            Deallocate_endpoint_budget(a1, v90, v96, v53);
            return 0LL;
          }
        }
        v64 = *(_QWORD *)(v57 + 40);
        if ( v64 )
        {
          v65 = v95;
          v66 = v96;
          do
          {
            if ( (unsigned int)OK_to_insert(v64, a1) )
              break;
            if ( v50 > 0 )
            {
              v69 = Move_ep(v67, v50, v65, v68, *v66, &v97);
              v6 &= -(v97 != 0);
              if ( !v69 )
                break;
            }
            v57 = v64;
            v64 = *(_QWORD *)(v64 + 40);
          }
          while ( v64 );
          v54 = v93;
        }
        if ( v64 == a1 )
          goto LABEL_120;
        if ( !(v54 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
        {
          if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
          {
            if ( !v54 )
              *(_QWORD *)(a1 + 40) = v64;
            *(_QWORD *)(v57 + 40) = a1;
          }
          else
          {
            *(_QWORD *)(32LL * (v54 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
          }
        }
        v70 = *(_QWORD *)(a1 + 16);
        v71 = 32LL * (v54 + *(unsigned __int8 *)(a1 + 30));
        v72 = *(_QWORD *)(v71 + v70 + 2064);
        v73 = *(_QWORD *)(v72 + 40);
        if ( !v73 )
        {
          v73 = *(_QWORD *)(v71 + v70 + 2064);
          if ( *(_QWORD *)(v71 + v70 + 2056) )
            v73 = *(_QWORD *)(v71 + v70 + 2056);
        }
        v74 = *(_QWORD *)(*(_QWORD *)(v71 + v70 + 2072) + 40LL);
        if ( !v74 )
        {
LABEL_120:
          v77 = v95;
          goto LABEL_121;
        }
        v75 = *(unsigned __int16 *)(v73 + 26);
        v76 = *(unsigned __int16 *)(v74 + 26);
        v77 = v95;
        v78 = (unsigned __int16)*(_DWORD *)(v73 + 24);
        if ( v75 + v78 > v76 )
        {
          v79 = v75 + v78 - v76;
          do
          {
            v80 = Move_ep(v74, v79, v77, v72, *v96, &v97);
            v6 &= -(v97 != 0);
            if ( !v80 )
              break;
            v74 = *(_QWORD *)(v74 + 40);
          }
          while ( v74 );
        }
LABEL_121:
        v50 = 0;
        if ( !(v54 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
        {
          v6 &= -((unsigned int)Allocate_HS(a1, v54) != 0);
          v89 = 32 * (v54 + *(unsigned __int8 *)(a1 + 30) + 64LL);
          *(_WORD *)(v89 + *(_QWORD *)(a1 + 16)) += *(_WORD *)(a1 + 24);
        }
        v53 = ++v92;
        if ( !v6 )
        {
          v90 = v77;
          goto LABEL_126;
        }
        v43 = v91;
        ++v54;
      }
      v61 = *(unsigned __int16 *)(v56 + 26);
LABEL_71:
      v50 = v43 + (unsigned __int16)*(_DWORD *)(a1 + 24) - v61;
      goto LABEL_76;
    }
    if ( v38 == 32 )
    {
      v39 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 3080LL) + 9;
      goto LABEL_44;
    }
  }
  return 0LL;
}
