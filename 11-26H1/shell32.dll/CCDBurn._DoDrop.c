/*
 * XREFs of ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 * Callers:
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     OpenFolderIfNotAlreadyOpen
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CCDBurn::_DoDrop(CCDBurn *this, struct IDataObject *a2, int a3)
{
  int DriveIndexForVolumeName; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // ebx
  int HasFiles; // esi
  int iDrive; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-40h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a3);
  }
  iDrive = 0;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(
                              (const unsigned __int16 *)this + 66,
                              (unsigned int *)&iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    v7 = CCDBurn::_EnsureUserIntentForDisc(
           *((HWND *)this + 88),
           (unsigned int)iDrive,
           (const unsigned __int16 *)this + 66,
           0);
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
        {
          return (unsigned int)-2147023673;
        }
        return (unsigned int)DriveIndexForVolumeName;
      }
      v9 = 0;
    }
    HasFiles = CCDBurn::_HasFiles(*((ITEMIDLIST **)this + 82), v8);
    if ( v9 )
    {
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(this, *((const ITEMIDLIST **)this + 82), a2, a3);
    }
    else
    {
      DriveIndexForVolumeName = CCDBurn::_CreateStagingFolderIfNotExist(this);
      if ( DriveIndexForVolumeName < 0 )
      {
        return (unsigned int)DriveIndexForVolumeName;
      }
      pidl = 0LL;
      DriveIndexForVolumeName = CCDBurn::_ReparsePidl(this, &pidl);
      if ( DriveIndexForVolumeName < 0 )
      {
        return (unsigned int)DriveIndexForVolumeName;
      }
      DriveIndexForVolumeName = CCDBurn::_DoDropOperation(this, pidl, a2, a3);
      ILFree(pidl);
    }
    if ( DriveIndexForVolumeName >= 0 && !HasFiles && !(unsigned int)CCDBurn::_IsBurningNow() )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      }
      pidl = 0LL;
      DriveIndexForVolumeName = CCDBurn::_GetIDListForDriveIndex(iDrive, &pidl);
      if ( DriveIndexForVolumeName >= 0 )
      {
        OpenFolderIfNotAlreadyOpen(pidl);
        ILFree(pidl);
      }
    }
  }
  return (unsigned int)DriveIndexForVolumeName;
}
