/*
 * XREFs of ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1804A3580
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSnappedWindowModel::GetSnappedWindowsOnMonitor(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v3; // r15
  __int64 *v6; // rbp
  __int64 v7; // rbx
  _QWORD *v8; // rax
  int v9; // edi
  void *v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v14; // rdx
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(__int64 **)(a1 + 40);
  v6 = &v3[*(_QWORD *)(a1 + 48)];
  while ( 1 )
  {
    if ( v3 == v6 )
      return 0LL;
    v18 = *v3;
    v7 = v18;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, v15);
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v8 + 96LL))(*v8, a2, &v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    if ( v9 < 0 )
      break;
    if ( v17 )
    {
      v11 = a3[1];
      v9 = 0;
      if ( v11 == a3[3] )
      {
        v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)a3,
               v11 + 1,
               v10);
        if ( v9 < 0 )
          goto LABEL_12;
      }
      v12 = (__int64 *)(*a3 + 8 * a3[1]++);
      if ( v12 )
      {
        *v12 = v7;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
      }
      if ( v9 < 0 )
      {
LABEL_12:
        v14 = 60LL;
        goto LABEL_14;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ++v3;
  }
  v14 = 57LL;
LABEL_14:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v9;
}
