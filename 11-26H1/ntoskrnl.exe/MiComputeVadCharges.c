/*
 * XREFs of MiComputeVadCharges
 * Callers:
 *     MiDeleteNewlyCreatedPartialVads
 *     MiDeletePartialVad
 *     MiInsertVadCharges
 * Callees:
 *     MiResidentPagesForSpan
 *     MiVadPureReserve
 */

__int64 __fastcall MiComputeVadCharges(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // r10
  int v6; // r11d
  __int64 v7; // rcx
  __int64 v8; // rdx

  result = 0LL;
  v4 = *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32);
  v5 = a1;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( v4 >= 0x7FFFFFFFDLL )
  {
    if ( (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) == 0x7FFFFFFFDLL )
    {
      *(_QWORD *)(a2 + 16) = 72LL;
    }
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 48);
    *(_QWORD *)(a2 + 16) = 144LL;
    if ( (v6 & 0x80000) == 0 && !MiVadPureReserve(a1) )
    {
      *(_QWORD *)(v8 + 8) = 8
                          * ((*(unsigned int *)(v5 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32))
                           - (*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)))
                          + 8;
    }
    result = v6 & 0x1C;
    if ( (_DWORD)result == 4
      || (_DWORD)result == 16
      || (v7 = 0LL, (_DWORD)result == 12) && (result = 8912896LL, (v6 & 0x880000) == 0x880000) )
    {
      result = MiResidentPagesForSpan(
                 (*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12,
                 ((*(unsigned int *)(v5 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32)) << 12) | 0xFFF,
                 0,
                 *(unsigned int *)(v5 + 24));
      v7 = result;
    }
    *(_QWORD *)a2 = v7;
  }
  return result;
}
