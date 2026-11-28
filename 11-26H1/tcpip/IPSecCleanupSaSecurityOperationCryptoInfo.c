/*
 * XREFs of IPSecCleanupSaSecurityOperationCryptoInfo @ 0x140282A64
 * Callers:
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetOperationInfoDetails @ 0x14026A510 (IPSecGetOperationInfoDetails.c)
 *     IPSecCleanupCryptoInfoOnSAConfInfo @ 0x140270880 (IPSecCleanupCryptoInfoOnSAConfInfo.c)
 */

void __fastcall IPSecCleanupSaSecurityOperationCryptoInfo(__int64 a1)
{
  unsigned int i; // ebx
  int *CurrentSecurityInfo; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 184); ++i )
  {
    v4 = 0LL;
    CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a1, i);
    IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v5, &v5, &v4);
    if ( v4 )
      IPSecCleanupCryptoInfoOnSAConfInfo(v4);
  }
}
