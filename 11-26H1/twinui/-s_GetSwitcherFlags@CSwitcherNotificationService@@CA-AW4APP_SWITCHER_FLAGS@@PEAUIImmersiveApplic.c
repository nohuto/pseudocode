/*
 * XREFs of ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x180018F0C
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018EA0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_GetSwitcherFlags(__int64 *a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  int (__fastcall *v4)(__int64 *, _QWORD, GUID *, __int64); // rbx
  __int64 v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rax
  HRESULT v8; // edi
  __int64 *v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v15; // [rsp+98h] [rbp+28h] BYREF

  v1 = *a1;
  v3 = 0;
  v15 = 0LL;
  v4 = *(int (__fastcall **)(__int64 *, _QWORD, GUID *, __int64))(v1 + 48);
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v15);
  if ( v4(a1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v5) >= 0 )
  {
    v6 = v15;
    if ( v15 )
      (*(void (__fastcall **)(__int64 *))(*v15 + 8))(v15);
    v12 = 10;
    pulRet = 0;
    v7 = *v6;
    pvar.vt = 0;
    v11 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v7 + 40))(v6, &v11, &pvar);
    if ( v8 >= 0 )
    {
      if ( pvar.vt )
        v8 = PropVariantToUInt32(&pvar, &pulRet);
      else
        v8 = -2147023728;
    }
    PropVariantClear(&pvar);
    if ( v8 == -2147023728 )
    {
      v3 = 0;
      pulRet = 0;
    }
    else
    {
      v3 = pulRet;
    }
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  }
  return v3;
}
