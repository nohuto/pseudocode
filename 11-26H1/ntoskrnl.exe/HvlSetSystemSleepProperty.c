/*
 * XREFs of HvlSetSystemSleepProperty
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlSetSystemSleepProperty(int a1, char a2, char a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __m256i v10; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v11[144]; // [rsp+40h] [rbp-A8h] BYREF

  memset(&v10, 0, 28);
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v10, 1, (__int64)v11, 72LL);
  v7 = v10.m256i_i64[3];
  *(_DWORD *)v6 = 3;
  *((_DWORD *)v6 + 2) = a1;
  *((_BYTE *)v6 + 12) = a2;
  *((_BYTE *)v6 + 13) = a3;
  LOWORD(a1) = HvcallInitiateHypercall(111LL, v7, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v10, v8);
  return (_WORD)a1 != 0 ? 0xC0000001 : 0;
}
