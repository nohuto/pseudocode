/*
 * XREFs of ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x180570DF8
 * Callers:
 *     ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ @ 0x180571BEC (-_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180571F30 (-_GetAnimationData@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ANIMATION_TYP.c)
 *     ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805760DC (-s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1.c)
 */

__int64 __fastcall CAppLayoutOperation::_AddOperationItem(
        CAppLayoutOperation *this,
        struct IApplicationView *a2,
        struct IAppLayoutItem *a3,
        struct IAppLayoutItem *a4)
{
  int v8; // r13d
  int v9; // r12d
  int v10; // esi
  __int64 v11; // rbx
  void *v12; // r8
  __int64 v13; // rdx
  __int64 *v14; // rdx
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-90h] BYREF
  tagRECT v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  _QWORD v23[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v24[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v25[2]; // [rsp+D0h] [rbp-30h] BYREF
  RECT rcSrc; // [rsp+E0h] [rbp-20h] BYREF

  memset(v24, 0, sizeof(v24));
  v20 = 0LL;
  v8 = 0;
  v21 = 0LL;
  v9 = 0;
  v22 = 0LL;
  v25[0] = 0LL;
  v25[1] = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  *(_QWORD *)&v19.left = 0LL;
  *(_QWORD *)&v19.right = 0LL;
  if ( a3 )
  {
    v8 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD *))(*(_QWORD *)a3 + 56LL))(a3, v24);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, _QWORD *))(*(_QWORD *)a3 + 48LL))(a3, 0LL, v25);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, _QWORD *))(*(_QWORD *)a3 + 48LL))(a3, 1LL, v23);
  }
  if ( a4 )
  {
    v9 = 1;
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64 *))(*(_QWORD *)a4 + 56LL))(a4, &v20);
    (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, tagRECT *))(*(_QWORD *)a4 + 48LL))(a4, 0LL, &rcDst);
    (*(void (__fastcall **)(struct IAppLayoutItem *, __int64, tagRECT *))(*(_QWORD *)a4 + 48LL))(a4, 1LL, &v19);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, RECT *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), &rcSrc);
    CopyRect(&rcDst, &rcSrc);
    CopyRect(&v19, &rcDst);
    LODWORD(v21) = 3;
  }
  LODWORD(v16) = 0;
  CAppLayoutOperation::_GetAnimationData(this, a2, (enum APP_LAYOUT_ANIMATION_TYPE *)&v16);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v10 = CAppLayoutOperationItem::s_CreateInstance(a2, v24, &v20, v25, v23, &rcDst, &v19, v8, v9, v16);
  if ( v10 >= 0 )
  {
    v11 = v17;
    v16 = v17;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
    v13 = *((_QWORD *)this + 15);
    v10 = 0;
    if ( v13 != *((_QWORD *)this + 17)
      || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)this + 112,
                  v13 + 1,
                  v12),
          v10 >= 0) )
    {
      v14 = (__int64 *)(*((_QWORD *)this + 14) + 8 * (*((_QWORD *)this + 15))++);
      if ( v14 )
      {
        *v14 = 0LL;
        if ( v14 != &v16 )
        {
          v16 = 0LL;
          *v14 = v11;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v10;
}
