/*
 * XREFs of GetEnterpriseContext
 * Callers:
 *     SrpGetEnterpriseContext
 *     SrpGetEnterpriseContextToken
 * Callees:
 *     QueryAttributes
 *     SrpCreateEnterpriseContext
 *     SrpDeleteEnterpriseId
 */

__int64 __fastcall GetEnterpriseContext(__int64 *a1, _QWORD *a2)
{
  unsigned int v2; // r15d
  __int64 *v3; // r14
  int Attributes; // eax
  _QWORD *v5; // rsi
  int v6; // edi
  int v7; // eax
  _QWORD *v8; // rbx
  UNICODE_STRING *v9; // rbx
  unsigned __int64 *v10; // r13
  _QWORD *v11; // rsi
  __int64 v12; // r12
  int v13; // eax
  unsigned int v15; // esi
  __int64 v16; // r13
  unsigned int v17; // r12d
  __int64 v18; // r15
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // r14
  int v22; // ecx
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF
  UNICODE_STRING *v26; // [rsp+90h] [rbp+58h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp+60h]

  v2 = 0;
  v3 = a1;
  v26 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    P[0] = 0LL;
    Attributes = QueryAttributes(a1, 1, P);
    v5 = P[0];
    v6 = Attributes;
    v27 = 0LL;
    if ( Attributes >= 0 )
    {
      v10 = 0LL;
      if ( P[0] )
      {
        v17 = 0;
        if ( *((_DWORD *)P[0] + 1) )
        {
          do
          {
            v18 = v5[1];
            if ( *(_DWORD *)(v18 + 40LL * v17 + 24) )
            {
              if ( *(_QWORD *)(v18 + 40LL * v17 + 32) )
              {
                v19 = *(unsigned __int16 *)(v18 + 40LL * v17);
                if ( (v19 & 0xFFFE) == 0x22
                  && RtlCompareMemory(
                       *(const void **)(v18 + 40LL * v17 + 8),
                       L"EDP://PolicyFlags",
                       *(unsigned __int16 *)(v18 + 40LL * v17)) == v19 )
                {
                  v10 = *(unsigned __int64 **)(v18 + 40LL * v17 + 32);
                }
              }
            }
            ++v17;
          }
          while ( v17 < *((_DWORD *)v5 + 1) );
          v3 = a1;
          v2 = 0;
        }
      }
      v27 = 0LL;
      if ( v10 )
      {
        v27 = *v10;
      }
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    if ( v6 < 0 )
    {
      goto LABEL_13;
    }
    P[0] = 0LL;
    v7 = QueryAttributes(v3, 8, P);
    v8 = P[0];
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( !P[0] )
      {
        goto LABEL_9;
      }
      v15 = 0;
      if ( *((_DWORD *)P[0] + 1) )
      {
        do
        {
          v20 = v8[1];
          if ( *(_DWORD *)(v20 + 40LL * v15 + 24)
            && *(_QWORD *)(v20 + 40LL * v15 + 32)
            && (*(_WORD *)(v20 + 40LL * v15) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v20 + 40LL * v15 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v20 + 40LL * v15));
          }
          ++v15;
        }
        while ( v15 < *((_DWORD *)v8 + 1) );
      }
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
LABEL_9:
    if ( v6 >= 0 )
    {
      P[0] = 0LL;
      v6 = QueryAttributes(v3, 2, P);
      if ( v6 >= 0 )
      {
        v11 = P[0];
        v12 = 0LL;
        if ( P[0] )
        {
          v16 = 0LL;
          v2 = 0;
          if ( *((_DWORD *)P[0] + 1) )
          {
            do
            {
              v21 = v11[1];
              if ( *(_DWORD *)(v21 + 40 * v16 + 24) )
              {
                if ( *(_QWORD *)(v21 + 40 * v16 + 32) )
                {
                  v22 = *(unsigned __int16 *)(v21 + 40 * v16);
                  if ( (v22 & 0xFFFE) == 0x26
                    && RtlCompareMemory(
                         *(const void **)(v21 + 40 * v16 + 8),
                         L"EDP://EnterpriseIds",
                         *(unsigned __int16 *)(v21 + 40 * v16)) == v22 )
                  {
                    v2 = *(_DWORD *)(v21 + 40 * v16 + 24);
                    v12 = *(_QWORD *)(v21 + 40 * v16 + 32);
                  }
                }
              }
              v16 = (unsigned int)(v16 + 1);
            }
            while ( (unsigned int)v16 < *((_DWORD *)v11 + 1) );
          }
        }
        v13 = SrpCreateEnterpriseContext(v27, v2, v12, &v26);
        v9 = v26;
        v6 = v13;
        if ( v13 >= 0 )
        {
          *a2 = v26;
        }
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
        }
        if ( v6 >= 0 )
        {
          return (unsigned int)v6;
        }
        goto LABEL_14;
      }
      if ( P[0] )
      {
        ExFreePoolWithTag(P[0], 0);
      }
    }
LABEL_13:
    v9 = v26;
LABEL_14:
    SrpDeleteEnterpriseId(v9);
    return (unsigned int)v6;
  }
  return 3221225485LL;
}
