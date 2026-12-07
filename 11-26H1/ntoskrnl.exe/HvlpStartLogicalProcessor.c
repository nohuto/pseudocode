/*
 * XREFs of HvlpStartLogicalProcessor
 * Callers:
 *     HvlpEnableNextLogicalProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpDepositPages
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpStartLogicalProcessor(int a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  int v5; // r15d
  __int64 v7; // r14
  __int64 result; // rax
  _DWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rdx
  __int16 v16; // ax
  __int64 v17; // rdx
  __int16 v18; // bx
  __int64 v19; // rdx
  __m256i v20; // [rsp+20h] [rbp-48h] BYREF
  __m256i v21; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a4 = 0LL;
  v5 = a2;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  memset(&v21, 0, 28);
  memset(&v20, 0, 28);
  v7 = *(unsigned __int16 *)(KeNodeBlock[a3] + 2);
  while ( 1 )
  {
    result = HvlpDepositPages(v7, a2, 0, 0);
    if ( (_DWORD)result )
    {
      break;
    }
    v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v21, 1, 0LL, 16LL, *(_OWORD *)v20.m256i_i8, v20.m256i_i64[2]);
    v10 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v20, 2, 0LL, 56LL);
    v11 = KeNodeBlock[v7];
    v12 = v10;
    v13 = v20.m256i_i64[3];
    *v9 = a1;
    v9[1] = v5;
    v14 = *(_DWORD *)(v11 + 4);
    LODWORD(v11) = v9[3] & 0xC0000001;
    v9[2] = v14;
    v15 = v21.m256i_i64[3];
    v9[3] = v11 | 0x80000001;
    v16 = HvcallInitiateHypercall(118LL, v15, v13);
    v18 = v16;
    if ( v16 != 11 )
    {
      *(_OWORD *)a4 = *(_OWORD *)v12;
      *(_OWORD *)(a4 + 16) = *((_OWORD *)v12 + 1);
      *(_OWORD *)(a4 + 32) = *((_OWORD *)v12 + 2);
      *(_QWORD *)(a4 + 48) = v12[6];
      *(_WORD *)a4 = v16;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v20, v17);
    HvlpReleaseHypercallPage((unsigned int *)&v21, v19);
    if ( v18 != 11 )
    {
      return v18 != 0 ? 0xC0000001 : 0;
    }
  }
  return result;
}
