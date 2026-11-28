/*
 * XREFs of GenerateDirEfs @ 0x1C01EA064
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01E6FB8 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C004B968 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C01E5588 (EfsWaitForServiceReady.c)
 *     EfsGenerateDirEfsClient @ 0x1C01EA590 (EfsGenerateDirEfsClient.c)
 */

NTSTATUS __fastcall GenerateDirEfs(UUID *a1, unsigned int a2, int a3, int a4, UUID **a5)
{
  NTSTATUS result; // eax
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, 0LL, 0LL, a5, &v8);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
    return EfsGenerateDirEfsClient(a2, a1, &v8, a5);
  return result;
}
