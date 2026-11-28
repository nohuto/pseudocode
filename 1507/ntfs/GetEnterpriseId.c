/*
 * XREFs of GetEnterpriseId @ 0x1C001C9B4
 * Callers:
 *     SrpGetEnterpriseId @ 0x1C001C96C (SrpGetEnterpriseId.c)
 * Callees:
 *     QueryPolicyFlags @ 0x1C001CA94 (QueryPolicyFlags.c)
 *     QueryAttributes @ 0x1C001CB94 (QueryAttributes.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C004BDDC (CalcEnterpriseIdsBufferSize.c)
 */

__int64 __fastcall GetEnterpriseId(__int64 a1, _UNICODE_STRING **a2)
{
  unsigned int v2; // r15d
  _UNICODE_STRING *v5; // r14
  int PolicyFlags; // esi
  int v7; // edi
  _QWORD *v8; // rbp
  const UNICODE_STRING *v9; // r12
  __int64 v11; // rdi
  POOL_TYPE v12; // ecx
  _UNICODE_STRING *PoolWithTag; // rax
  WCHAR *v14; // rdi
  USHORT v15; // bx
  _QWORD v16[9]; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+88h] [rbp+10h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+18h] BYREF
  PVOID P; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  v16[0] = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v5 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    PolicyFlags = QueryPolicyFlags(a1, v16);
    if ( PolicyFlags < 0 )
      return (unsigned int)PolicyFlags;
    P = 0LL;
    v7 = 0;
    v8 = 0LL;
    v9 = 0LL;
    PolicyFlags = QueryAttributes(a1, 2LL, &P);
    if ( PolicyFlags < 0 )
    {
      if ( P )
        ExFreePoolWithTag(P, 0);
    }
    else
    {
      v8 = P;
      v17 = 0;
      if ( P && *((_DWORD *)P + 1) )
      {
        do
        {
          v11 = v8[1];
          if ( *(_DWORD *)(v11 + 40LL * v2 + 24)
            && *(_QWORD *)(v11 + 40LL * v2 + 32)
            && !RtlCompareUnicodeStrings(
                  *(PCWCH *)(v11 + 40LL * v2 + 8),
                  (unsigned __int64)*(unsigned __int16 *)(v11 + 40LL * v2) >> 1,
                  L"EDP://EnterpriseIds",
                  0x13uLL,
                  0) )
          {
            v9 = *(const UNICODE_STRING **)(v11 + 40LL * v2 + 32);
            v17 = *(_DWORD *)(v11 + 40LL * v2 + 24);
          }
          ++v2;
        }
        while ( v2 < *((_DWORD *)v8 + 1) );
        v7 = v17;
      }
    }
    if ( PolicyFlags >= 0 )
    {
      if ( (v16[0] & 2) == 0 && v7 == 1 )
      {
        PolicyFlags = CalcEnterpriseIdsBufferSize(1LL, v9, &NumberOfBytes);
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(v12, (unsigned int)NumberOfBytes, 0x74436E45u);
        v5 = PoolWithTag;
        if ( !PoolWithTag )
        {
          PolicyFlags = -1073741801;
          goto LABEL_9;
        }
        v14 = (WCHAR *)&PoolWithTag[1];
        v15 = v9->Length + 2;
        memset(&PoolWithTag[1], 0, v15);
        v5->Length = 0;
        v5->MaximumLength = v15;
        v5->Buffer = v14;
        RtlCopyUnicodeString(v5, v9);
      }
      *a2 = v5;
    }
LABEL_9:
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    if ( PolicyFlags < 0 )
    {
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
    return (unsigned int)PolicyFlags;
  }
  return 3221225485LL;
}
