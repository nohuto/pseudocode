/*
 * XREFs of ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1800BEE98
 * Callers:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800BEDE8 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062818 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VAsyncCallbackDispatcher@@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIAsyncCallbackDispatcher@@@Z @ 0x1800BEFAC (--$MakeAndInitialize@VAsyncCallbackDispatcher@@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CreationThreadDispatcher::RuntimeClassInitialize(CreationThreadDispatcher *this, volatile int *a2)
{
  int v3; // eax
  volatile int *v4; // rdx
  HRESULT AgileReference; // edi
  __int64 v6; // rdi
  IAgileReference *v7; // rsi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp+10h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp+18h] BYREF

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((_DWORD **)&pUnk, a2);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<AsyncCallbackDispatcher,IAsyncCallbackDispatcher>(&pUnk);
  AgileReference = v3;
  if ( v3 < 0 )
  {
    v9 = (unsigned int)v3;
    v10 = 14LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\lib\\creationthreaddispatcher\\creationthreaddispatcher.cpp",
      (const char *)v9);
    goto LABEL_10;
  }
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  AgileReference = 0;
  if ( pUnk )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
                       pUnk,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v7 = ppAgileReference;
    }
    else
    {
      v7 = (IAgileReference *)*((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = ppAgileReference;
    }
    if ( v7 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    if ( AgileReference < 0 )
    {
      v9 = (unsigned int)AgileReference;
      v10 = 15LL;
      goto LABEL_14;
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((_DWORD **)&pUnk, v4);
  return (unsigned int)AgileReference;
}
