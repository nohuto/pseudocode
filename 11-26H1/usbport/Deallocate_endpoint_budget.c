/*
 * XREFs of Deallocate_endpoint_budget @ 0x18002E028
 * Callers:
 *     Allocate_time_for_endpoint @ 0x18002D414 (Allocate_time_for_endpoint.c)
 *     Promote_endpoint_periods @ 0x18002E800 (Promote_endpoint_periods.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x18002F180 (USBPORT_FreeBandwidthUSB20.c)
 * Callees:
 *     Move_ep @ 0x180024A54 (Move_ep.c)
 *     Deallocate_HS @ 0x18002DDA8 (Deallocate_HS.c)
 *     OK_to_insert @ 0x18002E648 (OK_to_insert.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, __int64 *a2, int *a3, int a4)
{
  __int64 *v4; // r15
  __int64 v7; // rax
  __int64 m; // r9
  unsigned int i; // r9d
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // r14d
  bool j; // zf
  __int64 v14; // rdx
  __int64 v15; // rax
  int v16; // r11d
  unsigned int v17; // ebp
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // r13
  unsigned int v22; // r12d
  int v23; // r11d
  __int64 v24; // r9
  unsigned int v25; // r10d
  int v26; // edi
  __int64 v27; // rbp
  unsigned int v28; // edx
  __int64 v29; // r8
  unsigned int v30; // r8d
  int v31; // edi
  __int64 v32; // rdx
  __int64 k; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 *v39; // r14
  int v40; // r9d
  unsigned int v41; // r8d
  unsigned int v42; // r15d
  int v43; // r9d
  int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // r10
  unsigned int v48; // eax
  unsigned int v49; // esi
  unsigned int v50; // r14d
  int v51; // r13d
  __int64 v52; // r10
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // edx
  int v57; // r9d
  unsigned int v58; // eax
  int v59; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v60; // [rsp+34h] [rbp-54h]
  unsigned int v61; // [rsp+90h] [rbp+8h]
  int v64; // [rsp+A8h] [rbp+20h]

  v64 = a4;
  v4 = a2;
  v59 = 0;
  if ( !*(_WORD *)(a1 + 24) )
    return 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( (*(_DWORD *)(a1 + 8) & 0x60) != 0x40 )
  {
    if ( *(_DWORD *)(v7 + 1040) != 2 )
    {
      for ( i = *(unsigned __int8 *)(a1 + 30); i < 0x20; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        *(_DWORD *)(32LL * i + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      goto LABEL_13;
    }
LABEL_14:
    v10 = *a2;
    if ( *a2 )
    {
      v11 = 0LL;
      do
      {
        *(_DWORD *)(v10 + 8) &= ~0x80u;
        v10 = a2[++v11];
      }
      while ( v10 );
    }
    v12 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
    for ( j = a4 == 0; ; j = v64-- == 1 )
    {
      v60 = v12;
      if ( j )
        break;
      if ( !(v12 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        Deallocate_HS(a1, v12);
        v14 = 32 * (v12 + *(unsigned __int8 *)(a1 + 30) + 64LL);
        *(_WORD *)(v14 + *(_QWORD *)(a1 + 16)) -= *(_WORD *)(a1 + 24);
      }
      v15 = 2064LL;
      v16 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
      v17 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      if ( v16 != 3 )
        v15 = 2072LL;
      v18 = *(_QWORD *)(v15 + 32LL * (v12 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16));
      v19 = *(_QWORD *)(v18 + 40);
      if ( v17 > 0x243 )
      {
        while ( v19 )
        {
          v18 = v19;
          v19 = *(_QWORD *)(v19 + 40);
        }
        v19 = a1;
      }
      else
      {
        while ( v19 && !(unsigned int)OK_to_insert(v19, a1) )
        {
          v18 = v19;
          v19 = *(_QWORD *)(v19 + 40);
        }
        if ( v16 == 3 && v19 )
        {
          v20 = v18;
          while ( (unsigned __int16)*(_DWORD *)(v19 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v19 != a1 )
          {
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
            if ( !v19 )
            {
              v19 = *(_QWORD *)(v20 + 40);
              v18 = v20;
              break;
            }
          }
        }
      }
      if ( !(v12 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( v17 > 0x243 )
        {
          *(_QWORD *)(32LL * (v12 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = 0LL;
        }
        else if ( v19 == a1 )
        {
          *(_QWORD *)(v18 + 40) = *(_QWORD *)(v19 + 40);
          v19 = *(_QWORD *)(v19 + 40);
        }
      }
      v21 = a1;
      v22 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v61 = v22;
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      {
        v23 = *(unsigned __int8 *)(a1 + 30);
        v24 = *(unsigned __int16 *)(a1 + 26);
        v25 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v26 = v25 + v24;
        v27 = *(_QWORD *)(32LL * (v23 + v12) + *(_QWORD *)(a1 + 16) + 2064);
        if ( v25 > 0x243 && v22 != 1 )
        {
          v28 = 0;
          if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
          {
            do
            {
              if ( v28 != v23 )
              {
                v29 = *(_QWORD *)(32LL * v28 + *(_QWORD *)(a1 + 16) + 2056);
                if ( v29 )
                {
                  v30 = (unsigned __int16)*(_DWORD *)(v29 + 24) + *(unsigned __int16 *)(v29 + 26);
                  if ( v30 - 1 > (unsigned int)v24 )
                  {
                    v24 = v30;
                    if ( v26 == v30 )
                      break;
                  }
                }
              }
              ++v28;
            }
            while ( v28 < v22 );
          }
        }
        v31 = v26 - v24;
        if ( v31 )
        {
          if ( v25 > 0x243 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v18 + 28) < v22 )
              v22 = (unsigned __int16)*(_DWORD *)(v18 + 28);
            v61 = v22;
          }
          if ( v18 != v27 )
          {
            do
            {
              if ( v31 > 0 && !(unsigned int)Move_ep(v18, -v31, v4, v24, *a3, &v59) )
                break;
              v32 = v18;
              v18 = *(_QWORD *)(32LL * (v12 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
              for ( k = *(_QWORD *)(v18 + 40); k != v32; k = *(_QWORD *)(k + 40) )
                v18 = k;
            }
            while ( v18 != v27 );
            v22 = v61;
          }
        }
        v34 = *(_QWORD *)(a1 + 16);
        v35 = 32LL * (v12 + *(unsigned __int8 *)(a1 + 30));
        v18 = *(_QWORD *)(*(_QWORD *)(v35 + v34 + 2064) + 40LL);
        v19 = *(_QWORD *)(*(_QWORD *)(v35 + v34 + 2072) + 40LL);
        if ( !v18 )
        {
          v18 = *(_QWORD *)(v35 + v34 + 2072);
          if ( *(_QWORD *)(v35 + v34 + 2056) )
            v18 = *(_QWORD *)(v35 + v34 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v36 = *(_QWORD *)(a1 + 16);
        v37 = 32LL * (v12 + *(unsigned __int8 *)(a1 + 30));
        if ( v18 == *(_QWORD *)(v37 + v36 + 2072) )
        {
          v38 = *(_QWORD *)(v37 + v36 + 2064);
          if ( *(_QWORD *)(v38 + 40) )
          {
            v18 = *(_QWORD *)(v38 + 40);
          }
          else if ( *(_QWORD *)(v37 + v36 + 2056) )
          {
            v18 = *(_QWORD *)(v37 + v36 + 2056);
          }
        }
      }
      if ( v19 )
      {
        v39 = a2;
        while ( 1 )
        {
          v40 = *(unsigned __int16 *)(v19 + 26);
          v41 = (unsigned __int16)*(_DWORD *)(v19 + 28);
          v42 = *(unsigned __int16 *)(v18 + 26) + (unsigned __int16)*(_DWORD *)(v18 + 24);
          if ( v22 <= v41 && *(_BYTE *)(v21 + 30) == *(_BYTE *)(v19 + 30) )
          {
            v43 = v40 - v42;
            if ( v43 <= 0 )
              goto LABEL_107;
            v44 = Move_ep(v19, -v43, v39, (unsigned int)-v43, *a3, &v59);
          }
          else
          {
            if ( v41 == 1
              || (v45 = (unsigned __int16)*(_DWORD *)(a1 + 28), v45 == 1)
              || (v41 < v45 ? (v46 = a1, v47 = v19) : (v46 = v19, v47 = a1),
                  *(unsigned __int8 *)(v46 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v47 + 28) == *(unsigned __int8 *)(v47 + 30)) )
            {
              v48 = v22 / v41;
            }
            else
            {
              v48 = 0x20 / v41;
            }
            v49 = *(unsigned __int8 *)(v19 + 30);
            v50 = 0;
            if ( v48 )
            {
              v51 = *(unsigned __int8 *)(v21 + 30);
              do
              {
                if ( v49 != v51 )
                {
                  v52 = *(_QWORD *)(a1 + 16);
                  v53 = 32LL * v49;
                  v54 = *(_QWORD *)(*(_QWORD *)(v53 + v52 + 2064) + 40LL);
                  v55 = *(_QWORD *)(*(_QWORD *)(v53 + v52 + 2072) + 40LL);
                  if ( !v54 )
                  {
                    v54 = *(_QWORD *)(v53 + v52 + 2072);
                    if ( *(_QWORD *)(v53 + v52 + 2056) )
                      v54 = *(_QWORD *)(v53 + v52 + 2056);
                  }
                  while ( v55 && v55 != v19 )
                  {
                    v54 = v55;
                    v55 = *(_QWORD *)(v55 + 40);
                  }
                  v56 = (unsigned __int16)*(_DWORD *)(v54 + 24) + *(unsigned __int16 *)(v54 + 26);
                  if ( v56 - 1 > v42 )
                  {
                    v42 = v56;
                    if ( v40 == v56 )
                      break;
                  }
                }
                ++v50;
                v49 += (unsigned __int16)*(_DWORD *)(v19 + 28);
              }
              while ( v50 < v48 );
              v22 = v61;
            }
            v57 = v40 - v42;
            if ( v57 <= 0 )
            {
LABEL_107:
              v12 = v60;
              v4 = a2;
              break;
            }
            v44 = Move_ep(v19, -v57, a2, (unsigned int)-v57, *a3, &v59);
            v39 = a2;
          }
          if ( v44 )
          {
            v21 = v19;
            v58 = (unsigned __int16)*(_DWORD *)(v19 + 28);
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
            if ( v22 > v58 )
              v22 = v58;
            v61 = v22;
            if ( v19 )
              continue;
          }
          goto LABEL_107;
        }
      }
      --v12;
    }
    *(_WORD *)(a1 + 24) = 0;
    return 1LL;
  }
  if ( *(_DWORD *)(v7 + 1040) != 2 )
    goto LABEL_14;
  for ( m = *(char *)(a1 + 31) + 8 * (unsigned int)*(unsigned __int8 *)(a1 + 30);
        (unsigned int)m < 0x100;
        m = (unsigned __int16)*(_DWORD *)(a1 + 28) + (unsigned int)m )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * m) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
  }
LABEL_13:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
