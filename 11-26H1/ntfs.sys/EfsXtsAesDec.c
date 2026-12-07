/*
 * XREFs of EfsXtsAesDec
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
  __int64 cbIV; // [rsp+28h] [rbp-30h]
  ULONG v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v5 = *(_DWORD *)(a4 + 80) == 3;
  v6 = (BCRYPT_KEY_HANDLE *)(a4 + 88);
  v7 = *a3;
  v11 = *a3;
  v10 = 0;
  if ( !v5 )
  {
    return BCryptDecrypt(*v6, a2, cbInput, 0LL, (PUCHAR)&v11, 8u, a2, cbInput, &v10, 0);
  }
  LODWORD(cbIV) = 512;
  result = XboxCryptoXtsAesDecrypt((__int64)v6, v7, (__int64)a2, cbInput, (__int64)a2, cbIV);
  if ( result < 0 )
  {
    ExRaiseStatus(result);
  }
  return result;
}
