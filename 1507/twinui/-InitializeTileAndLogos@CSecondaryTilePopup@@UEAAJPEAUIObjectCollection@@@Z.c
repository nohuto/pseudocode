/*
 * XREFs of ?InitializeTileAndLogos@CSecondaryTilePopup@@UEAAJPEAUIObjectCollection@@@Z @ 0x1804E6B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_PopulateDefaultTileSize@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7F60 (-_PopulateDefaultTileSize@CSecondaryTilePopup@@AEAAXXZ.c)
 *     ?_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E838C (-_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ.c)
 */

__int64 __fastcall CSecondaryTilePopup::InitializeTileAndLogos(
        CSecondaryTilePopup *this,
        struct IObjectCollection *a2,
        void *a3)
{
  unsigned int v5; // ebp
  int v6; // ebx
  void *v7; // r8
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  if ( !a2 )
  {
    v10 = (_QWORD *)((char *)this + 216);
    v6 = 0;
    v11 = *((_QWORD *)this + 28);
    if ( v11 != *((_QWORD *)this + 30)
      || (v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)this + 216,
                 v11 + 1,
                 a3),
          v6 >= 0) )
    {
      v12 = (_QWORD *)(*v10 + 8 * v10[1]++);
      if ( v12 )
      {
        *v12 = *((_QWORD *)this + 4);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
      }
    }
    goto LABEL_15;
  }
  v5 = 0;
  v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v14);
  if ( !v14 )
  {
LABEL_15:
    if ( v6 >= 0 )
    {
      CSecondaryTilePopup::_PopulateDefaultTileSize((CSecondaryTilePopup *)((char *)this - 8));
      return (unsigned int)CSecondaryTilePopup::_SetTilePreview((CSecondaryTilePopup *)((char *)this - 8));
    }
    return (unsigned int)v6;
  }
  while ( v6 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
           a2,
           v5,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v15);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v8 = *((_QWORD *)this + 28);
      if ( v8 != *((_QWORD *)this + 30)
        || (v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)this + 216,
                   v8 + 1,
                   v7),
            v6 >= 0) )
      {
        v9 = (_QWORD *)(*((_QWORD *)this + 27) + 8 * (*((_QWORD *)this + 28))++);
        if ( v9 )
        {
          *v9 = v15;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v9);
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    if ( ++v5 >= v14 )
      goto LABEL_15;
  }
  return (unsigned int)v6;
}
