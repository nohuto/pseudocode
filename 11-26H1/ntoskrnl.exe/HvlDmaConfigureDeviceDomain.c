/*
 * XREFs of HvlDmaConfigureDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlDmaConfigureDeviceDomain(int *a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int16 v5; // ax
  __int64 v7[2]; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+54h] [rbp-34h]
  unsigned __int64 v10; // [rsp+58h] [rbp-30h]
  __int64 v11; // [rsp+60h] [rbp-28h]

  v2 = *a1;
  v3 = *(_BYTE *)(a2 + 17) & 1;
  v7[1] = 0LL;
  v7[0] = -1LL;
  v9 = v2;
  v4 = *(_QWORD *)(a2 + 8);
  v8 = 1;
  v11 = v4;
  v10 = *(_BYTE *)(a2 + 16) & 1 | (unsigned __int64)(2 * v3);
  v5 = HvcallFastExtended(65742LL, v7, 0x28u, 0LL, 0);
  return HvlpHvToNtStatus(v5);
}
