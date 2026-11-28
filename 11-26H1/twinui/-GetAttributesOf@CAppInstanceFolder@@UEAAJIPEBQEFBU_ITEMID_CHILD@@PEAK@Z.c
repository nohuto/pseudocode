/*
 * XREFs of ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180284E30
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180285DD0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180287240 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180287320 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::GetAttributesOf(
        CAppInstanceFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r15
  unsigned int v7; // edi
  int DelegateParentAndItem; // ebx
  unsigned int v9; // esi
  unsigned int v10; // r15d
  const struct _ITEMIDLIST_RELATIVE *v11; // r12
  int AppItemType; // eax
  int v13; // r9d
  CAppInstanceFolder *v14; // rcx
  struct IShellFolder *v16; // [rsp+30h] [rbp-10h] BYREF
  struct _ITEMID_CHILD *v17; // [rsp+38h] [rbp-8h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF
  unsigned int *v19; // [rsp+98h] [rbp+58h]

  v19 = a4;
  v4 = a4;
  v7 = *a4;
  DelegateParentAndItem = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = *a4;
    do
    {
      if ( DelegateParentAndItem < 0 )
        break;
      v11 = *a3;
      v18 = v10;
      AppItemType = CAppInstanceFolder::_GetAppItemType(this, v11);
      switch ( AppItemType )
      {
        case 1:
          v16 = 0LL;
          v17 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(v14, v11, &v16, &v17);
          if ( DelegateParentAndItem >= 0 )
            DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD **, int *))v16->lpVtbl->GetAttributesOf)(
                                      v16,
                                      1LL,
                                      &v17,
                                      &v18);
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          v13 = v18;
          break;
        case 2:
          v13 = 4456448;
          break;
        case 3:
          v13 = 0x20000000;
          break;
        default:
          DelegateParentAndItem = -2147024809;
          break;
      }
      v7 &= v13;
      ++v9;
      ++a3;
    }
    while ( v9 < a2 );
    v4 = v19;
  }
  *v4 = v7;
  return (unsigned int)DelegateParentAndItem;
}
