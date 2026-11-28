/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18017D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetScreenResolution(
        CConnectedSearchShellService *this,
        HWND a2,
        unsigned __int16 **a3)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HWND, GUID *, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  int SystemMetrics; // [rsp+5Ch] [rbp-14h]

  *a3 = 0LL;
  v16 = 0LL;
  SystemMetrics = GetSystemMetrics(1);
  v6 = GetSystemMetrics(0);
  v17 = v6;
  if ( !a2 )
    goto LABEL_7;
  v7 = *((_QWORD *)this + 58);
  if ( !v7 )
    goto LABEL_7;
  v12 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 88LL);
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v12);
  v10 = v8(v7, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v9);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 72LL))(v12, &v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v10 >= 0 )
  {
    v6 = v17;
LABEL_7:
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v13,
            L"%d,%d",
            (unsigned int)(SystemMetrics - HIDWORD(v16)),
            (unsigned int)(v6 - v16));
    if ( v10 >= 0 )
    {
      *a3 = v13;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  return (unsigned int)v10;
}
