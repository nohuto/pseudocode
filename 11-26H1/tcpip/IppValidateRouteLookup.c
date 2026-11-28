/*
 * XREFs of IppValidateRouteLookup @ 0x1400838F0
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppValidateRouteLookup(__int64 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  int v8; // edx
  __int64 v9; // rax
  int v10; // r8d

  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 176LL))(a2) )
    return 3221225991LL;
  if ( !a5 )
    goto LABEL_3;
  if ( *(_DWORD *)(a5 + 24) != 1 )
    return 3221225991LL;
  if ( !a4 )
  {
    a4 = *(_QWORD *)(a5 + 8);
LABEL_3:
    if ( !a4 )
      return 0LL;
    goto LABEL_8;
  }
  if ( a4 != *(_QWORD *)(a5 + 8) )
    return 3221225991LL;
LABEL_8:
  v8 = *a3;
  v9 = (unsigned int)*a3 >> 28;
  if ( (unsigned int)v9 <= 1 )
  {
    v10 = *(_DWORD *)(a4 + 8);
  }
  else if ( (unsigned int)v9 >= 0xE )
  {
    v10 = **(_DWORD **)a4;
  }
  else
  {
    v10 = *(_DWORD *)(a4 + 4 * v9 + 768) & 0xFFFFFFF;
  }
  if ( (v8 & 0xFFFFFFF) != 0 )
  {
    result = 0LL;
    if ( (v8 & 0xFFFFFFF) != v10 )
      return 3221225991LL;
  }
  else
  {
    *a3 = v8 ^ (v10 ^ v8) & 0xFFFFFFF;
    return 0LL;
  }
  return result;
}
