/*
 * XREFs of ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 * Callers:
 *     ?_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrivesViewCallback::_CheckMountPointTasks(struct IShellItemArray *a1, int a2, _DWORD *a3)
{
  CMountPoint *v5; // rbx
  CMountPoint *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 2;
  v8 = 0LL;
  if ( a1
    && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(a1, 0LL, &v8) >= 0 )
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
