/*
 * XREFs of GetEnterpriseContext
 * Callers:
 *     SrpGetEnterpriseContext
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 * Callees:
 *     CopyEnterpriseId
 *     memset
 *     QueryAttributes
 *     RtlUShortAdd
 */

__int64 __fastcall GetEnterpriseContext(__int64 *a1, UNICODE_STRING **a2)
{
  UNICODE_STRING **v2; // rsi
  int v4; // eax
  _QWORD *v5; // r14
  int v6; // ebx
  WCHAR *v7; // rdi
  int v8; // eax
  _QWORD *v9; // r14
  unsigned int v10; // r15d
  PVOID v11; // rcx
  _QWORD *v12; // rbp
  __int64 v13; // rcx
  UNICODE_STRING *v14; // r12
  unsigned int v15; // r14d
  int v16; // ecx
  unsigned __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int v19; // r13d
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v21; // r15
  UNICODE_STRING *v22; // r13
  UNICODE_STRING *v23; // r15
  unsigned int v24; // edi
  __int64 v26; // rsi
  unsigned int v27; // eax
  __int64 v28; // r13
  WCHAR **v29; // r15
  unsigned int v30; // r12d
  unsigned __int16 *v31; // rcx
  int v32; // edx
  __int64 v33; // r9
  void *v34; // r10
  __int64 v35; // r15
  unsigned int v36; // r11d
  unsigned int v37; // r9d
  int v38; // r11d
  int v39; // ecx
  PVOID P; // [rsp+80h] [rbp+18h] BYREF
  __int64 v42; // [rsp+88h] [rbp+20h]

  v2 = a2;
  if ( a2 )
  {
    *a2 = 0LL;
    P = 0LL;
    v4 = QueryAttributes(a1, 1, &P);
    v5 = P;
    v6 = v4;
    v7 = 0LL;
    if ( v4 >= 0 )
    {
      v29 = 0LL;
      if ( P )
      {
        v30 = 0;
        if ( *((_DWORD *)P + 1) )
        {
          do
          {
            v31 = (unsigned __int16 *)v5[1];
            P = v31;
            if ( *(_DWORD *)&v31[20 * v30 + 12] )
            {
              if ( *(_QWORD *)&v31[20 * v30 + 16] )
              {
                v32 = v31[20 * v30];
                if ( (unsigned __int16)v32 >> 1 == 17
                  && RtlCompareMemory(*(const void **)&v31[20 * v30 + 4], L"EDP://PolicyFlags", v31[20 * v30]) == v32 )
                {
                  v29 = (WCHAR **)*((_QWORD *)P + 5 * v30 + 4);
                }
              }
            }
            ++v30;
          }
          while ( v30 < *((_DWORD *)v5 + 1) );
        }
      }
      v7 = 0LL;
      if ( v29 )
      {
        v7 = *v29;
      }
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    P = 0LL;
    v8 = QueryAttributes(a1, 8, &P);
    v9 = P;
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( !P )
      {
        goto LABEL_11;
      }
      v10 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v33 = v9[1];
          if ( *(_DWORD *)(v33 + 40LL * v10 + 24)
            && *(_QWORD *)(v33 + 40LL * v10 + 32)
            && *(_WORD *)(v33 + 40LL * v10) >> 1 == 21 )
          {
            RtlCompareMemory(
              *(const void **)(v33 + 40LL * v10 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v33 + 40LL * v10));
          }
          ++v10;
        }
        while ( v10 < *((_DWORD *)v9 + 1) );
      }
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
LABEL_11:
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    P = 0LL;
    v6 = QueryAttributes(a1, 2, &P);
    if ( v6 < 0 )
    {
      v11 = P;
      if ( !P )
      {
        return (unsigned int)v6;
      }
      goto LABEL_75;
    }
    v12 = P;
    v13 = 0LL;
    v14 = 0LL;
    v42 = 0LL;
    v15 = 0;
    if ( P && *((_DWORD *)P + 1) )
    {
      do
      {
        v28 = v12[1];
        if ( *(_DWORD *)(v28 + 40LL * (_QWORD)v14 + 24) && *(_QWORD *)(v28 + 40LL * (_QWORD)v14 + 32) )
        {
          v39 = *(unsigned __int16 *)(v28 + 40LL * (_QWORD)v14);
          if ( (unsigned __int16)v39 >> 1 == 19
            && RtlCompareMemory(
                 *(const void **)(v28 + 40LL * (_QWORD)v14 + 8),
                 L"EDP://EnterpriseIds",
                 *(unsigned __int16 *)(v28 + 40LL * (_QWORD)v14)) == v39 )
          {
            v13 = *(_QWORD *)(v28 + 40LL * (_QWORD)v14 + 32);
            v15 = *(_DWORD *)(v28 + 40LL * (_QWORD)v14 + 24);
            v42 = v13;
          }
          else
          {
            v13 = v42;
          }
        }
        v14 = (UNICODE_STRING *)(unsigned int)((_DWORD)v14 + 1);
      }
      while ( (unsigned int)v14 < *((_DWORD *)v12 + 1) );
      v14 = 0LL;
    }
    if ( v15 && !v13 )
    {
      v6 = -1073741811;
LABEL_29:
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
      }
      if ( v6 >= 0 || !v14 )
      {
        return (unsigned int)v6;
      }
      v11 = v14;
LABEL_75:
      ExFreePoolWithTag(v11, 0);
      return (unsigned int)v6;
    }
    if ( ((unsigned __int64)v7 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    {
      v6 = -1073741811;
      goto LABEL_29;
    }
    if ( v15 )
    {
      if ( v13 )
      {
        v17 = 16LL * v15;
        v14 = 0LL;
        v34 = 0LL;
        if ( v17 > 0xFFFFFFFF )
        {
LABEL_65:
          v6 = -1073741675;
LABEL_69:
          if ( v34 )
          {
            ExFreePoolWithTag(v34, 0);
          }
          goto LABEL_27;
        }
        v35 = v42;
        v36 = 0;
        while ( v36 < v15 )
        {
          LOWORD(P) = 0;
          v6 = RtlUShortAdd(*(_WORD *)(v35 + 16LL * v36), 2u, (USHORT *)&P);
          if ( v6 < 0 )
          {
            goto LABEL_69;
          }
          if ( v37 + (unsigned __int16)P < v37 )
          {
            goto LABEL_65;
          }
          v36 = v38 + 1;
          LODWORD(v17) = v37 + (unsigned __int16)P;
        }
        v16 = v17 + 32;
        if ( (int)v17 + 32 < (unsigned int)v17 )
        {
          v6 = -1073741675;
LABEL_27:
          if ( v6 >= 0 )
          {
            *v2 = v14;
          }
          goto LABEL_29;
        }
LABEL_22:
        v18 = v17 + 16;
        if ( !v15 )
        {
          v18 = v16;
        }
        v19 = v18;
        Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v18, 'tCnE');
        v21 = Pool2;
        if ( Pool2 )
        {
          v6 = 0;
          v14 = Pool2;
          memset(Pool2, 0, v19);
          v14->Buffer = v7;
          v22 = v14 + 1;
          *(_DWORD *)&v14->Length = 1;
          v23 = &v21[v15 + 1];
          *(_DWORD *)(&v14->MaximumLength + 1) = v15;
          v24 = 0;
          if ( v15 )
          {
            v26 = v42;
            do
            {
              v27 = CopyEnterpriseId(v22++, v23, (PCUNICODE_STRING)(v26 + 16LL * v24));
              v23 = (UNICODE_STRING *)((char *)v23 + v27);
              ++v24;
            }
            while ( v24 < v15 );
          }
          v2 = a2;
        }
        else
        {
          v6 = -1073741801;
        }
        goto LABEL_27;
      }
    }
    else if ( ((unsigned __int8)v7 & 0xA) != 0 && ((unsigned __int8)v7 & 1) == 0 )
    {
      v7 = (WCHAR *)((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFF5uLL);
    }
    v16 = 32;
    v14 = 0LL;
    LODWORD(v17) = 0;
    goto LABEL_22;
  }
  return 3221225485LL;
}
