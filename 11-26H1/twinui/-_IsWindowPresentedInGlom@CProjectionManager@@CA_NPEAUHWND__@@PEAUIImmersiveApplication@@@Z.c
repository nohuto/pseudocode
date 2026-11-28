/*
 * XREFs of ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1802CC3F0
 * Callers:
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x1802CA770 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CProjectionManager::_IsWindowPresentedInGlom(HWND a1, struct IImmersiveApplication *a2)
{
  __int64 v2; // rax
  bool v4; // si
  int (__fastcall *v6)(struct IImmersiveApplication *, __int64, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  HWND v13; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = 0;
  v12 = 0LL;
  v6 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(v2 + 24);
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v12);
  if ( v6(a2, 1LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v7) >= 0 )
  {
    v8 = v12;
    v11 = 0LL;
    v9 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    if ( v9(v8, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v11) >= 0 )
    {
      v13 = 0LL;
      if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 32LL))(v11, &v13) >= 0 )
        v4 = v13 == a1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return v4;
}
