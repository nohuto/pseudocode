/*
 * XREFs of ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x18036EE44
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036C9D0 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18036CB70 (-DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

void __fastcall CPFDropTarget::_SubstituteDescriptionOnDataObject(CPFDropTarget *this, int a2, struct IDataObject *a3)
{
  IUnknown *v6; // rcx
  void *ppv; // [rsp+20h] [rbp-458h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-450h] BYREF
  int v9; // [rsp+30h] [rbp-448h] BYREF
  WCHAR Buffer[260]; // [rsp+34h] [rbp-444h] BYREF
  unsigned __int16 v11[266]; // [rsp+23Ch] [rbp-23Ch] BYREF

  v9 = a2;
  memset_0(Buffer, 0, 0x410uLL);
  LoadStringW(g_hinst, a2 != 0 ? 49874 : 49879, Buffer, 260);
  v6 = (IUnknown *)*((_QWORD *)this + 3);
  if ( v6 && SHGetItemFromObject(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2148007937LL, &pv) >= 0 )
    {
      if ( (int)StringCchCopyW((char *)v11, 260LL, (char *)pv) >= 0 )
        DataObj_SetBlob(a3, (unsigned __int16)g_cfDropDescription, &v9, 1044LL);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
