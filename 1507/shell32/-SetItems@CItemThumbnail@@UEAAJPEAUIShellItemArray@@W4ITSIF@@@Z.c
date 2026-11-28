/*
 * XREFs of ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802AE9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z @ 0x1802AD774 (-DestroyCallback@-$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@C.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802AEBF8 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802AEE2C (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x1802AF95C (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1802AFF34 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1802AFF8C (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 */

__int64 __fastcall CItemThumbnail::SetItems(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r8
  HRESULT v7; // esi
  int v8; // eax
  struct _DSA *v9; // rbx
  int v10; // r14d
  HDSA v11; // rax
  int v12; // r15d
  const struct CItemThumbnail::CHILDID_AND_ITEM *ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v16; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF

  v3 = a3;
  *(_DWORD *)(a1 + 28) = a3 & 0x10;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemThumbnail_SetItems_Start);
  v6 = *(unsigned int *)(a1 + 32);
  punk = 0LL;
  hdsa = 0LL;
  v7 = CItemThumbnail::_CreateChildIdArray(a1, a2, v6, &hdsa, &punk);
  if ( v7 >= 0 )
  {
    SHGetSetSettings(&v16, 0x1000000u, 0);
    if ( (*((_BYTE *)&v16 + 28) & 0x10) != 0 )
      v3 = v3 & 0xFFFFFFF6 | 1;
    v8 = *(_BYTE *)(a1 + 56) & 1;
    *(_DWORD *)(a1 + 56) = v3;
    if ( (v3 & 1) == v8 && (v3 & 2) == 0 && (unsigned int)CItemThumbnail::_NewItemsEqualToCurrent(a1, punk, &hdsa) )
    {
      v7 = 1;
LABEL_23:
      CDSA_Base<CItemThumbnail::CHILDID_AND_ITEM>::DestroyCallback(&hdsa);
      goto LABEL_24;
    }
    CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
    v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 64));
    if ( v7 >= 0 )
    {
      v7 = CItemThumbnail::_ResetTLT((CItemThumbnail *)a1, 0, 0);
      if ( v7 >= 0 )
      {
        v9 = hdsa;
        if ( hdsa )
          v10 = *(_DWORD *)hdsa;
        else
          v10 = 0;
        v11 = g_pfn_DSA_Create(32, v10);
        *(_QWORD *)(a1 + 80) = v11;
        if ( v11 )
        {
          v7 = 0;
          v12 = 0;
          do
          {
            if ( v12 >= v10 )
              break;
            ItemPtr = (const struct CItemThumbnail::CHILDID_AND_ITEM *)g_pfn_DSA_GetItemPtr(v9, v12++);
            v7 = CItemThumbnail::_AddItemImage((CItemThumbnail *)a1, (struct IShellFolder *)punk, ItemPtr);
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 72), punk);
            goto LABEL_23;
          }
        }
        else
        {
          v7 = -2147024882;
        }
      }
    }
    ++*(_DWORD *)(a1 + 36);
    CItemThumbnail::_ReleaseItems((CItemThumbnail *)a1);
    goto LABEL_23;
  }
LABEL_24:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemThumbnail_SetItems_Stop);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  return (unsigned int)v7;
}
