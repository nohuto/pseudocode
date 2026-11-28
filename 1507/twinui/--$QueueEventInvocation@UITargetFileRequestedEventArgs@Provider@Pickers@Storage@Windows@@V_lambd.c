/*
 * XREFs of ??$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@@STAThreadPool@@SAJV_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803ECA98
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803EEBC0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_6db484f372502f0b16464aa710b14814_@@@Z @ 0x1803ECD6C (--$QueueTask@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17_ @ 0x1803ED46C (_lambda_effe55b5da38c76ba00e8a8fecbabe17_--_lambda_effe55b5da38c76ba00e8a8fecbabe17_.c)
 *     _lambda_6db484f372502f0b16464aa710b14814_::__lambda_6db484f372502f0b16464aa710b14814_ @ 0x1803EE004 (_lambda_6db484f372502f0b16464aa710b14814_--__lambda_6db484f372502f0b16464aa710b14814_.c)
 *     _lambda_effe55b5da38c76ba00e8a8fecbabe17_::__lambda_effe55b5da38c76ba00e8a8fecbabe17_ @ 0x1803EE02C (_lambda_effe55b5da38c76ba00e8a8fecbabe17_--__lambda_effe55b5da38c76ba00e8a8fecbabe17_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,_lambda_effe55b5da38c76ba00e8a8fecbabe17_>(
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
           (__int64)&GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9,
           (__int64)a2,
           2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17_(v6, a1);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v7, (const struct AgileGitPtr *)&v9);
    v8 = 0LL;
    v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_6db484f372502f0b16464aa710b14814_>(v4, v6);
    lambda_6db484f372502f0b16464aa710b14814_::__lambda_6db484f372502f0b16464aa710b14814_(v6);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9, a2);
  lambda_effe55b5da38c76ba00e8a8fecbabe17_::__lambda_effe55b5da38c76ba00e8a8fecbabe17_(a1);
  return (unsigned int)v3;
}
