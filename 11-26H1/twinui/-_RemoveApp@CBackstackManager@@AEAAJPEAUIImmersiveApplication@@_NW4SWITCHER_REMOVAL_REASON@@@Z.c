/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018B7C
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180055FE0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800C6190 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x18016AE80 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18016B6A0 (-RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(__int64 a1, __int64 *a2, char a3, unsigned int a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, _QWORD, GUID *, __int64); // rbx
  __int64 v10; // rax
  int v11; // edi
  LPVOID v12; // rcx
  __int64 v13; // rax
  int (__fastcall *v14)(__int64 *, LPVOID *); // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // edx
  const wchar_t *v18; // rcx
  void *v19; // rcx
  LPVOID v21; // rcx
  void *v22; // rbx
  int (__fastcall *v23)(void *, __int64 *, LPVOID *); // rdi
  LPVOID v24; // rcx
  LPVOID v25; // rbx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  __int16 v28; // [rsp+40h] [rbp-30h] BYREF
  FILETIME v29; // [rsp+48h] [rbp-28h]
  const wchar_t *v30; // [rsp+50h] [rbp-20h]
  int v31; // [rsp+58h] [rbp-18h]
  int v32; // [rsp+5Ch] [rbp-14h]

  if ( a3 )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), off_1804D8970, &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081, &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, __int64 *, _QWORD))(*(_QWORD *)pv + 24LL))(pv, a2, a4);
    v21 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
    (*(void (__fastcall **)(__int64, __int64 *, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, 1LL, a4);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut) >= 0 )
  {
    v22 = ppvOut;
    pv = 0LL;
    v23 = *(int (__fastcall **)(void *, __int64 *, LPVOID *))(*(_QWORD *)ppvOut + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    if ( v23(v22, a2, &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 224LL))(pv, 0LL);
    v24 = pv;
    if ( pv )
    {
      pv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  v8 = *a2;
  pv = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64))(v8 + 48);
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&pv);
  v11 = v9(a2, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v10);
  if ( v11 >= 0 )
  {
    v25 = pv;
    if ( pv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
    v28 = 64;
    v29 = BackstackHelpers::s_FILETIME_MIN;
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int16 *))(*(_QWORD *)v25 + 48LL))(
            v25,
            &PKEY_ImmersiveApplication_VisibleTime,
            &v28);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v12 = pv;
  if ( pv )
  {
    pv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v13 = *a2;
    pv = 0LL;
    v14 = *(int (__fastcall **)(__int64 *, LPVOID *))(v13 + 32);
    CoTaskMemFree(0LL);
    if ( v14(a2, &pv) >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      if ( pv )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( *((_WORD *)pv + v16) );
        v17 = 2 * v16 + 2;
      }
      else
      {
        v17 = 10;
      }
      v31 = v17;
      v18 = L"NULL";
      v32 = 0;
      if ( pv )
        v18 = (const wchar_t *)pv;
      v30 = v18;
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &BackstackManager_RemoveApp_Info,
        v15,
        2LL,
        &v28);
    }
    CoTaskMemFree(pv);
  }
  v19 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v11;
}
