/*
 * XREFs of GetPointersOfAttributesValues @ 0x1C001CB10
 * Callers:
 *     QueryPolicyFlags @ 0x1C001CA94 (QueryPolicyFlags.c)
 *     QueryEnterpriseIds @ 0x1C004BFC4 (QueryEnterpriseIds.c)
 * Callees:
 *     <none>
 */

int __fastcall GetPointersOfAttributesValues(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  _UNKNOWN **v4; // rax
  __int64 i; // rbp
  __int64 v10; // rsi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v4 = &retaddr;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  if ( a2 || a3 || a4 )
  {
    if ( a1 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v10 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v10 + 40 * i + 24) && *(_QWORD *)(v10 + 40 * i + 32) )
        {
          if ( !a2
            || (LODWORD(v4) = RtlCompareUnicodeStrings(
                                *(PCWCH *)(v10 + 40 * i + 8),
                                (unsigned __int64)*(unsigned __int16 *)(v10 + 40 * i) >> 1,
                                L"EDP://PolicyFlags",
                                0x11uLL,
                                0),
                (_DWORD)v4) )
          {
            if ( a3 || a4 )
            {
              LODWORD(v4) = RtlCompareUnicodeStrings(
                              *(PCWCH *)(v10 + 40 * i + 8),
                              (unsigned __int64)*(unsigned __int16 *)(v10 + 40 * i) >> 1,
                              L"EDP://EnterpriseIds",
                              0x13uLL,
                              0);
              if ( !(_DWORD)v4 )
              {
                if ( a3 )
                {
                  LODWORD(v4) = *(_DWORD *)(v10 + 40 * i + 24);
                  *a3 = (_DWORD)v4;
                }
                if ( a4 )
                {
                  v4 = *(_UNKNOWN ***)(v10 + 40 * i + 32);
                  *a4 = v4;
                }
              }
            }
          }
          else
          {
            v4 = *(_UNKNOWN ***)(v10 + 40 * i + 32);
            *a2 = v4;
          }
        }
      }
    }
  }
  return (int)v4;
}
