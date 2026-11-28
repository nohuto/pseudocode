/*
 * XREFs of EfsGenerateKey @ 0x1C01E9FD0
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01E6FB8 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C004B968 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C01E5588 (EfsWaitForServiceReady.c)
 *     EfsGenerateKeyClient @ 0x1C01EA6DC (EfsGenerateKeyClient.c)
 */

NTSTATUS __fastcall EfsGenerateKey(UUID *a1, unsigned int a2, int a3, int a4, _QWORD *a5, UUID **a6)
{
  int v7; // edi
  NTSTATUS result; // eax
  _DWORD v9[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0;
  v9[0] = 0;
  v7 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, a5, (__int64)v9, a6, &v10);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
    return EfsGenerateKeyClient(a2, v7, (unsigned int)v9, (_DWORD)a5, (__int64)&v10, (__int64)a6);
  return result;
}
