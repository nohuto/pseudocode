/*
 * XREFs of ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18049FB64
 * Callers:
 *     ?_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18049F9D0 (-_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18049FA50 (-_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801B07CC (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805A754C (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrivesViewCallback::_CheckMountPointTasks(__int64 a1, int a2, _DWORD *a3)
{
  CMountPoint *v5; // rbx
  CMountPoint *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 2;
  v8 = 0LL;
  if ( a1 && (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v8) >= 0 )
  {
    v7 = 0LL;
    if ( (int)CMountPoint::GetMountPoint(v8, &v7) >= 0 )
    {
      v5 = v7;
      if ( a2 )
      {
        if ( a2 == 1
          && (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)v7)
          && (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)v5 + 16LL))(
               v5,
               L"shell\\Autoplay") )
        {
          *a3 = 0;
        }
      }
      else if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v7 + 480LL))(v7) )
      {
        *a3 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 280LL))(v5) != 0;
      }
      CMountPoint::Release(v5);
    }
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return 0LL;
}
