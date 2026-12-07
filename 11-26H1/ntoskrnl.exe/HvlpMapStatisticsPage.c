/*
 * XREFs of HvlpMapStatisticsPage
 * Callers:
 *     HvlpEnableNextLogicalProcessor
 *     HvlpEnableRootVirtualProcessor
 *     HvlPhase1Initialize
 *     HvlpInitializeBootProcessor
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpMapStatisticsPage(int a1, _OWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __m256i v14; // [rsp+20h] [rbp-69h] BYREF
  __m256i v15; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v17[48]; // [rsp+70h] [rbp-19h] BYREF

  memset(&v15, 0, 28);
  memset(&v14, 0, 28);
  v6 = HvlpAcquireHypercallPage(
         (PHYSICAL_ADDRESS *)&v15,
         1,
         (__int64)v17,
         24LL,
         __PAIR128__(v14.m256i_u64[1], 0LL),
         0LL);
  v7 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v14, 2, (__int64)v16, 8LL);
  v8 = v14.m256i_i64[3];
  v9 = v15.m256i_i64[3];
  v10 = v7;
  *(_OWORD *)(v6 + 1) = *a2;
  *(_DWORD *)v6 = a1;
  LOWORD(v6) = HvcallInitiateHypercall(108LL, v9, v8);
  *a3 = *v10 << 12;
  HvlpReleaseHypercallPage((unsigned int *)&v14, v11);
  HvlpReleaseHypercallPage((unsigned int *)&v15, v12);
  return (_WORD)v6 != 0 ? 0xC0000001 : 0;
}
