/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040B3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5 @ 0x18040A8E0 (MessageBoxHelper--ShellMessageBoxTextScaled___5.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18040B390 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x18040D044 (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040E1B4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1804A1C20 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 */

__int64 __fastcall CBitBucketDropTarget::Drop(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  bool v7; // zf
  __int64 v8; // rcx
  __int16 v9; // dx
  HKEY v11; // [rsp+28h] [rbp-50h]
  HKEY v12; // [rsp+30h] [rbp-48h]
  _DWORD v13[10]; // [rsp+50h] [rbp-28h] BYREF

  v7 = (*a5 & 2) == 0;
  *a5 &= 2u;
  if ( !v7 && (unsigned int)CIDLDropTarget::DragDropMenu(this, 2u, a2, a4, a5, v11, v12, 0xC8u, a3) == 1 )
  {
    DataObj_SetBlobWithIndex(a2, word_180723EE8, &CLSID_RecycleBin, 0x10u);
    if ( (unsigned int)DataObj_GetDWORD(a2, word_180723EEE, 0)
      && (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled___5(v8, 0LL, (const WCHAR *)0x2707) == 7 )
    {
      *a5 = 0;
    }
    if ( (*((_BYTE *)this + 68) & 1) != 0 )
    {
      CBitBucket::_LaunchThread(*((CBitBucket **)this + 12), *((HWND *)this + 4), a2, 0xFFFFFFFEuLL, 0LL);
      *a5 = 0;
    }
    else
    {
      *a5 = 2;
      if ( (unsigned int)CBitBucketDropTarget::_CheckWebFoldersOverride(this, a2, a5) )
      {
        v9 = word_180723EDE;
        v13[0] = 0;
        goto LABEL_11;
      }
    }
    v13[0] = *a5;
    DataObj_SetBlobWithIndex(a2, word_180723EDE, v13, 4u);
    v9 = word_180723EF0;
    v13[0] = 2;
LABEL_11:
    DataObj_SetBlobWithIndex(a2, v9, v13, 4u);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return 0LL;
}
