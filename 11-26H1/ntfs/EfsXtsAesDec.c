/*
 * XREFs of EfsXtsAesDec @ 0x1400590F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall EfsXtsAesDec(__int64 a1, UCHAR *a2, __int64 *a3, __int64 a4, ULONG cbInput)
{
  bool v5; // zf
  BCRYPT_KEY_HANDLE *v6; // rcx
  __int64 v7; // rax
  int result; // eax
  ULONG v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v5 = *(_DWORD *)(a4 + 80) == 3;
  v6 = (BCRYPT_KEY_HANDLE *)(a4 + 88);
  v7 = *a3;
  v10 = *a3;
  v9 = 0;
  if ( !v5 )
    return BCryptDecrypt(*v6, a2, cbInput, 0LL, (PUCHAR)&v10, 8u, a2, cbInput, &v9, 0);
  result = XboxCryptoXtsAesDecrypt(v6, v7, a2, cbInput, a2, 512);
  if ( result < 0 )
    ExRaiseStatus(result);
  return result;
}
