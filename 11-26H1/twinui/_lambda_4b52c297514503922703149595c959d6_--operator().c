/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x1802E2834
 * Callers:
 *     UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::Invoke @ 0x1802E3080 (UIThreadInvoker--InvokeHelper__lambda_4b52c297514503922703149595c959d6___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180083D98 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E2B14 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_4b52c297514503922703149595c959d6_::operator()(__int64 *a1)
{
  unsigned int v2; // edi
  __int64 *v3; // rax
  __int64 v4; // rax
  CAgileObjectContainer *v5; // rbx
  const struct _GUID *v6; // rdx
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v9 = 0LL;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v9);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 1),
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)v3,
              0) >= 0 )
  {
    v4 = *a1;
    v8 = 0LL;
    v5 = *(CAgileObjectContainer **)(v4 + 136);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    if ( CAgileObjectContainer::AutoQueryInterface(v5, v6, &v8) >= 0 )
    {
      LOBYTE(v2) = *((_DWORD *)a1 + 6) == 1;
      (*(void (__fastcall **)(void *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        v9,
        a1[2],
        v2,
        a1[4]);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
}
