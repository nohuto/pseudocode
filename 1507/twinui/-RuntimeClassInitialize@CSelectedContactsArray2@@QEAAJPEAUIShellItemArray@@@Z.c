/*
 * XREFs of ?RuntimeClassInitialize@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z @ 0x1803C8460
 * Callers:
 *     ??$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSelectedContactsArray2@@AEAPEAUIShellItemArray@@@Z @ 0x1803B2D00 (--$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@Z @ 0x1803B38C0 (--$QueueTask@V_lambda_edf84e261ae10a9d006b8692ecbe72a8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectedContactsArray2::RuntimeClassInitialize(LPSTREAM *this, struct IShellItemArray *a2)
{
  volatile int *v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  volatile int *v9; // rdx
  LPSTREAM *v10[3]; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+58h] [rbp+18h] BYREF
  LPSTREAM *v12; // [rsp+60h] [rbp+20h] BYREF

  if ( !a2 )
    return 0LL;
  v12 = 0LL;
  v5 = CMarshaledInterface::Marshal(
         (__int64 *)&v12,
         (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         (__int64)a2,
         1);
  if ( v5 >= 0 )
  {
    v11 = 0;
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v10, (const struct AgileGitPtr *)&v12);
    v10[1] = this;
    v10[2] = (LPSTREAM *)&v11;
    v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_edf84e261ae10a9d006b8692ecbe72a8_>(v7, v6, v8, (__int64)v10);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v10, v9);
    if ( v5 >= 0 )
      v5 = v11;
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v12, v4);
  return (unsigned int)v5;
}
