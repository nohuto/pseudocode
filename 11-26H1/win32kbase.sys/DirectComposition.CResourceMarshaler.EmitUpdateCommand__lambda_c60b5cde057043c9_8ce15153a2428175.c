/*
 * XREFs of DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_c60b5cde057043c942c8baa7b280339a___
 * Callers:
 *     ?EmitUpdateCommands@CGenericMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     _lambda_c60b5cde057043c942c8baa7b280339a_::operator()
 */

char __fastcall DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_c60b5cde057043c942c8baa7b280339a___(
        __int64 a1,
        struct DirectComposition::CBatch ***a2,
        _DWORD **a3)
{
  char *v5; // rdx
  void *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v7) )
  {
    return 0;
  }
  v5 = (char *)v7 + 4;
  *(_DWORD *)v7 = 20;
  *(_OWORD *)v5 = 0LL;
  *(_DWORD *)v5 = 261;
  *((_DWORD *)v5 + 1) = *(_DWORD *)(a1 + 32);
  lambda_c60b5cde057043c942c8baa7b280339a_::operator()(a3, (__int64)v5);
  return 1;
}
