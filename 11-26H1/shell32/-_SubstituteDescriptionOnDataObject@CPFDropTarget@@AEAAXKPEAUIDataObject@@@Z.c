/*
 * XREFs of ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x18042A720
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180428320 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1804284B0 (-DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPFDropTarget::_SubstituteDescriptionOnDataObject(CPFDropTarget *this, int a2, struct IDataObject *a3)
{
  IUnknown *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[260]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v11[266]; // [rsp+24Ch] [rbp+14Ch] BYREF

  v9 = a2;
  memset_0(Buffer, 0, 0x410uLL);
  LoadStringW(g_hinst, a2 != 0 ? 49874 : 49879, Buffer, 260);
  v6 = (IUnknown *)*((_QWORD *)this + 3);
  ppv = 0LL;
  if ( v6 && SHGetItemFromObject(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    pv = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2148007937LL, &pv) >= 0 )
    {
      if ( (int)StringCchCopyW(v11, 0x104uLL, (unsigned __int16 *)pv) >= 0 )
        DataObj_SetBlobWithIndex(a3, g_cfDropDescription, &v9, 0x414u);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
