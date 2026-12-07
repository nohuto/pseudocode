/*
 * XREFs of MiGetBestPageToZero
 * Callers:
 *     MiGetSinglePageToZero
 * Callees:
 *     MiSetPageZeroInProgress
 */

__int64 __fastcall MiGetBestPageToZero(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // rax
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // r12
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned int v17; // r11d
  __int64 v18; // r10
  __int64 v19; // r14
  ULONG v20; // r13d
  ULONG v21; // r15d
  unsigned int v22; // edx
  ULONG v23; // esi
  __int64 v24; // r14
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r8
  unsigned int v29; // esi
  unsigned __int64 v30; // rcx
  __int64 v31; // rcx
  char v32; // r15
  unsigned int v33; // ebx
  __int64 v34; // r13
  _QWORD *v35; // r11
  unsigned __int64 v36; // rdi
  __int64 v37; // r14
  ULONG v38; // r10d
  ULONG v39; // r12d
  unsigned int v40; // edx
  ULONG v41; // esi
  int v42; // r15d
  __int64 v43; // r14
  unsigned __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // r8
  unsigned int v47; // esi
  unsigned __int64 v48; // rcx
  unsigned int v49; // ecx
  char v50; // al
  unsigned int v51; // ecx
  char v52; // al
  __int64 v53; // [rsp+20h] [rbp-40h]
  __int64 v54; // [rsp+20h] [rbp-40h]
  __int64 v55; // [rsp+28h] [rbp-38h]
  __int64 v56; // [rsp+30h] [rbp-30h] BYREF
  __int64 v57; // [rsp+38h] [rbp-28h]
  __int64 *v58; // [rsp+40h] [rbp-20h]
  int v59; // [rsp+48h] [rbp-18h]
  unsigned int v60; // [rsp+4Ch] [rbp-14h]
  int v61; // [rsp+50h] [rbp-10h]
  int v62; // [rsp+54h] [rbp-Ch]
  __int64 v63; // [rsp+58h] [rbp-8h]
  unsigned int v64; // [rsp+A8h] [rbp+48h]
  ULONG v65; // [rsp+A8h] [rbp+48h]
  int v66; // [rsp+B0h] [rbp+50h]
  unsigned int v67; // [rsp+B0h] [rbp+50h]
  unsigned __int64 v68; // [rsp+B8h] [rbp+58h]

  v3 = (unsigned __int64)(HIWORD(a3) & 3) << 10;
  v57 = 0LL;
  v6 = a3 >> 8;
  v62 = 0;
  if ( (unsigned __int8)byte_140E2DAD8 > 1u )
  {
    v7 = 16LL * ((a3 >> 8) & 1) + 14072;
  }
  else
  {
    v7 = v3 | 0x10;
  }
  result = *(_QWORD *)(a2 + v7);
  if ( result )
  {
    v63 = a1;
    v58 = &MiFreeThenFree;
    v56 = a2;
    v59 = 1;
    v60 = a3;
    v61 = 0;
    result = MiSetPageZeroInProgress(&v56);
    if ( !result )
    {
      v68 = v3 + a2;
      v9 = (a3 >> 15) & 1;
      v10 = (a3 >> 18) & 3;
      v11 = HIWORD(a3) & 3;
      if ( (unsigned __int8)byte_140E2DAD8 > 1u )
      {
        v12 = v6 & 1;
      }
      else
      {
        v12 = 0LL;
      }
      v13 = 0LL;
      v14 = 0LL;
      v15 = v11;
      v16 = v60;
      v17 = (unsigned __int8)v60;
      v18 = HIWORD(v60) & 3;
      v64 = (unsigned __int8)v60;
      v53 = v18;
      v57 = *(_QWORD *)(a2 + 8 * (v10 + v12 + 4 * v9 + 2 * (v12 + 4 * v9) + (v15 << 7)) + 848);
      v19 = 0LL;
      v20 = *(&MiState + v18 + 1152);
      v21 = v20;
      v55 = 32 * ((unsigned int)v9 + 4LL + v10 + 2LL * (unsigned int)v9);
      v22 = (unsigned __int8)v60 % v20;
      v23 = v22;
      v66 = v61 & 0x40;
      if ( (v61 & 0x40) != 0 )
      {
        v49 = v22 & 0xF;
        do
        {
          v50 = v49;
          v49 += 16;
          v19 |= 1LL << (v50 & 0x3F);
        }
        while ( v49 < 0x40 && v49 < v20 );
      }
      v24 = ~v19;
LABEL_11:
      while ( 2 )
      {
        v25 = v68;
        do
        {
          v26 = (unsigned __int64)v23 >> 6;
          v27 = (_QWORD *)(*(_QWORD *)(v25 + v55 + 24) + 8 * v26);
          if ( (_QWORD *)v13 != v27 )
          {
            v13 = *(_QWORD *)(v25 + v55 + 24) + 8 * v26;
            v28 = *v27 & ~((1LL << v23) - 1) & v24;
            if ( !v66 )
            {
              v28 = *v27 & ~((1LL << v23) - 1);
            }
            if ( (v23 & 0xFFFFFFC0) == (unsigned __int64)(v21 & 0xFFFFFFC0) )
            {
              v14 = v28 & ((1LL << v21) - 1);
            }
            else
            {
              v14 = v28;
            }
            v25 = v68;
          }
          v29 = v23 & 0xFFFFFFC0;
          if ( v14 )
          {
            _BitScanForward64(&v30, v14);
            v23 = v30 + v29;
            v16 ^= (unsigned __int8)(v23 ^ v16);
            v60 = v16;
            v14 &= ~(1LL << v30);
            v31 = MiSetPageZeroInProgress(&v56);
            if ( v31 )
            {
              return v31;
            }
            v18 = v53;
            v17 = v64;
            goto LABEL_11;
          }
          v23 = v29 + 64;
        }
        while ( v23 < v21 );
        if ( v17 % *(&MiState + v18 + 1152) && v21 == v20 )
        {
          v13 = 0LL;
          v21 = v17 % *(&MiState + v18 + 1152);
          v23 = 0;
          continue;
        }
        break;
      }
      v32 = v61;
      v31 = 0LL;
      if ( (v61 & 0x400) == 0 && (v61 & 2) != 0 )
      {
        v33 = v60;
        v34 = HIWORD(v60) & 3;
        v67 = (unsigned __int8)v60;
        v35 = 0LL;
        v36 = 0LL;
        v61 |= 0x400u;
        v37 = 0LL;
        v54 = 0LL;
        v38 = *(&MiState + v34 + 1152);
        v39 = v38;
        v40 = (unsigned __int8)v60 % v38;
        v65 = v38;
        v41 = v40;
        v42 = v32 & 0x40;
        if ( v42 )
        {
          v51 = v40 & 0xF;
          do
          {
            v52 = v51;
            v51 += 16;
            v37 |= 1LL << (v52 & 0x3F);
          }
          while ( v51 < 0x40 && v51 < v38 );
        }
        v43 = ~v37;
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              v44 = (unsigned __int64)v41 >> 6;
              v45 = (_QWORD *)(*(_QWORD *)(v25 + v55 + 24) + 8 * v44);
              if ( v35 != v45 )
              {
                v54 = *(_QWORD *)(v25 + v55 + 24) + 8 * v44;
                v35 = (_QWORD *)v54;
                v46 = *v45 & ~((1LL << v41) - 1) & v43;
                if ( !v42 )
                {
                  v46 = *v45 & ~((1LL << v41) - 1);
                }
                if ( (v41 & 0xFFFFFFC0) == (unsigned __int64)(v39 & 0xFFFFFFC0) )
                {
                  v36 = v46 & ((1LL << v39) - 1);
                }
                else
                {
                  v36 = v46;
                }
                v25 = v68;
              }
              v47 = v41 & 0xFFFFFFC0;
              if ( !v36 )
              {
                break;
              }
              _BitScanForward64(&v48, v36);
              v41 = v48 + v47;
              v33 ^= (unsigned __int8)(v41 ^ v33);
              v60 = v33;
              v36 &= ~(1LL << v48);
              v31 = MiSetPageZeroInProgress(&v56);
              if ( v31 )
              {
                return v31;
              }
              v38 = v65;
              v35 = (_QWORD *)v54;
              v25 = v68;
            }
            v41 = v47 + 64;
          }
          while ( v41 < v39 );
          if ( !(v67 % *(&MiState + v34 + 1152)) || v39 != v38 )
          {
            break;
          }
          v35 = 0LL;
          v39 = v67 % *(&MiState + v34 + 1152);
          v54 = 0LL;
          v41 = 0;
        }
        return 0LL;
      }
      return v31;
    }
  }
  return result;
}
