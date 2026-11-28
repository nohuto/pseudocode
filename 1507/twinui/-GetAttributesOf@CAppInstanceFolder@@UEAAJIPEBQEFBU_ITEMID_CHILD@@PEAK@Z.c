/*
 * XREFs of ?GetAttributesOf@CAppInstanceFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803CF510
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803D02D0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D0D18 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D0F08 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::GetAttributesOf(
        CAppInstanceFolder *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  unsigned int *v4; // r12
  unsigned int v7; // esi
  int DelegateParentAndItem; // ebx
  unsigned int v9; // r14d
  unsigned int v10; // r12d
  const struct _ITEMIDLIST_RELATIVE *v11; // rdi
  __int64 IsValid; // rax
  volatile int *v13; // rdx
  int v14; // r8d
  CAppInstanceFolder *v15; // rcx
  void *v16; // rcx
  volatile int *v17; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct IShellFolder *v20[3]; // [rsp+28h] [rbp-18h] BYREF
  int v21; // [rsp+88h] [rbp+48h] BYREF
  unsigned int *v22; // [rsp+98h] [rbp+58h]

  v22 = a4;
  v20[1] = (struct IShellFolder *)-2LL;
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
      v21 = v10;
      IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(v11);
      if ( IsValid )
        IsValid += 14LL;
      switch ( *(_DWORD *)(IsValid + 4) )
      {
        case 1:
          v20[0] = 0LL;
          pv = 0LL;
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)v20, v13);
          DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                    v15,
                                    v11,
                                    v20,
                                    (struct _ITEMID_CHILD **)&pv);
          if ( DelegateParentAndItem >= 0 )
            DelegateParentAndItem = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, LPVOID *, int *))v20[0]->lpVtbl->GetAttributesOf)(
                                      v20[0],
                                      1LL,
                                      &pv,
                                      &v21);
          v16 = pv;
          pv = 0LL;
          CoTaskMemFree(v16);
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((__int64 *)v20, v17);
          v14 = v21;
          break;
        case 2:
          v14 = 4456448;
          break;
        case 3:
          v14 = 0x20000000;
          break;
        default:
          DelegateParentAndItem = -2147024809;
          break;
      }
      v7 &= v14;
      ++v9;
      ++a3;
    }
    while ( v9 < a2 );
    v4 = v22;
  }
  *v4 = v7;
  return (unsigned int)DelegateParentAndItem;
}
