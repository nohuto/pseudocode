/*
 * XREFs of ??$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_da8b99480601d6d6c638918b8b26d660_@@@STAThreadPool@@SAJV_lambda_da8b99480601d6d6c638918b8b26d660_@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6C4C
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803E9BB0 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@Z @ 0x1803E6F20 (--$QueueTask@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660_ @ 0x1803E7904 (_lambda_da8b99480601d6d6c638918b8b26d660_--_lambda_da8b99480601d6d6c638918b8b26d660_.c)
 *     _lambda_7907d8d14d6102bebd5dbffc0e88cda5_::__lambda_7907d8d14d6102bebd5dbffc0e88cda5_ @ 0x1803E856C (_lambda_7907d8d14d6102bebd5dbffc0e88cda5_--__lambda_7907d8d14d6102bebd5dbffc0e88cda5_.c)
 *     _lambda_da8b99480601d6d6c638918b8b26d660_::__lambda_da8b99480601d6d6c638918b8b26d660_ @ 0x1803E85C4 (_lambda_da8b99480601d6d6c638918b8b26d660_--__lambda_da8b99480601d6d6c638918b8b26d660_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs,_lambda_da8b99480601d6d6c638918b8b26d660_>(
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
           (__int64)&GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
           (__int64)a2,
           2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660_(v6, a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v9);
    v8 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_7907d8d14d6102bebd5dbffc0e88cda5_>(v4, v6);
    lambda_7907d8d14d6102bebd5dbffc0e88cda5_::__lambda_7907d8d14d6102bebd5dbffc0e88cda5_(v6);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9, a2);
  lambda_da8b99480601d6d6c638918b8b26d660_::__lambda_da8b99480601d6d6c638918b8b26d660_(a1);
  return (unsigned int)v3;
}
