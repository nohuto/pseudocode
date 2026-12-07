/*
 * XREFs of GetPrintableOperandValue
 * Callers:
 *     GetPrintableOperandValue
 *     LocalpGetStringForCondition
 * Callees:
 *     __security_check_cookie
 *     GetPrintableOperandValue
 *     LocalGetStringForSid
 *     memmove
 *     RtlStringCchCopyW
 *     RtlStringCchPrintfW
 *     RtlULongLongToULong
 *     SddlpAlloc
 *     SddlpFree
 *     SddlpReAlloc
 *     ULongAddStringSize
 */

__int64 __fastcall GetPrintableOperandValue(
        unsigned __int8 *a1,
        int a2,
        __int64 a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  unsigned int PrintableOperandValue; // edi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // r13d
  _WORD *v19; // rax
  unsigned __int64 v20; // rbx
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // r12
  unsigned int v26; // r13d
  _WORD *v27; // r8
  __int64 v28; // rcx
  unsigned __int64 v29; // rbx
  wchar_t *v30; // rax
  unsigned int v31; // r12d
  unsigned __int64 v32; // rbx
  _WORD *v33; // rax
  unsigned int v34; // r11d
  unsigned int v35; // r12d
  __int64 v36; // r9
  unsigned int v37; // ecx
  _WORD *v38; // rax
  ULONG v39; // r9d
  int v40; // r10d
  ULONG v41; // r8d
  unsigned __int8 *v42; // rcx
  wchar_t *v43; // rax
  unsigned __int64 v44; // rdx
  int v45; // r9d
  unsigned __int8 *v46; // rax
  __int64 v47; // r10
  __int64 v48; // r13
  unsigned __int8 v49; // r12
  unsigned __int64 v50; // rbx
  unsigned __int8 v51; // r15
  _WORD *v52; // rax
  _WORD *v53; // r11
  __int64 v54; // r11
  wchar_t *v55; // r11
  __int64 v56; // r11
  __int64 v57; // r9
  int v58; // [rsp+20h] [rbp-D1h]
  ULONG pulResult; // [rsp+40h] [rbp-B1h] BYREF
  wchar_t *v60; // [rsp+48h] [rbp-A9h] BYREF
  ULONG v61; // [rsp+50h] [rbp-A1h] BYREF
  ULONG v62; // [rsp+54h] [rbp-9Dh]
  int v63; // [rsp+58h] [rbp-99h]
  int v64; // [rsp+5Ch] [rbp-95h]
  __int64 v65; // [rsp+60h] [rbp-91h]
  __int64 v66; // [rsp+68h] [rbp-89h]
  __int64 v67; // [rsp+70h] [rbp-81h]
  int v68[2]; // [rsp+78h] [rbp-79h]
  wchar_t pszDest[8]; // [rsp+80h] [rbp-71h] BYREF
  _BYTE Sid[80]; // [rsp+90h] [rbp-61h] BYREF

  v67 = a6;
  v66 = a7;
  *(_QWORD *)v68 = a5;
  pulResult = 0;
  v60 = 0LL;
  v61 = 0;
  if ( a1 && a3 && a2 )
  {
    *a4 = 1;
    PrintableOperandValue = 0;
    v13 = *a1 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 12;
            if ( !v17 )
            {
              if ( (unsigned int)(a2 - 1) >= 4 )
              {
                v18 = *(_DWORD *)(a1 + 1);
                *a4 = 5;
                if ( a2 - 5 >= v18 )
                {
                  if ( v18 + 6 >= v18 )
                  {
                    v19 = SddlpAlloc(v18 + 6);
                    *(_QWORD *)a3 = v19;
                    if ( v19 )
                    {
                      *v19 = 34;
                      memmove((void *)(*(_QWORD *)a3 + 2LL), &a1[*a4], v18);
                      v20 = (unsigned __int64)v18 >> 1;
                      *(_WORD *)(*(_QWORD *)a3 + 2 * v20 + 2) = 34;
                      *(_WORD *)(*(_QWORD *)a3 + 2 * v20 + 4) = 0;
                      *a4 += v18;
                      goto LABEL_14;
                    }
                    goto LABEL_20;
                  }
                  return 534;
                }
              }
              return 1336;
            }
            v23 = v17 - 8;
            if ( v23 )
            {
              v24 = v23 - 56;
              if ( !v24 )
              {
                if ( (unsigned int)(a2 - 1) < 4 )
                {
                  return 1336;
                }
                v62 = *(_DWORD *)(a1 + 1);
                v37 = v62;
                *a4 = 5;
                if ( !v37 || a2 - 5 < v37 )
                {
                  return 1336;
                }
                v65 = 6LL;
                v38 = SddlpAlloc(6uLL);
                *(_QWORD *)a3 = v38;
                if ( v38 )
                {
                  v39 = 0;
                  *v38 = 123;
                  v40 = *a4;
                  v26 = 6;
                  v64 = *a4;
                  pulResult = 0;
                  while ( 1 )
                  {
                    v41 = v62;
                    if ( v62 <= v39 )
                    {
                      break;
                    }
                    v42 = &a1[v39 + v40];
                    if ( *v42 == 80 )
                    {
                      PrintableOperandValue = 1336;
                      goto LABEL_14;
                    }
                    PrintableOperandValue = GetPrintableOperandValue(
                                              (_DWORD)v42,
                                              a2 - v39 - v40,
                                              (unsigned int)&v60,
                                              (_DWORD)a4,
                                              *(__int64 *)v68,
                                              v67,
                                              v66,
                                              a8);
                    if ( PrintableOperandValue )
                    {
                      goto LABEL_14;
                    }
                    v63 = *a4;
                    if ( ULongAddStringSize((unsigned int)v65, (__int64)v60, &v61) < 0 )
                    {
                      goto LABEL_27;
                    }
                    v26 = v61 + 4;
                    if ( v61 + 4 < v61 )
                    {
                      goto LABEL_27;
                    }
                    v27 = *(_WORD **)a3;
                    v28 = -1LL;
                    v61 += 4;
                    do
                    {
                      ++v28;
                    }
                    while ( v27[v28] );
                    v43 = (wchar_t *)SddlpReAlloc(2 * v28, v26, v27);
                    *(_QWORD *)a3 = v43;
                    if ( !v43 )
                    {
                      goto LABEL_20;
                    }
                    if ( RtlStringCchPrintfW(
                           &v43[((unsigned __int64)(unsigned int)v65 >> 1) - 2],
                           (unsigned __int64)(v26 - (unsigned int)v65 + 4) >> 1,
                           L"%ls, ",
                           v60) < 0 )
                    {
                      goto LABEL_76;
                    }
                    pulResult += v63;
                    SddlpFree(v60);
                    v39 = pulResult;
                    v40 = v64;
                    v60 = 0LL;
                    LODWORD(v65) = v26;
                  }
                  v44 = (unsigned __int64)v26 >> 1;
                  *(_WORD *)(*(_QWORD *)a3 + 2 * v44 - 8) = 125;
                  *(_WORD *)(*(_QWORD *)a3 + 2 * v44 - 6) = 0;
                  *a4 = v40 + v41;
                  goto LABEL_14;
                }
                goto LABEL_20;
              }
              if ( v24 != 1 )
              {
                return 1336;
              }
              if ( (unsigned int)(a2 - 1) < 4 )
              {
                return 1336;
              }
              v35 = *(_DWORD *)(a1 + 1);
              *a4 = 5;
              if ( v35 > 0x44 || a2 - 5 < v35 )
              {
                return 1336;
              }
              memmove(Sid, a1 + 5, v35);
              PrintableOperandValue = LocalGetStringForSid(Sid, &v60, a5, v36, v58, a8);
              if ( !PrintableOperandValue )
              {
                *a4 += v35;
                v25 = -1LL;
                do
                {
                  ++v25;
                }
                while ( v60[v25] );
                if ( (int)v25 + 6 < (unsigned int)v25
                  || (pulResult = v25 + 6, RtlULongLongToULong(2LL * (unsigned int)(v25 + 6), &pulResult) < 0) )
                {
LABEL_27:
                  PrintableOperandValue = 534;
                  goto LABEL_14;
                }
                v29 = pulResult;
                v30 = (wchar_t *)SddlpAlloc(pulResult);
                *(_QWORD *)a3 = v30;
                if ( v30 )
                {
                  if ( RtlStringCchPrintfW(v30, v29 >> 1, L"SID(%ls)", v60) >= 0 )
                  {
                    goto LABEL_14;
                  }
                  goto LABEL_76;
                }
LABEL_20:
                PrintableOperandValue = 8;
              }
LABEL_14:
              if ( v60 )
              {
                SddlpFree(v60);
              }
              return PrintableOperandValue;
            }
            if ( (unsigned int)(a2 - 1) < 4 )
            {
              return 1336;
            }
            v31 = *(_DWORD *)(a1 + 1);
            *a4 = 5;
            if ( a2 - 5 < v31 || !v31 )
            {
              return 1336;
            }
            if ( RtlULongLongToULong(2LL * v31, &pulResult) >= 0 )
            {
              v22 = pulResult + 2;
              if ( (unsigned int)v22 >= pulResult )
              {
                pulResult += 2;
                if ( RtlULongLongToULong(2 * v22, &pulResult) >= 0 )
                {
                  v32 = pulResult;
                  v33 = SddlpAlloc(pulResult);
                  *(_QWORD *)a3 = v33;
                  if ( v33 )
                  {
                    *v33 = 35;
                    v34 = 0;
                    do
                    {
                      v45 = 2 * v34;
                      v46 = &a1[v34++];
                      v47 = v46[*a4] & 0xF;
                      *(_WORD *)(*(_QWORD *)a3 + 2LL * (unsigned int)(v45 + 1)) = a0123456789abcd_0[(unsigned __int64)v46[*a4] >> 4];
                      *(_WORD *)(*(_QWORD *)a3 + 2LL * (unsigned int)(v45 + 2)) = a0123456789abcd_0[v47];
                    }
                    while ( v34 < v31 );
                    *(_WORD *)(*(_QWORD *)a3 + 2 * (v32 >> 1) - 2) = 0;
                    *a4 += v31;
                    goto LABEL_14;
                  }
                  goto LABEL_20;
                }
              }
            }
            return 534;
          }
        }
      }
    }
    if ( (unsigned int)(a2 - 1) < 0xA )
    {
      return 1336;
    }
    pulResult = 32;
    if ( RtlULongLongToULong(0x40uLL, &pulResult) < 0 )
    {
      return 534;
    }
    v48 = *(_QWORD *)(a1 + 1);
    v49 = a1[9];
    v50 = pulResult;
    v51 = a1[10];
    v52 = SddlpAlloc(pulResult);
    *(_QWORD *)a3 = v52;
    v53 = v52;
    if ( !v52 )
    {
      goto LABEL_20;
    }
    if ( v49 == 1 )
    {
      *v52 = 43;
    }
    else
    {
      if ( v49 != 2 )
      {
        goto LABEL_73;
      }
      *v52 = 45;
    }
    v53 = v52 + 1;
LABEL_73:
    if ( v51 == 1 )
    {
      *v53 = 48;
      if ( RtlStringCchCopyW(pszDest, 8uLL, L"%I64o") < 0 )
      {
        goto LABEL_76;
      }
      v55 = (wchar_t *)(v54 + 2);
    }
    else if ( v51 == 3 )
    {
      *(_DWORD *)v53 = 7864368;
      if ( RtlStringCchCopyW(pszDest, 8uLL, L"%I64x") < 0 )
      {
        goto LABEL_76;
      }
      v55 = (wchar_t *)(v56 + 4);
    }
    else if ( RtlStringCchCopyW(pszDest, 8uLL, L"%I64u") < 0 )
    {
      goto LABEL_76;
    }
    if ( !v48 && v51 == 1 )
    {
      goto LABEL_86;
    }
    v57 = -v48;
    if ( v49 != 2 )
    {
      v57 = v48;
    }
    if ( RtlStringCchPrintfW(v55, (v50 >> 1) - (((__int64)v55 - *(_QWORD *)a3) >> 1), pszDest, v57) >= 0 )
    {
LABEL_86:
      *a4 += 10;
      goto LABEL_14;
    }
LABEL_76:
    PrintableOperandValue = 50;
    goto LABEL_14;
  }
  return 87LL;
}
