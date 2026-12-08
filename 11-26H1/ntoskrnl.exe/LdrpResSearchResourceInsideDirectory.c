/*
 * XREFs of LdrpResSearchResourceInsideDirectory
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     Feature_Servicing_LdrpResSearchResourceInsideDirectory_BoundCheck_Fix__private_IsEnabledDeviceUsageNoInline
 *     LdrpGetSectionSize
 *     LdrpResCompareResourceNames
 *     LdrpSectionTableFromVirtualAddress
 *     RtlULongLongSub
 *     RtlULongLongToULong
 */

__int64 __fastcall LdrpResSearchResourceInsideDirectory(
        __int64 a1,
        __int64 a2,
        ULONGLONG a3,
        ULONGLONG a4,
        PIMAGE_NT_HEADERS a5,
        __int64 a6,
        const wchar_t **a7,
        int a8,
        unsigned __int16 *a9,
        unsigned __int64 *a10,
        ULONGLONG *a11,
        int a12,
        _WORD *a13)
{
  __int64 v15; // r11
  unsigned int v16; // edx
  const wchar_t **v17; // rcx
  int v18; // r10d
  int v19; // r8d
  ULONGLONG v20; // rbx
  unsigned int *v21; // rsi
  int v22; // eax
  int v23; // r8d
  __int64 result; // rax
  __int64 v25; // r9
  ULONGLONG v26; // rcx
  unsigned int *v27; // r15
  const wchar_t *v28; // r8
  ULONGLONG v29; // rcx
  int v30; // eax
  unsigned int *v31; // rcx
  unsigned int *v32; // rdx
  int v33; // eax
  int v34; // r15d
  __int64 v35; // rax
  bool v36; // zf
  char v37; // r15
  __int64 v38; // rax
  int v39; // r9d
  int v40; // r10d
  unsigned __int64 v41; // rbx
  ULONGLONG v42; // rdi
  unsigned __int16 Magic; // ax
  unsigned int VirtualAddress; // r9d
  __int64 v45; // r15
  __int64 v46; // rax
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // rdi
  __int64 v50; // rax
  __int64 v51; // r9
  __int64 v52; // r10
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // r11
  __int64 v57; // r9
  ULONGLONG v58; // r13
  unsigned int v59; // r9d
  __int64 v60; // r10
  __int64 v61; // r11
  ULONGLONG v62; // r15
  __int64 v63; // rcx
  ULONGLONG v64; // rax
  unsigned int SectionSize; // r12d
  unsigned int FileAlignment; // ecx
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rdx
  ULONGLONG v70; // r9
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // r11
  ULONGLONG pullResult; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v74; // [rsp+50h] [rbp-D8h]
  int v75; // [rsp+58h] [rbp-D0h]
  ULONG pulResult; // [rsp+5Ch] [rbp-CCh] BYREF
  int v77; // [rsp+60h] [rbp-C8h] BYREF
  ULONGLONG v78; // [rsp+68h] [rbp-C0h]
  unsigned __int64 v79; // [rsp+70h] [rbp-B8h]
  __int16 v80; // [rsp+78h] [rbp-B0h]
  int v81; // [rsp+7Ch] [rbp-ACh]
  int v82; // [rsp+80h] [rbp-A8h]
  ULONGLONG v83; // [rsp+88h] [rbp-A0h]
  unsigned __int64 v84; // [rsp+90h] [rbp-98h]
  int v85; // [rsp+98h] [rbp-90h]
  unsigned int *v86; // [rsp+A0h] [rbp-88h]
  unsigned int *v87; // [rsp+A8h] [rbp-80h]
  __int16 v88; // [rsp+B0h] [rbp-78h]
  unsigned int *v89; // [rsp+B8h] [rbp-70h]
  __int128 v90; // [rsp+C0h] [rbp-68h]
  int v91; // [rsp+D0h] [rbp-58h]
  ULONGLONG v92; // [rsp+D8h] [rbp-50h]
  const wchar_t **v93; // [rsp+E0h] [rbp-48h]
  char v95; // [rsp+138h] [rbp+10h]
  __int64 v96; // [rsp+138h] [rbp+10h]
  char ullSubtrahend; // [rsp+148h] [rbp+20h]
  unsigned int ullSubtrahenda; // [rsp+148h] [rbp+20h]
  char ullSubtrahendb; // [rsp+148h] [rbp+20h]
  int v101; // [rsp+158h] [rbp+30h]
  unsigned __int64 v102; // [rsp+158h] [rbp+30h]

  v15 = a1;
  v77 = 0;
  v90 = 0LL;
  LOWORD(v16) = 0;
  pulResult = 0;
  pullResult = 0LL;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  if ( !a5 )
  {
    return 3221225485LL;
  }
  v17 = a7;
  if ( !a7 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)(a8 - 1) > 3 )
  {
    return 3221225485LL;
  }
  v18 = a12;
  v101 = a12;
  if ( (a12 & 0x8000) != 0 )
  {
    return 3221225485LL;
  }
  v95 = (a12 & 0x1000) != 0;
  if ( (a12 & 0x1000) != 0 && !a3 )
  {
    return 3221225485LL;
  }
  if ( !v15 )
  {
    return 3221225485LL;
  }
  v85 = 0;
  v81 = 0;
  v19 = a8;
  v82 = a8;
  v20 = a4;
  v21 = 0LL;
  v83 = 0LL;
  if ( a13 )
  {
    *a13 = 0;
  }
LABEL_11:
  if ( !v20 || (v22 = v19, v23 = v19 - 1, v82 = v23, v91 = v23, !v22) )
  {
LABEL_95:
    v40 = v18 & 2;
    if ( v21 && !v40 )
    {
      if ( (a12 & 0x1000) != 0
        && ((unsigned __int64)v21 <= a4 || (unsigned __int64)(v21 + 4) > a3 + (v15 & 0xFFFFFFFFFFFFFFFCuLL)) )
      {
        goto LABEL_100;
      }
      v41 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( a13 )
      {
        *a13 = v16;
      }
      if ( (v15 & 1) != 0 )
      {
        Magic = a5->OptionalHeader.Magic;
        if ( Magic == 267 )
        {
          VirtualAddress = a5->OptionalHeader.DataDirectory[0].VirtualAddress;
        }
        else if ( Magic == 523 )
        {
          VirtualAddress = a5->OptionalHeader.DataDirectory[2].VirtualAddress;
        }
        else
        {
          VirtualAddress = 0;
        }
        if ( !VirtualAddress )
        {
          v74 = 0LL;
          return 3221225609LL;
        }
        v45 = VirtualAddress;
        if ( (a12 & 0x1000) != 0 )
        {
          if ( VirtualAddress + v41 < v41 )
          {
            goto LABEL_23;
          }
          pullResult = VirtualAddress + v41;
          if ( RtlULongLongSub(pullResult, a4, &pullResult) < 0 )
          {
            return 3221225595LL;
          }
        }
        v46 = LdrpSectionTableFromVirtualAddress(v41, a3, (__int64)a5, 0LL, VirtualAddress, v95, 0);
        if ( !v46 )
        {
          goto LABEL_116;
        }
        if ( *v21 <= *(_DWORD *)(v46 + 8) )
        {
          v42 = v45 + v41 - a4;
        }
        else
        {
          ullSubtrahenda = *(_DWORD *)(v46 + 12);
          v48 = LdrpSectionTableFromVirtualAddress(v41, a3, (__int64)a5, v47, *v21, v95, v47);
          if ( !v48 )
          {
            goto LABEL_116;
          }
          v49 = *(unsigned int *)(v48 + 12);
          v50 = LdrpSectionTableFromVirtualAddress(v41, a3, (__int64)a5, v47, v49, v95, v47);
          v52 = v50;
          if ( v50 )
          {
            if ( (a12 & 0x1000) != 0 )
            {
              v53 = (unsigned int)v49 - (unsigned __int64)*(unsigned int *)(v50 + 12);
              v54 = v53 + v41;
              if ( v53 + v41 < v41 )
              {
                pullResult = -1LL;
                v55 = -1073741675;
                v54 = -1LL;
              }
              else
              {
                pullResult = v53 + v41;
                v55 = 0;
              }
              if ( v55 < 0 )
              {
                return 3221225595LL;
              }
              if ( v54 + *(unsigned int *)(v52 + 20) < v54 )
              {
                goto LABEL_23;
              }
              pullResult = v54 + *(unsigned int *)(v52 + 20);
            }
            v51 = v49 + v41 + *(unsigned int *)(v52 + 20) - (unsigned __int64)*(unsigned int *)(v52 + 12);
          }
          v56 = ullSubtrahenda;
          if ( (a12 & 0x1000) != 0
            && (RtlULongLongSub(*(unsigned int *)(v52 + 12), ullSubtrahenda, &pullResult) < 0
             || RtlULongLongSub(pullResult, v57 - a4, &pullResult) < 0) )
          {
            return 3221225595LL;
          }
          v42 = v41 + v45 + *(unsigned int *)(v52 + 12) - v56 - v51;
        }
      }
      else
      {
        v42 = 0LL;
      }
      v58 = v21[1];
      if ( (a12 & 0x1000) == 0 )
      {
        v62 = 0LL;
        goto LABEL_152;
      }
      if ( RtlULongLongSub(*v21, v42, &pullResult) < 0 )
      {
        return 3221225595LL;
      }
      v62 = pullResult;
      if ( pullResult < a4 - v61 || pullResult > a3 || !(_DWORD)v58 || v58 > a3 || pullResult + v58 > a3 )
      {
        goto LABEL_100;
      }
      ullSubtrahendb = v60 == 0;
      v63 = LdrpSectionTableFromVirtualAddress(v41, a3, (__int64)a5, 0LL, v59, v95, v60 == 0);
      v96 = v63;
      if ( v63 )
      {
        v64 = *v21;
        v102 = v64 + v58;
        if ( v64 + v58 >= v64 )
        {
          SectionSize = LdrpGetSectionSize(v63, ullSubtrahendb);
          if ( (unsigned int)Feature_Servicing_LdrpResSearchResourceInsideDirectory_BoundCheck_Fix__private_IsEnabledDeviceUsageNoInline() )
          {
            FileAlignment = a5->OptionalHeader.FileAlignment;
            if ( !FileAlignment
              || (FileAlignment & 0x1FF) != 0
              || ((FileAlignment - 1) & FileAlignment) != 0
              || (FileAlignment - SectionSize % FileAlignment) % FileAlignment + SectionSize < SectionSize )
            {
              goto LABEL_100;
            }
            SectionSize += (FileAlignment - SectionSize % FileAlignment) % FileAlignment;
          }
          v67 = *(unsigned int *)(v96 + 12);
          v68 = v67 + SectionSize;
          if ( v68 < v67 || v102 > v68 )
          {
LABEL_100:
            v74 = 0LL;
            return 3221225595LL;
          }
LABEL_152:
          if ( a10 )
          {
            if ( (a12 & 0x1000) != 0 )
            {
              v69 = v41 + v62;
              if ( v41 + v62 < v41 )
              {
                return 3221225595LL;
              }
              v70 = a3;
              if ( v69 > v41 + a3 )
              {
                return 3221225595LL;
              }
              *a10 = v69;
LABEL_159:
              if ( a11 )
              {
                if ( (a12 & 0x1000) != 0 && a10 )
                {
                  v71 = *a10 + v58;
                  if ( v71 < *a10 )
                  {
                    goto LABEL_23;
                  }
                  pullResult = *a10 + v58;
                  if ( v71 > v41 + v70 )
                  {
                    return 3221225595LL;
                  }
                }
                *a11 = v58;
              }
              return 0LL;
            }
            *a10 = v41 + *v21 - v42;
          }
          v70 = a3;
          goto LABEL_159;
        }
      }
LABEL_116:
      v74 = v47;
      return 3221225595LL;
    }
    if ( !v20 || !v40 )
    {
      goto LABEL_42;
    }
    if ( (a12 & 0x1000) != 0 )
    {
      if ( v20 + 24 < v20 )
      {
        pullResult = -1LL;
        goto LABEL_171;
      }
      pullResult = v20 + 24;
      if ( v20 + 24 > a3 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
LABEL_171:
        v78 = 0LL;
        return 3221225595LL;
      }
    }
    if ( a10 )
    {
      if ( (a12 & 0x1000) != 0 )
      {
        v72 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v20 < v72 || v20 > v72 + a3 )
        {
          return 3221225595LL;
        }
      }
      *a10 = v20;
    }
    return 0LL;
  }
  v79 = (unsigned __int64)*v17;
  v84 = v79;
  if ( !v23 && a8 == 3 )
  {
    v83 = v20;
    v92 = v20;
    if ( !a9 )
    {
      return 3221225485LL;
    }
    v85 = *a9;
    v88 = v85;
    v81 = 0;
    v80 = 0;
    if ( (~(_BYTE)v18 & 4) != 0 )
    {
      v79 = a9[2];
      v84 = v79;
    }
  }
  if ( (a12 & 0x1000) != 0 )
  {
    if ( v20 + 24 < v20 )
    {
      goto LABEL_23;
    }
    pullResult = v20 + 24;
    if ( v20 + 24 > a3 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      return 3221225595LL;
    }
  }
  v25 = *(unsigned __int16 *)(v20 + 12);
  if ( *(_WORD *)(v20 + 12) && (a12 & 0x1000) != 0 )
  {
    if ( RtlULongLongToULong(8LL * *(unsigned __int16 *)(v20 + 12), &pulResult) < 0 )
    {
      return 3221225595LL;
    }
    v26 = v20 + pulResult + 16LL;
    if ( v26 < v20 )
    {
      goto LABEL_23;
    }
    pullResult = v20 + pulResult + 16LL;
    if ( v26 > a3 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      return 3221225595LL;
    }
  }
  v27 = (unsigned int *)(v20 + 16);
  *(_QWORD *)&v90 = v20 + 16;
  v87 = (unsigned int *)(v20 + 16);
  v28 = (const wchar_t *)v79;
  if ( (v79 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( (_DWORD)v25 )
    {
      if ( (a12 & 0x1000) != 0 )
      {
        if ( (unsigned int *)((char *)v27 + (int)v25) < v27 )
        {
          goto LABEL_23;
        }
        pullResult = (ULONGLONG)v27 + (int)v25;
      }
      v27 += 2 * v25;
      *(_QWORD *)&v90 = v27;
      v87 = v27;
    }
    LODWORD(v25) = *(unsigned __int16 *)(v20 + 14);
    if ( (a12 & 0x1000) != 0 )
    {
      if ( RtlULongLongToULong(8LL * *(unsigned __int16 *)(v20 + 14), &pulResult) < 0 )
      {
        return 3221225595LL;
      }
      v29 = (ULONGLONG)v27 + pulResult;
      if ( v29 < (unsigned __int64)v27 )
      {
        goto LABEL_23;
      }
      pullResult = (ULONGLONG)v27 + pulResult;
      if ( v29 > a3 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        return 3221225595LL;
      }
      v28 = (const wchar_t *)v79;
    }
  }
  v30 = v25;
  v75 = v25;
  if ( !(_DWORD)v25 )
  {
    v78 = 0LL;
LABEL_42:
    switch ( a8 - v82 )
    {
      case 1:
        return 3221225610LL;
      case 2:
        return 3221225611LL;
      case 3:
        return 3221225988LL;
    }
    return 3221225485LL;
  }
LABEL_46:
  if ( v83 && (v18 & 0x20) != 0 )
  {
    v20 = 0LL;
    v78 = 0LL;
    v21 = (unsigned int *)(a4 + v27[1]);
    if ( (a12 & 0x1000) != 0 )
    {
      if ( (unsigned __int64)v21 < a4 )
      {
        goto LABEL_23;
      }
      pullResult = a4 + v27[1];
    }
    v74 = (__int64)v21;
    v16 = *v27;
    v84 = *v27;
    goto LABEL_95;
  }
LABEL_52:
  v20 = 0LL;
  v78 = 0LL;
  v31 = v27;
  v87 = v27;
  v32 = &v27[2 * v30 - 2];
  v89 = v32;
  v33 = v75;
  v34 = v75;
  while ( 1 )
  {
    if ( v31 > v32 )
    {
      goto LABEL_86;
    }
    LODWORD(v35) = v33 >> 1;
    LODWORD(v84) = v35;
    if ( !(_DWORD)v35 )
    {
      if ( !v34 )
      {
LABEL_86:
        if ( v83 && !v21 )
        {
          if ( (v18 & 4) != 0 )
          {
            LOWORD(v16) = v79;
            goto LABEL_95;
          }
          HIWORD(v39) = HIWORD(v81);
          LOWORD(v39) = v81 + 1;
          v81 = v39;
          v80 = v39;
          if ( (unsigned __int16)v39 < (__int16)v85 )
          {
            v28 = (const wchar_t *)a9[4 * (unsigned __int16)v39 + 2];
            v79 = (unsigned __int64)v28;
            v84 = (unsigned __int64)v28;
            v27 = (unsigned int *)v90;
            v30 = v75;
            goto LABEL_52;
          }
          if ( !*((_BYTE *)a9 + 516) )
          {
            v18 |= 0x20u;
            v101 = v18;
            v27 = (unsigned int *)v90;
            v28 = (const wchar_t *)v79;
            v30 = v75;
            goto LABEL_46;
          }
        }
        v17 = a7 + 1;
        a7 = v17;
        v93 = v17;
        LOWORD(v16) = v79;
        v19 = v82;
        goto LABEL_11;
      }
      result = LdrpResCompareResourceNames(v15, (__int64)v32, a3, v28, a4, v31, v18, &v77);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( !v77 )
      {
        v38 = v87[1];
        if ( (int)v38 >= 0 )
        {
          goto LABEL_67;
        }
LABEL_60:
        if ( (a12 & 0x1000) != 0 )
        {
          if ( v83 )
          {
            return 3221225595LL;
          }
          LODWORD(v38) = v38 & 0x7FFFFFFF;
          v20 = v38 + a4;
          if ( v38 + a4 < a4 )
          {
            goto LABEL_23;
          }
          pullResult = v38 + a4;
        }
        else
        {
          v20 = a4 + (v38 & 0xFFFFFFFF7FFFFFFFuLL);
        }
        v78 = v20;
      }
LABEL_85:
      v15 = a1;
      v18 = v101;
      goto LABEL_86;
    }
    v86 = v31;
    v37 = v34 & 1;
    v36 = v37 == 0;
    ullSubtrahend = v37;
    v34 = v35 - 1;
    v35 = (int)v35;
    if ( v36 )
    {
      v35 = v34;
    }
    v86 = &v31[2 * v35];
    result = LdrpResCompareResourceNames(v15, (__int64)v32, a3, v28, a4, v86, v18, &v77);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !v77 )
    {
      break;
    }
    if ( v77 >= 0 )
    {
      v31 = v86 + 2;
      v87 = v86 + 2;
      v33 = v84;
      v34 = v84;
      v32 = v89;
    }
    else
    {
      v32 = v86 - 2;
      v89 = v86 - 2;
      if ( ullSubtrahend )
      {
        v33 = v84;
        v34 = v84;
      }
      else
      {
        v33 = v34;
      }
      v31 = v87;
    }
    v15 = a1;
    v18 = v101;
    v28 = (const wchar_t *)v79;
  }
  v38 = v86[1];
  if ( (int)v38 < 0 )
  {
    goto LABEL_60;
  }
  v78 = 0LL;
LABEL_67:
  if ( (a12 & 0x1000) == 0 )
  {
    v21 = (unsigned int *)(a4 + v38);
LABEL_84:
    v74 = (__int64)v21;
    goto LABEL_85;
  }
  if ( !v83 )
  {
    return 3221225595LL;
  }
  v21 = (unsigned int *)(a4 + v38);
  if ( a4 + v38 >= a4 )
  {
    pullResult = a4 + v38;
    goto LABEL_84;
  }
LABEL_23:
  pullResult = -1LL;
  return 3221225595LL;
}
