/*
 * XREFs of HvlRegisterDeviceId
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcpiDeviceIdToHv
 *     HvlpAcquireHypercallPage
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 __fastcall HvlRegisterDeviceId(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v5; // edi
  __int64 v6; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rdx
  __int16 v10; // ax
  __int64 v11; // rdx
  __int16 v12; // bx
  __int64 v13; // rdx
  __m256i v14; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)a1;
  memset(&v14, 0, 28);
  if ( v2 == 1 )
  {
    v5 = 0;
  }
  else
  {
    if ( v2 != 2 )
    {
      return 3221225659LL;
    }
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + v6) );
    v5 = (v6 + 8) & 0xFFFFFFF8;
  }
  if ( (unsigned __int64)v5 + 40 > 0x1000 )
  {
    return 3221225485LL;
  }
  while ( 1 )
  {
    v8 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v14, 1, 0LL, 0LL);
    memset_0(v8, 0, v5 + 40LL);
    *v8 = -1LL;
    v9 = v8 + 1;
    if ( *(_DWORD *)a1 == 1 )
    {
      *v9 = 0x4000000000000000LL;
      v10 = *((_WORD *)v8 + 7);
      *((_WORD *)v8 + 5) = *(_WORD *)(a1 + 8);
      *(_WORD *)v9 = *(_WORD *)(a1 + 12);
      *((_WORD *)v8 + 7) = v10 ^ (*(_WORD *)(a1 + 10) ^ v10) & 3;
    }
    else
    {
      HvlpAcpiDeviceIdToHv(a1, v9, (char *)v8 + 40, v5);
    }
    v11 = v14.m256i_i64[3];
    *((_DWORD *)v8 + 4) |= 1u;
    v8[3] = a2;
    v12 = HvcallInitiateHypercall((v5 << 14) & 0x3FE0000 | 0x82LL, v11, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v14, v13);
    if ( !HvlpHvStatusIsInsufficientMemory(v12) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v12) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v12);
}
