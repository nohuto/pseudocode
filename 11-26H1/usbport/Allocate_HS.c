/*
 * XREFs of Allocate_HS @ 0x180024B94
 * Callers:
 *     Move_ep @ 0x180024A54 (Move_ep.c)
 *     Allocate_time_for_endpoint @ 0x18002D414 (Allocate_time_for_endpoint.c)
 * Callees:
 *     Allocate_check @ 0x1800250C4 (Allocate_check.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  __int64 v2; // r9
  int v3; // r15d
  __int64 v4; // r11
  unsigned int v5; // r12d
  unsigned int v6; // edx
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // edi
  unsigned int v10; // esi
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned __int8 *v14; // r9
  __int64 v15; // r8
  int v16; // ebp
  unsigned int v17; // ebx
  int *v18; // r13
  int v19; // r14d
  __int64 v20; // r15
  unsigned int v21; // edi
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r10
  __int64 v25; // r8
  unsigned int v26; // edx
  unsigned int v27; // eax
  bool v28; // cc
  int v29; // eax
  __int64 v30; // rcx
  unsigned int v31; // ebp
  int v32; // edx
  __int64 v33; // r10
  int v34; // ebx
  unsigned int v35; // esi
  bool v36; // cf
  int v37; // eax
  __int64 v39; // r10
  int v40; // ebx
  __int64 v41; // rsi
  unsigned int v42; // r8d
  int v43; // r8d
  __int64 v44; // rdx
  int v45; // ecx
  __int64 v46; // rdx
  unsigned int v47; // eax
  unsigned int v48; // r8d
  int v49; // eax
  int v50; // eax
  int v51; // ebx
  unsigned int v52; // r10d
  unsigned int v53; // esi
  __int64 v54; // rdx
  int v55; // eax
  unsigned int v56; // [rsp+70h] [rbp+8h]
  __int64 v58; // [rsp+88h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v4 = a1;
  v5 = 1;
  v58 = *(_QWORD *)(v2 + 3072);
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  v6 = (*(unsigned __int16 *)(a1 + 26) + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24)) / 0xBC + 1;
  v7 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v2 + 3072) + 1032LL);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    v9 = 0;
    if ( v7 != 3 )
      v9 = v8 + 36;
    v56 = v9;
    v10 = v8 + 58;
    if ( !v3 )
    {
      if ( v7 == 3 )
      {
        *(_DWORD *)(a1 + 32) = (*(_DWORD *)(a1 + 32) ^ ((unsigned __int8)*(_DWORD *)(a1 + 32) ^ (unsigned __int8)((unsigned __int16)*(_DWORD *)(a1 + 4) / 0xBCu + 1)) & 0xF) & 0xFFFFFF0F;
        goto LABEL_11;
      }
      v12 = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | 0x21;
      v49 = *(char *)(v4 + 31) + 1;
      *(_DWORD *)(v4 + 32) = v12;
      if ( v49 < 6 )
        goto LABEL_62;
    }
  }
  else
  {
    v9 = v8 + 38;
    v56 = v8 + 38;
    v10 = v8 + 39;
    if ( v7 == 3 )
    {
      if ( v3 )
        goto LABEL_11;
      v11 = *(char *)(a1 + 31);
      v12 = (*(_DWORD *)(a1 + 32) & 0xFFFFFFF0 | 1) ^ ((*(_DWORD *)(a1 + 32) & 0xFFFFFFF0 | 1) ^ (16 * (v6 - v11) - 16)) & 0xF0;
      *(_DWORD *)(v4 + 32) = v12;
      if ( v6 <= 6 )
      {
        v13 = v12 + 16;
        if ( v11 != -1 )
          v13 = v12 + 32;
        goto LABEL_63;
      }
      if ( v6 == 7 && v11 != -1 )
      {
LABEL_62:
        v13 = v12 + 16;
LABEL_63:
        *(_DWORD *)(v4 + 32) = v12 ^ (v12 ^ v13) & 0xF0;
      }
    }
    else
    {
      v56 = v8 + 38;
      if ( !v3 )
      {
        v12 = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | 0x21;
        v56 = v8 + 38;
        v50 = *(char *)(v4 + 31) + 1;
        *(_DWORD *)(v4 + 32) = v12;
        if ( v50 < 6 )
        {
          v56 = v8 + 38;
          goto LABEL_62;
        }
      }
    }
  }
LABEL_11:
  v14 = (unsigned __int8 *)(v4 + 30);
  v15 = v4 + 28;
  v16 = *(char *)(v4 + 31);
  v17 = v3 + *(unsigned __int8 *)(v4 + 30);
  if ( v16 == -1 )
  {
    v16 = 7;
    if ( v17 )
      --v17;
    else
      v17 = 31;
  }
  v18 = (int *)(v4 + 32);
  v19 = *(_DWORD *)(v4 + 32);
  if ( (v19 & 0xF) != 0 )
  {
    v20 = v16;
    v21 = 0;
    do
    {
      v22 = Allocate_check(v58 + 4 * (v16 + 8LL * v17), v10, 7000LL);
      v23 = *(_QWORD *)(v4 + 16);
      v25 = v20 + 8 * v24;
      v26 = v22 != 0 ? v5 : 0;
      v27 = *(_DWORD *)(v23 + 4 * v25 + 1024) + 1;
      v5 = 0;
      v28 = v27 <= 0x10;
      *(_DWORD *)(v23 + 4 * v25 + 1024) = v27;
      v29 = v16 + 1;
      if ( v28 )
        v5 = v26;
      v30 = v20 + 1;
      if ( v29 > 7 )
        v17 = ((_BYTE)v17 + 1) & 0x1F;
      v19 = *v18;
      ++v21;
      v16 = 0;
      v20 = 0LL;
      if ( v29 <= 7 )
      {
        v16 = v29;
        v20 = v30;
      }
    }
    while ( v21 < (*v18 & 0xFu) );
    v9 = v56;
    v15 = v4 + 28;
    v3 = a2;
    v14 = (unsigned __int8 *)(v4 + 30);
    v18 = (int *)(v4 + 32);
  }
  v31 = 0;
  LOBYTE(v32) = v19;
  if ( (v19 & 0xF0) != 0 )
  {
    v33 = v3 + (unsigned int)*v14;
    v34 = *(char *)(v15 + 3) + (v19 & 0xF) + 1;
    v35 = 0;
    do
    {
      v36 = (unsigned int)Allocate_check(v58 + 4 * (v34 + 8 * v33), v9, 7000LL) != 0;
      v37 = v34 + 1;
      v5 &= -v36;
      if ( v34 + 1 > 7 )
        v33 = ((_BYTE)v33 + 1) & 0x1F;
      v32 = *v18;
      ++v35;
      v34 = 0;
      if ( v37 <= 7 )
        v34 = v37;
    }
    while ( v35 < (unsigned __int8)v32 >> 4 );
    v3 = a2;
    v15 = v4 + 28;
    v14 = (unsigned __int8 *)(v4 + 30);
    v18 = (int *)(v4 + 32);
  }
  if ( (*(_DWORD *)(v4 + 8) & 0x10) != 0 )
  {
    v51 = *(char *)(v15 + 3);
    v52 = v3 + *v14;
    if ( v51 == -1 )
    {
      v51 = 7;
      if ( v52 )
        --v52;
      else
        v52 = 31;
    }
    v53 = 0;
    if ( (v32 & 0xF) != 0 )
    {
      do
      {
        v54 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) - v31;
        if ( (unsigned int)v54 > 0xBC )
          v54 = 188LL;
        v36 = (unsigned int)Allocate_check(v58 + 4 * (v51 + 8LL * v52), v54, 7000LL) != 0;
        v55 = v51 + 1;
        v5 &= -v36;
        if ( v51 + 1 > 7 )
          v52 = ((_BYTE)v52 + 1) & 0x1F;
        v51 = 0;
        ++v53;
        v31 += 188;
        if ( v55 <= 7 )
          v51 = v55;
      }
      while ( v53 < (*(_DWORD *)(v4 + 32) & 0xFu) );
    }
  }
  else if ( (v32 & 0xF0) != 0 )
  {
    v39 = v3 + (unsigned int)*v14;
    v40 = *(char *)(v15 + 3) + (v32 & 0xF) + 1;
    v41 = v40;
    do
    {
      v42 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * (v41 + 8 * v39));
      if ( v42 < 0xBC )
      {
        v46 = 188 - v42;
        v47 = v46;
        v48 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
        if ( !(_DWORD)v46 )
          v47 = 0;
        if ( v47 < v48 )
        {
          if ( !(_DWORD)v46 )
            v46 = 0LL;
        }
        else
        {
          v46 = v48;
        }
        v5 &= -((unsigned int)Allocate_check(v58 + 4 * (8 * v39 + v40), v46, 7000LL) != 0);
      }
      v43 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) < 0xBCu )
        v43 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
      v44 = v41 + 1;
      *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * (v41 + 8 * v39)) += v43;
      v45 = v40 + 1;
      if ( v40 + 1 > 7 )
        v39 = ((_BYTE)v39 + 1) & 0x1F;
      ++v31;
      v40 = 0;
      v41 = 0LL;
      if ( v45 <= 7 )
      {
        v40 = v45;
        v41 = v44;
      }
    }
    while ( v31 < (((unsigned int)*v18 >> 4) & 0xF) );
  }
  return v5;
}
