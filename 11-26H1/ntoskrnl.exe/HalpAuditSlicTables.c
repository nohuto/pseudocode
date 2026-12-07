/*
 * XREFs of HalpAuditSlicTables
 * Callers:
 *     HalpAuditAcpiTables
 * Callees:
 *     RtlCompareMemory
 */

__int64 __fastcall HalpAuditSlicTables(__int64 a1)
{
  char v1; // r15
  char v2; // r12
  unsigned int v3; // ebp
  char i; // di
  __int64 v6; // r14
  char v7; // dl
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 result; // rax

  v1 = 0;
  v2 = 0;
  v3 = 0;
  for ( i = 1; v3 < *(_DWORD *)(a1 + 4); ++v3 )
  {
    v6 = 32LL * v3;
    if ( v3 )
    {
      v7 = 0;
      v8 = 32LL * (v3 - 1);
      v9 = *(unsigned int *)(a1 + v6 + 24);
      if ( *(_QWORD *)(a1 + v6 + 8) == *(_QWORD *)(a1 + v8 + 8) )
      {
        v7 = i;
      }
      i = v7;
      if ( (_DWORD)v9 != *(_DWORD *)(a1 + v8 + 24)
        || RtlCompareMemory(*(const void **)(a1 + v6 + 32), *(const void **)(a1 + v8 + 32), 8 * v9) != 8 * v9 )
      {
        v2 = 1;
      }
    }
    if ( *(_DWORD *)(a1 + v6 + 24) )
    {
      v1 = 1;
    }
  }
  HalpAuditResults = 0LL;
  LODWORD(HalpAuditResults) = *(_DWORD *)(a1 + 4);
  if ( i )
  {
    HIDWORD(HalpAuditResults) = 1;
  }
  result = i != 0;
  if ( v1 )
  {
    result = (unsigned int)(i != 0) + 2;
    HIDWORD(HalpAuditResults) = (i != 0) + 2;
  }
  if ( v2 )
  {
    result = (unsigned int)result | 4;
    HIDWORD(HalpAuditResults) = result;
  }
  return result;
}
