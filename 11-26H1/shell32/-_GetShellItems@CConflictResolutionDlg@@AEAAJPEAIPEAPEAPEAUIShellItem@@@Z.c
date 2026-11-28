/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803C0648
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803BF500 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C18D8 (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180195D1C (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x1802C02EC (FreeConfirmConflictItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(HDPA *this, unsigned int *a2, struct IShellItem ***a3)
{
  HDPA *v3; // rdi
  int appended; // ebx
  HDPA v8; // rax
  unsigned int i; // esi
  HDPA v10; // rcx
  _OWORD v12[3]; // [rsp+20h] [rbp-68h] BYREF

  *a2 = 0;
  v3 = this + 53;
  *a3 = 0LL;
  if ( this[53] )
  {
    appended = 0;
  }
  else
  {
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 53, 4) )
      return (unsigned int)-2147024882;
    appended = 0;
    for ( i = 0; i < *((_DWORD *)this + 88); ++i )
    {
      v10 = this[50];
      memset(v12, 0, sizeof(v12));
      appended = (*(__int64 (__fastcall **)(HDPA, _QWORD, _OWORD *))(*(_QWORD *)v10 + 32LL))(v10, i, v12);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     v3,
                     *(void **)&v12[0]);
        if ( appended >= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12[0] + 8LL))(*(_QWORD *)&v12[0]);
        FreeConfirmConflictItem((__int64 *)v12);
      }
      if ( appended < 0 )
        return (unsigned int)appended;
    }
  }
  v8 = *v3;
  if ( *v3 )
    LODWORD(v8) = *(_DWORD *)v8;
  *a2 = (unsigned int)v8;
  *a3 = (struct IShellItem **)*((_QWORD *)*v3 + 1);
  return (unsigned int)appended;
}
