/*
 * XREFs of DataObj_GetPath @ 0x1804ED918
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180072C10 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026B690 (-Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DragQueryFileAorW @ 0x1800B29C0 (DragQueryFileAorW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DataObj_GetPath(__int64 a1, char *a2, unsigned int a3)
{
  signed int v5; // ebx
  STGMEDIUM v7; // [rsp+30h] [rbp-48h] BYREF
  __int16 v8; // [rsp+48h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+60h] [rbp-18h]

  *(_WORD *)a2 = 0;
  v8 = 15;
  v9 = 0LL;
  v11 = -1;
  v10 = 1;
  v12 = 1;
  v5 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (unsigned int)DragQueryFileAorW(v7.hBitmap, 0, a2, a3, 0, 0) == 0 ? 0x80004005 : 0;
    ReleaseStgMedium(&v7);
  }
  return (unsigned int)v5;
}
