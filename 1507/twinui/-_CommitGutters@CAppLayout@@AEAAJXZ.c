/*
 * XREFs of ?_CommitGutters@CAppLayout@@AEAAJXZ @ 0x180574C98
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x180572E10 (-Commit@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x1800F0FC8 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?s_CreateInstance_Gutter@CAppLayoutItem@@SAJPEAUtagRECT@@0AEBU_GUID@@PEAPEAX@Z @ 0x180575824 (-s_CreateInstance_Gutter@CAppLayoutItem@@SAJPEAUtagRECT@@0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppLayout::_CommitGutters(CAppLayout *this, __int64 a2, enum DEVICE_SCALE_FACTOR a3)
{
  int v4; // r12d
  int v5; // esi
  struct tagSIZE v6; // rdx
  int v7; // r15d
  bool v8; // zf
  _QWORD *v9; // r14
  const struct _GUID *v10; // r8
  void *v12[2]; // [rsp+20h] [rbp-49h] BYREF
  ImmersiveApplicationLayout *v13[2]; // [rsp+30h] [rbp-39h] BYREF
  LONG v14[4]; // [rsp+40h] [rbp-29h] BYREF
  struct tagRECT v15; // [rsp+50h] [rbp-19h] BYREF
  struct tagRECT v16; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v18[8]; // [rsp+80h] [rbp+17h] BYREF
  LONG v19; // [rsp+88h] [rbp+1Fh]

  v4 = *((_DWORD *)this + 18);
  v5 = 0;
  HIDWORD(v12[0]) = *((_DWORD *)this + 19);
  v6 = (struct tagSIZE)*((unsigned int *)this + 22);
  v12[1] = *((void **)this + 10);
  v13[0] = (ImmersiveApplicationLayout *)__PAIR64__(
                                           *((_DWORD *)this + 21) - *((_DWORD *)this + 19),
                                           *((_DWORD *)this + 20) - v4);
  LODWORD(v12[0]) = v4;
  v7 = ImmersiveApplicationLayout::ComputeGutterWidth(v13[0], v6, a3);
  `vector constructor iterator'((Microsoft::WRL::WeakRef *)&v15, 16LL, 2, Geometry::CRect::CRect);
  v8 = *((_QWORD *)this + 15) == 1LL;
  v15 = *(struct tagRECT *)v12;
  v16 = *(struct tagRECT *)v12;
  if ( v8 )
  {
    v9 = (_QWORD *)((char *)this + 112);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(***((_QWORD ***)this + 14) + 48LL))(
      **((_QWORD **)this + 14),
      0LL,
      &v17);
    *(_OWORD *)v13 = v17;
    if ( Geometry::operator==(v13, v12) )
      return (unsigned int)v5;
    (*(void (__fastcall **)(_QWORD, _QWORD, ImmersiveApplicationLayout **))(**(_QWORD **)*v9 + 48LL))(
      *(_QWORD *)*v9,
      0LL,
      v13);
    if ( LODWORD(v13[0]) == v4 )
    {
      v15.left = (LONG)v13[1];
      v15.right = v7 + LODWORD(v13[1]);
    }
    else
    {
      v15.right = (LONG)v13[0];
      v15.left = LODWORD(v13[0]) - v7;
    }
    v16 = v15;
  }
  else
  {
    if ( *((_QWORD *)this + 15) != 2LL )
      return (unsigned int)-2147418113;
    v9 = (_QWORD *)((char *)this + 112);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(***((_QWORD ***)this + 14) + 48LL))(
      **((_QWORD **)this + 14),
      0LL,
      &v17);
    (*(void (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)*v9 + 48LL))(*(_QWORD *)*v9, 1LL, v18);
    (*(void (__fastcall **)(_QWORD, _QWORD, ImmersiveApplicationLayout **))(**(_QWORD **)(*v9 + 8LL) + 48LL))(
      *(_QWORD *)(*v9 + 8LL),
      0LL,
      v13);
    (*(void (__fastcall **)(_QWORD, __int64, LONG *))(**(_QWORD **)(*v9 + 8LL) + 48LL))(
      *(_QWORD *)(*v9 + 8LL),
      1LL,
      v14);
    v15.right = v14[0];
    v15.left = v19;
    v16.left = v19 + ((unsigned int)(v14[0] - v19 - v7) >> 1);
    v16.right = v7 + v16.left;
  }
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  v5 = CAppLayoutItem::s_CreateInstance_Gutter(&v15, &v16, v10, v12);
  if ( v5 >= 0 )
  {
    v13[0] = (ImmersiveApplicationLayout *)v12[0];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v13);
    v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
           v9,
           v13,
           1uLL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  return (unsigned int)v5;
}
