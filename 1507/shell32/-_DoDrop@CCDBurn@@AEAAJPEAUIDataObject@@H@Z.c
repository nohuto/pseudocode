/*
 * XREFs of ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F712C
 * Callers:
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x180200330 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18014B2A8 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x1801F6DD8 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x1801F72E8 (-_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801F8254 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801F9F18 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FA510 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1801FB388 (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FD548 (-_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x18020CF84 (OpenFolderIfNotAlreadyOpen.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_DoDrop(CCDBurn *this, struct IDataObject *a2, unsigned int a3)
{
  int DriveIndexForVolumeName; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ebx
  BOOL v10; // esi
  int iDrive; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 29LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids, a3);
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, &iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(*((_QWORD *)this + 88), (unsigned int)iDrive, (char *)this + 132, 0LL);
    if ( v7 == 2 )
    {
      v9 = 1;
      v8 = 0;
    }
    else
    {
      v8 = 1;
      if ( v7 != 3 )
      {
        DriveIndexForVolumeName = -2147467259;
        if ( v7 == 1 )
          return (unsigned int)-2147023673;
        return (unsigned int)DriveIndexForVolumeName;
      }
      v9 = 0;
    }
    v10 = CCDBurn::_HasFiles(*((LPCITEMIDLIST *)this + 82), v8) == 0;
    if ( v9 )
    {
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(
                                  this,
                                  *((const struct _ITEMIDLIST_ABSOLUTE **)this + 82),
                                  a2,
                                  a3);
    }
    else
    {
      DriveIndexForVolumeName = CCDBurn::_CreateStagingFolderIfNotExist((LPCITEMIDLIST *)this);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_ReparsePidl(this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( DriveIndexForVolumeName < 0 )
        return (unsigned int)DriveIndexForVolumeName;
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a2, a3);
      CoTaskMemFree(pv);
    }
    if ( DriveIndexForVolumeName >= 0 && v10 && !(unsigned int)CCDBurn::_IsBurningNow() )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 30LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids);
      DriveIndexForVolumeName = CCDBurn::_GetIDListForDriveIndex(iDrive, (LPITEMIDLIST *)&pv);
      if ( DriveIndexForVolumeName >= 0 )
      {
        OpenFolderIfNotAlreadyOpen(pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
