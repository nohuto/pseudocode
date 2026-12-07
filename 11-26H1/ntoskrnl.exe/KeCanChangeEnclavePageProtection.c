/*
 * XREFs of KeCanChangeEnclavePageProtection
 * Callers:
 *     MiProtectEnclavePages
 * Callees:
 *     __security_check_cookie
 *     KiEncls
 *     KiEnclsStatus
 *     memset_0
 */

__int64 __fastcall KeCanChangeEnclavePageProtection(__int64 a1)
{
  _DWORD *v1; // rbp
  int v3; // eax
  __int64 result; // rax
  _DWORD v5[16]; // [rsp+60h] [rbp+0h] BYREF

  v1 = (_DWORD *)((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( !_bittest64(&KeFeatureBits, 0x2Bu) )
  {
    return 3221225659LL;
  }
  memset_0(v1 + 16, 0, 0x40uLL);
  *(_DWORD *)(((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 7;
  do
  {
    v3 = KiEncls(0xEu, (__int64)(v1 + 16), a1, 0LL);
  }
  while ( v3 == 15 );
  result = KiEnclsStatus(v3);
  *v1 = result;
  return result;
}
