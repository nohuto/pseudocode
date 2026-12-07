/*
 * XREFs of HvlpCreateRootVirtualProcessor
 * Callers:
 *     HvlpEnableRootVirtualProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvcallInitInputControl
 *     HvlpAcquireHypercallPage
 *     HvlpDepositPages
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpCreateRootVirtualProcessor(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  int v6; // r14d
  __int64 v7; // rdx
  __int64 result; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int16 v12; // bx
  __int64 v13; // rdx
  __m256i v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0LL;
  v2 = *(unsigned __int16 *)(a1 + 2);
  memset(&v14, 0, 28);
  v5 = *(unsigned __int16 *)(KeNodeBlock[v2] + 2);
  v6 = *(_DWORD *)(KeNodeBlock[v5] + 4);
  HvcallInitInputControl(78, &v15);
  while ( 1 )
  {
    result = HvlpDepositPages(v5, v7, 0, 0);
    if ( (_DWORD)result )
    {
      break;
    }
    v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v14, 1, 0LL, 40LL);
    v10 = v14.m256i_i64[3];
    *v9 = HvlPartitionId;
    v11 = *((_DWORD *)v9 + 7) & 0xC0000001;
    *((_DWORD *)v9 + 2) = a2;
    *((_BYTE *)v9 + 15) = 0;
    *((_DWORD *)v9 + 7) = v11 | 0x80000001;
    *((_DWORD *)v9 + 6) = v6;
    v9[4] = *(unsigned int *)(a1 + 4);
    v12 = HvcallInitiateHypercall(v15, v10, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v14, v13);
    if ( v12 != 11 )
    {
      return v12 != 0 ? 0xC0000001 : 0;
    }
  }
  return result;
}
