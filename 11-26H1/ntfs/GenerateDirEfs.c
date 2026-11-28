/*
 * XREFs of GenerateDirEfs @ 0x14011C448
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1401F04A4 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 *     EfsGenerateDirEfsClient @ 0x14011C720 (EfsGenerateDirEfsClient.c)
 *     EfsWaitForServiceReady @ 0x14028451C (EfsWaitForServiceReady.c)
 */

__int64 __fastcall GenerateDirEfs(UUID *a1, unsigned int a2, int a3, int a4, __int64 a5, UUID **a6)
{
  int v7; // edi
  __int64 result; // rax
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  v7 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, 0LL, 0LL, a6, &v9);
  result = EfsWaitForServiceReady();
  if ( (int)result >= 0 )
    return EfsGenerateDirEfsClient(a2, v7, a5, (unsigned int)&v9, (__int64)a6);
  return result;
}
