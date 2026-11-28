/*
 * XREFs of ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@@STAThreadPool@@SAJV_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x1803F0A04
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F2220 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_36f60025d8eaf71f6b83132454c32876_@@@Z @ 0x1803F0BA4 (--$QueueTask@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_ @ 0x1803F10E4 (_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_--_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_.c)
 *     _lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_ @ 0x1803F17AC (_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_--__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_.c)
 *     _lambda_36f60025d8eaf71f6b83132454c32876_::__lambda_36f60025d8eaf71f6b83132454c32876_ @ 0x1803F17D4 (_lambda_36f60025d8eaf71f6b83132454c32876_--__lambda_36f60025d8eaf71f6b83132454c32876_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Provider::IFileUpdateRequestedEventArgs,_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_>(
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
           (__int64)&GUID_7b0a9342_3905_438d_aaef_78ae265f8dd2,
           (__int64)a2,
           2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_(v6, a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v9);
    v8 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_36f60025d8eaf71f6b83132454c32876_>(v4, v6);
    lambda_36f60025d8eaf71f6b83132454c32876_::__lambda_36f60025d8eaf71f6b83132454c32876_(v6);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9, a2);
  lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::__lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_(a1);
  return (unsigned int)v3;
}
