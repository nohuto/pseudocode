/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBUSMITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1805A375C
 * Callers:
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A2E70 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 *     ?Next@CStartMenuFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1805A7750 (-Next@CStartMenuFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?s_Alloc@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1803942EC (-s_Alloc@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<SMITEM,1514950721>::s_CreateItemID(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v8 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v14 + 40LL))(v14, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v4 = Size;
  }
  v9 = CItemIDFactory<DELEGATEBASEITEM,597942229>::s_Alloc((unsigned int)(v4 + 16) + 2LL, a4);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 6) = 1514950721;
    *(_WORD *)(v9 + 10) = Size;
    *(_WORD *)(v9 + 12) = 8;
    if ( a1 )
      *(_QWORD *)(v9 + 14) = *a1;
    v11 = Src;
    if ( Src )
    {
      memcpy_0((void *)(v10 + 22), Src, (unsigned int)Size);
      v11 = Src;
    }
    *a3 = v10;
    v8 = 0;
  }
  else
  {
    v11 = Src;
    v8 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
