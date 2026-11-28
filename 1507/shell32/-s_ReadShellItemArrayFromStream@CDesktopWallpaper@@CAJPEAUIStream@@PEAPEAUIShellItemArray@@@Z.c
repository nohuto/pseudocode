/*
 * XREFs of ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x1804B6F54
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B5C1C (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B6030 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopWallpaper::s_ReadShellItemArrayFromStream(struct IStream *a1, struct IShellItemArray **a2)
{
  HRESULT v4; // esi
  __int64 v5; // rcx
  HRESULT Instance; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+28h] [rbp-30h] BYREF

  v4 = ReadClassStm(a1, &pclsid);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArray.Data1;
  if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArray.Data1 )
    v5 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArray.Data4;
  if ( v5 )
  {
    v7 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArrayAsCollection.Data1;
    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArrayAsCollection.Data1 )
      v7 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArrayAsCollection.Data4;
    if ( v7 )
    {
      v8 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArrayAsVirtualizedObjectArray.Data1;
      if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArrayAsVirtualizedObjectArray.Data1 )
        v8 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArrayAsVirtualizedObjectArray.Data4;
      if ( v8 )
      {
        v9 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&CLSID_ShellItemArrayWithCommonParent.Data1;
        if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&CLSID_ShellItemArrayWithCommonParent.Data1 )
          v9 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)CLSID_ShellItemArrayWithCommonParent.Data4;
        if ( v9 )
        {
          v4 = -2147467259;
          goto LABEL_20;
        }
        Instance = CShellItemArrayWithCommonParent_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
      }
      else
      {
        Instance = CShellItemArrayAsVirtualizedObjectArray_CreateInstance(
                     0LL,
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     a2);
      }
    }
    else
    {
      Instance = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
  }
  else
  {
    Instance = CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  }
  v4 = Instance;
LABEL_20:
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
           *a2,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v11);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v11 + 40LL))(v11, a1);
  }
  return (unsigned int)v4;
}
