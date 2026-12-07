/*
 * XREFs of MiGetLargePoolPages
 * Callers:
 *     RtlpHpEnvAllocVA
 * Callees:
 *     __security_check_cookie
 *     MiGetLargePageChain
 *     MiObtainPoolCharges
 *     MiReturnExcessPoolCharges
 */

__int64 __fastcall MiGetLargePoolPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  int v7; // r9d
  unsigned __int64 v8; // rdx
  _BYTE *v9; // r10
  __int64 v10; // rcx
  __int64 i; // rax
  unsigned __int8 v12; // r8
  _BYTE v14[64]; // [rsp+30h] [rbp-19h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  memset(v14, 0, 60);
  if ( !(unsigned int)MiObtainPoolCharges(v5, 0, a3, a4) )
  {
    return 3221225626LL;
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = (unsigned __int16)KeNumberNodes;
  v8 = v6 >> 9;
  if ( (((unsigned __int8)&v14[25] - 25) & 4) != 0 )
  {
    *(_DWORD *)v14 = (unsigned __int16)KeNumberNodes;
  }
  v9 = v14;
  if ( (((unsigned __int8)&v14[25] - 25) & 4) != 0 )
  {
    v9 = &v14[4];
  }
  memset64(v9, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
  if ( (((unsigned __int8)&v14[25] - 25) & 4) == 0 )
  {
    *(_DWORD *)&v9[-4 * ((((unsigned __int8)&v14[25] - 25) & 4) != 0LL) + 8] = v7;
  }
  v10 = 0LL;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( MiPageSizes[i] == 512 )
    {
      v10 = MiDemandLargePageCoalesceTimeBounds[i];
      break;
    }
  }
  v12 = *(_BYTE *)(a1 + 102);
  *(_OWORD *)&v14[48] = 0LL;
  if ( v8 >= 8 )
  {
    v8 = 8LL;
  }
  *(_QWORD *)&v14[40] = v8 * v10;
  MiGetLargePageChain(*(_DWORD *)(a1 + 96), v6, v12, (struct _KTHREAD *)v14, (__int64 *)(a1 + 16));
  if ( !*(_QWORD *)(a1 + 32) )
  {
    MiReturnExcessPoolCharges(*(_QWORD *)(a1 + 8), 0);
    return 3221225626LL;
  }
  return 0LL;
}
