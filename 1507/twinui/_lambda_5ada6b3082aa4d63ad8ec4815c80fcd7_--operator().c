/*
 * XREFs of _lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::operator() @ 0x18045D11C
 * Callers:
 *     ?Invoke@?$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@UEAAXXZ @ 0x18045D340 (-Invoke@-$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@UEAAXXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5AF0 (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::operator()(__int64 a1, volatile int *a2)
{
  unsigned int v3; // esi
  volatile int *v4; // rdx
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  void *v7; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v7, a2);
  if ( (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)(a1 + 8), &GUID_00000000_0000_0000_c000_000000000046, &v7, 0) >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((CSettingsFlowController **)&v6);
    if ( (int)CAgileObjectContainer::AutoQueryInterface(
                *(CAgileObjectContainer **)(*(_QWORD *)a1 + 112LL),
                &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
                &v6) >= 0 )
    {
      LOBYTE(v3) = *(_DWORD *)(a1 + 24) == 1;
      (*(void (__fastcall **)(void *, void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
        v6,
        v7,
        *(_QWORD *)(a1 + 16),
        v3,
        *(_QWORD *)(a1 + 32));
    }
    Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease((CSettingsFlowController **)&v6);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v7, v4);
}
