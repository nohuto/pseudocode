/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A61CC
 * Callers:
 *     _lambda_2596ab2dfc49029f5c04ce568e2f9bcb_::operator() @ 0x1800A3CA4 (_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_--operator().c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800AF9DC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800AFCE8 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800B0A88 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x1800C4BD0 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z.c)
 *     ??$_Add@AEBV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@PEA_K@Z @ 0x1800E5804 (--$_Add@AEBV-$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIBandWorkArea@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v5; // esi
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  void *v9; // r13
  unsigned __int64 v10; // r14
  char *v11; // r12
  unsigned __int64 v12; // r13
  LPMALLOC v14; // [rsp+68h] [rbp+10h] BYREF
  LPMALLOC ppMalloc; // [rsp+70h] [rbp+18h] BYREF

  ppMalloc = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v9 = *(void **)a1;
      if ( is_mul_ok(v3, 8uLL) )
      {
        v10 = 0LL;
        if ( v9 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->GetSize)(ppMalloc, v9);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          }
          if ( 8 * v3 < v10 )
            v10 = 8 * v3;
        }
        v11 = (char *)CoTaskMemRealloc(v9, 8 * v3);
        if ( v11 )
        {
          if ( CoGetMalloc(1u, &v14) >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))v14->GetSize)(v14, v11);
            ((void (__fastcall *)(LPMALLOC))v14->Release)(v14);
            if ( v12 > v10 )
              memset_0(&v11[v10], 0, v12 - v10);
          }
          *(_QWORD *)(a1 + 24) = v3;
          *(_QWORD *)a1 = v11;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v5;
}
