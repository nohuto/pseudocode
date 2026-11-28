/*
 * XREFs of ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@@STAThreadPool@@SAJV_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6D1C
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x1803EB7B0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_59df23c2de6e9146315599d9789fc2cc_@@@Z @ 0x1803E6EBC (--$QueueTask@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_ @ 0x1803E7840 (_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_--_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_.c)
 *     _lambda_59df23c2de6e9146315599d9789fc2cc_::__lambda_59df23c2de6e9146315599d9789fc2cc_ @ 0x1803E8544 (_lambda_59df23c2de6e9146315599d9789fc2cc_--__lambda_59df23c2de6e9146315599d9789fc2cc_.c)
 *     _lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_ @ 0x1803E8594 (_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_--__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs,_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_>(
        __int64 a1,
        volatile int *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  LPSTREAM *v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal(
           (__int64 *)&v9,
           (__int64)&GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
           (__int64)a2,
           2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_(v6, a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v9);
    v8 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_59df23c2de6e9146315599d9789fc2cc_>(v4, v6);
    lambda_59df23c2de6e9146315599d9789fc2cc_::__lambda_59df23c2de6e9146315599d9789fc2cc_(v6);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9, a2);
  lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_::__lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_(a1);
  return (unsigned int)v3;
}
