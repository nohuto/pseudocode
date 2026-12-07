/*
 * XREFs of ?ClipChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UDropTarget@WindowArrangementViewDragData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDropTarget@WindowArrangementViewDragData@@@@V?$CSimpleArrayStandardCompareHelper@UDropTarget@WindowArrangementViewDragData@@@@V?$CSimpleArrayStandardMergeHelper@UDropTarget@WindowArrangementViewDragData@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ItemAnimationCoordinatorBase::ClipChanged(
        _BYTE *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, _BYTE **),
        __int128 *a4,
        _BYTE *a5)
{
  _BYTE *v8; // r14
  __int64 (__fastcall *v9)(_QWORD, GUID *, _BYTE **); // rbx
  int v10; // eax
  unsigned __int64 v11; // r8
  unsigned int v12; // ebx
  _QWORD *v13; // rdi
  __int64 v14; // rbx
  __int128 v15; // xmm6
  int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // r8
  int v20[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v21; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = a5;
  *a5 = 1;
  if ( !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 120LL))(a1) || !a1[232] )
  {
    return 0LL;
  }
  a5 = 0LL;
  v9 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v10 = v9(a3, &GUID_c9465035_5fb8_4b34_818f_fcfe7bd7b95c, &a5);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = a1 + 184;
    v14 = (__int64)a5;
    *(_QWORD *)v20 = a5;
    if ( a5 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a5 + 8LL))(a5);
    }
    v15 = *a4;
    v21 = *a4;
    v16 = 0;
    v17 = v13[1];
    if ( v17 != v13[3]
      || (v16 = CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget>>::_EnsureCapacity(
                  v13,
                  v17 + 1,
                  v11),
          v16 >= 0) )
    {
      ++v13[1];
      v18 = *v13 + 8 * (3LL * v13[1] - 3);
      if ( v18 )
      {
        *(_QWORD *)v18 = 0LL;
        if ( (int *)v18 != v20 )
        {
          *(_QWORD *)v18 = v14;
          *(_QWORD *)v20 = 0LL;
        }
        *(_OWORD *)(v18 + 8) = v15;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
    if ( v16 >= 0 )
    {
      *v8 = 0;
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        106LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
        (const char *)(unsigned int)v16);
      v12 = v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return v12;
}
