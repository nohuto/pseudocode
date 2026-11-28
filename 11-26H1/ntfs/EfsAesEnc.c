/*
 * XREFs of EfsAesEnc @ 0x140031DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EfsAesEnc(__int64 a1, UCHAR *a2, UCHAR *a3, __int128 *a4, __int64 a5, ULONG cbInput)
{
  __int128 v6; // xmm0
  void *v7; // rcx
  ULONG cbIV; // [rsp+28h] [rbp-40h]
  UCHAR v10[24]; // [rsp+50h] [rbp-18h] BYREF
  ULONG v11; // [rsp+88h] [rbp+20h] BYREF

  v6 = *a4;
  v7 = *(void **)(a5 + 88);
  cbIV = *(_DWORD *)(a5 + 96);
  v11 = 0;
  *(_OWORD *)v10 = v6;
  return BCryptEncrypt(v7, a2, cbInput, 0LL, v10, cbIV, a3, cbInput, &v11, 0);
}
