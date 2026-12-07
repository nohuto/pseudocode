/*
 * XREFs of RtlpFindVersionResource
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z
 * Callees:
 *     RtlpCheckBounds
 */

__int64 __fastcall RtlpFindVersionResource(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // r11
  unsigned __int64 v12; // rax
  _WORD *v13; // rcx
  int v14; // edx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // r11
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // r11d
  __int64 v24; // rsi
  __int64 v25; // rdi
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r9
  unsigned int v28; // r11d
  __int64 v29; // rbp
  unsigned __int64 v30; // r14
  __int64 v31; // r15
  __int64 v32; // r12
  unsigned __int64 v33; // r11
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r11
  __int64 v38; // r11
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r9
  __int64 v41; // r11
  __int64 v42; // r11
  __int64 v43; // r11
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r9
  __int64 v46; // r11
  unsigned int *v47; // rcx
  __int64 v48; // r8

  v2 = a2;
  v3 = 0LL;
  if ( !a2 )
  {
    v2 = ~(unsigned __int64)&_ImageBase;
  }
  if ( RtlpCheckBounds((unsigned __int64)&_ImageBase, v2, (unsigned __int64)&_ImageBase, v2)
    && RtlpCheckBounds(v4, 0x40uLL, v5, v6)
    && LOWORD(_ImageBase.unused) == 23117
    && (int)off_18000003C < v8
    && RtlpCheckBounds((unsigned __int64)off_18000003C + v7, 0x108uLL, v7, v8)
    && *(_DWORD *)v11 == 17744 )
  {
    v12 = *(unsigned __int16 *)(v11 + 20);
    if ( v12 < v10 )
    {
      v13 = (_WORD *)(v11 + 24);
      if ( *(_WORD *)(v11 + 24) == 267 )
      {
        if ( (unsigned int)v12 < 0x60 || !RtlpCheckBounds((unsigned __int64)v13, 0xE0uLL, v9, v10) )
        {
          return v3;
        }
        v18 = *(_DWORD *)(v17 + 116);
        v19 = (unsigned int)(v14 - 88);
        v20 = (unsigned int)(v19 + 4);
      }
      else
      {
        if ( *v13 != 523 || (unsigned int)v12 < 0x70 || !RtlpCheckBounds((unsigned __int64)v13, 0xF0uLL, v9, v10) )
        {
          return v3;
        }
        v18 = *(_DWORD *)(v17 + 132);
        v19 = (unsigned int)(v21 - 88);
        v20 = (unsigned int)(v19 + 4);
      }
      if ( v18 > 2 )
      {
        v22 = *(unsigned int *)(v17 + v19);
        if ( (_DWORD)v22 )
        {
          v23 = *(_DWORD *)(v17 + v20);
          if ( v23 )
          {
            v24 = v22 + v15;
            v25 = (unsigned int)v22;
            if ( v22 + v15 )
            {
              if ( RtlpCheckBounds(v22 + v15, v23, v15, v16) && v28 >= 0x10 )
              {
                v29 = v25 + v26;
                if ( *(_WORD *)(v25 + v26 + 14) )
                {
                  v30 = *(unsigned __int16 *)(v29 + 14);
                  v31 = v25 + v26;
                  v32 = v25 + v26 + 16;
                  v33 = 0LL;
                  v34 = v32 + 8LL * *(unsigned __int16 *)(v25 + v26 + 12);
                  v35 = 16LL;
                  while ( v33 < v30 )
                  {
                    if ( !RtlpCheckBounds(v34, 8uLL, v26, v27) )
                    {
                      return v3;
                    }
                    v35 = (unsigned int)(v36 + 8);
                    if ( *(_WORD *)v34 == (_WORD)v36 + 8 )
                    {
                      goto LABEL_31;
                    }
                    v34 += v36;
                    v33 = v37 + 1;
                  }
                  if ( v33 == v30 )
                  {
                    return v3;
                  }
LABEL_31:
                  v38 = *(unsigned int *)(v34 + 4);
                  if ( (int)v38 >= 0
                    || (LODWORD(v38) = v38 & 0x7FFFFFFF, RtlpCheckBounds(v38 + v24, v35, v26, v27))
                    && (*(_WORD *)(v41 + v29 + 14) || *(_WORD *)(v41 + v31 + 12))
                    && RtlpCheckBounds(v41 + v32, 8uLL, v39, v40)
                    && ((v43 = *(unsigned int *)(v42 + v25 + v26 + 20), (int)v43 >= 0)
                     || (LODWORD(v43) = v43 & 0x7FFFFFFF, RtlpCheckBounds(v43 + v24, 0x10uLL, v26, v27))
                     && (*(_WORD *)(v46 + v29 + 14) || *(_WORD *)(v46 + v31 + 12))
                     && RtlpCheckBounds(v46 + v32, 8uLL, v44, v45)) )
                  {
                    if ( RtlpCheckBounds(v24 + *(unsigned int *)(v34 + 4), 0x10uLL, v26, v27) )
                    {
                      return v48 + *v47;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
