/*
 * XREFs of GetUCBytes
 * Callers:
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapExtendEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUCBytes(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // r11
  __int64 *v5; // rdx
  int v6; // eax
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax

  v3 = 0LL;
  *a3 = 0;
  v5 = *(__int64 **)(a1 + 288);
  while ( v5 != (__int64 *)(a1 + 288) )
  {
    *a2 += (unsigned int)(*((_DWORD *)v5 + 8) << 12);
    *a3 += *((_DWORD *)v5 + 15);
    v6 = *((_DWORD *)v5 + 14);
    v5 = (__int64 *)*v5;
    v3 += (unsigned int)(v6 << 12);
  }
  *a2 += *(_QWORD *)(a1 + 592);
  v7 = v3 + *(_QWORD *)(a1 + 592) - *(_QWORD *)(a1 + 600);
  if ( *(_BYTE *)(a1 + 418) == 2 && (v8 = *(_QWORD *)(a1 + 408)) != 0 )
  {
    v9 = *(_QWORD *)(v8 + 48) - v8;
    v10 = *(_QWORD *)(v8 + 40) - v8;
  }
  else
  {
    v10 = 0LL;
    v9 = 0LL;
  }
  v11 = *a2 + v9;
  result = v7 + v9 - v10;
  *a2 = v11;
  return result;
}
