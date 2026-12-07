/*
 * XREFs of HvlpUpdateLpcbIndex
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpUpdateLpcbIndex(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 result; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int16 v8; // bx
  __int64 v9; // rdx
  __m256i v10; // [rsp+20h] [rbp-78h] BYREF
  __int128 v11; // [rsp+40h] [rbp-58h]

  v2 = *(_DWORD *)(a1 + 4);
  result = 0LL;
  v11 = 0LL;
  if ( v2 != a2 )
  {
    LODWORD(v11) = a2;
    memset(&v10, 0, 28);
    v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v10, 1, 0LL, 40LL);
    v7 = v10.m256i_i64[3];
    *(_OWORD *)(v6 + 1) = v11;
    *(_DWORD *)v6 = v2;
    *(_OWORD *)(v6 + 3) = 0LL;
    *((_DWORD *)v6 + 1) = 2;
    v8 = HvcallInitiateHypercall(121LL, v7, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v10, v9);
    result = v8 != 0 ? 0xC0000001 : 0;
    if ( !v8 )
    {
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  return result;
}
