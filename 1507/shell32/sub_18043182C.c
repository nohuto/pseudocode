/*
 * XREFs of sub_18043182C @ 0x18043182C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8d3c893a000c5f7b2f5959f9956ff19d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180432020 (-Run@-$CTaskWrapper@V_lambda_8d3c893a000c5f7b2f5959f9956ff19d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CCDCC (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall sub_18043182C(__int64 a1)
{
  void *v2; // rsi
  int v3; // eax
  void *v4; // rsi
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  void *v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  if ( (int)CSyncRootManager_CreateInstance(&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f, &v7) >= 0 )
  {
    v6 = 0LL;
    v2 = v7;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 48LL))(
           v2,
           *(_QWORD *)a1,
           &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
           &v6);
    if ( v3 >= 0 )
      goto LABEL_6;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v4 = v7;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 48LL))(
             v4,
             *(_QWORD *)(a1 + 32),
             &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
             &v6);
    }
    if ( v3 >= 0 )
    {
LABEL_6:
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v6)(v6, &GUID_92aa9ac8_ea08_4331_a3c4_0e46890f7cfd, &v8) < 0 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 104LL))(
          v6,
          *(_QWORD *)(a1 + 64),
          *(unsigned int *)(a1 + 88),
          *(_QWORD *)(a1 + 80));
      else
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
          v8,
          *(_QWORD *)(a1 + 64),
          *(_QWORD *)(a1 + 72),
          *(unsigned int *)(a1 + 88),
          *(_QWORD *)(a1 + 80),
          *(_QWORD *)(a1 + 120),
          *(_DWORD *)(a1 + 168),
          *(_QWORD *)(a1 + 160));
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
}
