/*
 * XREFs of ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180228BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     RtlQueryResourcePolicy @ 0x18039AA04 (RtlQueryResourcePolicy.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnAppRemovedFromBackstack(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  int (__fastcall *v4)(__int64 *, __int64, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  unsigned int i; // esi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  HWND hwnd; // [rsp+48h] [rbp-8h] BYREF
  int pvAttribute; // [rsp+78h] [rbp+28h] BYREF

  pvAttribute = 0;
  if ( (int)RtlQueryResourcePolicy(a1, a2, &pvAttribute) >= 0 && pvAttribute <= 10 )
  {
    v3 = *a2;
    v12 = 0LL;
    v4 = *(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v3 + 24);
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v12);
    if ( v4(a2, 1LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v5) >= 0 )
    {
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v10) >= 0 )
      {
        for ( i = 0; i < v10; ++i )
        {
          v7 = v12;
          v11 = 0LL;
          v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
          if ( v8(v7, i, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v11) >= 0 )
          {
            hwnd = 0LL;
            if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 32LL))(v11, &hwnd) >= 0 )
            {
              pvAttribute = 1;
              DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
              pvAttribute = 0;
              DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  return 0LL;
}
