/*
 * XREFs of ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B7A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x1802B974C (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802BA9E4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180433EBC (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1804D3990 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

__int64 __fastcall CBitBucketDropTarget::Drop(
        CBitBucketDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int *v5; // rbx
  bool v8; // zf
  __int64 v9; // rdx
  HKEY v11; // [rsp+28h] [rbp-30h]
  HKEY v12; // [rsp+30h] [rbp-28h]

  v5 = a5;
  v8 = (*a5 & 2) == 0;
  *a5 &= 2u;
  if ( !v8 && (unsigned int)CIDLDropTarget::DragDropMenu(this, 2u, a2, a4, v5, v11, v12, 0xC8u, a3) == 1 )
  {
    DataObj_SetBlob(a2, (unsigned __int16)word_1807125B8, &CLSID_RecycleBin, 16LL);
    if ( (unsigned int)DataObj_GetDWORD(a2, (unsigned __int16)word_1807125BE, 0LL)
      && ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x2707, (LPCWSTR)0x2304, 0x10034u) == 7 )
    {
      *v5 = 0;
    }
    if ( (*((_BYTE *)this + 68) & 1) != 0 )
    {
      CBitBucket::_LaunchThread(*((CBitBucket **)this + 10), *((HWND *)this + 4), a2, 0xFFFFFFFEuLL, 0LL);
      *v5 = 0;
    }
    else
    {
      *v5 = 2;
      if ( (unsigned int)CBitBucketDropTarget::_CheckWebFoldersOverride(this, a2, v5) )
      {
        LODWORD(a5) = 0;
        v9 = (unsigned __int16)word_1807125AE;
        goto LABEL_11;
      }
    }
    LODWORD(a5) = *v5;
    DataObj_SetBlob(a2, (unsigned __int16)word_1807125AE, &a5, 4LL);
    v9 = (unsigned __int16)word_1807125C0;
    LODWORD(a5) = 2;
LABEL_11:
    DataObj_SetBlob(a2, v9, &a5, 4LL);
  }
  CBitBucketDropTarget::DragLeave(this);
  return 0LL;
}
