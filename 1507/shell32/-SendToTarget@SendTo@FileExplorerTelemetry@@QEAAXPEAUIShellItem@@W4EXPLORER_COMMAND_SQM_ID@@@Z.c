/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18049941C
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180498F70 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::SendToTarget(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rax
  TraceLoggingHProvider v8; // r10
  __int64 v9; // rax
  TraceLoggingHProvider v10; // r10
  BOOL v11[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+40h] [rbp-19h] BYREF
  LPCWSTR pwsz; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+58h] [rbp-1h]
  _BYTE pData[32]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp+27h] BYREF

  pwsz = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a3 == 40988 )
  {
    *(_QWORD *)v11 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v11);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           v11) >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v11)(
             *(_QWORD *)v11,
             &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd,
             &v13) >= 0 )
      {
        v12 = 0LL;
        v5 = v13;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v12);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v12) >= 0 )
        {
          v6 = v12;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
          v15 = -1LL;
          v16 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &pwsz) >= 0 )
          {
            v7 = *(_QWORD *)(a1 + 48);
            if ( **(_DWORD **)(v7 + 40) > 5u )
            {
              if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 40), 0x400000000000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, pwsz);
                TlgWrite(
                  v8,
                  &unk_18065516A,
                  (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                  0LL,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v11);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
    v15 = -1LL;
    v16 = -1LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pwsz) >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 48);
      if ( **(_DWORD **)(v9 + 40) > 5u )
      {
        if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x400000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, pwsz);
          TlgWrite(v10, &unk_18065516A, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
