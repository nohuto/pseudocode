/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803E96B4
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803E8E80 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803EA41C (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x1803EAAD4 (FreeConfirmConflictItem.c)
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(
        CConflictResolutionDlg *this,
        unsigned int *a2,
        struct IShellItem ***a3)
{
  unsigned int v3; // esi
  HDPA *v4; // r14
  int appended; // ebp
  unsigned int v8; // r15d
  struct IShellItem ***SecuritySet; // [rsp+20h] [rbp-78h]
  void *v11[6]; // [rsp+28h] [rbp-70h] BYREF

  v3 = 0;
  SecuritySet = a3;
  *a2 = 0;
  v4 = (HDPA *)((char *)this + 392);
  *a3 = 0LL;
  appended = 0;
  if ( *((_QWORD *)this + 49) )
    goto LABEL_12;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 49, 4) )
    return (unsigned int)-2147024882;
  v8 = 0;
  do
  {
    if ( v8 >= *((_DWORD *)this + 84) )
      break;
    appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**((_QWORD **)this + 46) + 32LL))(
                 *((_QWORD *)this + 46),
                 v8,
                 v11);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v4, v11[0]);
      if ( appended >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
      FreeConfirmConflictItem(v11);
    }
    ++v8;
  }
  while ( appended >= 0 );
  if ( appended >= 0 )
  {
    a3 = SecuritySet;
LABEL_12:
    if ( *v4 )
      v3 = *(_DWORD *)*v4;
    *a2 = v3;
    *a3 = (struct IShellItem **)*((_QWORD *)*v4 + 1);
  }
  return (unsigned int)appended;
}
