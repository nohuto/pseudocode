/*
 * XREFs of GetEnterpriseContext @ 0x140030CDC
 * Callers:
 *     SrpGetEnterpriseContextToken @ 0x140030AC4 (SrpGetEnterpriseContextToken.c)
 *     SrpGetEnterpriseContext @ 0x140030B54 (SrpGetEnterpriseContext.c)
 * Callees:
 *     QueryAttributes @ 0x140030EA4 (QueryAttributes.c)
 *     SrpCreateEnterpriseContext @ 0x140031148 (SrpCreateEnterpriseContext.c)
 *     SrpDeleteEnterpriseId @ 0x140031364 (SrpDeleteEnterpriseId.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r15d
  __int64 v3; // r14
  int Attributes; // eax
  _QWORD *v5; // rsi
  int v6; // edi
  __int64 v7; // rdx
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rbx
  __int64 *v11; // r13
  _QWORD *v12; // rsi
  __int64 v13; // r12
  int v14; // eax
  unsigned int v16; // esi
  __int64 v17; // r13
  unsigned int v18; // r12d
  __int64 v19; // r15
  SIZE_T v20; // rbx
  SIZE_T v21; // rax
  __int64 v22; // r9
  __int64 v23; // r14
  int v24; // ecx
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v28; // [rsp+90h] [rbp+58h] BYREF
  __int64 v29; // [rsp+98h] [rbp+60h]

  v2 = 0;
  v3 = a1;
  v28 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    P[0] = 0LL;
    Attributes = QueryAttributes(a1, 1LL, P);
    v5 = P[0];
    v6 = Attributes;
    v29 = 0LL;
    v7 = 65534LL;
    if ( Attributes >= 0 )
    {
      v11 = 0LL;
      if ( P[0] )
      {
        v18 = 0;
        if ( *((_DWORD *)P[0] + 1) )
        {
          do
          {
            v19 = v5[1];
            if ( *(_DWORD *)(v19 + 40LL * v18 + 24) )
            {
              if ( *(_QWORD *)(v19 + 40LL * v18 + 32) )
              {
                if ( (*(_WORD *)(v19 + 40LL * v18) & 0xFFFE) == 0x22 )
                {
                  v20 = *(unsigned __int16 *)(v19 + 40LL * v18);
                  v21 = RtlCompareMemory(*(const void **)(v19 + 40LL * v18 + 8), L"EDP://PolicyFlags", v20);
                  v7 = 65534LL;
                  if ( v21 == v20 )
                    v11 = *(__int64 **)(v19 + 40LL * v18 + 32);
                }
              }
            }
            ++v18;
          }
          while ( v18 < *((_DWORD *)v5 + 1) );
          v3 = a1;
          v2 = 0;
        }
      }
      v29 = 0LL;
      if ( v11 )
        v29 = *v11;
    }
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    if ( v6 < 0 )
      goto LABEL_13;
    P[0] = 0LL;
    v8 = QueryAttributes(v3, 8LL, P);
    v9 = P[0];
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( !P[0] )
        goto LABEL_9;
      v16 = 0;
      if ( *((_DWORD *)P[0] + 1) )
      {
        do
        {
          v22 = v9[1];
          if ( *(_DWORD *)(v22 + 40LL * v16 + 24) )
          {
            if ( *(_QWORD *)(v22 + 40LL * v16 + 32) )
            {
              v7 = *(unsigned __int16 *)(v22 + 40LL * v16);
              if ( (v7 & 0xFFFE) == 0x2A )
                RtlCompareMemory(
                  *(const void **)(v22 + 40LL * v16 + 8),
                  L"EDP://EvaluationFlags",
                  *(unsigned __int16 *)(v22 + 40LL * v16));
            }
          }
          ++v16;
        }
        while ( v16 < *((_DWORD *)v9 + 1) );
      }
    }
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
LABEL_9:
    if ( v6 >= 0 )
    {
      P[0] = 0LL;
      v6 = QueryAttributes(v3, 2LL, P);
      if ( v6 >= 0 )
      {
        v12 = P[0];
        v13 = 0LL;
        if ( P[0] )
        {
          v17 = 0LL;
          v2 = 0;
          if ( *((_DWORD *)P[0] + 1) )
          {
            do
            {
              v23 = v12[1];
              if ( *(_DWORD *)(v23 + 40 * v17 + 24) )
              {
                if ( *(_QWORD *)(v23 + 40 * v17 + 32) )
                {
                  v24 = *(unsigned __int16 *)(v23 + 40 * v17);
                  if ( (v24 & 0xFFFE) == 0x26
                    && RtlCompareMemory(
                         *(const void **)(v23 + 40 * v17 + 8),
                         L"EDP://EnterpriseIds",
                         *(unsigned __int16 *)(v23 + 40 * v17)) == v24 )
                  {
                    v2 = *(_DWORD *)(v23 + 40 * v17 + 24);
                    v13 = *(_QWORD *)(v23 + 40 * v17 + 32);
                  }
                }
              }
              v17 = (unsigned int)(v17 + 1);
            }
            while ( (unsigned int)v17 < *((_DWORD *)v12 + 1) );
          }
        }
        v14 = SrpCreateEnterpriseContext(v29, v2, v13, &v28);
        v10 = v28;
        v6 = v14;
        if ( v14 >= 0 )
          *a2 = v28;
        if ( v12 )
          ExFreePoolWithTag(v12, 0);
        if ( v6 >= 0 )
          return (unsigned int)v6;
        goto LABEL_14;
      }
      if ( P[0] )
        ExFreePoolWithTag(P[0], 0);
    }
LABEL_13:
    v10 = v28;
LABEL_14:
    SrpDeleteEnterpriseId(v10, v7);
    return (unsigned int)v6;
  }
  return 3221225485LL;
}
