/*
 * XREFs of ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x1802F2960
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802EFB60 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsSearchHome@@YAHPEAUIShellItem@@@Z @ 0x1802F0298 (-IsSearchHome@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall _IsScopeSearchHome(struct IScope *a1)
{
  BOOL v1; // ebx
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v5; // [rsp+38h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    v4 = 0LL;
    if ( (*(int (__fastcall **)(struct IScope *, _QWORD, GUID *, __int64 *))(v2 + 64))(
           a1,
           0LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v4) >= 0 )
    {
      v7 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v7) >= 0 && v7 == 1 )
      {
        v6 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               0LL,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v6) >= 0 )
        {
          v5 = 0LL;
          if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)v6 + 120LL))(
                 v6,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v5) >= 0 )
          {
            v1 = IsSearchHome(v5);
            ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v1;
}
