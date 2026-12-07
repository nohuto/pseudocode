/*
 * XREFs of RtlFindClearBitsEx
 * Callers:
 *     RtlFindClearBitsAndSetEx
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlFindClearBitsEx(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v6; // r9
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r10
  unsigned __int64 i; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 *v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // r10
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  unsigned __int64 *v18; // rax
  bool v19; // zf
  __int64 v20; // r8
  unsigned __int64 *v21; // r8
  __int64 v22; // rax
  unsigned int v23; // r9d
  unsigned __int64 *v24; // rbx
  __int64 v25; // rax
  unsigned int v26; // r10d
  unsigned __int64 v27; // r9
  __int64 v28; // rcx
  unsigned __int64 *v29; // r10
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // r9

  v3 = *a1;
  if ( a2 )
  {
    v8 = a1[1];
    v9 = v3 - 1;
    for ( i = a3 & -(__int64)(a3 < *a1); ; i = 0LL )
    {
      if ( v9 - i + 1 < a2 )
      {
LABEL_6:
        v6 = -1LL;
        goto LABEL_69;
      }
      v11 = v9 - a2 + 1;
      v12 = v8 + 8 * (v11 >> 6);
      v13 = (unsigned __int64 *)(v8 + 8 * (i >> 6));
      v14 = *v13 | ((1LL << i) - 1);
      if ( a2 <= 0x7F )
      {
        break;
      }
      v15 = v12 + 8;
      if ( (v11 & 0x3F) == 0 )
      {
        v15 = v8 + 8 * (v11 >> 6);
      }
      if ( v14 )
      {
        if ( *++v13 )
        {
          goto LABEL_14;
        }
        _BitScanReverse64(&v17, v14);
        v16 = 63 - v17;
      }
      else
      {
        v16 = 0;
      }
LABEL_19:
      v6 = ((__int64)((__int64)v13 - v8) >> 3 << 6) - v16;
      if ( v6 > v11 )
      {
        goto LABEL_6;
      }
      v21 = &v13[(a2 - v16) >> 6];
      while ( ++v13 != v21 )
      {
        if ( *v13 )
        {
          goto LABEL_14;
        }
      }
      if ( (((_BYTE)a2 - (_BYTE)v16) & 0x3F) != 0 )
      {
        v19 = !_BitScanForward64((unsigned __int64 *)&v22, *v13);
        if ( v19 )
        {
          LODWORD(v22) = 64;
        }
        if ( (unsigned int)v22 < (((_BYTE)a2 - (_BYTE)v16) & 0x3Fu) )
        {
LABEL_14:
          while ( (unsigned __int64)v13 <= v15 )
          {
            v18 = v13++;
            if ( !*v13 )
            {
              v19 = !_BitScanReverse64((unsigned __int64 *)&v20, *v18);
              if ( v19 )
              {
                v16 = 64;
              }
              else
              {
                v16 = 63 - v20;
              }
              goto LABEL_19;
            }
          }
          goto LABEL_6;
        }
      }
LABEL_68:
      if ( v6 != -1LL )
      {
        return v6;
      }
LABEL_69:
      if ( !i )
      {
        return v6;
      }
      v35 = a2 + a3;
      if ( a2 + a3 > v3 )
      {
        v35 = v3;
      }
      v9 = v35 - 1;
    }
    if ( a2 < 0x40 )
    {
      if ( a2 > 1 )
      {
        v23 = 0;
        v24 = (unsigned __int64 *)(v8 + 8 * (v9 >> 6));
        while ( v14 != -1 )
        {
LABEL_36:
          v19 = !_BitScanForward64((unsigned __int64 *)&v25, v14);
          if ( v19 )
          {
            LODWORD(v25) = 64;
          }
          if ( v23 + (unsigned int)v25 >= a2 )
          {
            v28 = -(__int64)v23;
LABEL_66:
            v6 = ((__int64)((__int64)v13 - v8) >> 3 << 6) + v28;
            goto LABEL_67;
          }
          v26 = a2;
          v27 = ~v14;
          while ( 1 )
          {
            v27 &= v27 >> (v26 >> 1);
            if ( !v27 )
            {
              break;
            }
            v26 -= v26 >> 1;
            if ( v26 <= 1 )
            {
              _BitScanForward64((unsigned __int64 *)&v28, v27);
              goto LABEL_66;
            }
          }
          if ( v13 == v24 )
          {
            goto LABEL_6;
          }
          v19 = !_BitScanReverse64((unsigned __int64 *)&v34, v14);
          if ( v19 )
          {
            v23 = 64;
          }
          else
          {
            v23 = 63 - v34;
          }
          v14 = *++v13;
        }
        while ( 1 )
        {
          if ( (unsigned __int64)++v13 > v12 )
          {
            goto LABEL_6;
          }
          v14 = *v13;
          if ( *v13 != -1LL )
          {
            v23 = 0;
            goto LABEL_36;
          }
        }
      }
      while ( v14 == -1 )
      {
        if ( (unsigned __int64)++v13 > v12 )
        {
          goto LABEL_6;
        }
        v14 = *v13;
      }
      _BitScanForward64(&v36, ~v14);
      v6 = ((__int64)((__int64)v13 - v8) >> 3 << 6) + v36;
LABEL_67:
      if ( v6 > v11 )
      {
        goto LABEL_6;
      }
      goto LABEL_68;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v29 = v13;
          if ( v14 >= 0 )
          {
            break;
          }
          if ( (unsigned __int64)++v13 > v12 )
          {
            goto LABEL_6;
          }
          v14 = *v13;
        }
        v19 = !_BitScanReverse64((unsigned __int64 *)&v30, v14);
        if ( v19 )
        {
          v31 = 64;
        }
        else
        {
          v31 = 63 - v30;
        }
        v6 = ((__int64)((__int64)v13 - v8) >> 3 << 6) - v31 + 64;
        if ( v6 > v11 )
        {
          goto LABEL_6;
        }
        v32 = a2 - v31;
        if ( a2 == v31 )
        {
          goto LABEL_68;
        }
        v14 = *++v13;
        if ( v32 >= 0x40 )
        {
          break;
        }
LABEL_55:
        v19 = !_BitScanForward64(&v33, v14);
        if ( v19 )
        {
          v33 = 64LL;
        }
        if ( v33 >= v32 )
        {
          goto LABEL_68;
        }
      }
      if ( !v14 )
      {
        v32 -= 64LL;
        if ( !v32 )
        {
          goto LABEL_68;
        }
        v13 = v29 + 2;
        v14 = v29[2];
        goto LABEL_55;
      }
    }
  }
  return a3 & -(__int64)(a3 < *a1) & 0xFFFFFFFFFFFFFFF8uLL;
}
