/*
 * XREFs of ?AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@_N@Z @ 0x1804DE414
 * Callers:
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE570 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 */

__int64 __fastcall DragData::AddDropTarget(_QWORD *a1, int a2, _OWORD *a3, char a4)
{
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-28h] OVERLAPPED
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a1 + 14;
  *(_DWORD *)v9 = a2;
  v5 = a1[15];
  v6 = 0;
  *(_OWORD *)&v9[4] = *a3;
  v9[20] = a4;
  if ( v5 == a1[17] )
  {
    v6 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
           (__int64)(a1 + 14),
           v5 + 1,
           a3);
    if ( v6 < 0 )
      goto LABEL_6;
  }
  ++v4[1];
  v7 = *v4 + 8 * (3LL * v4[1] - 3);
  if ( v7 )
  {
    *(_OWORD *)v7 = *(_OWORD *)v9;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)&v9[16];
  }
  if ( v6 < 0 )
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x91,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
